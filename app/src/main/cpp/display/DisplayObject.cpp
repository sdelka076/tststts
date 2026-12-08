#include "DisplayObject.h"

DisplayObject::DisplayObject() = default;
DisplayObject::~DisplayObject() = default;
bool DisplayObject::visible() const { return visible_; }
void DisplayObject::setVisible(bool value) { visible_ = value; }
const std::array<float, 6>& DisplayObject::matrix() const { return matrix_; }
void DisplayObject::setMatrix(const std::array<float, 6>& value) { matrix_ = value; }
const std::array<std::uint8_t, 7>& DisplayObject::colorTransform() const { return colorTransform_; }
void DisplayObject::setColorTransform(const std::array<std::uint8_t, 7>& value) { colorTransform_ = value; }
Sprite* DisplayObject::parent() const { return parent_; }
int DisplayObject::depth() const { return depth_; }
void DisplayObject::setBlendMode(std::uint16_t value) {
    blendMode_ = static_cast<std::uint16_t>((blendMode_ & 0xfc7f) | (((value >> 7) & 7) << 7));
}
std::uint16_t DisplayObject::blendMode() const { return blendMode_; }
