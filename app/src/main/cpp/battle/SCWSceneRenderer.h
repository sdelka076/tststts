#pragma once

#include "SCWFileDecoder.h"
#include "SceneShadowMap.h"
#include "BattleSceneCamera.h"
#include "SWFMaterialTexture.h"

#include <GLES3/gl3.h>

#include <array>
#include <cstdint>
#include <span>
#include <string>
#include <string_view>
#include <vector>
#include <memory>

namespace titan::battle {

struct SCWSceneInstance {
    float x = 0.0f;
    float y = 0.0f;
    float angleDegrees = 0.0f;
};

class SCWSceneRenderer {
public:
    SCWSceneRenderer() = default;
    ~SCWSceneRenderer();
    SCWSceneRenderer(const SCWSceneRenderer&) = delete;
    SCWSceneRenderer& operator=(const SCWSceneRenderer&) = delete;

    bool prepare(const SCWFileDecoder& scene, std::string& error);
    bool prepare(const SCWFileDecoder& scene,
                 std::span<const SCWSceneInstance> instances,
                 std::string& error,
                 std::string_view meshName = {});
    bool render(int width, int height, float mapWidth, float mapHeight,
                float playerX, float playerY,
                bool clearDepth = true);
    bool renderShadow(SceneShadowMap& shadows);
    void advanceAnimation(float deltaSeconds);
    void setCamera(const BattleCameraMatrices* camera) { camera_ = camera; }
    void setShadows(SceneShadowMap* shadows) { shadows_ = shadows; }
    void growBounds(std::array<float, 3>& minimum, std::array<float, 3>& maximum) const;
    void reset();
    std::size_t batchCount() const;
    std::size_t vertexCount() const;

private:
    struct AnimatedVertex {
        std::size_t vertexIndex = 0;
        std::size_t nodeIndex = 0;
        std::array<float, 16> geometryTransform{};
        std::array<float, 3> position{}, normal{};
    };
    struct Vertex {
        float position[3];
        float uv[2];
        float normal[3];
    };

    struct Batch {
        std::string materialName;
        std::string texturePath;
        std::string lightmapDiffusePath;
        std::string lightmapSpecularPath;
        std::vector<Vertex> vertices;
        std::vector<std::uint8_t> textureBytes;
        std::uint32_t textureWidth = 0;
        std::uint32_t textureHeight = 0;
        std::int32_t swfTextureFormat = -1;
        std::vector<std::uint8_t> lightmapDiffuseBytes;
        std::vector<std::uint8_t> lightmapSpecularBytes;
        std::array<float, 4> diffuseColor{1.0f, 1.0f, 1.0f, 1.0f};
        std::uint8_t shaderFeatures = 0;
        bool opaque = true;
        std::uint8_t blendMode = 4;
        GLuint vao = 0;
        GLuint vbo = 0;
        GLuint texture = 0;
        GLuint lightmapDiffuse = 0;
        GLuint lightmapSpecular = 0;
        std::vector<std::uint8_t> opacityBytes;
        GLuint opacity = 0;
        std::unique_ptr<SWFMaterialTexture> movieTexture;
        std::vector<AnimatedVertex> animatedVertices;
        bool verticesDirty = false;
    };

    struct Program {
        GLuint handle = 0;
        GLint projectionView = -1;
        GLint view = -1;
        GLint model = -1;
        GLint diffuseSampler = -1;
        GLint lightmapDiffuseSampler = -1;
        GLint lightmapSpecularSampler = -1;
        GLint diffuseColor = -1;
        GLint shadowProjectionView = -1;
        GLint shadowSampler = -1;
    };

    bool createPrograms();
    bool createProgram(Program& program, std::uint8_t features, bool textured);
    Program* getProgram(std::uint8_t features, bool textured);
    bool uploadTexture(GLuint& texture, const std::vector<std::uint8_t>& bytes,
                       bool lightmap, std::uint32_t width = 0,
                       std::uint32_t height = 0, std::int32_t swfFormat = -1);
    bool uploadBatch(Batch& batch);
    std::array<Program, 8> texturePrograms_{};
    std::array<Program, 8> colorPrograms_{};
    std::string vertexShaderBase_;
    std::string fragmentShaderBase_;
    std::vector<Batch> batches_;
    std::array<float, 3> sceneMinimum_{};
    std::array<float, 3> sceneMaximum_{};
    bool renderTraceLogged_ = false;
    bool prepared_ = false;
    SceneShadowMap* shadows_ = nullptr;
    const BattleCameraMatrices* camera_ = nullptr;
    std::vector<SCWNode> animationNodes_;
    float animationFrameRate_ = 0, animationFrameCount_ = 0;
    double animationSeconds_ = 0;
    float textureDeltaSeconds_ = 0;
};

}
