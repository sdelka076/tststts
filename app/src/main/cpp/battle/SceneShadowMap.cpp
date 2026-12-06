#include "SceneShadowMap.h"

#include "scFile.h"
#include <android/log.h>
#include <algorithm>
#include <cmath>
#include <string>

namespace titan::battle {
namespace {
using Matrix = std::array<float, 16>;
using Vector = std::array<float, 3>;
Matrix multiply(const Matrix& a, const Matrix& b) {
    Matrix r{};
    for (int c = 0; c < 4; ++c) for (int y = 0; y < 4; ++y)
        for (int k = 0; k < 4; ++k) r[c * 4 + y] += a[k * 4 + y] * b[c * 4 + k];
    return r;
}
Vector transform(const Matrix& m, const Vector& v) {
    Vector r{};
    for (int y = 0; y < 3; ++y) r[y] = m[y] * v[0] + m[4 + y] * v[1] + m[8 + y] * v[2] + m[12 + y];
    return r;
}
std::string source(const char* path) {
    scFile f(path, 0);
    if (!f.isOpen() || f.size() <= 0) return {};
    std::string result(static_cast<std::size_t>(f.size()), '\0');
    if (f.read(result.data(), result.size()) != static_cast<std::int64_t>(result.size())) return {};
    return result;
}
GLuint shader(GLenum type, const std::string& s) {
    GLuint result = glCreateShader(type);
    const char* p = s.c_str(); glShaderSource(result, 1, &p, nullptr); glCompileShader(result);
    GLint ok = 0; glGetShaderiv(result, GL_COMPILE_STATUS, &ok);
    if (!ok) { char log[2048]{}; glGetShaderInfoLog(result, sizeof(log), nullptr, log);
        __android_log_print(ANDROID_LOG_ERROR, "BrawlClientv36", "Titan shadow shader: %s", log);
        glDeleteShader(result); return 0; }
    return result;
}
}
SceneShadowMap::~SceneShadowMap() { reset(); }
void SceneShadowMap::reset() {
    glDeleteFramebuffers(2, fbo_); glDeleteTextures(2, depth_);
    for (auto& p : programs_) { if (p) glDeleteProgram(p); p = 0; }
    fbo_[0] = fbo_[1] = depth_[0] = depth_[1] = 0;
    copied_ = false;
    dirty_ = {};
}
bool SceneShadowMap::prepare(const Vector& minimum, const Vector& maximum, int surfaceWidth, int surfaceHeight) {
    reset();
    const float density = surfaceWidth * 9.0f <= surfaceHeight * 16.0f
        ? surfaceWidth * 0.000073958f : surfaceHeight * 0.00013148f;
    width_ = std::max(2, static_cast<int>((maximum[1] - minimum[1]) * density) & ~1);
    height_ = std::max(2, static_cast<int>((maximum[0] - minimum[0]) * density) & ~1);
    GLint limit = 0; glGetIntegerv(GL_MAX_TEXTURE_SIZE, &limit);
    if (width_ > limit) { height_ = std::max(2, (height_ * limit / width_) & ~1); width_ = limit; }
    if (height_ > limit) { width_ = std::max(2, (width_ * limit / height_) & ~1); height_ = limit; }
    const float n = std::sqrt(11.0f), q = std::sqrt(10.0f);
    const Vector f{-1 / n, -1 / n, -3 / n};
    const Vector s{0, -3 / q, 1 / q};
    const Vector u{10 / (n * q), -1 / (n * q), -3 / (n * q)};
    Matrix view{s[0], u[0], -f[0], 0, s[1], u[1], -f[1], 0,
                s[2], u[2], -f[2], 0, 0, 0, 0, 1};
    Vector lo{INFINITY, INFINITY, INFINITY}, hi{-INFINITY, -INFINITY, -INFINITY};
    for (int i = 0; i < 8; ++i) {
        auto v = transform(view, {(i & 1) ? maximum[0] : minimum[0],
            (i & 2) ? maximum[1] : minimum[1], (i & 4) ? maximum[2] : minimum[2]});
        for (int a = 0; a < 3; ++a) { lo[a] = std::min(lo[a], v[a]); hi[a] = std::max(hi[a], v[a]); }
    }
    for (int a = 0; a < 2; ++a) {
        float half = (hi[a] - lo[a]) * 0.5f;
        float texel = (hi[a] - lo[a]) / (a == 0 ? width_ : height_);
        float center = (hi[a] + lo[a]) * 0.5f;
        center -= std::fmod(center, texel);
        lo[a] = center - half; hi[a] = center + half;
    }
    float zlo = INFINITY, zhi = -INFINITY;
    for (int i = 0; i < 4; ++i) for (float z : {minimum[2], maximum[2]}) {
        const float lx = (i & 1) ? hi[0] : lo[0];
        const float ly = (i & 2) ? hi[1] : lo[1];
        const float lz = (z - s[2] * lx - u[2] * ly) / -f[2];
        zlo = std::min(zlo, lz); zhi = std::max(zhi, lz);
    }
    Matrix ortho{2 / (hi[0] - lo[0]), 0, 0, 0, 0, 2 / (hi[1] - lo[1]), 0, 0,
                 0, 0, -2 / (zhi - zlo), 0, -(hi[0] + lo[0]) / (hi[0] - lo[0]),
                 -(hi[1] + lo[1]) / (hi[1] - lo[1]), (zhi + zlo) / (zhi - zlo), 1};
    projectionView_ = multiply(ortho, view);
    Matrix bias{0.5f,0,0,0, 0,0.5f,0,0, 0,0,0.5f,0, 0.5f,0.5f,0.5f,1};
    textureProjectionView_ = multiply(bias, projectionView_);
    const std::string vs = source("shader/shadow.vsh"), fs = source("shader/shadow.fsh");
    for (int i = 0; i < 2; ++i) {
        const std::string define = i ? "#define OPACITY_TEX\n" : "";
        GLuint v = shader(GL_VERTEX_SHADER, define + vs), fsh = shader(GL_FRAGMENT_SHADER, define + fs);
        if (!v || !fsh) { if(v) glDeleteShader(v); if(fsh) glDeleteShader(fsh); reset(); return false; }
        auto& p = programs_[i]; p = glCreateProgram(); glAttachShader(p, v); glAttachShader(p, fsh);
        glBindAttribLocation(p, 0, "a_pos"); glBindAttribLocation(p, 1, "a_uv0"); glLinkProgram(p);
        glDeleteShader(v); glDeleteShader(fsh);
        GLint ok = 0; glGetProgramiv(p, GL_LINK_STATUS, &ok); if(!ok) { reset(); return false; }
        projectionLocations_[i] = glGetUniformLocation(p, "u_projectionView");
        modelLocations_[i] = glGetUniformLocation(p, "u_model");
        if(i) opacityLocation_ = glGetUniformLocation(p, "opacityTex");
    }
    glGetIntegerv(GL_FRAMEBUFFER_BINDING, &destination_);
    glGenFramebuffers(2, fbo_); glGenTextures(2, depth_);
    for(int i = 0; i < 2; ++i) {
        glBindTexture(GL_TEXTURE_2D, depth_[i]);
        glTexImage2D(GL_TEXTURE_2D, 0, GL_DEPTH_COMPONENT16, width_, height_, 0, GL_DEPTH_COMPONENT, GL_UNSIGNED_SHORT, nullptr);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_NEAREST);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_NEAREST);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_CLAMP_TO_EDGE);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_CLAMP_TO_EDGE);
        glBindFramebuffer(GL_FRAMEBUFFER, fbo_[i]);
        glFramebufferTexture2D(GL_FRAMEBUFFER, GL_DEPTH_ATTACHMENT, GL_TEXTURE_2D, depth_[i], 0);
        const GLenum none = GL_NONE; glDrawBuffers(1, &none); glReadBuffer(GL_NONE);
        if(glCheckFramebufferStatus(GL_FRAMEBUFFER) != GL_FRAMEBUFFER_COMPLETE) { glBindFramebuffer(GL_FRAMEBUFFER,destination_); reset(); return false; }
    }
    glBindFramebuffer(GL_FRAMEBUFFER, destination_);
    __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36", "Titan environment shadow map %dx%d light=(-1,-1,-3)/sqrt(11) bounds=[%.1f,%.1f,%.1f]-[%.1f,%.1f,%.1f]", width_, height_, minimum[0],minimum[1],minimum[2],maximum[0],maximum[1],maximum[2]);
    return true;
}
void SceneShadowMap::beginStatic() {
    glGetIntegerv(GL_FRAMEBUFFER_BINDING, &destination_); glGetIntegerv(GL_VIEWPORT, viewport_);
    glBindFramebuffer(GL_FRAMEBUFFER, fbo_[0]); glViewport(0,0,width_,height_);
    glDisable(GL_SCISSOR_TEST); glEnable(GL_CULL_FACE); glCullFace(GL_BACK);
    glEnable(GL_DEPTH_TEST); glDepthFunc(GL_LESS); glDepthMask(GL_TRUE);
    glDisable(GL_BLEND); glEnable(GL_POLYGON_OFFSET_FILL); glPolygonOffset(2,8);
    glClearDepthf(1); glClear(GL_DEPTH_BUFFER_BIT);
}
void SceneShadowMap::beginDynamic() {
    glGetIntegerv(GL_FRAMEBUFFER_BINDING, &destination_); glGetIntegerv(GL_VIEWPORT, viewport_);
    glBindFramebuffer(GL_READ_FRAMEBUFFER, fbo_[0]); glBindFramebuffer(GL_DRAW_FRAMEBUFFER, fbo_[1]);
    glDisable(GL_SCISSOR_TEST);
    if (!copied_) {
        glBlitFramebuffer(0,0,width_,height_,0,0,width_,height_,GL_DEPTH_BUFFER_BIT,GL_NEAREST);
        copied_ = true;
    } else if (dirty_[2] > dirty_[0] && dirty_[3] > dirty_[1]) {
        glBlitFramebuffer(dirty_[0],dirty_[1],dirty_[2],dirty_[3],dirty_[0],dirty_[1],dirty_[2],dirty_[3],GL_DEPTH_BUFFER_BIT,GL_NEAREST);
    }
    glBindFramebuffer(GL_FRAMEBUFFER, fbo_[1]); glViewport(0,0,width_,height_);
    glEnable(GL_CULL_FACE); glCullFace(GL_BACK); glEnable(GL_DEPTH_TEST);
    glDepthFunc(GL_LESS); glDepthMask(GL_TRUE); glDisable(GL_BLEND);
    glEnable(GL_POLYGON_OFFSET_FILL); glPolygonOffset(2,8);
}
void SceneShadowMap::finish() {
    glDisable(GL_SCISSOR_TEST);
    glDisable(GL_POLYGON_OFFSET_FILL); glDepthMask(GL_FALSE); glDisable(GL_DEPTH_TEST); glDisable(GL_CULL_FACE);
    glBindFramebuffer(GL_FRAMEBUFFER, destination_); glViewport(viewport_[0],viewport_[1],viewport_[2],viewport_[3]);
}
void SceneShadowMap::setDynamicBounds(const Vector& minimum, const Vector& maximum) {
    float left = width_, bottom = height_, right = 0, top = 0;
    for (int i = 0; i < 8; ++i) {
        const auto v = transform(textureProjectionView_, {(i & 1) ? maximum[0] : minimum[0],
            (i & 2) ? maximum[1] : minimum[1], (i & 4) ? maximum[2] : minimum[2]});
        left = std::min(left, v[0] * width_); right = std::max(right, v[0] * width_);
        bottom = std::min(bottom, v[1] * height_); top = std::max(top, v[1] * height_);
    }
    dirty_ = {std::clamp(static_cast<int>(std::floor(left)),0,width_),
        std::clamp(static_cast<int>(std::floor(bottom)),0,height_),
        std::clamp(static_cast<int>(std::ceil(right)),0,width_),
        std::clamp(static_cast<int>(std::ceil(top)),0,height_)};
    glEnable(GL_SCISSOR_TEST);
    glScissor(dirty_[0],dirty_[1],std::max(0,dirty_[2]-dirty_[0]),std::max(0,dirty_[3]-dirty_[1]));
}
void SceneShadowMap::bindCaster(bool opacity, GLuint texture) {
    const int i = opacity ? 1 : 0;
    static constexpr Matrix identity{1,0,0,0, 0,1,0,0, 0,0,1,0, 0,0,0,1};
    glUseProgram(programs_[i]); glUniformMatrix4fv(projectionLocations_[i],1,GL_FALSE,projectionView_.data());
    glUniformMatrix4fv(modelLocations_[i],1,GL_FALSE,identity.data());
    if(opacity) { glActiveTexture(GL_TEXTURE0); glBindTexture(GL_TEXTURE_2D,texture); glUniform1i(opacityLocation_,0); }
}
void SceneShadowMap::bindReceiver(GLint matrix, GLint sampler) const {
    glUniformMatrix4fv(matrix,1,GL_FALSE,textureProjectionView_.data());
    glActiveTexture(GL_TEXTURE6); glBindTexture(GL_TEXTURE_2D,depth_[1]); glUniform1i(sampler,6); glActiveTexture(GL_TEXTURE0);
}
}
