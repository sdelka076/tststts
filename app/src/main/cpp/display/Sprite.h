#pragma once

#include "DisplayObject.h"

#include <cstddef>
#include <vector>

class Sprite : public DisplayObject {
public:
    bool addChildAt(DisplayObject& child, std::size_t index);
    bool removeChild(DisplayObject& child);
    std::size_t childCount() const;
    DisplayObject* childAt(std::size_t index) const;

private:
    std::vector<DisplayObject*> children_;
};
