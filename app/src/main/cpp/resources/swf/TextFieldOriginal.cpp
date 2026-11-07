#include "TextFieldOriginal.h"

namespace {
std::uint16_t readU16(const std::uint8_t* bytes) {
    return std::uint16_t(bytes[0]) | (std::uint16_t(bytes[1]) << 8);
}

std::uint32_t readU32(const std::uint8_t* bytes) {
    return std::uint32_t(bytes[0]) | (std::uint32_t(bytes[1]) << 8) |
           (std::uint32_t(bytes[2]) << 16) | (std::uint32_t(bytes[3]) << 24);
}
}

bool TextFieldOriginal::load(std::span<const std::uint8_t> bytes, std::uint8_t tag) {
    if ((tag != 7 && tag != 15 && tag != 20 && tag != 21 && tag != 25 &&
         tag != 33 && tag != 43 && tag != 44) || bytes.size() < 23) {
        return false;
    }
    tag_ = tag;
    std::size_t cursor = 0;
    id_ = readU16(bytes.data());
    cursor += 2;
    const std::size_t fontLength = bytes[cursor++];
    if (fontLength == 255 || fontLength > bytes.size() - cursor) {
        return false;
    }
    fontName_.assign(reinterpret_cast<const char*>(bytes.data() + cursor), fontLength);
    cursor += fontLength;
    if (bytes.size() - cursor < 20) {
        return false;
    }
    color_ = readU32(bytes.data() + cursor);
    cursor += 4;
    for (std::size_t index = 0; index < properties_.size(); ++index) {
        properties_[index] = bytes[cursor++];
    }
    for (std::size_t index = 0; index < bounds_.size(); ++index) {
        bounds_[index] = readU16(bytes.data() + cursor);
        cursor += 2;
    }
    const std::uint8_t additionalProperty = bytes[cursor++];
    if (additionalProperty > 1 || cursor >= bytes.size()) {
        return false;
    }
    usesOutline_ = tag == 20 || tag == 21 || tag == 25 || tag == 33 ||
        tag == 43 || tag == 44;
    const std::size_t textLength = bytes[cursor++];
    if (textLength == 255) {
        text_.clear();
    } else {
        if (textLength > bytes.size() - cursor) {
            return false;
        }
        text_.assign(reinterpret_cast<const char*>(bytes.data() + cursor), textLength);
        cursor += textLength;
    }
    if (tag != 7) {
        if (cursor >= bytes.size()) {
            return false;
        }
        ++cursor;
    }
    if (tag == 21 || tag == 25) {
        if (bytes.size() - cursor < 4) {
            return false;
        }
        outlineColor_ = readU32(bytes.data() + cursor);
        cursor += 4;
    }
    if (tag == 33 || tag == 43 || tag == 44) {
        const std::size_t required = tag == 44 ? 11u : tag == 43 ? 10u : 8u;
        if (bytes.size() - cursor < required) {
            return false;
        }
        outlineColor_ = readU32(bytes.data() + cursor);
        cursor += required;
    }
    return cursor == bytes.size();
}

std::uint8_t TextFieldOriginal::tag() const { return tag_; }
std::uint16_t TextFieldOriginal::id() const { return id_; }
const std::string& TextFieldOriginal::fontName() const { return fontName_; }
const std::string& TextFieldOriginal::text() const { return text_; }
std::uint32_t TextFieldOriginal::color() const { return color_; }
std::uint32_t TextFieldOriginal::fontSize() const {
    return properties_[5];
}
std::uint32_t TextFieldOriginal::outlineColor() const { return outlineColor_; }
bool TextFieldOriginal::usesOutline() const { return usesOutline_; }
const std::array<std::uint8_t, 6>& TextFieldOriginal::properties() const { return properties_; }
const std::array<std::uint16_t, 4>& TextFieldOriginal::bounds() const { return bounds_; }
