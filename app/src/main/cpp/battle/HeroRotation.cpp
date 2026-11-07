#include "HeroRotation.h"

#include <algorithm>
#include <cmath>
#include <numeric>

namespace titan::battle {

float turnAngleTowards(float current, int target, float maximumStep) {
    float difference = static_cast<float>(target) - current;
    while (difference < -180.0f) difference += 360.0f;
    while (difference > 180.0f) difference -= 360.0f;
    const float step = std::min(std::abs(difference), maximumStep);
    const bool increasing = target <= current ? target + 180 < current : target - 180 <= current;
    float result = current + (increasing ? step : -step);
    if (result < 0) result += 360;
    else if (result > 360) result -= 360;
    return result;
}

bool HeroRotation::press(float x, std::int32_t id) {
    if (touch_ != -1) return false;
    touch_ = id;
    startX_ = currentX_ = previousX_ = x;
    velocity_ = 0;
    dragging_ = false;
    return true;
}

bool HeroRotation::move(float x, std::int32_t id) {
    if (touch_ != id) return false;
    if (std::abs(x - startX_) > 10 || dragging_) {
        if (!dragging_) previousX_ = x + (x - startX_ > 10 ? -10.0f : 10.0f);
        dragging_ = true;
        currentX_ = x;
    }
    return true;
}

bool HeroRotation::release(std::int32_t id, bool cancelled) {
    if (touch_ != id) return false;
    touch_ = -1;
    if (cancelled) dragging_ = false;
    return true;
}

void HeroRotation::update(float seconds) {
    if (touch_ == -1) {
        if (dragging_) {
            velocity_ = std::accumulate(history_.begin(), history_.end(), 0.0f) * 0.25f;
            time_ = 0;
            dragging_ = false;
        } else {
            angle_ += velocity_;
            velocity_ *= 0.75f;
            if (time_ > 3 && angle_ != 0) {
                const float target = angle_ > 180 ? 360.0f : 0.0f;
                if (std::abs(angle_ - target) <= 0.01f) angle_ = target;
                else if (seconds * 1200 >= 1)
                    angle_ = (angle_ * (seconds * 1200 - 1) + target) / (seconds * 1200);
            }
        }
    } else {
        time_ = 0;
        if (dragging_) {
            const float displacement = currentX_ - previousX_;
            previousX_ = currentX_;
            history_[historyIndex_] = displacement;
            historyIndex_ = (historyIndex_ + 1) % history_.size();
            angle_ += displacement;
        } else history_.fill(0);
    }
    time_ += seconds;
    if (angle_ >= 360) angle_ -= 360;
    if (angle_ < 0) angle_ += 360;
}

float HeroRotation::radians() const { return angle_ * 0.017453292519943295f; }

}
