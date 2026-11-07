#pragma once

#include "SCWFileDecoder.h"
#include "SkinTexture.h"
#include <memory>
#include "BattleSceneCamera.h"
#include "ImpostorRenderer.h"
#include "SceneShadowMap.h"

#include <GLES3/gl3.h>

#include <array>
#include <cstdint>
#include <string>
#include <unordered_map>
#include <vector>

namespace titan::battle {

class SCWSkinnedModelRenderer {
public:
    SCWSkinnedModelRenderer() = default;
    ~SCWSkinnedModelRenderer();
    SCWSkinnedModelRenderer(const SCWSkinnedModelRenderer&) = delete;
    SCWSkinnedModelRenderer& operator=(const SCWSkinnedModelRenderer&) = delete;

    bool prepare(const SCWFileDecoder& model,
                 const SCWFileDecoder& materialLibrary,
                 const std::unordered_map<std::string, const SCWFileDecoder*>& animations,
                 const std::unordered_map<std::string, int>& animationStartFrames,
                 const std::unordered_map<std::string, int>& animationEndFrames,
                 const std::unordered_map<std::string, float>& animationSpeeds,
                 const std::unordered_map<std::string, float>& animationTransitionInSeconds,
                 const std::unordered_map<std::string, float>& animationTransitionOutSeconds,
                 const std::unordered_map<std::string, bool>& animationLooping,
                 const std::string& skinTexturePath, float characterScale,
                 std::string& error, const std::vector<std::string>& meshes = {});
    bool render(int width, int height, float mapWidth, float mapHeight,
                float playerX, float playerY, float elapsedSeconds,
                float facingRadians, const std::string& animationName);
    bool renderCamera(int width, int height, const BattleCameraMatrices& camera,
                      float playerX, float playerY, float elapsedSeconds, float facingRadians,
                      const std::string& animationName, float outlinePixels, bool copyDepth = true,
                      const std::string& blendFromAnimation = {},
                      float blendFromElapsedSeconds = 0.0f, float blendWeight = 1.0f);
    bool renderShadow(SceneShadowMap& shadows, float playerX, float playerY, float elapsed,
                      float facing, const std::string& animation,
                      const std::string& blendFromAnimation = {},
                      float blendFromElapsedSeconds = 0.0f, float blendWeight = 1.0f);
    void reset();
    bool isPrepared() const;
    void configureAnimationLayers(
        const std::unordered_map<std::string, std::string>& priorities,
        const std::unordered_map<std::string, float>& autoFadeSeconds);
    void setLocomotionAnimation(const std::string& animation, float elapsed);
    std::size_t partCount() const;
    std::size_t vertexCount() const;

private:
    std::vector<std::string> selectedMeshes_;
    struct Vertex {
        float position[3];
        float uv[2];
        float normal[3];
    };

    struct SourceVertex {
        std::array<float, 3> position{};
        std::array<float, 2> uv{};
        std::array<float, 3> normal{};
        std::array<std::uint8_t, 4> boneIndices{};
        std::array<float, 4> boneWeights{};
        std::uint32_t positionIndex = 0;
        std::uint32_t normalIndex = 0xffffffffu;
    };

    struct Part {
        std::string materialName;
        std::string texturePath;
        std::size_t geometryIndex = 0;
        std::vector<SourceVertex> sourceVertices;
        std::vector<Vertex> vertices;
        std::vector<SourceVertex> skinSources;
        std::vector<Vertex> skinnedVertices;
        std::vector<std::uint32_t> skinIndices;
        std::shared_ptr<SkinTextureData> skinTexture;
        std::array<float, 4> diffuseColor{1.0f, 1.0f, 1.0f, 1.0f};
        bool opaque = true;
        bool usesOpacity = false;
        std::uint8_t blendMode = 4;
        std::string lightmapDiffuse;
        std::string lightmapSpecular;
        std::array<float, 4> emission{};
        GLuint vao = 0;
        GLuint vbo = 0;
        std::uint64_t poseSerial = 0;
        GLuint texture = 0;
    };

    struct AnimationTrack {
        std::vector<SCWKeyFrame> keyFrames;
    };

    struct AnimationClip {
        const SCWFileDecoder* source = nullptr;
        std::unordered_map<std::string, AnimationTrack> tracks;
        int startFrame = 0;
        int endFrame = -1;
        float speed = 1.0f;
        float transitionInSeconds = 0.0f;
        float transitionOutSeconds = 0.0f;
        bool looping = false;
        float frameRate = 30.0f;
        std::vector<int> bonePriorities;
        float autoFadeSeconds = 0.0f;
    };

    struct GeometryBinding {
        bool included = false;
        std::vector<std::int32_t> instanceBones;
        std::int32_t ownerNode = -1;
        std::size_t positionSource = 0;
        std::size_t normalSource = 0xffffffffu;
    };

    struct GeometrySkinCache {
        std::vector<std::array<float, 3>> geometryPositions;
        std::vector<std::array<float, 3>> geometryNormals;
        std::vector<std::vector<std::array<float, 3>>> positions;
        std::vector<std::vector<std::array<float, 3>>> normals;
        std::vector<std::vector<std::uint32_t>> positionIndices;
        std::vector<std::vector<std::uint32_t>> normalIndices;
        std::vector<std::vector<std::uint8_t>> positionUsed;
        std::vector<std::vector<std::uint8_t>> normalUsed;
        std::vector<std::array<float, 3>> unskinnedPositions;
        std::vector<std::array<float, 3>> unskinnedNormals;
    };

    bool updatePose(float playerX, float playerY, float elapsed, float facing,
                    const std::string& animation, const std::string& blendFromAnimation,
                    float blendFromElapsedSeconds, float blendWeight);
    bool createPrograms();
    bool uploadTexture(Part& part);
    GLuint uploadLightmap(const std::string& path);
    bool uploadPart(Part& part);
    bool buildParts(const SCWFileDecoder& model,
                    const SCWFileDecoder& materialLibrary,
                    const std::string& skinTexturePath, std::string& error);
    bool updateVertices(const AnimationClip* clip, float frame,
                        const AnimationClip* blendFromClip, float blendFromFrame,
                        float blendWeight,
                        float playerX, float playerY, float facingRadians);
    void evaluateLocalTransforms(const AnimationClip* clip, float frame,
                                 std::vector<SCWTransform>& result) const;
    void evaluateWorldMatrices(const std::vector<SCWTransform>& local,
                               std::vector<std::array<float, 16>>& world,
                               std::vector<std::uint8_t>& state) const;

    const SCWFileDecoder* model_ = nullptr;
    std::unordered_map<std::string, std::size_t> nodeByName_;
    std::vector<GeometryBinding> geometryBindings_;
    std::vector<GeometrySkinCache> geometrySkinCache_;
    std::unordered_map<std::string, AnimationClip> animations_;
    std::vector<Part> parts_;
    std::vector<SCWTransform> defaultLocalTransforms_;
    std::vector<SCWTransform> poseLocalTransforms_;
    std::vector<SCWTransform> blendLocalTransforms_;
    std::vector<SCWTransform> locomotionLocalTransforms_;
    std::string locomotionAnimation_;
    float locomotionElapsed_ = 0.0f;
    const AnimationClip* poseLocomotionClip_ = nullptr;
    float poseLocomotionFrame_ = 0.0f;
    float poseLayerWeight_ = 1.0f;
    std::vector<std::array<float, 16>> poseWorldMatrices_;
    std::vector<std::uint8_t> poseWorldState_;
    float characterScale_ = 1.0f;
    GLuint textureProgram_ = 0;
    GLuint colorProgram_ = 0;
    GLint textureProjectionViewLocation_ = -1;
    GLint textureViewLocation_ = -1;
    GLint textureModelLocation_ = -1;
    GLint textureSamplerLocation_ = -1;
    GLint lightmapDiffuseLocation_ = -1;
    GLint lightmapSpecularLocation_ = -1;
    GLint emissionLocation_ = -1;
    GLint colorProjectionViewLocation_ = -1;
    GLint colorViewLocation_ = -1;
    GLint colorModelLocation_ = -1;
    GLint colorDiffuseLocation_ = -1;
    std::unordered_map<std::string, GLuint> textureCache_;
    ImpostorRenderer impostor_;
    float poseElapsed_ = -1;
    double poseMilliseconds_ = 0;
    std::uint64_t poseSerial_ = 0;
    std::array<float, 3> posePositionAngle_{};
    std::string poseAnimation_;
    std::string poseBlendFromAnimation_;
    float poseBlendFromElapsed_ = -1.0f;
    float poseBlendWeight_ = -1.0f;
    bool prepared_ = false;
};

}
