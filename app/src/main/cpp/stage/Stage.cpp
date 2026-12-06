#include "Stage.h"

#include <cmath>

void Stage::init(int x, int y, int width, int height, float scale) {
    x_ = x;
    y_ = y;
    width_ = x + width;
    height_ = y + height;
    scale_ = scale;
    if (scale_ == 0.0f) {
        logicalWidth_ = 0;
        logicalHeight_ = 0;
        return;
    }
    logicalWidth_ = static_cast<int>(std::ceil(float(width_ - x_) / scale_));
    logicalHeight_ = static_cast<int>(std::ceil(float(height_ - y_) / scale_));
}

void Stage::updateStageSizeVariables() {
    if (scale_ == 0.0f) {
        logicalWidth_ = 0;
        logicalHeight_ = 0;
        return;
    }
    logicalWidth_ = static_cast<int>(std::ceil(float(width_ - x_) / scale_));
    logicalHeight_ = static_cast<int>(std::ceil(float(height_ - y_) / scale_));
}

float Stage::scale() const { return scale_; }
float Stage::pointSize() const { return pointSize_; }
int Stage::x() const { return x_; }
int Stage::y() const { return y_; }
int Stage::right() const { return width_; }
int Stage::bottom() const { return height_; }
int Stage::logicalWidth() const { return logicalWidth_; }
int Stage::logicalHeight() const { return logicalHeight_; }
float Stage::leftInset() const { return leftInset_; }
float Stage::rightInset() const { return rightInset_; }
float Stage::topInset() const { return topInset_; }
float Stage::bottomInset() const { return bottomInset_; }
