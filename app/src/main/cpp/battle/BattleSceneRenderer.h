#pragma once

#include "SCWFileDecoder.h"

#include <GLES3/gl3.h>

#include <array>
#include <cstdint>
#include <string>
#include <vector>

namespace titan::battle {

class BattleSceneRenderer {
public:
    BattleSceneRenderer() = default;
    ~BattleSceneRenderer();
    BattleSceneRenderer(const BattleSceneRenderer&) = delete;
    BattleSceneRenderer& operator=(const BattleSceneRenderer&) = delete;

    bool prepare(const SCWFileDecoder& model, const std::string& texturePath,
                 std::string& error);
    bool render(int width, int height);
    void reset();

private:
    struct Vertex {
        float position[3];
        float uv[2];
        float normal[3];
    };

    bool buildMesh(const SCWFileDecoder& model, std::string& error);
    bool uploadTexture();
    bool createProgram();

    std::vector<Vertex> vertices_;
    std::vector<std::uint32_t> indices_;
    std::vector<std::uint8_t> textureBytes_;
    GLuint vao_ = 0;
    GLuint vbo_ = 0;
    GLuint ibo_ = 0;
    GLuint texture_ = 0;
    GLuint program_ = 0;
    GLint samplerLocation_ = -1;
    GLint tintLocation_ = -1;
    float modelScale_ = 1.0f;
    float verticalAxis_ = 1.0f;
    float horizontalAxis_ = 0.0f;
    bool prepared_ = false;
};

}
