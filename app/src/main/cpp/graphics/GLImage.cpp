#include "GLImage.h"

void GLImage::genTexture() {
    glGenTextures(1, &texture_);
    glBindTexture(GL_TEXTURE_2D, texture_);
    glPixelStorei(GL_UNPACK_ALIGNMENT, 1);
}

void GLImage::setTexParameters() {
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_CLAMP_TO_EDGE);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_CLAMP_TO_EDGE);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR);
}

bool GLImage::createWithFormat(int width, int height, int format, int type, const void* pixels) {
    purge();
    if (width <= 0 || height <= 0 || !pixels) {
        return false;
    }
    genTexture();
    if (!texture_) {
        return false;
    }
    setTexParameters();
    glTexImage2D(GL_TEXTURE_2D, 0, format, width, height, 0, format, type, pixels);
    if (glGetError() != GL_NO_ERROR) {
        purge();
        return false;
    }
    return true;
}

void GLImage::bind() const { glBindTexture(GL_TEXTURE_2D, texture_); }

void GLImage::purge() {
    if (texture_) {
        glDeleteTextures(1, &texture_);
        texture_ = 0;
    }
}

GLuint GLImage::texture() const { return texture_; }
