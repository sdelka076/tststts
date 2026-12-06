#include "SCWTextureLoader.h"

#include <zlib.h>

#include <algorithm>
#include <array>
#include <cstddef>
#include <cstdlib>
#include <limits>

namespace titan::battle {

namespace {

constexpr std::array<std::uint8_t, 8> kPngSignature{
    137, 80, 78, 71, 13, 10, 26, 10
};

std::uint32_t readU32(const std::uint8_t* bytes) {
    return (static_cast<std::uint32_t>(bytes[0]) << 24) |
        (static_cast<std::uint32_t>(bytes[1]) << 16) |
        (static_cast<std::uint32_t>(bytes[2]) << 8) |
        static_cast<std::uint32_t>(bytes[3]);
}

std::uint8_t paeth(std::uint8_t left, std::uint8_t above, std::uint8_t upperLeft) {
    const int prediction = static_cast<int>(left) + above - upperLeft;
    const int leftDistance = std::abs(prediction - static_cast<int>(left));
    const int aboveDistance = std::abs(prediction - static_cast<int>(above));
    const int upperLeftDistance = std::abs(prediction - static_cast<int>(upperLeft));
    if (leftDistance <= aboveDistance && leftDistance <= upperLeftDistance) return left;
    if (aboveDistance <= upperLeftDistance) return above;
    return upperLeft;
}

}

bool decodePNGTexture(const std::vector<std::uint8_t>& bytes,
                      std::uint32_t& width,
                      std::uint32_t& height,
                      std::vector<std::uint8_t>& rgba,
                      std::string& error) {
    width = height = 0;
    rgba.clear();
    if (bytes.size() < 33 ||
        !std::equal(kPngSignature.begin(), kPngSignature.end(), bytes.begin())) {
        error = "PNG texture has an invalid signature";
        return false;
    }

    std::uint8_t bitDepth = 0;
    std::uint8_t colorType = 0;
    std::uint8_t interlace = 0;
    bool haveHeader = false;
    std::vector<std::uint8_t> compressed;
    std::vector<std::uint8_t> palette;
    std::vector<std::uint8_t> transparency;
    for (std::size_t offset = 8; offset + 12 <= bytes.size();) {
        const std::uint32_t chunkLength = readU32(bytes.data() + offset);
        offset += 4;
        if (chunkLength > bytes.size() - offset - 8) {
            error = "PNG texture chunk exceeds the file bounds";
            return false;
        }
        const std::uint8_t* chunkType = bytes.data() + offset;
        const std::uint8_t* chunkData = chunkType + 4;
        if (chunkType[0] == 'I' && chunkType[1] == 'H' &&
            chunkType[2] == 'D' && chunkType[3] == 'R') {
            if (chunkLength != 13) {
                error = "PNG texture IHDR has an invalid length";
                return false;
            }
            width = readU32(chunkData);
            height = readU32(chunkData + 4);
            bitDepth = chunkData[8];
            colorType = chunkData[9];
            interlace = chunkData[12];
            haveHeader = true;
        } else if (chunkType[0] == 'P' && chunkType[1] == 'L' &&
                   chunkType[2] == 'T' && chunkType[3] == 'E') {
            palette.assign(chunkData, chunkData + chunkLength);
        } else if (chunkType[0] == 't' && chunkType[1] == 'R' &&
                   chunkType[2] == 'N' && chunkType[3] == 'S') {
            transparency.assign(chunkData, chunkData + chunkLength);
        } else if (chunkType[0] == 'I' && chunkType[1] == 'D' &&
                   chunkType[2] == 'A' && chunkType[3] == 'T') {
            if (chunkLength > 64u * 1024u * 1024u - compressed.size()) {
                error = "PNG texture compressed data exceeds the supported size";
                return false;
            }
            compressed.insert(compressed.end(), chunkData, chunkData + chunkLength);
        }
        offset += static_cast<std::size_t>(chunkLength) + 8;
        if (chunkType[0] == 'I' && chunkType[1] == 'E' &&
            chunkType[2] == 'N' && chunkType[3] == 'D') break;
    }

    if (!haveHeader || width == 0 || height == 0 || bitDepth != 8 || interlace != 0 ||
        width > 8192 || height > 8192 || compressed.empty()) {
        error = "PNG texture uses unsupported dimensions, bit depth, interlace, or data";
        return false;
    }
    std::uint32_t sourceChannels = 0;
    switch (colorType) {
        case 0: sourceChannels = 1; break;
        case 2: sourceChannels = 3; break;
        case 3: sourceChannels = 1; break;
        case 4: sourceChannels = 2; break;
        case 6: sourceChannels = 4; break;
        default:
            error = "PNG texture color type is unsupported";
            return false;
    }
    if (colorType == 3 && (palette.empty() || palette.size() % 3 != 0)) {
        error = "PNG indexed texture has no valid palette";
        return false;
    }
    const std::size_t rowBytes = static_cast<std::size_t>(width) * sourceChannels;
    if (rowBytes > std::numeric_limits<std::size_t>::max() / height - 1) {
        error = "PNG texture dimensions overflow the decode buffer";
        return false;
    }
    const std::size_t decodedSize = (rowBytes + 1) * height;
    std::vector<std::uint8_t> decoded(decodedSize);
    uLongf decodedLength = static_cast<uLongf>(decoded.size());
    const int inflateResult = uncompress(decoded.data(), &decodedLength,
        compressed.data(), static_cast<uLong>(compressed.size()));
    if (inflateResult != Z_OK || decodedLength != decoded.size()) {
        error = "PNG texture zlib stream could not be decoded";
        return false;
    }

    std::vector<std::uint8_t> rows(rowBytes * height);
    for (std::uint32_t y = 0; y < height; ++y) {
        const std::uint8_t filter = decoded[static_cast<std::size_t>(y) * (rowBytes + 1)];
        if (filter > 4) {
            error = "PNG texture row uses an invalid filter";
            return false;
        }
        const std::uint8_t* source = decoded.data() +
            static_cast<std::size_t>(y) * (rowBytes + 1) + 1;
        std::uint8_t* target = rows.data() + static_cast<std::size_t>(y) * rowBytes;
        const std::uint8_t* previous = y == 0 ? nullptr :
            rows.data() + static_cast<std::size_t>(y - 1) * rowBytes;
        for (std::size_t x = 0; x < rowBytes; ++x) {
            const std::uint8_t left = x < sourceChannels ? 0 : target[x - sourceChannels];
            const std::uint8_t above = previous ? previous[x] : 0;
            const std::uint8_t upperLeft = previous && x >= sourceChannels
                ? previous[x - sourceChannels] : 0;
            std::uint8_t predictor = 0;
            if (filter == 1) predictor = left;
            else if (filter == 2) predictor = above;
            else if (filter == 3)
                predictor = static_cast<std::uint8_t>((static_cast<unsigned int>(left) + above) / 2);
            else if (filter == 4) predictor = paeth(left, above, upperLeft);
            target[x] = static_cast<std::uint8_t>(source[x] + predictor);
        }
    }

    if (static_cast<std::size_t>(width) * height >
        std::numeric_limits<std::size_t>::max() / 4) {
        error = "PNG texture output dimensions overflow the decode buffer";
        return false;
    }
    rgba.resize(static_cast<std::size_t>(width) * height * 4);
    for (std::size_t pixel = 0; pixel < static_cast<std::size_t>(width) * height; ++pixel) {
        const std::size_t sourceOffset = pixel * sourceChannels;
        const std::size_t targetOffset = pixel * 4;
        if (colorType == 6) {
            std::copy_n(rows.data() + sourceOffset, 4, rgba.data() + targetOffset);
        } else if (colorType == 2) {
            std::copy_n(rows.data() + sourceOffset, 3, rgba.data() + targetOffset);
            rgba[targetOffset + 3] = 255;
        } else if (colorType == 0) {
            rgba[targetOffset] = rgba[targetOffset + 1] = rgba[targetOffset + 2] =
                rows[sourceOffset];
            rgba[targetOffset + 3] = 255;
        } else if (colorType == 4) {
            rgba[targetOffset] = rgba[targetOffset + 1] = rgba[targetOffset + 2] =
                rows[sourceOffset];
            rgba[targetOffset + 3] = rows[sourceOffset + 1];
        } else {
            const std::size_t paletteOffset = static_cast<std::size_t>(rows[sourceOffset]) * 3;
            if (paletteOffset + 2 >= palette.size()) {
                error = "PNG indexed texture contains an out-of-range palette index";
                rgba.clear();
                return false;
            }
            rgba[targetOffset] = palette[paletteOffset];
            rgba[targetOffset + 1] = palette[paletteOffset + 1];
            rgba[targetOffset + 2] = palette[paletteOffset + 2];
            rgba[targetOffset + 3] = rows[sourceOffset] < transparency.size()
                ? transparency[rows[sourceOffset]] : 255;
        }
    }
    return true;
}

}
