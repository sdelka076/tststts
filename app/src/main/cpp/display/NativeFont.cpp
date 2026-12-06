#include "NativeFont.h"

#include <hb-ft.h>
#include "scFile.h"
#include "glyphFilterCallback.h"

#include <algorithm>
#include <limits>
#include <cmath>

namespace {
constexpr int atlasWidth = 2048;
constexpr int atlasHeight = 2048;
// nti_draw_glyph uses FTC_ImageCache_LookupScaler flags 0x100002 in Titan v36.
constexpr FT_Int32 fontLoadFlags = FT_LOAD_NO_HINTING | FT_LOAD_COLOR;
}

NativeFont::~NativeFont() {
    for (auto& fallback : fallbackFaces_) {
        if (fallback.hbFont) hb_font_destroy(fallback.hbFont);
        if (fallback.face) FT_Done_Face(fallback.face);
    }
    if (hbFont_) hb_font_destroy(hbFont_);
    if (face_) FT_Done_Face(face_);
    if (library_) FT_Done_FreeType(library_);
    if (atlasTexture_) glDeleteTextures(1, &atlasTexture_);
}

bool NativeFont::loadFile(const std::string& path) {
    error_.clear();
    for (auto& fallback : fallbackFaces_) {
        if (fallback.hbFont) hb_font_destroy(fallback.hbFont);
        if (fallback.face) FT_Done_Face(fallback.face);
    }
    fallbackFaces_.clear();
    if (hbFont_) hb_font_destroy(hbFont_);
    if (face_) FT_Done_Face(face_);
    if (library_) FT_Done_FreeType(library_);
    hbFont_ = nullptr;
    face_ = nullptr;
    library_ = nullptr;
    pixelSize_ = 0;
    scFile file(path.c_str(), 0);
    if (!file.isOpen()) {
        error_ = "font asset not found: " + path;
        return false;
    }
    const scMemoryHandle memory = file.getMemoryHandle();
    if (memory.empty() || memory.size() >
            static_cast<std::uint64_t>(std::numeric_limits<std::size_t>::max())) {
        file.close();
        error_ = "font asset has invalid length";
        return false;
    }
    fontBytes_.assign(memory.data(), memory.data() + memory.size());
    file.close();
    if (FT_Init_FreeType(&library_) != 0 ||
        FT_New_Memory_Face(library_, fontBytes_.data(),
            static_cast<FT_Long>(fontBytes_.size()), 0, &face_) != 0) {
        error_ = "FreeType could not open font data";
        return false;
    }
    hbFont_ = hb_ft_font_create_referenced(face_);
    if (!hbFont_) {
        error_ = "HarfBuzz could not create a FreeType font";
        return false;
    }
    hb_ft_font_set_load_flags(hbFont_, fontLoadFlags);
    return createAtlas();
}

bool NativeFont::loadFace(const std::string& path, FallbackFace& output) {
    scFile file(path.c_str(), 0);
    if (!file.isOpen()) {
        error_ = "font asset not found: " + path;
        return false;
    }
    const scMemoryHandle memory = file.getMemoryHandle();
    if (memory.empty() || memory.size() >
            static_cast<std::uint64_t>(std::numeric_limits<std::size_t>::max())) {
        error_ = "font asset has invalid length: " + path;
        file.close();
        return false;
    }
    output.fontBytes.assign(memory.data(), memory.data() + memory.size());
    file.close();
    if (!library_ || FT_New_Memory_Face(library_, output.fontBytes.data(),
            static_cast<FT_Long>(output.fontBytes.size()), 0, &output.face) != 0) {
        error_ = "FreeType could not open fallback font data: " + path;
        return false;
    }
    output.hbFont = hb_ft_font_create_referenced(output.face);
    if (!output.hbFont) {
        FT_Done_Face(output.face);
        output.face = nullptr;
        error_ = "HarfBuzz could not create fallback font: " + path;
        return false;
    }
    hb_ft_font_set_load_flags(output.hbFont, fontLoadFlags);
    return true;
}

bool NativeFont::loadFallbackFiles(const std::vector<std::string>& paths) {
    for (auto& fallback : fallbackFaces_) {
        if (fallback.hbFont) hb_font_destroy(fallback.hbFont);
        if (fallback.face) FT_Done_Face(fallback.face);
    }
    fallbackFaces_.clear();
    if (!face_ || !library_) return false;
    fallbackFaces_.reserve(paths.size());
    for (const auto& path : paths) {
        FallbackFace fallback;
        if (!loadFace(path, fallback)) {
            for (auto& loaded : fallbackFaces_) {
                if (loaded.hbFont) hb_font_destroy(loaded.hbFont);
                if (loaded.face) FT_Done_Face(loaded.face);
            }
            fallbackFaces_.clear();
            return false;
        }
        if (pixelSize_ != 0 && FT_Set_Char_Size(fallback.face, 0, rasterSize26_, 72, 72) != 0) {
            hb_font_destroy(fallback.hbFont);
            FT_Done_Face(fallback.face);
            error_ = "FreeType could not size fallback font: " + path;
            return false;
        }
        if (pixelSize_ != 0) {
            hb_ft_font_changed(fallback.hbFont);
            hb_font_set_scale(fallback.hbFont, static_cast<int>(rasterSize26_),
                              static_cast<int>(rasterSize26_));
        }
        fallbackFaces_.push_back(std::move(fallback));
    }
    error_.clear();
    return true;
}

void NativeFont::setPreferredFallbackRanges(
        const std::vector<std::array<std::uint32_t, 3>>& ranges) {
    preferredFallbackRanges_ = ranges;
}

void NativeFont::setGlyphMargin(unsigned top, unsigned right, unsigned bottom, unsigned left, unsigned size) {
    if (top > 16 || right > 16 || bottom > 16 || left > 16 || size == 0) return;
    const std::array<unsigned, 4> margins{top, right, bottom, left};
    if (glyphMargin_ == margins && glyphMarginSize_ == size) return;
    glyphMargin_ = margins;
    glyphMarginSize_ = size;
    if (atlasTexture_) createAtlas();
}

bool NativeFont::selectSize(std::uint32_t pixelSize) {
    if (!face_ || !hbFont_ || pixelSize == 0 || pixelSize > 512) return false;
    // TextField::getCachedFontFormatter multiplies the font size by Stage +324.
    // nti_font_copy_with_size retains the fractional size in 26.6 units.
    const auto rasterSize = std::max(1u, static_cast<std::uint32_t>(pixelSize * stageScale_ * 64.0f));
    if (pixelSize_ == pixelSize && rasterSize26_ == rasterSize) return true;
    if (FT_Set_Char_Size(face_, 0, rasterSize, 72, 72) != 0) return false;
    pixelSize_ = pixelSize;
    rasterSize26_ = rasterSize;
    hb_ft_font_changed(hbFont_);
    hb_font_set_scale(hbFont_, static_cast<int>(rasterSize), static_cast<int>(rasterSize));
    for (auto& fallback : fallbackFaces_) {
        if (FT_Set_Char_Size(fallback.face, 0, rasterSize, 72, 72) != 0) return false;
        hb_ft_font_changed(fallback.hbFont);
        hb_font_set_scale(fallback.hbFont, static_cast<int>(rasterSize), static_cast<int>(rasterSize));
    }
    return true;
}

void NativeFont::setStageScale(float scale) {
    if (std::isfinite(scale) && scale > 0.0f) stageScale_ = scale;
}
float NativeFont::stageScale() const { return stageScale_; }

bool NativeFont::placeGlyph(std::uint32_t index, float, float, int& bitmapLeft,
                            int& bitmapTop, int& width, int& height,
                            float& u0, float& v0, float& u1, float& v1) {
    return placeGlyph(0, index, 0.0f, 0.0f, bitmapLeft, bitmapTop, width, height,
                      u0, v0, u1, v1);
}

FT_Face NativeFont::faceAt(std::size_t fontIndex) const {
    if (fontIndex == 0) return face_;
    const std::size_t fallbackIndex = fontIndex - 1;
    return fallbackIndex < fallbackFaces_.size() ? fallbackFaces_[fallbackIndex].face : nullptr;
}

std::size_t NativeFont::fontIndexForCodepoint(std::uint32_t codepoint) const {
    if (!face_) return 0;
    for (const auto& range : preferredFallbackRanges_) {
        const std::uint32_t first = range[0];
        const std::uint32_t last = range[1];
        const std::size_t fontIndex = range[2];
        if (codepoint >= first && codepoint <= last && fontIndex != 0) {
            FT_Face preferredFace = faceAt(fontIndex);
            if (preferredFace && FT_Get_Char_Index(preferredFace, codepoint) != 0)
                return fontIndex;
        }
    }
    if (FT_Get_Char_Index(face_, codepoint) != 0) return 0;
    for (std::size_t index = 0; index < fallbackFaces_.size(); ++index)
        if (FT_Get_Char_Index(fallbackFaces_[index].face, codepoint) != 0) return index + 1;
    return 0;
}

hb_font_t* NativeFont::hbFont(std::size_t fontIndex) const {
    if (fontIndex == 0) return hbFont_;
    const std::size_t fallbackIndex = fontIndex - 1;
    return fallbackIndex < fallbackFaces_.size() ? fallbackFaces_[fallbackIndex].hbFont : nullptr;
}

bool NativeFont::placeGlyph(std::size_t fontIndex, std::uint32_t index, float,
                            float, int& bitmapLeft, int& bitmapTop, int& width, int& height,
                            float& u0, float& v0, float& u1, float& v1) {
    FT_Face glyphFace = faceAt(fontIndex);
    if (!glyphFace || !atlasTexture_ || pixelSize_ == 0 || fontIndex > 255 || index > 0xFFFFFFu) return false;
    const std::uint64_t key = (std::uint64_t(rasterSize26_) << 32) |
        (std::uint64_t(fontIndex) << 24) | index;
    auto found = glyphCache_.find(key);
    if (found == glyphCache_.end()) {
        if (FT_Load_Glyph(glyphFace, index, fontLoadFlags) != 0 ||
            FT_Render_Glyph(glyphFace->glyph, FT_RENDER_MODE_NORMAL) != 0) return false;
        const FT_Bitmap& bitmap = glyphFace->glyph->bitmap;
        const auto scaledMargin = [&](std::size_t side) {
            return static_cast<int>(std::ceil(float(glyphMargin_[side]) * rasterSize26_ / (64.0f * glyphMarginSize_)));
        };
        const int marginTop = scaledMargin(0);
        const int marginRight = scaledMargin(1);
        const int marginBottom = scaledMargin(2);
        const int marginLeft = scaledMargin(3);
        const int glyphWidth = static_cast<int>(bitmap.width) + marginLeft + marginRight + 1;
        const int glyphHeight = static_cast<int>(bitmap.rows) + marginTop + marginBottom + 1;
        if (glyphWidth + 2 >= atlasWidth || glyphHeight + 2 >= atlasHeight) return false;
        if (atlasX_ + glyphWidth + 1 > atlasWidth) {
            atlasX_ = 1;
            atlasY_ += atlasRowHeight_ + 1;
            atlasRowHeight_ = 0;
        }
        if (atlasY_ + glyphHeight + 1 > atlasHeight) {
            error_ = "Titan glyph atlas is full";
            return false;
        }
        AtlasGlyph glyph;
        glyph.x = atlasX_;
        glyph.y = atlasY_;
        glyph.width = glyphWidth;
        glyph.height = glyphHeight;
        glyph.left = glyphFace->glyph->bitmap_left - marginLeft;
        glyph.top = glyphFace->glyph->bitmap_top + marginTop;
        glyph.advance = static_cast<float>(glyphFace->glyph->advance.x) / 64.0f;
        std::vector<std::uint8_t> pixels(static_cast<std::size_t>(glyphWidth) * glyphHeight * 4, 0);
        for (int y = 0; y < static_cast<int>(bitmap.rows); ++y) {
            const int pitchY = bitmap.pitch >= 0 ? y : static_cast<int>(bitmap.rows) - 1 - y;
            const auto* row = bitmap.buffer + static_cast<std::ptrdiff_t>(pitchY) *
                std::abs(bitmap.pitch);
            for (int x = 0; x < static_cast<int>(bitmap.width); ++x) {
                const std::uint8_t coverage = row[x];
                const std::size_t target = (static_cast<std::size_t>(y + marginTop) * glyphWidth + x + marginLeft) * 4;
                pixels[target] = coverage;
                pixels[target + 1] = coverage;
                pixels[target + 2] = coverage;
                pixels[target + 3] = coverage;
            }
        }
        glyphFilterCallback(0, 0, glyphWidth, glyphHeight, glyphWidth, glyphHeight, pixels.data(),
                            marginTop, marginRight, marginBottom, marginLeft);
        if (glyphWidth && glyphHeight) {
            glBindTexture(GL_TEXTURE_2D, atlasTexture_);
            glTexSubImage2D(GL_TEXTURE_2D, 0, glyph.x, glyph.y, glyphWidth, glyphHeight,
                            GL_RGBA, GL_UNSIGNED_BYTE, pixels.data());
            if (glGetError() != GL_NO_ERROR) {
                error_ = "OpenGL glyph atlas update failed";
                return false;
            }
        }
        atlasX_ += glyphWidth + 1;
        atlasRowHeight_ = std::max(atlasRowHeight_, glyphHeight);
        found = glyphCache_.emplace(key, glyph).first;
    }
    const AtlasGlyph& glyph = found->second;
    bitmapLeft = glyph.left;
    bitmapTop = glyph.top;
    width = glyph.width;
    height = glyph.height;
    u0 = static_cast<float>(glyph.x) / atlasWidth;
    v0 = static_cast<float>(glyph.y) / atlasHeight;
    u1 = static_cast<float>(glyph.x + glyph.width) / atlasWidth;
    v1 = static_cast<float>(glyph.y + glyph.height) / atlasHeight;
    return true;
}

hb_font_t* NativeFont::hbFont() const { return hbFont_; }
float NativeFont::ascent() const { return face_ ? static_cast<float>(face_->size->metrics.ascender) / (64.0f * stageScale_) : 0.0f; }
float NativeFont::lineHeight() const { return face_ ? static_cast<float>(face_->size->metrics.height) / (64.0f * stageScale_) : 0.0f; }
GLuint NativeFont::atlasTexture() const { return atlasTexture_; }
bool NativeFont::ready() const { return hbFont_ && face_ && atlasTexture_; }
std::string NativeFont::error() const { return error_; }

bool NativeFont::createAtlas() {
    glyphCache_.clear();
    atlasX_ = 1;
    atlasY_ = 1;
    atlasRowHeight_ = 0;
    if (atlasTexture_) glDeleteTextures(1, &atlasTexture_);
    glGenTextures(1, &atlasTexture_);
    if (!atlasTexture_) {
        error_ = "OpenGL could not allocate glyph atlas texture";
        return false;
    }
    glBindTexture(GL_TEXTURE_2D, atlasTexture_);
    glPixelStorei(GL_UNPACK_ALIGNMENT, 1);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_CLAMP_TO_EDGE);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_CLAMP_TO_EDGE);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR);
    atlasRgba_.assign(static_cast<std::size_t>(atlasWidth) * atlasHeight * 4, 0);
    glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA, atlasWidth, atlasHeight, 0,
                 GL_RGBA, GL_UNSIGNED_BYTE, atlasRgba_.data());
    if (glGetError() != GL_NO_ERROR) {
        error_ = "OpenGL could not initialize glyph atlas texture";
        glDeleteTextures(1, &atlasTexture_);
        atlasTexture_ = 0;
        return false;
    }
    return true;
}
