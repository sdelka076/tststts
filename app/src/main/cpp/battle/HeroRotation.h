#pragma once

#include <array>
#include <cstdint>

namespace titan::battle {

float turnAngleTowards(float current, int target, float maximumStep);

class HeroRotation {
public:
    bool press(float x, std::int32_t id);
    bool move(float x, std::int32_t id);
    bool release(std::int32_t id, bool cancelled = false);
    void update(float seconds);
    float radians() const;

private:
    std::int32_t touch_ = -1;
    float startX_ = 0;
    float currentX_ = 0;
    float previousX_ = 0;
    float angle_ = 0;
    float velocity_ = 0;
    float time_ = 0;
    std::array<float, 4> history_{};
    unsigned historyIndex_ = 0;
    bool dragging_ = false;
};

}
