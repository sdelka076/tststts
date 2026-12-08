#pragma once

#include <GLES3/gl3.h>
#include <array>

namespace titan::battle {

class SceneShadowMap {
public:
    ~SceneShadowMap();
    bool prepare(const std::array<float, 3>& minimum, const std::array<float, 3>& maximum,
                 int surfaceWidth, int surfaceHeight);
    void beginStatic();
    void beginDynamic();
    void finish();
    void setDynamicBounds(const std::array<float, 3>& minimum, const std::array<float, 3>& maximum);
    void bindCaster(bool opacity = false, GLuint texture = 0);
    void bindReceiver(GLint matrix, GLint sampler) const;
    void reset();
    bool prepared() const { return depth_[0] != 0; }

private:
    std::array<float, 16> projectionView_{};
    std::array<float, 16> textureProjectionView_{};
    GLuint fbo_[2]{};
    GLuint depth_[2]{};
    GLuint programs_[2]{};
    GLint projectionLocations_[2]{-1, -1};
    GLint modelLocations_[2]{-1, -1};
    GLint opacityLocation_ = -1;
    GLint destination_ = 0;
    GLint viewport_[4]{};
    std::array<int, 4> dirty_{};
    bool copied_ = false;
    int width_ = 0;
    int height_ = 0;
};

}
