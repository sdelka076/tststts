#include "glyphFilterCallback.h"

#include <algorithm>
#include <cstddef>

void glyphFilterCallback(int x, int y, int width, int height, int atlasWidth, int atlasHeight,
                         std::uint8_t* pixels, int top, int right, int bottom, int left) {
    if (!pixels || !(top | right | bottom | left) || width < 2 || height < 2 ||
        x < 0 || y < 0 || x + width > atlasWidth || y + height > atlasHeight) return;
    for (int row = 0; row < height - 1; ++row) {
        for (int column = 0; column < width - 1; ++column) {
            int maximum = 0;
            for (int offsetY = -bottom; offsetY <= top; ++offsetY) {
                const int sourceY = row + offsetY;
                if (sourceY < 0 || sourceY >= height) continue;
                for (int offsetX = -left; offsetX <= right; ++offsetX) {
                    const int sourceX = column + offsetX;
                    if (sourceX < 0 || sourceX >= width) continue;
                    const auto source = (static_cast<std::size_t>(y + sourceY) * atlasWidth + x + sourceX) * 4;
                    maximum = std::max(maximum, static_cast<int>(pixels[source]));
                }
            }
            const auto target = (static_cast<std::size_t>(y + row) * atlasWidth + x + column) * 4;
            pixels[target + 1] = static_cast<std::uint8_t>(std::max(0, maximum - pixels[target]));
        }
    }
}
