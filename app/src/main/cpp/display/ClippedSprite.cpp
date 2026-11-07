#include "ClippedSprite.h"

void ClippedSprite::setClipBounds(float left, float top, float right, float bottom) {
    clipBounds_ = {left, top, right, bottom};
}

const std::array<float, 4>& ClippedSprite::clipBounds() const {
    return clipBounds_;
}
