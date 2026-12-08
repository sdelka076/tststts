#pragma once

#include <cstdint>

void glyphFilterCallback(int x, int y, int width, int height, int atlasWidth, int atlasHeight,
                         std::uint8_t* pixels, int top, int right, int bottom, int left);
