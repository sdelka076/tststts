#pragma once

#include <array>

namespace titan::battle {

struct BattleCameraMatrices {
    std::array<float, 16> view{};
    std::array<float, 16> projection{};
    std::array<float, 16> viewProjection{};
};

class BattleCameraFollow {
public:
    void update(float seconds, float playerX, float playerY, float width, float height,
                float mapWidth, float mapHeight);
    float tileX() const { return x_ / 48.0f; }
    float tileY() const { return y_ / 36.0f; }
private:
    float x_ = -1;
    float y_ = -1;
    float retention_ = 0;
};

class BattleSceneCamera {
public:
    static BattleCameraMatrices create(int width, int height,
                                       float mapWidth, float mapHeight,
                                       float playerX, float playerY,
                                       float cameraZoom = 0.68f);
    static BattleCameraMatrices createLobby(int width, int height);
};

}
