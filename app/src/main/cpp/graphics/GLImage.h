#pragma once

#include <GLES3/gl3.h>

class GLImage {
public:
    bool createWithFormat(int width, int height, int format, int type, const void* pixels);
    void bind() const;
    void purge();
    GLuint texture() const;

private:
    void genTexture();
    void setTexParameters();
    GLuint texture_ = 0;
};
