#pragma once

#include <cstdint>
#include <span>
#include "DisplayObjectOriginal.h"

class MovieClipModifierOriginal : public DisplayObjectOriginal {
public:
    bool load(std::span<const std::uint8_t> bytes, std::uint8_t tag);
    std::uint16_t id() const;
    std::uint8_t tag() const;

private:
    std::uint16_t id_ = 0;
    std::uint8_t tag_ = 0;
};
