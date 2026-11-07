#pragma once

#include "DisplayObject.h"

#include <cstdint>
#include <array>
#include <functional>
#include <optional>
#include <span>
#include <vector>

class ShapeOriginal;

class Shape : public DisplayObject {
public:
    struct Vertex {
        float x;
        float y;
        float u;
        float v;
        float mr;
        float mg;
        float mb;
        float ma;
        float ar;
        float ag;
        float ab;
    };

    using Draw = std::function<void(std::uint8_t, std::span<const Vertex>)>;

    static Shape createShape(const ShapeOriginal& original,
                             const std::optional<std::array<float, 4>>& sliceRectangle = std::nullopt);
    std::uint16_t originalId() const;
    std::array<float, 4> worldBounds(const std::array<float, 6>& worldMatrix) const;
    bool hitTest(const std::array<float, 6>& parentMatrix, float x, float y) const;
    bool render(const std::array<float, 6>& parentMatrix,
                const std::array<std::uint8_t, 7>& parentColor,
                const Draw& draw,
                float pointSize = 1.0f) const;

private:
    const ShapeOriginal* original_ = nullptr;
    std::optional<std::array<float, 4>> sliceRectangle_;
};
