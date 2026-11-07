#pragma once

#include <GLES3/gl3.h>
#include <cstdint>

namespace titan::battle {

inline void bindMaterialBlend(std::uint8_t mode) {
    if ((mode & 7u) == 4u) { glDisable(GL_BLEND); return; }
    glEnable(GL_BLEND);
    switch (mode & 7u) {
        case 1: glBlendFunc(GL_ONE, GL_ONE); break;
        case 2: glBlendFunc(GL_DST_COLOR, GL_ONE_MINUS_SRC_ALPHA); break;
        case 3: glBlendFunc(GL_ONE, GL_ONE_MINUS_SRC_COLOR); break;
        case 5: glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA); break;
        default: glBlendFunc(GL_ONE, GL_ONE_MINUS_SRC_ALPHA); break;
    }
}

}
