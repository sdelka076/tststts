#pragma once

#include <cstdint>
#include <string_view>
#include <vector>

class NativeFont;

class CachedFontFormatter {
public:
    struct Glyph {
        std::uint32_t index = 0;
        std::size_t fontIndex = 0;
        float x = 0.0f;
        float y = 0.0f;
        float advanceX = 0.0f;
        float advanceY = 0.0f;
        float bitmapLeft = 0;
        float bitmapTop = 0;
        float width = 0;
        float height = 0;
        float u0 = 0.0f;
        float v0 = 0.0f;
        float u1 = 0.0f;
        float v1 = 0.0f;
    };

    bool format(NativeFont& font, std::string_view utf8, std::uint32_t pixelSize);
    const std::vector<Glyph>& glyphs() const;
    float width() const;
    float height() const;

private:
    std::vector<Glyph> glyphs_;
    float width_ = 0.0f;
    float height_ = 0.0f;
};
