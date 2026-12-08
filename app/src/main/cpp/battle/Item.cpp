#include "Item.h"

#include <algorithm>

namespace titan::battle {

Item::Item() = default;
Item::~Item() = default;

bool Item::load(SCWFileDecoder scene, std::string& error) {
    scene_ = std::move(scene);
    if (!renderer_.prepare(scene_, error)) return false;
    loaded_ = true;
    return true;
}

void Item::advance(float deltaSeconds) {
    if (!loaded_ || expired_) return;
    elapsed_ += std::max(deltaSeconds, 0.0f);
    if (lifetime_ > 0.0f && elapsed_ >= lifetime_) {
        expired_ = true;
        return;
    }
    renderer_.advanceAnimation(deltaSeconds);
}

void Item::render(int width, int height, float mapWidth, float mapHeight,
                  float cameraX, float cameraY, bool useTopLayer) {
    if (!loaded_ || expired_) return;
    renderer_.render(width, height, mapWidth, mapHeight, x_, y_, useTopLayer);
}

} // namespace titan::battle
