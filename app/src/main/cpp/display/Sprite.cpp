#include "Sprite.h"

#include <algorithm>
#include <limits>

bool Sprite::addChildAt(DisplayObject& child, std::size_t index) {
    if (index > children_.size()) return false;
    if (child.parent_ == this) {
        const auto current = static_cast<std::size_t>(child.depth_);
        if (current >= children_.size()) return false;
        if (current == index || (current + 1 == index && index == children_.size())) return true;
        children_.erase(children_.begin() + static_cast<std::ptrdiff_t>(current));
    } else if (child.parent_) {
        child.parent_->removeChild(child);
    }
    if (index > children_.size()) index = children_.size();
    children_.insert(children_.begin() + static_cast<std::ptrdiff_t>(index), &child);
    for (std::size_t i = 0; i < children_.size(); ++i) {
        children_[i]->parent_ = this;
        children_[i]->depth_ = static_cast<int>(i);
    }
    return true;
}

bool Sprite::removeChild(DisplayObject& child) {
    const auto found = std::find(children_.begin(), children_.end(), &child);
    if (found == children_.end()) return false;
    const auto index = static_cast<std::size_t>(found - children_.begin());
    children_.erase(found);
    child.parent_ = nullptr;
    child.depth_ = -1;
    for (std::size_t i = index; i < children_.size(); ++i) children_[i]->depth_ = static_cast<int>(i);
    return true;
}

std::size_t Sprite::childCount() const { return children_.size(); }
DisplayObject* Sprite::childAt(std::size_t index) const {
    return index < children_.size() ? children_[index] : nullptr;
}
