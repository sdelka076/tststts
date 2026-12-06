#pragma once

#include <array>
#include <cstddef>
#include <cstdint>
#include <span>
#include <string>
#include <vector>

#include "ShapeOriginal.h"
#include "TextFieldOriginal.h"
#include "MovieClipOriginal.h"
#include "MovieClipModifierOriginal.h"

class SWFTexture {
public:
    bool load(std::span<const std::uint8_t> bytes);
    bool loadTexture(std::span<const std::uint8_t> bytes, bool tiled);
    std::uint8_t format() const;
    std::int16_t width() const;
    std::int16_t height() const;
    std::span<const std::uint8_t> pixels() const;

private:
    std::uint8_t format_ = 0;
    std::int16_t width_ = 0;
    std::int16_t height_ = 0;
    std::vector<std::uint8_t> pixels_;
};

class SupercellSWF {
public:
    bool loadInternal(std::span<const std::uint8_t> bytes);
    bool loadTags(std::span<const std::uint8_t> bytes, std::size_t offset);
    bool loadTextureTags(std::span<const std::uint8_t> bytes);
    bool readMatrix2x3(std::span<const std::uint8_t> bytes);
    bool readColorTransform(std::span<const std::uint8_t> bytes);
    const std::array<std::uint16_t, 6>& counts() const;
    const std::vector<std::uint16_t>& exportIds() const;
    const std::vector<std::string>& exportNames() const;
    const std::vector<SWFTexture>& textures() const;
    const std::vector<ShapeOriginal>& shapes() const;
    const std::vector<TextFieldOriginal>& textFields() const;
    const std::vector<MovieClipOriginal>& movieClips() const;
    const std::vector<MovieClipModifierOriginal>& movieClipModifiers() const;
    const DisplayObjectOriginal* getOriginalDisplayObject(std::uint16_t id,
                                                          const char* name = nullptr) const;
    MovieClipOriginal* getOriginalMovieClip(std::uint16_t id);
    std::size_t matrixCount() const;
    std::size_t colorTransformCount() const;
    const std::array<float, 6>* matrix(std::size_t bank, std::uint16_t index) const;
    const std::array<std::uint8_t, 7>* colorTransform(std::size_t bank, std::uint16_t index) const;
    std::size_t tagsRead() const;
    std::size_t stoppedOffset() const;
    std::uint8_t stoppedTag() const;
    const std::string& error() const;

private:
    std::array<std::uint16_t, 6> counts_{};
    std::vector<std::uint16_t> exportIds_;
    std::vector<std::string> exportNames_;
    std::vector<SWFTexture> textures_;
    std::vector<ShapeOriginal> shapes_;
    std::vector<TextFieldOriginal> textFields_;
    std::vector<MovieClipOriginal> movieClips_;
    std::vector<MovieClipModifierOriginal> movieClipModifiers_;
    std::vector<std::vector<std::array<float, 6>>> matrices_;
    std::vector<std::vector<std::array<std::uint8_t, 7>>> colorTransforms_;
    std::uint16_t segmentMatrixCount_ = 0;
    std::uint16_t segmentColorCount_ = 0;
    std::size_t segmentMatricesRead_ = 0;
    std::size_t segmentColorsRead_ = 0;
    std::uint16_t modifierCount_ = 0;
    std::size_t tagsRead_ = 0;
    std::size_t stoppedOffset_ = 0;
    std::uint8_t stoppedTag_ = 0;
    std::string error_;
};
