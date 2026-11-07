#pragma once

#include <GLES3/gl3.h>
#include <hb.h>
#include <ft2build.h>
#include FT_FREETYPE_H

#include <cstdint>
#include <array>
#include <string>
#include <unordered_map>
#include <vector>

class NativeFont {
public:
    NativeFont() = default;
    ~NativeFont();
    NativeFont(const NativeFont&) = delete;
    NativeFont& operator=(const NativeFont&) = delete;

    bool loadFile(const std::string& path);
    bool loadFallbackFiles(const std::vector<std::string>& paths);
    void setPreferredFallbackRanges(const std::vector<std::array<std::uint32_t, 3>>& ranges);
    bool selectSize(std::uint32_t pixelSize);
    void setStageScale(float scale);
    float stageScale() const;
    void setGlyphMargin(unsigned top, unsigned right, unsigned bottom, unsigned left, unsigned size);
    bool placeGlyph(std::uint32_t index, float x, float y, int& bitmapLeft,
                    int& bitmapTop, int& width, int& height,
                    float& u0, float& v0, float& u1, float& v1);
    std::size_t fontIndexForCodepoint(std::uint32_t codepoint) const;
    hb_font_t* hbFont(std::size_t fontIndex) const;
    bool placeGlyph(std::size_t fontIndex, std::uint32_t index, float x, float y,
                    int& bitmapLeft, int& bitmapTop, int& width, int& height,
                    float& u0, float& v0, float& u1, float& v1);
    hb_font_t* hbFont() const;
    float ascent() const;
    float lineHeight() const;
    GLuint atlasTexture() const;
    bool ready() const;
    std::string error() const;

private:
    struct AtlasGlyph {
        int x = 0;
        int y = 0;
        int width = 0;
        int height = 0;
        int left = 0;
        int top = 0;
        float advance = 0.0f;
    };

    struct FallbackFace {
        FT_Face face = nullptr;
        hb_font_t* hbFont = nullptr;
        std::vector<std::uint8_t> fontBytes;
    };

    bool createAtlas();
    bool loadFace(const std::string& path, FallbackFace& output);
    FT_Face faceAt(std::size_t fontIndex) const;
    FT_Library library_ = nullptr;
    FT_Face face_ = nullptr;
    hb_font_t* hbFont_ = nullptr;
    std::vector<std::uint8_t> fontBytes_;
    std::vector<FallbackFace> fallbackFaces_;
    std::vector<std::array<std::uint32_t, 3>> preferredFallbackRanges_;
    std::vector<std::uint8_t> atlasPixels_;
    std::vector<std::uint8_t> atlasRgba_;
    std::unordered_map<std::uint64_t, AtlasGlyph> glyphCache_;
    GLuint atlasTexture_ = 0;
    std::uint32_t pixelSize_ = 0;
    std::uint32_t rasterSize26_ = 0;
    float stageScale_ = 1.0f;
    std::array<unsigned, 4> glyphMargin_{};
    unsigned glyphMarginSize_ = 1;
    int atlasX_ = 1;
    int atlasY_ = 1;
    int atlasRowHeight_ = 0;
    std::string error_;
};
