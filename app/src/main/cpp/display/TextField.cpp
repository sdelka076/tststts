#include "TextField.h"

#include "CachedFontFormatter.h"
#include "NativeFont.h"
#include "TextFieldOriginal.h"

#include <algorithm>
#include <cmath>
#include <cctype>
#include <limits>
#include <string_view>
#include <utility>

#include <android/log.h>

namespace {

struct ColoredRun {
    std::string text;
    std::uint32_t color = 0;
};

int hexDigit(char value) {
    if (value >= '0' && value <= '9') return value - '0';
    if (value >= 'a' && value <= 'f') return value - 'a' + 10;
    if (value >= 'A' && value <= 'F') return value - 'A' + 10;
    return -1;
}

bool colorParameterAt(std::string_view text, std::size_t start,
                      std::size_t& end, std::uint32_t& color) {
    if (start + 2 >= text.size() || text[start] != '<' || text[start + 1] != 'c')
        return false;
    const std::size_t close = text.find('>', start + 2);
    if (close == std::string_view::npos) return false;
    const std::size_t digits = close - (start + 2);
    if (digits != 6 && digits != 8) return false;
    std::uint32_t value = 0;
    for (std::size_t index = start + 2; index < close; ++index) {
        const int digit = hexDigit(text[index]);
        if (digit < 0) return false;
        value = (value << 4) | static_cast<std::uint32_t>(digit);
    }
    color = digits == 6 ? (0xff000000u | value) : value;
    end = close + 1;
    return true;
}

bool hasColorMarkup(std::string_view text) {
    for (std::size_t index = 0; index < text.size(); ++index) {
        std::size_t end = 0;
        std::uint32_t color = 0;
        if (colorParameterAt(text, index, end, color) || text.substr(index, 4) == "</c>")
            return true;
    }
    return false;
}

std::vector<ColoredRun> decodeColorMarkup(std::string_view text, std::uint32_t baseColor) {
    std::vector<ColoredRun> runs;
    std::vector<std::uint32_t> previousColors;
    std::uint32_t color = baseColor;
    std::string plain;
    const auto flush = [&]() {
        if (!plain.empty()) {
            if (!runs.empty() && runs.back().color == color) runs.back().text += plain;
            else runs.push_back({std::move(plain), color});
            plain.clear();
        }
    };
    for (std::size_t index = 0; index < text.size();) {
        if (text.substr(index, 4) == "</c>") {
            flush();
            color = previousColors.empty() ? baseColor : previousColors.back();
            if (!previousColors.empty()) previousColors.pop_back();
            index += 4;
            continue;
        }
        std::size_t end = 0;
        std::uint32_t nextColor = 0;
        if (colorParameterAt(text, index, end, nextColor)) {
            flush();
            previousColors.push_back(color);
            color = nextColor;
            index = end;
            continue;
        }
        plain.push_back(text[index++]);
    }
    flush();
    return runs;
}

}

TextField::~TextField() = default;
bool TextField::sm_renderOutlinesFirst = false;

TextField TextField::createTextField(const TextFieldOriginal& original) {
    TextField textField;
    textField.original_ = &original;
    textField.fontName_ = original.fontName();
    textField.text_ = original.text();
    textField.textColor_ = original.color();
    textField.outlineColor_ = original.usesOutline() ? original.outlineColor() : 0;
    if (original.usesOutline() && textField.outlineColor_ == 0)
        textField.outlineColor_ = 0xff000000u;
    textField.fontSize_ = original.fontSize();
    textField.properties_ = original.properties();
    textField.multiLine_ = (textField.properties_[1] & 0x10u) != 0;
    const auto& sourceBounds = original.bounds();
    for (std::size_t i = 0; i < sourceBounds.size(); ++i)
        textField.bounds_[i] = static_cast<float>(static_cast<std::int16_t>(sourceBounds[i]));
    return textField;
}

const std::string& TextField::fontName() const { return fontName_; }
std::uint16_t TextField::originalId() const { return original_ ? original_->id() : 0xffffu; }
std::uint8_t TextField::originalTag() const { return original_ ? original_->tag() : 0; }
const std::string& TextField::text() const { return text_; }
std::uint32_t TextField::textColor() const { return textColor_; }
std::uint32_t TextField::outlineColor() const { return outlineColor_; }
void TextField::setOutlineColor(std::uint32_t color) { outlineColor_ = color; }
std::uint32_t TextField::fontSize() const { return fontSize_; }
const std::array<float, 4>& TextField::bounds() const { return bounds_; }
const std::array<std::uint8_t, 6>& TextField::properties() const { return properties_; }
void TextField::setText(std::string value) {
    if (text_ == value) return;
    text_ = std::move(value);
    formatterInvalidated_ = true;
    cachedTextWidth_ = -10000000.0f;
    cursorStateValid_ = false;
    formatter_.reset();
    formatterPixelSize_ = 0;
    fittedBasePixelSize_ = 0;
    richLayoutInvalidated_ = true;
}
void TextField::setBounds(float left, float top, float right, float bottom) {
    bounds_ = {left, top, right, bottom};
    formatterInvalidated_ = true;
    formatter_.reset();
    formatterPixelSize_ = 0;
    fittedBasePixelSize_ = 0;
    richLayoutInvalidated_ = true;
}
void TextField::setMultiLine(bool value) {
    if (multiLine_ == value) return;
    multiLine_ = value;
    richLayoutInvalidated_ = true;
}
void TextField::setSpeechBubbleLayout(bool value) {
    if (speechBubbleLayout_ == value) return;
    speechBubbleLayout_ = value;
    setMultiLine(value);
}
void TextField::setGameButtonTextLayout() {
    fitSingleLineToBounds_ = true;
    verticallyCentered_ = true;
    properties_[4] = static_cast<std::uint8_t>((properties_[4] & 0x0fu) | 0x10u);
    formatterInvalidated_ = true;
    fittedBasePixelSize_ = 0;
}
bool TextField::buildRichLayout(NativeFont& font, std::uint32_t pixelSize) const {
    if (!richLayoutInvalidated_ && richBasePixelSize_ == pixelSize) return true;

    struct Token {
        std::string text;
        std::uint32_t color = 0;
        bool whitespace = false;
        bool newline = false;
    };
    std::vector<Token> tokens;
    for (const auto& run : decodeColorMarkup(text_, textColor_)) {
        std::size_t start = 0;
        while (start < run.text.size()) {
            const char current = run.text[start];
            if (current == '\n' || current == '\r') {
                if (current == '\r' && start + 1 < run.text.size() && run.text[start + 1] == '\n') ++start;
                tokens.push_back({{}, run.color, false, true});
                ++start;
                continue;
            }
            const bool whitespace = current == ' ' || current == '\t';
            std::size_t end = start + 1;
            while (end < run.text.size()) {
                const char next = run.text[end];
                if (next == '\n' || next == '\r' || ((next == ' ' || next == '\t') != whitespace))
                    break;
                ++end;
            }
            tokens.push_back({run.text.substr(start, end - start), run.color, whitespace, false});
            start = end;
        }
    }

    const float fieldWidth = std::max(0.0f, bounds_[2] - bounds_[0]);
    const float fieldHeight = std::max(0.0f, bounds_[3] - bounds_[1]);
    const std::uint32_t minimumPixelSize = multiLine_ && fieldHeight > 0.0f
        ? (pixelSize > 32u ? pixelSize - 32u : 1u) : pixelSize;
    for (std::uint32_t candidateSize = pixelSize;; --candidateSize) {
        if (!font.selectSize(candidateSize)) return false;
        richGlyphs_.clear();
        richLineWidths_.clear();
        richTextHeight_ = 0.0f;
        const float lineHeight = std::max(1.0f, font.lineHeight());
        const std::size_t maxLines = multiLine_ && fieldHeight > 0.0f
            ? std::max<std::size_t>(1, static_cast<std::size_t>(std::floor(fieldHeight / lineHeight)))
            : std::numeric_limits<std::size_t>::max();
        std::size_t line = 0;
        float lineWidth = 0.0f;
        bool lineHasContent = false;
        bool overflow = false;
        const auto finishLine = [&]() {
            richLineWidths_.push_back(lineWidth);
            ++line;
            lineWidth = 0.0f;
            lineHasContent = false;
        };
        for (std::size_t tokenIndex = 0; tokenIndex < tokens.size(); ++tokenIndex) {
            const auto& token = tokens[tokenIndex];
            if (token.newline) {
                finishLine();
                continue;
            }
            if (token.text.empty() || (token.whitespace && !lineHasContent)) continue;
            if (line >= maxLines) {
                overflow = true;
                break;
            }
            CachedFontFormatter formatter;
            if (!formatter.format(font, token.text, candidateSize)) return false;
            const float tokenWidth = formatter.width();
            if (multiLine_ && !token.whitespace && lineHasContent && fieldWidth > 0.0f &&
                lineWidth + tokenWidth > fieldWidth) {
                finishLine();
                if (line >= maxLines) {
                    overflow = true;
                    break;
                }
            }
            for (const auto& glyph : formatter.glyphs()) {
                richGlyphs_.push_back({glyph, lineWidth + glyph.x,
                    static_cast<float>(line) * lineHeight + glyph.y, token.color,
                    static_cast<std::uint32_t>(line)});
            }
            lineWidth += tokenWidth;
            if (!token.whitespace) lineHasContent = true;
        }
        if (richLineWidths_.size() <= line) richLineWidths_.push_back(lineWidth);
        const bool fits = !overflow;
        if (fits || candidateSize == minimumPixelSize) {
            if (richLineWidths_.size() > maxLines) richLineWidths_.resize(maxLines);
            richTextHeight_ = static_cast<float>(richLineWidths_.size()) * lineHeight;
            richPixelSize_ = candidateSize;
            richBasePixelSize_ = pixelSize;
            richLayoutInvalidated_ = false;
            if (speechBubbleLayout_) {
                __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
                    "Tutorial speech TextField id=%u sourceSize=%u fittedSize=%u lines=%zu lineHeight=%.2f box=%.1fx%.1f textBytes=%zu",
                    static_cast<unsigned>(originalId()), pixelSize, candidateSize,
                    richLineWidths_.size(), lineHeight, fieldWidth, fieldHeight, text_.size());
            }
            return true;
        }
    }
}
bool TextField::render(const std::array<float, 6>& worldMatrix,
                       const std::array<std::uint8_t, 7>& worldColor,
                       NativeFont& font,
                       const Draw& draw,
                       std::uint32_t pixelSizeOverride) const {
    if (!visible() || text_.empty() || !draw) return true;
    if (fontName_ != "Lilita One") return true;
    if (formatterStageScale_ != font.stageScale()) {
        formatterStageScale_ = font.stageScale();
        formatterInvalidated_ = true;
        richLayoutInvalidated_ = true;
    }
    const std::uint32_t basePixelSize = pixelSizeOverride ? pixelSizeOverride : fontSize_;
    if (basePixelSize == 0) return true;
    const bool useRichLayout = multiLine_ || hasColorMarkup(text_);
    if (useRichLayout) {
        if (!buildRichLayout(font, basePixelSize)) return false;
        formatterPixelSize_ = richPixelSize_;
        formatterInvalidated_ = false;
    } else if (fitSingleLineToBounds_) {
        if (!formatter_ || formatterInvalidated_ || fittedBasePixelSize_ != basePixelSize) {
            auto formatter = std::make_unique<CachedFontFormatter>();
            if (!formatter->format(font, text_, basePixelSize)) return false;
            const float lineWidth = formatter->width();
            const float maximumWidth = std::max(0.0f, bounds_[2] - bounds_[0] - 4.0f);
            std::uint32_t fittedPixelSize = basePixelSize;
            if (lineWidth > maximumWidth && lineWidth > 0.0f && maximumWidth > 0.0f) {
                fittedPixelSize = std::max(1u, static_cast<std::uint32_t>(
                    static_cast<float>(basePixelSize) * maximumWidth / lineWidth));
                fittedPixelSize = std::min(fittedPixelSize, basePixelSize);
            }
            if (fittedPixelSize != basePixelSize) {
                formatter = std::make_unique<CachedFontFormatter>();
                if (!formatter->format(font, text_, fittedPixelSize)) return false;
            }
            formatter_ = std::move(formatter);
            formatterPixelSize_ = fittedPixelSize;
            fittedBasePixelSize_ = basePixelSize;
            formatterInvalidated_ = false;
            cachedTextWidth_ = formatter_->width();
        }
    } else if (!formatter_ || formatterInvalidated_ || formatterPixelSize_ != basePixelSize) {
        auto formatter = std::make_unique<CachedFontFormatter>();
        if (!formatter->format(font, text_, basePixelSize)) return false;
        formatter_ = std::move(formatter);
        formatterPixelSize_ = basePixelSize;
        formatterInvalidated_ = false;
        cachedTextWidth_ = formatter_->width();
    }

    if (!font.selectSize(formatterPixelSize_)) return false;
    const auto& storedLocal = matrix();
    const std::array<float, 6> local = [&]() {
        auto value = storedLocal;
        if (speechBubbleLayout_) value[5] += 40.0f - richTextHeight_ * 0.5f;
        return value;
    }();
    const std::array<float, 6> transform{
        worldMatrix[0] * local[0] + worldMatrix[2] * local[1],
        worldMatrix[1] * local[0] + worldMatrix[3] * local[1],
        worldMatrix[0] * local[2] + worldMatrix[2] * local[3],
        worldMatrix[1] * local[2] + worldMatrix[3] * local[3],
        worldMatrix[0] * local[4] + worldMatrix[2] * local[5] + worldMatrix[4],
        worldMatrix[1] * local[4] + worldMatrix[3] * local[5] + worldMatrix[5]
    };
    const auto& objectColor = colorTransform();
    std::array<std::uint8_t, 7> composedColor{};
    for (std::size_t channel = 0; channel < 4; ++channel)
        composedColor[channel] = static_cast<std::uint8_t>(std::uint16_t(worldColor[channel]) * objectColor[channel] / 255);
    for (std::size_t channel = 0; channel < 3; ++channel)
        composedColor[channel + 4] = static_cast<std::uint8_t>(std::min<unsigned>(255, unsigned(worldColor[channel + 4]) + objectColor[channel + 4]));
    if (useRichLayout) {
        if (!font.selectSize(richPixelSize_)) return false;
        const auto renderRichPass = [&](std::uint32_t source, bool outline) {
            static thread_local std::vector<Shape::Vertex> vertices;
            vertices.clear();
            vertices.reserve(richGlyphs_.size() * 6);
            for (const auto& richGlyph : richGlyphs_) {
                const auto& glyph = richGlyph.glyph;
                if (glyph.width <= 0 || glyph.height <= 0) continue;
                const float lineOffset = (properties_[4] & 0x0fu) == 2u
                    ? std::ceil((bounds_[2] - bounds_[0] - richLineWidths_[richGlyph.line]) * 0.5f)
                    : (properties_[4] & 0x0fu) == 1u
                        ? bounds_[2] - bounds_[0] - richLineWidths_[richGlyph.line]
                        : 0.0f;
                const float left = bounds_[0] + lineOffset + richGlyph.x +
                    static_cast<float>(glyph.bitmapLeft);
                const float top = bounds_[1] + richGlyph.y + font.ascent() -
                    static_cast<float>(glyph.bitmapTop);
                const float right = left + static_cast<float>(glyph.width);
                const float bottom = top + static_cast<float>(glyph.height);
                const float x0 = transform[0] * left + transform[2] * top + transform[4];
                const float y0 = transform[1] * left + transform[3] * top + transform[5];
                const float x1 = transform[0] * right + transform[2] * top + transform[4];
                const float y1 = transform[1] * right + transform[3] * top + transform[5];
                const float x2 = transform[0] * right + transform[2] * bottom + transform[4];
                const float y2 = transform[1] * right + transform[3] * bottom + transform[5];
                const float x3 = transform[0] * left + transform[2] * bottom + transform[4];
                const float y3 = transform[1] * left + transform[3] * bottom + transform[5];
                const std::uint32_t glyphColor = outline ? source : richGlyph.color;
                const std::array<float, 4> sourceColor{
                    float((glyphColor >> 16) & 0xffu) / 255.0f,
                    float((glyphColor >> 8) & 0xffu) / 255.0f,
                    float(glyphColor & 0xffu) / 255.0f,
                    float((glyphColor >> 24) & 0xffu) / 255.0f
                };
                std::array<float, 4> color{};
                for (std::size_t channel = 0; channel < 4; ++channel)
                    color[channel] = sourceColor[channel] * float(composedColor[channel]) / 255.0f;
                for (std::size_t channel = 0; channel < 3; ++channel)
                    color[channel] = std::min(1.0f, color[channel] +
                        float(composedColor[channel + 4]) / 255.0f);
                const auto vertex = [&](float x, float y, float u, float v) {
                    return Shape::Vertex{x, y, u, v, color[0], color[1], color[2], color[3], 0, 0, 0};
                };
                vertices.push_back(vertex(x0, y0, glyph.u0, glyph.v0));
                vertices.push_back(vertex(x1, y1, glyph.u1, glyph.v0));
                vertices.push_back(vertex(x2, y2, glyph.u1, glyph.v1));
                vertices.push_back(vertex(x0, y0, glyph.u0, glyph.v0));
                vertices.push_back(vertex(x2, y2, glyph.u1, glyph.v1));
                vertices.push_back(vertex(x3, y3, glyph.u0, glyph.v1));
            }
            if (!vertices.empty()) draw(vertices, outline);
        };
        if (outlineColor_ && sm_renderOutlinesFirst) renderRichPass(outlineColor_, true);
        renderRichPass(textColor_, false);
        if (outlineColor_ && !sm_renderOutlinesFirst) renderRichPass(outlineColor_, true);
        return true;
    }
    const std::uint8_t horizontalAlignment = properties_[4] & 0x0fu;
    const float fieldWidth = bounds_[2] - bounds_[0];
    float alignmentOffset = 0.0f;
    if (horizontalAlignment == 2u) {
        alignmentOffset = std::ceil((fieldWidth - formatter_->width()) * 0.5f);
    } else if (horizontalAlignment == 1u) {
        alignmentOffset = fieldWidth - formatter_->width();
    }
    const float originX = bounds_[0] + alignmentOffset;
    const float baseline = bounds_[1] + font.ascent() +
        (verticallyCentered_ ? std::max(0.0f, (bounds_[3] - bounds_[1] - font.lineHeight()) * 0.5f) : 0.0f);
    static thread_local std::vector<Shape::Vertex> vertices;
    const auto renderPass = [&](std::uint32_t source, bool outline) {
    const std::array<float, 4> baseColor{
        float((source >> 16) & 0xffu) / 255.0f,
        float((source >> 8) & 0xffu) / 255.0f,
        float(source & 0xffu) / 255.0f,
        float((source >> 24) & 0xffu) / 255.0f
    };
    std::array<float, 4> color{};
    for (std::size_t channel = 0; channel < 4; ++channel)
        color[channel] = baseColor[channel] * float(composedColor[channel]) / 255.0f;
    for (std::size_t channel = 0; channel < 3; ++channel)
        color[channel] = std::min(1.0f, color[channel] + float(composedColor[channel + 4]) / 255.0f);
    vertices.clear();
    vertices.reserve(formatter_->glyphs().size() * 6);
    for (const auto& glyph : formatter_->glyphs()) {
        if (glyph.width <= 0 || glyph.height <= 0) continue;
        const float left = originX + glyph.x + static_cast<float>(glyph.bitmapLeft);
        const float top = baseline + glyph.y - static_cast<float>(glyph.bitmapTop);
        const float right = left + static_cast<float>(glyph.width);
        const float bottom = top + static_cast<float>(glyph.height);
        const float x0 = transform[0] * left + transform[2] * top + transform[4];
        const float y0 = transform[1] * left + transform[3] * top + transform[5];
        const float x1 = transform[0] * right + transform[2] * top + transform[4];
        const float y1 = transform[1] * right + transform[3] * top + transform[5];
        const float x2 = transform[0] * right + transform[2] * bottom + transform[4];
        const float y2 = transform[1] * right + transform[3] * bottom + transform[5];
        const float x3 = transform[0] * left + transform[2] * bottom + transform[4];
        const float y3 = transform[1] * left + transform[3] * bottom + transform[5];
        const auto vertex = [&](float x, float y, float u, float v) {
            return Shape::Vertex{x, y, u, v, color[0], color[1], color[2], color[3], 0, 0, 0};
        };
        vertices.push_back(vertex(x0, y0, glyph.u0, glyph.v0));
        vertices.push_back(vertex(x1, y1, glyph.u1, glyph.v0));
        vertices.push_back(vertex(x2, y2, glyph.u1, glyph.v1));
        vertices.push_back(vertex(x0, y0, glyph.u0, glyph.v0));
        vertices.push_back(vertex(x2, y2, glyph.u1, glyph.v1));
        vertices.push_back(vertex(x3, y3, glyph.u0, glyph.v1));
    }
    if (!vertices.empty()) draw(vertices, outline);
    };
    if (outlineColor_ && sm_renderOutlinesFirst) renderPass(outlineColor_, true);
    renderPass(textColor_, false);
    if (outlineColor_ && !sm_renderOutlinesFirst) renderPass(outlineColor_, true);
    return true;
}
bool TextField::formatterInvalidated() const { return formatterInvalidated_; }
float TextField::cachedTextWidth() const { return cachedTextWidth_; }
bool TextField::cursorStateValid() const { return cursorStateValid_; }
