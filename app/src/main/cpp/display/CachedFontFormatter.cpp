#include "CachedFontFormatter.h"

#include "NativeFont.h"

#include <hb.h>
#include <unicode/ubidi.h>
#include <unicode/ustring.h>

#include <algorithm>
#include <dlfcn.h>
#include <cstddef>
#include <string>
#include <vector>

namespace {
template <typename Function>
Function resolveIcuFunction(void* library, const char* name) {
    if (!library) return nullptr;
    if (void* symbol = dlsym(library, name)) return reinterpret_cast<Function>(symbol);
    for (int majorVersion = 99; majorVersion >= 50; --majorVersion) {
        const std::string versionedName = std::string(name) + "_" + std::to_string(majorVersion);
        if (void* symbol = dlsym(library, versionedName.c_str()))
            return reinterpret_cast<Function>(symbol);
    }
    return nullptr;
}

struct IcuApi {
    using Convert = UChar* (*)(UChar*, int32_t, int32_t*, const char*, int32_t, UErrorCode*);
    using Open = UBiDi* (*)();
    using SetPara = void (*)(UBiDi*, const UChar*, int32_t, UBiDiLevel, UBiDiLevel*, UErrorCode*);
    using Close = void (*)(UBiDi*);
    using CountRuns = int32_t (*)(UBiDi*, UErrorCode*);
    using GetVisualRun = UBiDiDirection (*)(UBiDi*, int32_t, int32_t*, int32_t*);

    void* library = [] {
        if (void* combined = dlopen("libicu.so", RTLD_NOW | RTLD_LOCAL)) return combined;
        return dlopen("libicuuc.so", RTLD_NOW | RTLD_LOCAL);
    }();
    Convert convert = resolveIcuFunction<Convert>(library, "u_strFromUTF8");
    Open open = resolveIcuFunction<Open>(library, "ubidi_open");
    SetPara setPara = resolveIcuFunction<SetPara>(library, "ubidi_setPara");
    Close close = resolveIcuFunction<Close>(library, "ubidi_close");
    CountRuns countRuns = resolveIcuFunction<CountRuns>(library, "ubidi_countRuns");
    GetVisualRun getVisualRun = resolveIcuFunction<GetVisualRun>(library, "ubidi_getVisualRun");

    bool ready() const {
        return library && convert && open && setPara && close && countRuns && getVisualRun;
    }
};

IcuApi& getIcuApi() {
    static IcuApi api;
    return api;
}
}

bool CachedFontFormatter::format(NativeFont& font, std::string_view utf8,
                                 std::uint32_t pixelSize) {
    glyphs_.clear();
    width_ = 0.0f;
    height_ = 0.0f;
    if (!font.ready() || !font.selectSize(pixelSize)) return false;
    if (utf8.empty()) return true;
    auto& api = getIcuApi();
    if (!api.ready()) return false;
    UErrorCode status = U_ZERO_ERROR;
    int32_t utf16Length = 0;
    api.convert(nullptr, 0, &utf16Length, utf8.data(),
                  static_cast<int32_t>(utf8.size()), &status);
    if (status != U_BUFFER_OVERFLOW_ERROR && U_FAILURE(status)) return false;
    status = U_ZERO_ERROR;
    std::vector<UChar> utf16(static_cast<std::size_t>(utf16Length) + 1);
    api.convert(utf16.data(), static_cast<int32_t>(utf16.size()), nullptr,
                  utf8.data(), static_cast<int32_t>(utf8.size()), &status);
    if (U_FAILURE(status)) return false;
    UBiDi* bidi = api.open();
    if (!bidi) return false;
    status = U_ZERO_ERROR;
    api.setPara(bidi, utf16.data(), utf16Length, UBIDI_DEFAULT_LTR, nullptr, &status);
    if (U_FAILURE(status)) {
        api.close(bidi);
        return false;
    }
    const int32_t runCount = api.countRuns(bidi, &status);
    if (U_FAILURE(status)) {
        api.close(bidi);
        return false;
    }
    float penX = 0.0f;
    for (int32_t run = 0; run < runCount; ++run) {
        int32_t logicalStart = 0;
        int32_t runLength = 0;
        const UBiDiDirection direction = api.getVisualRun(bidi, run, &logicalStart, &runLength);
        struct FontRun {
            std::size_t fontIndex = 0;
            int32_t start = 0;
            int32_t length = 0;
        };
        std::vector<FontRun> fontRuns;
        int32_t position = logicalStart;
        const int32_t end = logicalStart + runLength;
        while (position < end) {
            const int32_t start = position;
            std::uint32_t codepoint = utf16[static_cast<std::size_t>(position++)];
            if (codepoint >= 0xD800u && codepoint <= 0xDBFFu && position < end) {
                const std::uint32_t low = utf16[static_cast<std::size_t>(position)];
                if (low >= 0xDC00u && low <= 0xDFFFu) {
                    ++position;
                    codepoint = 0x10000u + ((codepoint - 0xD800u) << 10) + (low - 0xDC00u);
                }
            }
            const std::size_t fontIndex = font.fontIndexForCodepoint(codepoint);
            if (!fontRuns.empty() && fontRuns.back().fontIndex == fontIndex &&
                fontRuns.back().start + fontRuns.back().length == start) {
                fontRuns.back().length += position - start;
            } else {
                fontRuns.push_back({fontIndex, start, position - start});
            }
        }
        if (direction == UBIDI_RTL) std::reverse(fontRuns.begin(), fontRuns.end());
        for (const auto& fontRun : fontRuns) {
            hb_font_t* hbFont = font.hbFont(fontRun.fontIndex);
            hb_buffer_t* buffer = hb_buffer_create();
            if (!buffer || !hbFont) {
                if (buffer) hb_buffer_destroy(buffer);
                api.close(bidi);
                return false;
            }
            hb_buffer_add_utf16(buffer, reinterpret_cast<const std::uint16_t*>(utf16.data()),
                                utf16Length, fontRun.start, fontRun.length);
            hb_buffer_set_direction(buffer, direction == UBIDI_RTL ? HB_DIRECTION_RTL : HB_DIRECTION_LTR);
            hb_buffer_guess_segment_properties(buffer);
            hb_shape(hbFont, buffer, nullptr, 0);
            unsigned int count = 0;
            const hb_glyph_info_t* infos = hb_buffer_get_glyph_infos(buffer, &count);
            const hb_glyph_position_t* positions = hb_buffer_get_glyph_positions(buffer, &count);
            for (unsigned int index = 0; index < count; ++index) {
                Glyph glyph;
                glyph.index = infos[index].codepoint;
                glyph.fontIndex = fontRun.fontIndex;
                const float inverseScale = 1.0f / font.stageScale();
                glyph.x = penX + static_cast<float>(positions[index].x_offset) / 64.0f * inverseScale;
                glyph.y = -static_cast<float>(positions[index].y_offset) / 64.0f * inverseScale;
                glyph.advanceX = static_cast<float>(positions[index].x_advance) / 64.0f * inverseScale;
                glyph.advanceY = -static_cast<float>(positions[index].y_advance) / 64.0f * inverseScale;
                int bitmapLeft, bitmapTop, width, height;
                if (!font.placeGlyph(glyph.fontIndex, glyph.index, glyph.x, glyph.y,
                        bitmapLeft, bitmapTop, width, height,
                        glyph.u0, glyph.v0, glyph.u1, glyph.v1)) {
                    hb_buffer_destroy(buffer);
                    api.close(bidi);
                    return false;
                }
                // Titan shapeRender converts the formatter's physical metrics back
                // to logical coordinates with 1 / Stage scale before its UI matrix.
                glyph.bitmapLeft = bitmapLeft * inverseScale;
                glyph.bitmapTop = bitmapTop * inverseScale;
                glyph.width = width * inverseScale;
                glyph.height = height * inverseScale;
                glyphs_.push_back(glyph);
                penX += glyph.advanceX;
            }
            hb_buffer_destroy(buffer);
        }
    }
    api.close(bidi);
    width_ = std::abs(penX);
    height_ = font.lineHeight();
    return true;
}

const std::vector<CachedFontFormatter::Glyph>& CachedFontFormatter::glyphs() const { return glyphs_; }
float CachedFontFormatter::width() const { return width_; }
float CachedFontFormatter::height() const { return height_; }
