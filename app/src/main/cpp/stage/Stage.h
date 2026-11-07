#pragma once

class Stage {
public:
    void init(int x, int y, int width, int height, float scale);
    float pointSize() const;
    void updateStageSizeVariables();
    float scale() const;
    int x() const;
    int y() const;
    int right() const;
    int bottom() const;
    int logicalWidth() const;
    int logicalHeight() const;
    float leftInset() const;
    float rightInset() const;
    float topInset() const;
    float bottomInset() const;

private:
    int x_ = 0;
    int y_ = 0;
    int width_ = 0;
    int height_ = 0;
    int logicalWidth_ = 0;
    int logicalHeight_ = 0;
    float scale_ = 0.0f;
    float pointSize_ = 1.0f;
    float leftInset_ = 0.0f;
    float rightInset_ = 0.0f;
    float topInset_ = 0.0f;
    float bottomInset_ = 0.0f;
};
