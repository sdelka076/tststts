#include "SupercellSWF.h"

#include <limits>
#include <algorithm>
#include <cstring>

namespace {
std::uint16_t readU16(const std::uint8_t* bytes) {
    return std::uint16_t(bytes[0]) | (std::uint16_t(bytes[1]) << 8);
}

std::uint32_t readU32(const std::uint8_t* bytes) {
    return std::uint32_t(bytes[0]) | (std::uint32_t(bytes[1]) << 8) |
           (std::uint32_t(bytes[2]) << 16) | (std::uint32_t(bytes[3]) << 24);
}

std::vector<std::uint8_t> readTile(std::span<const std::uint8_t> bytes,
                                   std::size_t width, std::size_t height,
                                   std::size_t elementBytes) {
    std::vector<std::uint8_t> output(bytes.size());
    std::size_t input = 0;
    for (std::size_t y = 0; y < height; y += 32) {
        const std::size_t rows = std::min<std::size_t>(32, height - y);
        for (std::size_t x = 0; x < width; x += 64) {
            const std::size_t groupWidth = std::min<std::size_t>(64, width - x);
            const std::size_t groupStart = input;
            std::size_t groupOffset = 0;
            for (std::size_t column = 0; column < groupWidth; column += 32) {
                const std::size_t tileWidth = std::min<std::size_t>(32, groupWidth - column);
                for (std::size_t row = 0; row < rows; ++row) {
                    const std::size_t destination =
                        ((y + row) * width + x + column) * elementBytes;
                    const std::size_t source = groupStart +
                        (groupOffset + row * tileWidth) * elementBytes;
                    std::memcpy(output.data() + destination, bytes.data() + source,
                                tileWidth * elementBytes);
                }
                groupOffset += tileWidth * rows;
            }
            input += groupWidth * rows * elementBytes;
        }
    }
    return output;
}
}

bool SWFTexture::load(std::span<const std::uint8_t> bytes) {
    if (bytes.size() != 5) {
        return false;
    }
    format_ = bytes[0];
    width_ = static_cast<std::int16_t>(readU16(bytes.data() + 1));
    height_ = static_cast<std::int16_t>(readU16(bytes.data() + 3));
    return width_ > 0 && height_ > 0;
}

bool SWFTexture::loadTexture(std::span<const std::uint8_t> bytes, bool tiled) {
    if (bytes.size() < 5 || bytes[0] != format_ ||
        readU16(bytes.data() + 1) != static_cast<std::uint16_t>(width_) ||
        readU16(bytes.data() + 3) != static_cast<std::uint16_t>(height_)) {
        return false;
    }
    std::size_t bytesPerPixel = 4;
    switch (format_) {
        case 2:
        case 3:
        case 4:
        case 6:
        case 9:
            bytesPerPixel = 2;
            break;
        case 10:
            bytesPerPixel = 1;
            break;
        default:
            break;
    }
    const std::size_t pixelCount =
        static_cast<std::size_t>(width_) * static_cast<std::size_t>(height_);
    if (pixelCount > (bytes.size() - 5) / bytesPerPixel ||
        bytes.size() - 5 != pixelCount * bytesPerPixel) {
        return false;
    }
    const auto source = bytes.subspan(5);
    if (tiled) {
        pixels_ = readTile(source, static_cast<std::size_t>(width_),
                           static_cast<std::size_t>(height_), bytesPerPixel);
    } else {
        pixels_.assign(source.begin(), source.end());
    }
    return true;
}

std::span<const std::uint8_t> SWFTexture::pixels() const { return pixels_; }

std::uint8_t SWFTexture::format() const { return format_; }
std::int16_t SWFTexture::width() const { return width_; }
std::int16_t SWFTexture::height() const { return height_; }

bool SupercellSWF::loadTextureTags(std::span<const std::uint8_t> bytes) {
    std::size_t cursor = 0;
    std::size_t index = 0;
    while (bytes.size() - cursor >= 5) {
        const std::uint8_t tag = bytes[cursor];
        const std::uint32_t length = readU32(bytes.data() + cursor + 1);
        cursor += 5;
        if (length > bytes.size() - cursor) {
            error_ = "truncated external texture tag";
            return false;
        }
        if (tag == 0) {
            if (length != 0 || cursor != bytes.size() || index != textures_.size()) {
                error_ = "invalid external texture end tag";
                return false;
            }
            return true;
        }
        // Tag 1 is stored linearly; tag 28 stores 64x32 tiled pixel blocks.
        if ((tag != 1 && tag != 28) || index >= textures_.size() ||
            !textures_[index].loadTexture(bytes.subspan(cursor, length), tag == 28)) {
            error_ = "invalid external texture tag";
            return false;
        }
        ++index;
        cursor += length;
    }
    error_ = "missing external texture end tag";
    return false;
}

bool SupercellSWF::loadInternal(std::span<const std::uint8_t> bytes) {
    counts_.fill(0);
    exportIds_.clear();
    exportNames_.clear();
    textures_.clear();
    shapes_.clear();
    textFields_.clear();
    movieClips_.clear();
    movieClipModifiers_.clear();
    matrices_.clear();
    colorTransforms_.clear();
    matrices_.emplace_back();
    colorTransforms_.emplace_back();
    segmentMatricesRead_ = 0;
    segmentColorsRead_ = 0;
    modifierCount_ = 0;
    tagsRead_ = 0;
    stoppedOffset_ = 0;
    stoppedTag_ = 0;
    error_.clear();
    if (bytes.size() < 19) {
        error_ = "truncated resource counts and export count";
        return false;
    }
    for (std::size_t index = 0; index < counts_.size(); ++index) {
        counts_[index] = readU16(bytes.data() + index * 2);
    }
    segmentMatrixCount_ = counts_[4];
    segmentColorCount_ = counts_[5];
    std::size_t cursor = 17;
    const std::uint16_t exportCount = readU16(bytes.data() + cursor);
    cursor += 2;
    if (exportCount > (bytes.size() - cursor) / 2) {
        error_ = "truncated export ID table";
        return false;
    }
    for (std::size_t index = 0; index < exportCount; ++index) {
        exportIds_.push_back(readU16(bytes.data() + cursor));
        cursor += 2;
    }
    for (std::size_t index = 0; index < exportCount; ++index) {
        if (cursor >= bytes.size() || bytes[cursor] == 255) {
            error_ = "truncated or invalid export name";
            return false;
        }
        const std::size_t length = bytes[cursor++];
        if (length > bytes.size() - cursor) {
            error_ = "truncated export name";
            return false;
        }
        exportNames_.emplace_back(reinterpret_cast<const char*>(bytes.data() + cursor), length);
        cursor += length;
    }
    return loadTags(bytes, cursor);
}

bool SupercellSWF::loadTags(std::span<const std::uint8_t> bytes, std::size_t offset) {
    std::size_t cursor = offset;
    while (cursor < bytes.size()) {
        if (bytes.size() - cursor < 5) {
            error_ = "truncated tag header";
            stoppedOffset_ = cursor;
            return false;
        }
        const std::size_t tagOffset = cursor;
        const std::uint8_t tag = bytes[cursor++];
        const std::uint32_t length = readU32(bytes.data() + cursor);
        cursor += 4;
        if (length > std::numeric_limits<std::int32_t>::max() || length > bytes.size() - cursor) {
            error_ = "invalid or truncated tag payload";
            stoppedOffset_ = tagOffset;
            stoppedTag_ = tag;
            return false;
        }
        stoppedOffset_ = tagOffset;
        stoppedTag_ = tag;
        if (tag == 23 || tag == 26) {
            if (length != 0) {
                error_ = "invalid texture control tag";
                return false;
            }
        } else if (tag == 1) {
            if (textures_.size() >= counts_[2]) {
                error_ = "texture count exceeds table";
                return false;
            }
            SWFTexture texture;
            if (!texture.load(bytes.subspan(cursor, length))) {
                error_ = "invalid texture tag metadata";
                return false;
            }
            textures_.push_back(texture);
        } else if (tag == 2 || tag == 18) {
            if (shapes_.size() >= counts_[0]) {
                error_ = "shape count exceeds table";
                return false;
            }
            ShapeOriginal shape;
            std::vector<std::array<std::uint16_t, 2>> textureDimensions;
            textureDimensions.reserve(textures_.size());
            for (const auto& texture : textures_) {
                textureDimensions.push_back({static_cast<std::uint16_t>(texture.width()),
                                             static_cast<std::uint16_t>(texture.height())});
            }
            if (!shape.load(bytes.subspan(cursor, length), textures_.size(), textureDimensions, tag)) {
                error_ = "invalid shape tag or command dependency";
                return false;
            }
            shapes_.push_back(std::move(shape));
        } else if (tag == 7 || tag == 15 || tag == 20 || tag == 21 || tag == 25 ||
                   tag == 33 || tag == 43 || tag == 44) {
            if (textFields_.size() >= counts_[3]) {
                error_ = "text field count exceeds table";
                return false;
            }
            TextFieldOriginal field;
            if (!field.load(bytes.subspan(cursor, length), tag)) {
                error_ = "invalid text field tag";
                return false;
            }
            textFields_.push_back(std::move(field));
        } else if (tag == 12 || tag == 35) {
            if (movieClips_.size() >= counts_[1]) {
                error_ = "movie clip count exceeds table";
                return false;
            }
            MovieClipOriginal movieClip;
            if (!movieClip.load(bytes.subspan(cursor, length))) {
                error_ = "invalid movie clip tag or frame dependency";
                return false;
            }
            movieClips_.push_back(std::move(movieClip));
        } else if (tag == 8) {
            if (segmentMatricesRead_ >= segmentMatrixCount_ ||
                !readMatrix2x3(bytes.subspan(cursor, length))) {
                error_ = "invalid matrix tag";
                return false;
            }
            ++segmentMatricesRead_;
        } else if (tag == 9) {
            if (segmentColorsRead_ >= segmentColorCount_ ||
                !readColorTransform(bytes.subspan(cursor, length))) {
                error_ = "invalid color transform tag";
                return false;
            }
            ++segmentColorsRead_;
        } else if (tag == 42) {
            if (length != 4 || segmentMatricesRead_ != segmentMatrixCount_ ||
                segmentColorsRead_ != segmentColorCount_) {
                error_ = "invalid matrix and color table segment";
                return false;
            }
            segmentMatrixCount_ = readU16(bytes.data() + cursor);
            segmentColorCount_ = readU16(bytes.data() + cursor + 2);
            matrices_.emplace_back();
            colorTransforms_.emplace_back();
            segmentMatricesRead_ = 0;
            segmentColorsRead_ = 0;
        } else if (tag == 37) {
            if (length != 2 || modifierCount_ != 0) {
                error_ = "invalid movie clip modifier table";
                return false;
            }
            modifierCount_ = readU16(bytes.data() + cursor);
        } else if (tag == 38 || tag == 39 || tag == 40) {
            if (movieClipModifiers_.size() >= modifierCount_) {
                error_ = "movie clip modifier count exceeds table";
                return false;
            }
            MovieClipModifierOriginal modifier;
            if (!modifier.load(bytes.subspan(cursor, length), tag)) {
                error_ = "invalid movie clip modifier tag";
                return false;
            }
            movieClipModifiers_.push_back(modifier);
        } else if (tag == 0) {
            if (length != 0 || cursor != bytes.size()) {
                error_ = "invalid end tag";
                return false;
            }
            if (shapes_.size() != counts_[0] || movieClips_.size() != counts_[1] ||
                textures_.size() != counts_[2] || textFields_.size() != counts_[3] ||
                segmentMatricesRead_ != segmentMatrixCount_ ||
                segmentColorsRead_ != segmentColorCount_ ||
                movieClipModifiers_.size() != modifierCount_) {
                error_ = "tag counts differ from resource tables";
                return false;
            }
            ++tagsRead_;
            return true;
        } else {
            error_ = "tag loader dependency unavailable";
            return false;
        }
        cursor += length;
        ++tagsRead_;
    }
    error_ = "missing end tag";
    stoppedOffset_ = cursor;
    return false;
}

bool SupercellSWF::readMatrix2x3(std::span<const std::uint8_t> bytes) {
    if (bytes.size() != 24) {
        return false;
    }
    std::array<float, 6> matrix{};
    for (std::size_t index = 0; index < 6; ++index) {
        const auto value = static_cast<std::int32_t>(readU32(bytes.data() + index * 4));
        matrix[index] = float(value) * (index < 4 ? 0.00097656f : 0.05f);
    }
    if (matrices_.empty()) {
        return false;
    }
    matrices_.back().push_back(matrix);
    return true;
}

bool SupercellSWF::readColorTransform(std::span<const std::uint8_t> bytes) {
    if (bytes.size() != 7) {
        return false;
    }
    const std::array<std::uint8_t, 7> transform{
        bytes[4], bytes[5], bytes[6], bytes[3], bytes[0], bytes[1], bytes[2]
    };
    if (colorTransforms_.empty()) {
        return false;
    }
    colorTransforms_.back().push_back(transform);
    return true;
}

const std::array<std::uint16_t, 6>& SupercellSWF::counts() const { return counts_; }
const std::vector<std::uint16_t>& SupercellSWF::exportIds() const { return exportIds_; }
const std::vector<std::string>& SupercellSWF::exportNames() const { return exportNames_; }
const std::vector<SWFTexture>& SupercellSWF::textures() const { return textures_; }
const std::vector<ShapeOriginal>& SupercellSWF::shapes() const { return shapes_; }
const std::vector<TextFieldOriginal>& SupercellSWF::textFields() const { return textFields_; }
const std::vector<MovieClipOriginal>& SupercellSWF::movieClips() const { return movieClips_; }
const std::vector<MovieClipModifierOriginal>& SupercellSWF::movieClipModifiers() const {
    return movieClipModifiers_;
}
const DisplayObjectOriginal* SupercellSWF::getOriginalDisplayObject(
    std::uint16_t id, const char*) const {
    for (const auto& shape : shapes_) {
        if (shape.id() == id) {
            return &shape;
        }
    }
    for (const auto& clip : movieClips_) {
        if (clip.id() == id) {
            return &clip;
        }
    }
    for (const auto& field : textFields_) {
        if (field.id() == id) {
            return &field;
        }
    }
    for (const auto& modifier : movieClipModifiers_) {
        if (modifier.id() == id) {
            return &modifier;
        }
    }
    return nullptr;
}
MovieClipOriginal* SupercellSWF::getOriginalMovieClip(std::uint16_t id) {
    for (auto& clip : movieClips_) {
        if (clip.id() == id) {
            return &clip;
        }
    }
    return nullptr;
}
std::size_t SupercellSWF::matrixCount() const {
    std::size_t total = 0;
    for (const auto& bank : matrices_) total += bank.size();
    return total;
}
std::size_t SupercellSWF::colorTransformCount() const {
    std::size_t total = 0;
    for (const auto& bank : colorTransforms_) total += bank.size();
    return total;
}
const std::array<float, 6>* SupercellSWF::matrix(std::size_t bank, std::uint16_t index) const {
    return bank < matrices_.size() && index < matrices_[bank].size() ? &matrices_[bank][index] : nullptr;
}
const std::array<std::uint8_t, 7>* SupercellSWF::colorTransform(std::size_t bank, std::uint16_t index) const {
    return bank < colorTransforms_.size() && index < colorTransforms_[bank].size() ? &colorTransforms_[bank][index] : nullptr;
}
std::size_t SupercellSWF::tagsRead() const { return tagsRead_; }
std::size_t SupercellSWF::stoppedOffset() const { return stoppedOffset_; }
std::uint8_t SupercellSWF::stoppedTag() const { return stoppedTag_; }
const std::string& SupercellSWF::error() const { return error_; }
