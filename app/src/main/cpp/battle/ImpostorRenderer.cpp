#include "ImpostorRenderer.h"

#include "scFile.h"
#include <android/log.h>
#include <string>
#include <algorithm>

namespace titan::battle {

namespace {

GLuint shader(GLenum type, const char* path) {
    scFile file(path, 0);
    if (!file.isOpen()) return 0;
    std::string source(static_cast<std::size_t>(file.size()), '\0');
    if (file.read(source.data(), source.size()) != source.size()) return 0;
    const char* data = source.data();
    GLuint result = glCreateShader(type);
    glShaderSource(result, 1, &data, nullptr);
    glCompileShader(result);
    GLint status = 0;
    glGetShaderiv(result, GL_COMPILE_STATUS, &status);
    if (status) return result;
    char log[2048]{};
    glGetShaderInfoLog(result, sizeof(log), nullptr, log);
    __android_log_print(ANDROID_LOG_ERROR, "BrawlClientv36", "Impostor shader %s: %s", path, log);
    glDeleteShader(result);
    return 0;
}

}

ImpostorRenderer::~ImpostorRenderer() { reset(); }

void ImpostorRenderer::reset() {
    if (program_) glDeleteProgram(program_);
    if (framebuffer_) glDeleteFramebuffers(1, &framebuffer_);
    if (texture_) glDeleteTextures(1, &texture_);
    if (depth_) glDeleteRenderbuffers(1, &depth_);
    if (vao_) glDeleteVertexArrays(1, &vao_);
    if (vbo_) glDeleteBuffers(1, &vbo_);
    program_ = framebuffer_ = texture_ = depth_ = vao_ = vbo_ = 0;
    width_ = height_ = 0;
    initialized_ = false;
    previousBounds_ = {};
}

bool ImpostorRenderer::createProgram() {
    if (program_) return true;
    const GLuint vertex = shader(GL_VERTEX_SHADER, "shader/impostor_outline.vsh");
    const GLuint fragment = shader(GL_FRAGMENT_SHADER, opaque_ ? "shader/impostor_outline_opaque.fsh" : "shader/impostor_outline.fsh");
    if (!vertex || !fragment) {
        if (vertex) glDeleteShader(vertex);
        if (fragment) glDeleteShader(fragment);
        return false;
    }
    program_ = glCreateProgram();
    glAttachShader(program_, vertex);
    glAttachShader(program_, fragment);
    glBindAttribLocation(program_, 0, "a_pos");
    glLinkProgram(program_);
    glDeleteShader(vertex);
    glDeleteShader(fragment);
    GLint linked = 0;
    glGetProgramiv(program_, GL_LINK_STATUS, &linked);
    if (!linked) return false;
    constexpr std::array<float, 24> corners{
        1,0,0,0, 0,1,0,0, 0,0,1,0,
        0,0,1,0, 0,1,0,0, 0,0,0,1
    };
    glGenVertexArrays(1, &vao_);
    glGenBuffers(1, &vbo_);
    glBindVertexArray(vao_);
    glBindBuffer(GL_ARRAY_BUFFER, vbo_);
    glBufferData(GL_ARRAY_BUFFER, sizeof(corners), corners.data(), GL_STATIC_DRAW);
    glEnableVertexAttribArray(0);
    glVertexAttribPointer(0, 4, GL_FLOAT, GL_FALSE, sizeof(float) * 4, nullptr);
    glBindVertexArray(0);
    return true;
}

bool ImpostorRenderer::begin(int width, int height, const std::array<int, 4>& bounds,
                            bool copyDepth) {
    if (!createProgram()) return false;
    glGetIntegerv(GL_DRAW_FRAMEBUFFER_BINDING, &destination_);
    glGetIntegerv(GL_VIEWPORT, viewport_.data());
    if (width_ != width || height_ != height) {
        GLint depthBits = 0;
        glGetIntegerv(GL_DEPTH_BITS, &depthBits);
        if (!framebuffer_) glGenFramebuffers(1, &framebuffer_);
        if (!texture_) glGenTextures(1, &texture_);
        if (!depth_) glGenRenderbuffers(1, &depth_);
        glBindTexture(GL_TEXTURE_2D, texture_);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_CLAMP_TO_EDGE);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_CLAMP_TO_EDGE);
        glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA8, width, height, 0, GL_RGBA, GL_UNSIGNED_BYTE, nullptr);
        glBindRenderbuffer(GL_RENDERBUFFER, depth_);
        glRenderbufferStorage(GL_RENDERBUFFER, depthBits == 16 ? GL_DEPTH_COMPONENT16 : GL_DEPTH_COMPONENT24, width, height);
        glBindFramebuffer(GL_FRAMEBUFFER, framebuffer_);
        glFramebufferTexture2D(GL_FRAMEBUFFER, GL_COLOR_ATTACHMENT0, GL_TEXTURE_2D, texture_, 0);
        glFramebufferRenderbuffer(GL_FRAMEBUFFER, GL_DEPTH_ATTACHMENT, GL_RENDERBUFFER, depth_);
        if (glCheckFramebufferStatus(GL_FRAMEBUFFER) != GL_FRAMEBUFFER_COMPLETE) {
            glBindFramebuffer(GL_FRAMEBUFFER, destination_);
            return false;
        }
        initialized_ = false;
        width_ = width;
        height_ = height;
    }
    bounds_ = bounds;
    glDisable(GL_SCISSOR_TEST);
    glBindFramebuffer(GL_FRAMEBUFFER, framebuffer_);
    glViewport(0, 0, width, height);
    if (initialized_) {
        const int left = std::min(bounds[0], previousBounds_[0]);
        const int bottom = std::min(bounds[1], previousBounds_[1]);
        const int right = std::max(bounds[0] + bounds[2], previousBounds_[0] + previousBounds_[2]);
        const int top = std::max(bounds[1] + bounds[3], previousBounds_[1] + previousBounds_[3]);
        glEnable(GL_SCISSOR_TEST);
        glScissor(left, bottom, right - left, top - bottom);
    }
    glDisable(GL_STENCIL_TEST);
    glColorMask(GL_TRUE, GL_TRUE, GL_TRUE, GL_TRUE);
    GLfloat previousClear[4]{};
    glGetFloatv(GL_COLOR_CLEAR_VALUE, previousClear);
    glClearColor(0, 0, 0, 0);
    glDepthMask(GL_TRUE);
    glClearDepthf(1.0f);
    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
    initialized_ = true;
    previousBounds_ = bounds;
    glEnable(GL_SCISSOR_TEST);
    glScissor(bounds[0], bounds[1], bounds[2], bounds[3]);
    glClearColor(previousClear[0], previousClear[1], previousClear[2], previousClear[3]);
    if (copyDepth) {
        glBindFramebuffer(GL_READ_FRAMEBUFFER, destination_);
        glBlitFramebuffer(viewport_[0], viewport_[1], viewport_[0] + width, viewport_[1] + height,
                          0, 0, width, height, GL_DEPTH_BUFFER_BIT, GL_NEAREST);
        glBindFramebuffer(GL_FRAMEBUFFER, framebuffer_);
    }
    glDisable(GL_BLEND);
    return glGetError() == GL_NO_ERROR;
}

bool ImpostorRenderer::composite(float outlinePixels) {
    glBindFramebuffer(GL_FRAMEBUFFER, destination_);
    glViewport(viewport_[0], viewport_[1], viewport_[2], viewport_[3]);
    glEnable(GL_SCISSOR_TEST);
    glScissor(viewport_[0] + bounds_[0], viewport_[1] + bounds_[1], bounds_[2], bounds_[3]);
    glDisable(GL_DEPTH_TEST);
    glDepthMask(GL_FALSE);
    glDisable(GL_CULL_FACE);
    glEnable(GL_BLEND);
    glBlendFunc(GL_ONE, GL_ONE_MINUS_SRC_ALPHA);
    glUseProgram(program_);
    constexpr std::array<float, 16> identity{1,0,0,0, 0,1,0,0, 0,0,1,0, 0,0,0,1};
    glUniformMatrix4fv(glGetUniformLocation(program_, "u_projectionView"), 1, GL_FALSE, identity.data());
    glUniform3f(glGetUniformLocation(program_, "u_corner0"), -1,-1,0);
    glUniform3f(glGetUniformLocation(program_, "u_corner1"), 1,-1,0);
    glUniform3f(glGetUniformLocation(program_, "u_corner2"), -1,1,0);
    glUniform3f(glGetUniformLocation(program_, "u_corner3"), 1,1,0);
    glUniform2f(glGetUniformLocation(program_, "u_viewportOffset"), viewport_[0], viewport_[1]);
    glUniform2f(glGetUniformLocation(program_, "u_viewportSizeInverse"), 1.0f / width_, 1.0f / height_);
    glUniform4f(glGetUniformLocation(program_, "u_colorMul"), 1,1,1,1);
    glUniform4f(glGetUniformLocation(program_, "u_colorAdd"), 0,0,0,0);
    glUniform4f(glGetUniformLocation(program_, "u_outlineColor"), 0,0,0,1);
    glUniform2f(glGetUniformLocation(program_, "u_outlineScale"), outlinePixels / width_, outlinePixels / height_);
    glUniform1i(glGetUniformLocation(program_, "diffuseTex"), 0);
    glActiveTexture(GL_TEXTURE0);
    glBindTexture(GL_TEXTURE_2D, texture_);
    glBindVertexArray(vao_);
    glDrawArrays(GL_TRIANGLES, 0, 6);
    glBindVertexArray(0);
    glDisable(GL_SCISSOR_TEST);
    glDisable(GL_BLEND);
    glDepthMask(GL_TRUE);
    glUseProgram(0);
    return glGetError() == GL_NO_ERROR;
}

}
