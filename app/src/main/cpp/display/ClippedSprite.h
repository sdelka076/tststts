#pragma once

#include "Sprite.h"

#include <array>

class ClippedSprite final : public Sprite {
public:
    void setClipBounds(float left, float top, float right, float bottom);
    const std::array<float, 4>& clipBounds() const;

private:
    std::array<float, 4> clipBounds_{};
};
