#include "BattleSceneCamera.h"
#include "OriginalBattleAssets.h"

#include <algorithm>
#include <cmath>

namespace titan::battle {

namespace {

using Matrix = std::array<float, 16>;

Matrix multiply(const Matrix& left, const Matrix& right) {
    Matrix result{};
    for (std::size_t column = 0; column < 4; ++column) {
        for (std::size_t row = 0; row < 4; ++row) {
            for (std::size_t inner = 0; inner < 4; ++inner)
                result[column * 4 + row] +=
                    left[inner * 4 + row] * right[column * 4 + inner];
        }
    }
    return result;
}

std::array<float, 3> normalize(std::array<float, 3> value) {
    const float length = std::sqrt(value[0] * value[0] + value[1] * value[1] +
                                   value[2] * value[2]);
    if (length > 0.000001f) {
        value[0] /= length;
        value[1] /= length;
        value[2] /= length;
    }
    return value;
}

std::array<float, 3> cross(const std::array<float, 3>& left,
                           const std::array<float, 3>& right) {
    return {left[1] * right[2] - left[2] * right[1],
            left[2] * right[0] - left[0] * right[2],
            left[0] * right[1] - left[1] * right[0]};
}

float dot(const std::array<float, 3>& left,
          const std::array<float, 3>& right) {
    return left[0] * right[0] + left[1] * right[1] + left[2] * right[2];
}

Matrix lookAt(const std::array<float, 3>& eye,
              const std::array<float, 3>& target,
              const std::array<float, 3>& worldUp) {
    const auto forward = normalize({target[0] - eye[0], target[1] - eye[1],
                                    target[2] - eye[2]});
    const auto side = normalize(cross(forward, worldUp));
    const auto up = cross(side, forward);
    return {side[0], up[0], -forward[0], 0.0f,
            side[1], up[1], -forward[1], 0.0f,
            side[2], up[2], -forward[2], 0.0f,
            -dot(side, eye), -dot(up, eye), dot(forward, eye), 1.0f};
}

Matrix perspective(float fieldOfViewDegrees, float aspect,
                   float nearPlane, float farPlane) {
    const float radians = fieldOfViewDegrees * 0.008726646259971648f;
    const float scale = 1.0f / std::tan(radians);
    const float range = 1.0f / (nearPlane - farPlane);
    return {scale / aspect, 0.0f, 0.0f, 0.0f,
            0.0f, scale, 0.0f, 0.0f,
            0.0f, 0.0f, (nearPlane + farPlane) * range, -1.0f,
            0.0f, 0.0f, 2.0f * nearPlane * farPlane * range, 0.0f};
}

}

BattleCameraMatrices BattleSceneCamera::createLobby(int width, int height) {
    constexpr float units = 34.4f;
    BattleCameraMatrices result;
    result.view = lookAt({0, -105.0f * units, 5.0f * units}, {0, 0, 0}, {0, 0, 1});
    result.projection = perspective(20.0f, static_cast<float>(width) / std::max(height, 1),
                                     10.5f * units, 199.5f * units);
    result.viewProjection = multiply(result.projection, result.view);
    return result;
}

void BattleCameraFollow::update(float seconds, float playerX, float playerY, float width,
    float height, float mapWidth, float mapHeight) {
    const float sideMask = std::max((width - 1024.0f) * 0.5f, 0.0f);
    const float topMask = height * 1.7778f / width - 1.0f > 0.01f
        ? (height * 1.7778f / width - 1.0f) * 288.0f : 0.0f;
    const float halfWidth = width * 0.5f / 0.88f;
    const float halfHeight = height * 0.5f / 0.88f;
    const float minimumX = halfWidth - sideMask - 72.0f;
    const float maximumX = sideMask + 72.0f - (halfWidth - mapWidth * 0.16f);
    const float targetX = minimumX >= maximumX ? mapWidth * 0.08f
        : std::clamp(playerX * 48.0f, minimumX, maximumX);
    const float targetY = std::clamp(playerY * 36.0f - 148.0f,
        halfHeight - topMask - 249.6f, topMask + 201.6f + mapHeight * 0.12f - halfHeight);
    const float distance = std::hypot(targetX - x_, targetY - y_);
    if (distance <= 0.5f) retention_ = 0;
    else if (retention_ < 0.5f) retention_ = 0.99f;
    if (x_ < 0) { x_ = targetX; y_ = targetY; }
    else {
        if (retention_ > 0.5f) retention_ = std::max(retention_ - seconds * 0.1f, 0.6f);
        x_ = retention_ * x_ + targetX * (1 - retention_);
        y_ = retention_ * y_ + targetY * (1 - retention_);
    }
}

BattleCameraMatrices BattleSceneCamera::create(int width, int height,
                                                float mapWidth, float mapHeight,
                                                float playerX, float playerY,
                                                float cameraZoom) {
    const float safeWidth = static_cast<float>(std::max(width, 1));
    const float safeHeight = static_cast<float>(std::max(height, 1));
    const float aspect = safeWidth / safeHeight;
    const float heightOverWidth = safeHeight / safeWidth;
    float fieldOfView = 15.0f;
    if (heightOverWidth * 1.7778f > 1.0f)
        fieldOfView = std::atan(heightOverWidth * 0.23405f) * 114.59f;

    const float targetX = playerX * kLogicUnitsPerTile;
    const float targetY = -playerY * kLogicUnitsPerTile - 280.0f;
    const float targetZ = 0.0f;
    const float distance = 28050.0f - cameraZoom * 13125.0f;
    const std::array<float, 3> target{targetX, targetY, targetZ};
    const std::array<float, 3> eye{
        targetX,
        targetY - distance * 0.58779f,
        targetZ + distance * 0.80902f
    };

    BattleCameraMatrices matrices;
    matrices.view = lookAt(eye, target, {0.0f, 0.0f, 1.0f});
    matrices.projection = perspective(fieldOfView, aspect, 1000.0f, 30000.0f);
    matrices.viewProjection = multiply(matrices.projection, matrices.view);
    return matrices;
}

}
