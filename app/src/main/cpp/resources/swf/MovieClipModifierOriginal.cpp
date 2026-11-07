#include "MovieClipModifierOriginal.h"

bool MovieClipModifierOriginal::load(std::span<const std::uint8_t> bytes,
                                     std::uint8_t tag) {
    if (bytes.size() != 2 || (tag != 38 && tag != 39 && tag != 40)) {
        return false;
    }
    id_ = std::uint16_t(bytes[0]) | (std::uint16_t(bytes[1]) << 8);
    tag_ = tag;
    return true;
}

std::uint16_t MovieClipModifierOriginal::id() const { return id_; }
std::uint8_t MovieClipModifierOriginal::tag() const { return tag_; }
