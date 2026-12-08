#pragma once

#include <cstddef>
#include <cstdint>
#include <array>
#include <span>
#include <vector>
#include "DisplayObjectOriginal.h"

class ShapeDrawBitmapCommand {
public:
    bool load(std::span<const std::uint8_t> bytes,
              std::span<const std::array<std::uint16_t, 2>> textureDimensions,
              std::uint8_t commandTag, std::size_t& consumed);
    std::uint8_t textureIndex() const;
    std::uint8_t vertexCount() const;
    float getX(std::size_t index) const;
    float getY(std::size_t index) const;
    float getU(std::size_t index) const;
    float getV(std::size_t index) const;

private:
    std::uint8_t textureIndex_ = 0;
    std::uint8_t vertexCount_ = 0;
    std::vector<float> coordinates_;
    std::vector<std::uint16_t> textureCoordinates_;
};

class ShapeOriginal : public DisplayObjectOriginal {
public:
    bool load(std::span<const std::uint8_t> bytes, std::size_t textureCount,
              std::span<const std::array<std::uint16_t, 2>> textureDimensions,
              std::uint8_t shapeTag);
    std::uint16_t id() const;
    std::size_t commandCount() const;
    const std::vector<ShapeDrawBitmapCommand>& commands() const;

private:
    std::uint16_t id_ = 0;
    std::vector<ShapeDrawBitmapCommand> commands_;
};
