#include "ShapeOriginal.h"

#include <limits>

namespace {
std::uint16_t readU16(const std::uint8_t* bytes) {
    return std::uint16_t(bytes[0]) | (std::uint16_t(bytes[1]) << 8);
}

std::uint32_t readU32(const std::uint8_t* bytes) {
    return std::uint32_t(bytes[0]) | (std::uint32_t(bytes[1]) << 8) |
           (std::uint32_t(bytes[2]) << 16) | (std::uint32_t(bytes[3]) << 24);
}
}

bool ShapeDrawBitmapCommand::load(std::span<const std::uint8_t> bytes,
                                  std::span<const std::array<std::uint16_t, 2>> textureDimensions,
                                  std::uint8_t commandTag,
                                  std::size_t& consumed) {
    consumed = 0;
    if (bytes.size() < 2 || (commandTag != 4 && commandTag != 17 && commandTag != 22)) {
        return false;
    }
    std::size_t cursor = 0;
    textureIndex_ = bytes[cursor++];
    if (textureIndex_ >= textureDimensions.size()) {
        return false;
    }
    const std::uint16_t textureWidth = textureDimensions[textureIndex_][0];
    const std::uint16_t textureHeight = textureDimensions[textureIndex_][1];
    if (commandTag == 4) {
        vertexCount_ = 4;
    } else {
        if (cursor >= bytes.size()) {
            return false;
        }
        vertexCount_ = bytes[cursor++];
    }
    const std::size_t bodyLength = cursor + 12 * std::size_t(vertexCount_);
    if (vertexCount_ < 1 || bodyLength != bytes.size()) {
        return false;
    }
    coordinates_.clear();
    textureCoordinates_.clear();
    for (std::size_t index = 0; index < 2 * std::size_t(vertexCount_); ++index) {
        coordinates_.push_back(static_cast<float>(
            static_cast<std::int32_t>(readU32(bytes.data() + cursor))) * 0.05f);
        cursor += 4;
    }
    for (std::size_t index = 0; index < std::size_t(vertexCount_); ++index) {
        const std::int16_t rawU = static_cast<std::int16_t>(readU16(bytes.data() + cursor));
        cursor += 2;
        const std::int16_t rawV = static_cast<std::int16_t>(readU16(bytes.data() + cursor));
        cursor += 2;
        if (commandTag == 22) {
            textureCoordinates_.push_back(static_cast<std::uint16_t>(rawU));
            textureCoordinates_.push_back(static_cast<std::uint16_t>(rawV));
        } else {
            if (textureWidth == 0 || textureHeight == 0) return false;
            const std::int64_t u = (std::int64_t(rawU) * 65535) / textureWidth;
            const std::int64_t v = (std::int64_t(rawV) * 65535) / textureHeight;
            textureCoordinates_.push_back(static_cast<std::uint16_t>(u));
            textureCoordinates_.push_back(static_cast<std::uint16_t>(v));
        }
    }
    std::vector<float> orderedCoordinates;
    std::vector<std::uint16_t> orderedTextureCoordinates;
    orderedCoordinates.reserve(coordinates_.size());
    orderedTextureCoordinates.reserve(textureCoordinates_.size());
    for (std::size_t index = 0; index < vertexCount_; ++index) {
        const std::size_t source = (index & 1u) == 0 ? index / 2 : vertexCount_ - 1 - index / 2;
        orderedCoordinates.push_back(coordinates_[2 * source]);
        orderedCoordinates.push_back(coordinates_[2 * source + 1]);
        orderedTextureCoordinates.push_back(textureCoordinates_[2 * source]);
        orderedTextureCoordinates.push_back(textureCoordinates_[2 * source + 1]);
    }
    coordinates_ = std::move(orderedCoordinates);
    textureCoordinates_ = std::move(orderedTextureCoordinates);
    consumed = cursor;
    return true;
}

std::uint8_t ShapeDrawBitmapCommand::textureIndex() const { return textureIndex_; }
std::uint8_t ShapeDrawBitmapCommand::vertexCount() const { return vertexCount_; }
float ShapeDrawBitmapCommand::getX(std::size_t index) const {
    return coordinates_[2 * index];
}
float ShapeDrawBitmapCommand::getY(std::size_t index) const {
    return coordinates_[2 * index + 1];
}
float ShapeDrawBitmapCommand::getU(std::size_t index) const {
    return static_cast<float>(textureCoordinates_[2 * index]) * 0.000015259f;
}
float ShapeDrawBitmapCommand::getV(std::size_t index) const {
    return static_cast<float>(textureCoordinates_[2 * index + 1]) * 0.000015259f;
}

bool ShapeOriginal::load(std::span<const std::uint8_t> bytes, std::size_t textureCount,
                         std::span<const std::array<std::uint16_t, 2>> textureDimensions,
                         std::uint8_t shapeTag) {
    if (bytes.size() < (shapeTag == 18 ? 7u : 4u) ||
        (shapeTag != 2 && shapeTag != 18)) {
        return false;
    }
    id_ = readU16(bytes.data());
    const std::uint16_t commandCount = readU16(bytes.data() + 2);
    const std::uint16_t totalVertices = shapeTag == 18 ? readU16(bytes.data() + 4) :
        static_cast<std::uint16_t>(4u * commandCount);
    commands_.clear();
    std::size_t cursor = shapeTag == 18 ? 6 : 4;
    std::size_t verticesRead = 0;
    while (cursor < bytes.size()) {
        if (bytes.size() - cursor < 5) {
            return false;
        }
        const std::uint8_t commandTag = bytes[cursor++];
        const std::uint32_t commandLength = readU32(bytes.data() + cursor);
        cursor += 4;
        if (commandLength > bytes.size() - cursor) {
            return false;
        }
        if (commandTag == 0) {
            return commandLength == 0 && cursor == bytes.size() &&
                   commands_.size() == commandCount && verticesRead == totalVertices;
        }
        if (commands_.size() >= commandCount) {
            return false;
        }
        ShapeDrawBitmapCommand command;
        std::size_t consumed = 0;
        if (!command.load(bytes.subspan(cursor, commandLength), textureDimensions,
                          commandTag, consumed) || consumed != commandLength) {
            return false;
        }
        verticesRead += command.vertexCount();
        if (verticesRead > totalVertices) {
            return false;
        }
        commands_.push_back(std::move(command));
        cursor += consumed;
    }
    return false;
}

std::uint16_t ShapeOriginal::id() const { return id_; }
std::size_t ShapeOriginal::commandCount() const { return commands_.size(); }
const std::vector<ShapeDrawBitmapCommand>& ShapeOriginal::commands() const { return commands_; }
