#pragma once

#include <array>
#include <cstdint>

class Sprite;

class DisplayObject {
public:
    DisplayObject();
    virtual ~DisplayObject();

    bool visible() const;
    void setVisible(bool value);
    const std::array<float, 6>& matrix() const;
    void setMatrix(const std::array<float, 6>& value);
    const std::array<std::uint8_t, 7>& colorTransform() const;
    void setColorTransform(const std::array<std::uint8_t, 7>& value);
    Sprite* parent() const;
    int depth() const;
    void setBlendMode(std::uint16_t value);
    std::uint16_t blendMode() const;

private:
    friend class Sprite;
    bool visible_ = true;
    std::array<std::uint8_t, 7> colorTransform_{255, 255, 255, 255, 0, 0, 0};
    std::array<float, 6> matrix_{1, 0, 0, 1, 0, 0};
    Sprite* parent_ = nullptr;
    int depth_ = -1;
    std::uint16_t blendMode_ = 0;
};
