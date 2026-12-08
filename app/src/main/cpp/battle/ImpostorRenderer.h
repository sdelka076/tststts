#pragma once

#include <GLES3/gl3.h>
#include <array>

namespace titan::battle {

class ImpostorRenderer {
public:
    ~ImpostorRenderer();
    bool begin(int width, int height, const std::array<int, 4>& bounds, bool copyDepth);
    bool composite(float outlinePixels);
    void setOpaque(bool value) { opaque_ = value; }
    void reset();

private:
    bool createProgram();
    GLuint program_ = 0;
    GLuint framebuffer_ = 0;
    GLuint texture_ = 0;
    GLuint depth_ = 0;
    GLuint vao_ = 0;
    GLuint vbo_ = 0;
    int width_ = 0;
    int height_ = 0;
    GLint destination_ = 0;
    std::array<GLint, 4> viewport_{};
    std::array<int, 4> bounds_{};
    std::array<int, 4> previousBounds_{};
    bool initialized_ = false;
    bool opaque_ = false;
};

}
