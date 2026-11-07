#include "Shape.h"

#include "ShapeOriginal.h"

#include <algorithm>
#include <cmath>
#include <limits>
#include <android/log.h>

namespace {
std::array<float, 6> composeMatrix(const std::array<float, 6>& parent,
                                  const std::array<float, 6>& local) {
    return {
        parent[0] * local[0] + parent[2] * local[1],
        parent[1] * local[0] + parent[3] * local[1],
        parent[0] * local[2] + parent[2] * local[3],
        parent[1] * local[2] + parent[3] * local[3],
        parent[0] * local[4] + parent[2] * local[5] + parent[4],
        parent[1] * local[4] + parent[3] * local[5] + parent[5]
    };
}

std::array<std::uint8_t, 7> composeColor(const std::array<std::uint8_t, 7>& parent,
                                         const std::array<std::uint8_t, 7>& local) {
    std::array<std::uint8_t, 7> value{};
    for (std::size_t i = 0; i < 4; ++i)
        value[i] = static_cast<std::uint8_t>(std::uint16_t(parent[i]) * local[i] / 255);
    for (std::size_t i = 0; i < 3; ++i)
        value[i + 4] = static_cast<std::uint8_t>(std::min<unsigned>(255, unsigned(parent[i + 4]) + local[i + 4]));
    return value;
}

bool pointInTriangle(float x, float y,
                     const std::array<float, 2>& a,
                     const std::array<float, 2>& b,
                     const std::array<float, 2>& c) {
    const float ab = (b[0] - a[0]) * (y - a[1]) - (b[1] - a[1]) * (x - a[0]);
    const float bc = (c[0] - b[0]) * (y - b[1]) - (c[1] - b[1]) * (x - b[0]);
    const float ca = (a[0] - c[0]) * (y - c[1]) - (a[1] - c[1]) * (x - c[0]);
    const float area = (b[0] - a[0]) * (c[1] - a[1]) -
                       (b[1] - a[1]) * (c[0] - a[0]);
    if (std::abs(area) <= 0.000001f) return false;
    return (ab >= 0.0f && bc >= 0.0f && ca >= 0.0f) ||
           (ab <= 0.0f && bc <= 0.0f && ca <= 0.0f);
}
}

Shape Shape::createShape(const ShapeOriginal& original,
                         const std::optional<std::array<float, 4>>& sliceRectangle) {
    Shape shape;
    shape.original_ = &original;
    shape.sliceRectangle_ = sliceRectangle;
    return shape;
}

std::uint16_t Shape::originalId() const {
    return original_ ? original_->id() : 0xffffu;
}

std::array<float, 4> Shape::worldBounds(const std::array<float, 6>& worldMatrix) const {
    std::array<float, 4> bounds{
        std::numeric_limits<float>::max(), std::numeric_limits<float>::max(),
        std::numeric_limits<float>::lowest(), std::numeric_limits<float>::lowest()
    };
    if (!original_) return bounds;
    for (const auto& command : original_->commands()) {
        for (std::size_t index = 0; index < command.vertexCount(); ++index) {
            const float x = worldMatrix[0] * command.getX(index) +
                worldMatrix[2] * command.getY(index) + worldMatrix[4];
            const float y = worldMatrix[1] * command.getX(index) +
                worldMatrix[3] * command.getY(index) + worldMatrix[5];
            bounds[0] = std::min(bounds[0], x);
            bounds[1] = std::min(bounds[1], y);
            bounds[2] = std::max(bounds[2], x);
            bounds[3] = std::max(bounds[3], y);
        }
    }
    return bounds;
}

bool Shape::hitTest(const std::array<float, 6>& parentMatrix, float x, float y) const {
    if (!visible() || !original_) return false;
    const auto world = composeMatrix(parentMatrix, matrix());
    std::array<float, 4> sourceBounds{
        std::numeric_limits<float>::max(), std::numeric_limits<float>::max(),
        std::numeric_limits<float>::lowest(), std::numeric_limits<float>::lowest()
    };
    if (sliceRectangle_) {
        for (const auto& command : original_->commands()) {
            for (std::size_t index = 0; index < command.vertexCount(); ++index) {
                sourceBounds[0] = std::min(sourceBounds[0], command.getX(index));
                sourceBounds[1] = std::min(sourceBounds[1], command.getY(index));
                sourceBounds[2] = std::max(sourceBounds[2], command.getX(index));
                sourceBounds[3] = std::max(sourceBounds[3], command.getY(index));
            }
        }
    }
    float factorX = 1.0f;
    float factorY = 1.0f;
    if (sliceRectangle_) {
        const auto& rect = *sliceRectangle_;
        const float width = rect[2] - rect[0];
        const float height = rect[3] - rect[1];
        const float transformedWidth = std::hypot(world[0] * width, world[1] * width);
        const float transformedHeight = std::hypot(world[2] * height, world[3] * height);
        factorX = transformedWidth > 0.0f ? width / transformedWidth : 1.0f;
        factorY = transformedHeight > 0.0f ? height / transformedHeight : 1.0f;
    }
    for (const auto& command : original_->commands()) {
        std::vector<std::array<float, 2>> points;
        points.reserve(command.vertexCount());
        for (std::size_t index = 0; index < command.vertexCount(); ++index) {
            float localX = command.getX(index);
            float localY = command.getY(index);
            if (sliceRectangle_) {
                const auto& rect = *sliceRectangle_;
                const float middleX = (rect[0] + rect[2]) * 0.5f;
                const float middleY = (rect[1] + rect[3]) * 0.5f;
                if (localX <= rect[0])
                    localX = std::min(sourceBounds[0] + (localX - sourceBounds[0]) * factorX, middleX);
                else if (localX >= rect[2])
                    localX = std::max(sourceBounds[2] + (localX - sourceBounds[2]) * factorX, middleX);
                if (localY <= rect[1])
                    localY = std::min(sourceBounds[1] + (localY - sourceBounds[1]) * factorY, middleY);
                else if (localY >= rect[3])
                    localY = std::max(sourceBounds[3] + (localY - sourceBounds[3]) * factorY, middleY);
            }
            points.push_back({
                world[0] * localX + world[2] * localY + world[4],
                world[1] * localX + world[3] * localY + world[5]
            });
        }
        for (std::size_t index = 2; index < points.size(); ++index) {
            const auto& a = (index & 1u) ? points[index - 1] : points[index - 2];
            const auto& b = (index & 1u) ? points[index - 2] : points[index - 1];
            if (pointInTriangle(x, y, a, b, points[index])) return true;
        }
    }
    return false;
}

bool Shape::render(const std::array<float, 6>& parentMatrix,
                   const std::array<std::uint8_t, 7>& parentColor,
                   const Draw& draw,
                   float pointSize) const {
    if (!visible() || !original_ || !draw) return false;
    const auto world = composeMatrix(parentMatrix, matrix());
    const auto color = composeColor(parentColor, colorTransform());
    std::array<float, 4> bounds{
        std::numeric_limits<float>::max(), std::numeric_limits<float>::max(),
        std::numeric_limits<float>::lowest(), std::numeric_limits<float>::lowest()
    };
    if (sliceRectangle_) {
        for (const auto& command : original_->commands()) {
            for (std::size_t i = 0; i < command.vertexCount(); ++i) {
                bounds[0] = std::min(bounds[0], command.getX(i));
                bounds[1] = std::min(bounds[1], command.getY(i));
                bounds[2] = std::max(bounds[2], command.getX(i));
                bounds[3] = std::max(bounds[3], command.getY(i));
            }
        }
    }
    float factorX = 1.0f;
    float factorY = 1.0f;
    if (sliceRectangle_) {
        const auto& rect = *sliceRectangle_;
        const float width = rect[2] - rect[0];
        const float height = rect[3] - rect[1];
        const float transformedWidth = std::hypot(world[0] * width, world[1] * width);
        const float transformedHeight = std::hypot(world[2] * height, world[3] * height);
        factorX = transformedWidth > 0.0f ? width * pointSize / transformedWidth : 1.0f;
        factorY = transformedHeight > 0.0f ? height * pointSize / transformedHeight : 1.0f;
    }
    static bool loggedSliceVertices = false;
    const bool traceSlice = sliceRectangle_ && original_->id() == 6 && !loggedSliceVertices;
    static thread_local std::vector<Vertex> vertices;
    for (const auto& command : original_->commands()) {
        const std::size_t count = command.vertexCount();
        if (count == 0) return false;
        vertices.clear();
        vertices.reserve(count);
        for (std::size_t i = 0; i < count; ++i) {
            float x = command.getX(i);
            float y = command.getY(i);
            if (sliceRectangle_) {
                const auto& rect = *sliceRectangle_;
                const float middleX = (rect[0] + rect[2]) * 0.5f;
                const float middleY = (rect[1] + rect[3]) * 0.5f;
                if (x <= rect[0])
                    x = std::min(bounds[0] + (x - bounds[0]) * factorX, middleX);
                else if (x >= rect[2])
                    x = std::max(bounds[2] + (x - bounds[2]) * factorX, middleX);
                if (y <= rect[1])
                    y = std::min(bounds[1] + (y - bounds[1]) * factorY, middleY);
                else if (y >= rect[3])
                    y = std::max(bounds[3] + (y - bounds[3]) * factorY, middleY);
            }
            const float screenX = world[0] * x + world[2] * y + world[4];
            const float screenY = world[1] * x + world[3] * y + world[5];
            if (traceSlice) {
                __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
                    "shape slice id=%u cmd=%zu vertex=%zu source=(%.3f,%.3f) sliced=(%.3f,%.3f) world=(%.3f,%.3f) uv=(%.5f,%.5f) factors=(%.5f,%.5f) pointSize=%.3f",
                    original_->id(), &command - original_->commands().data(), i,
                    command.getX(i), command.getY(i), x, y, screenX, screenY,
                    command.getU(i), command.getV(i), factorX, factorY, pointSize);
            }
            vertices.push_back({
                screenX, screenY,
                command.getU(i), command.getV(i),
                color[0] / 255.0f, color[1] / 255.0f, color[2] / 255.0f, color[3] / 255.0f,
                color[4] / 255.0f, color[5] / 255.0f, color[6] / 255.0f
            });
        }
        draw(command.textureIndex(), vertices);
    }
    if (traceSlice) loggedSliceVertices = true;
    return true;
}
