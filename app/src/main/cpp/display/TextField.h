#pragma once

#include "DisplayObject.h"
#include "CachedFontFormatter.h"
#include "Shape.h"

#include <array>
#include <cstdint>
#include <functional>
#include <memory>
#include <span>
#include <string>
#include <vector>

class NativeFont;

class TextFieldOriginal;

class TextField : public DisplayObject {
public:
    static bool sm_renderOutlinesFirst;
    TextField() = default;
    ~TextField() override;
    TextField(const TextField&) = delete;
    TextField& operator=(const TextField&) = delete;
    TextField(TextField&&) noexcept = default;
    TextField& operator=(TextField&&) noexcept = default;
    static TextField createTextField(const TextFieldOriginal& original);

    const std::string& fontName() const;
    std::uint16_t originalId() const;
    std::uint8_t originalTag() const;
    const std::string& text() const;
    std::uint32_t textColor() const;
    std::uint32_t outlineColor() const;
    void setOutlineColor(std::uint32_t color);
    std::uint32_t fontSize() const;
    const std::array<float, 4>& bounds() const;
    const std::array<std::uint8_t, 6>& properties() const;
    void setText(std::string value);
    void setBounds(float left, float top, float right, float bottom);
    void setMultiLine(bool value);
    void setSpeechBubbleLayout(bool value);
    void setGameButtonTextLayout();
    using Draw = std::function<void(std::span<const Shape::Vertex>, bool)>;
    bool render(const std::array<float, 6>& worldMatrix,
                const std::array<std::uint8_t, 7>& worldColor,
                NativeFont& font,
                const Draw& draw,
                std::uint32_t pixelSizeOverride = 0) const;
    bool formatterInvalidated() const;
    float cachedTextWidth() const;
    bool cursorStateValid() const;

private:
    struct RichGlyph {
        CachedFontFormatter::Glyph glyph;
        float x = 0.0f;
        float y = 0.0f;
        std::uint32_t color = 0;
        std::uint32_t line = 0;
    };
    bool buildRichLayout(NativeFont& font, std::uint32_t pixelSize) const;

    const TextFieldOriginal* original_ = nullptr;
    std::string fontName_;
    std::string text_;
    std::uint32_t textColor_ = 0;
    std::uint32_t outlineColor_ = 0;
    std::uint32_t fontSize_ = 0;
    mutable std::unique_ptr<CachedFontFormatter> formatter_;
    mutable std::uint32_t formatterPixelSize_ = 0;
    mutable float formatterStageScale_ = 0.0f;
    std::array<float, 4> bounds_{};
    std::array<std::uint8_t, 6> properties_{};
    mutable bool formatterInvalidated_ = true;
    mutable float cachedTextWidth_ = -10000000.0f;
    bool cursorStateValid_ = false;
    bool fitSingleLineToBounds_ = false;
    bool verticallyCentered_ = false;
    bool multiLine_ = false;
    bool speechBubbleLayout_ = false;
    mutable std::uint32_t fittedBasePixelSize_ = 0;
    mutable std::vector<RichGlyph> richGlyphs_;
    mutable std::vector<float> richLineWidths_;
    mutable float richTextHeight_ = 0.0f;
    mutable std::uint32_t richPixelSize_ = 0;
    mutable std::uint32_t richBasePixelSize_ = 0;
    mutable bool richLayoutInvalidated_ = true;
};
