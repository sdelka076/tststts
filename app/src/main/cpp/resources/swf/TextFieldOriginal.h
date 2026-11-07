#pragma once

#include <array>
#include <cstdint>
#include <span>
#include <string>
#include "DisplayObjectOriginal.h"

class TextFieldOriginal : public DisplayObjectOriginal {
public:
    bool load(std::span<const std::uint8_t> bytes, std::uint8_t tag);
    std::uint8_t tag() const;
    std::uint16_t id() const;
    const std::string& fontName() const;
    const std::string& text() const;
    std::uint32_t color() const;
    std::uint32_t fontSize() const;
    std::uint32_t outlineColor() const;
    bool usesOutline() const;
    const std::array<std::uint8_t, 6>& properties() const;
    const std::array<std::uint16_t, 4>& bounds() const;

private:
    std::uint16_t id_ = 0;
    std::uint8_t tag_ = 0;
    std::string fontName_;
    std::string text_;
    std::uint32_t color_ = 0;
    std::uint32_t outlineColor_ = 0;
    bool usesOutline_ = false;
    std::array<std::uint8_t, 6> properties_{};
    std::array<std::uint16_t, 4> bounds_{};
};
