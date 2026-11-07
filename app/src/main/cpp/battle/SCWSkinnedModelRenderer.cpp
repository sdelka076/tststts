#include "SCWSkinnedModelRenderer.h"
#include "OriginalBattleAssets.h"
#include "MaterialRenderState.h"

#include "BattleSceneCamera.h"
#include "scFile.h"
#include "SCWTextureLoader.h"

#include <android/log.h>

#include <algorithm>
#include <array>
#include <cctype>
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <chrono>
#include <limits>
#include <string_view>

namespace titan::battle {

namespace {

constexpr const char* kTag = "BrawlClientv36";
constexpr float kTitanCharacterModelUnitScale = 34.4f;
constexpr std::array<std::uint8_t, 12> kKtxIdentifier{
    0xAB, 'K', 'T', 'X', ' ', '1', '1', 0xBB, '\r', '\n', 0x1A, '\n'
};

using Matrix = std::array<float, 16>;

std::uint32_t readU32(const std::uint8_t* bytes) {
    return static_cast<std::uint32_t>(bytes[0]) |
        (static_cast<std::uint32_t>(bytes[1]) << 8) |
        (static_cast<std::uint32_t>(bytes[2]) << 16) |
        (static_cast<std::uint32_t>(bytes[3]) << 24);
}

std::string folded(std::string_view text) {
    std::string result(text);
    std::transform(result.begin(), result.end(), result.begin(), [](unsigned char value) {
        return static_cast<char>(std::tolower(value));
    });
    return result;
}

std::string canonicalTexturePath(std::string path) {
    const std::size_t suffix = path.find('#');
    if (suffix != std::string::npos) path.resize(suffix);
    if (path.ends_with(".pvr")) path.replace(path.size() - 4, 4, ".ktx");
    return path;
}

// Alternate skins (MAX GT, Rockstar Colt, ...) carry their own atlas. A miss
// must fall back to the default skin instead of failing the whole brawler, so
// the existence of the atlas is probed before it is handed to the loader.
bool assetExists(const std::string& path) {
    scFile file(path.c_str(), 0);
    return file.isOpen() && file.size() > 0;
}

bool readAsset(const std::string& path, std::vector<std::uint8_t>& bytes,
               std::string& error) {
    scFile file(path.c_str(), 0);
    if (!file.isOpen()) {
        error = "Titan character render asset cannot be opened: " + path;
        return false;
    }
    const std::int64_t size = file.size();
    if (size <= 0 || size > 64 * 1024 * 1024) {
        error = "Titan character render asset size is invalid: " + path;
        return false;
    }
    bytes.resize(static_cast<std::size_t>(size));
    if (file.read(bytes.data(), bytes.size()) != size) {
        error = "Titan character render asset could not be read completely: " + path;
        bytes.clear();
        return false;
    }
    return true;
}

GLuint compileShader(GLenum type, const std::string& source) {
    const char* data = source.c_str();
    const GLuint shader = glCreateShader(type);
    glShaderSource(shader, 1, &data, nullptr);
    glCompileShader(shader);
    GLint compiled = GL_FALSE;
    glGetShaderiv(shader, GL_COMPILE_STATUS, &compiled);
    if (compiled == GL_TRUE) return shader;
    GLint length = 0;
    glGetShaderiv(shader, GL_INFO_LOG_LENGTH, &length);
    std::string log(static_cast<std::size_t>(std::max(length, 1)), '\0');
    glGetShaderInfoLog(shader, length, nullptr, log.data());
    __android_log_print(ANDROID_LOG_ERROR, kTag,
        "Titan skinned character shader compile failed: %s", log.c_str());
    glDeleteShader(shader);
    return 0;
}

GLuint linkProgram(const std::string& vertexSource,
                   const std::string& fragmentSource) {
    const GLuint vertex = compileShader(GL_VERTEX_SHADER, vertexSource);
    const GLuint fragment = compileShader(GL_FRAGMENT_SHADER, fragmentSource);
    if (!vertex || !fragment) {
        if (vertex) glDeleteShader(vertex);
        if (fragment) glDeleteShader(fragment);
        return 0;
    }
    const GLuint program = glCreateProgram();
    glAttachShader(program, vertex);
    glAttachShader(program, fragment);
    glBindAttribLocation(program, 0, "a_pos");
    glBindAttribLocation(program, 1, "a_uv0");
    glBindAttribLocation(program, 2, "a_normal");
    glLinkProgram(program);
    glDeleteShader(vertex);
    glDeleteShader(fragment);
    GLint linked = GL_FALSE;
    glGetProgramiv(program, GL_LINK_STATUS, &linked);
    if (linked == GL_TRUE) return program;
    GLint length = 0;
    glGetProgramiv(program, GL_INFO_LOG_LENGTH, &length);
    std::string log(static_cast<std::size_t>(std::max(length, 1)), '\0');
    glGetProgramInfoLog(program, length, nullptr, log.data());
    __android_log_print(ANDROID_LOG_ERROR, kTag,
        "Titan skinned character shader link failed: %s", log.c_str());
    glDeleteProgram(program);
    return 0;
}

Matrix identityMatrix() {
    return {1.0f, 0.0f, 0.0f, 0.0f,
            0.0f, 1.0f, 0.0f, 0.0f,
            0.0f, 0.0f, 1.0f, 0.0f,
            0.0f, 0.0f, 0.0f, 1.0f};
}

Matrix multiply(const Matrix& left, const Matrix& right) {
    Matrix result{};
    for (std::size_t column = 0; column < 4; ++column) {
        for (std::size_t row = 0; row < 4; ++row) {
            for (std::size_t inner = 0; inner < 4; ++inner)
                result[column * 4 + row] +=
                    left[inner * 4 + row] * right[column * 4 + inner];
        }
    }
    return result;
}

Matrix transformMatrix(const SCWTransform& transform) {
    const float x = transform.rotation[0];
    const float y = transform.rotation[1];
    const float z = transform.rotation[2];
    const float w = transform.rotation[3];
    Matrix result{
        (1.0f - 2.0f * (y * y + z * z)) * transform.scale[0],
        (2.0f * (x * y + w * z)) * transform.scale[0],
        (2.0f * (x * z - w * y)) * transform.scale[0], 0.0f,
        (2.0f * (x * y - w * z)) * transform.scale[1],
        (1.0f - 2.0f * (x * x + z * z)) * transform.scale[1],
        (2.0f * (y * z + w * x)) * transform.scale[1], 0.0f,
        (2.0f * (x * z + w * y)) * transform.scale[2],
        (2.0f * (y * z - w * x)) * transform.scale[2],
        (1.0f - 2.0f * (x * x + y * y)) * transform.scale[2], 0.0f,
        transform.position[0], transform.position[1], transform.position[2], 1.0f
    };
    return result;
}

std::array<float, 3> transformPoint(const Matrix& matrix,
                                   const std::array<float, 3>& point) {
    const float x = matrix[0] * point[0] + matrix[4] * point[1] +
                    matrix[8] * point[2] + matrix[12];
    const float y = matrix[1] * point[0] + matrix[5] * point[1] +
                    matrix[9] * point[2] + matrix[13];
    const float z = matrix[2] * point[0] + matrix[6] * point[1] +
                    matrix[10] * point[2] + matrix[14];
    const float w = matrix[3] * point[0] + matrix[7] * point[1] +
                    matrix[11] * point[2] + matrix[15];
    if (std::abs(w) > 0.000001f && std::abs(w - 1.0f) > 0.000001f)
        return {x / w, y / w, z / w};
    return {x, y, z};
}

std::array<float, 3> transformVector(const Matrix& matrix,
                                    const std::array<float, 3>& vector) {
    std::array<float, 3> result{
        matrix[0] * vector[0] + matrix[4] * vector[1] + matrix[8] * vector[2],
        matrix[1] * vector[0] + matrix[5] * vector[1] + matrix[9] * vector[2],
        matrix[2] * vector[0] + matrix[6] * vector[1] + matrix[10] * vector[2]
    };
    const float length = std::sqrt(result[0] * result[0] + result[1] * result[1] +
                                   result[2] * result[2]);
    if (length > 0.000001f) {
        result[0] /= length;
        result[1] /= length;
        result[2] /= length;
    }
    return result;
}

std::array<float, 4> unpackColor(std::uint32_t value) {
    if (value == 0) value = 0xffffffffu;
    return {
        static_cast<float>((value >> 16) & 0xffu) / 255.0f,
        static_cast<float>((value >> 8) & 0xffu) / 255.0f,
        static_cast<float>(value & 0xffu) / 255.0f,
        static_cast<float>((value >> 24) & 0xffu) / 255.0f
    };
}

SCWTransform interpolate(const SCWTransform& from, const SCWTransform& to,
                         float amount) {
    SCWTransform result;
    for (std::size_t axis = 0; axis < 3; ++axis) {
        result.position[axis] = from.position[axis] +
            (to.position[axis] - from.position[axis]) * amount;
        result.scale[axis] = from.scale[axis] +
            (to.scale[axis] - from.scale[axis]) * amount;
    }
    float dot = 0.0f;
    for (std::size_t axis = 0; axis < 4; ++axis)
        dot += from.rotation[axis] * to.rotation[axis];
    const float sign = dot < 0.0f ? -1.0f : 1.0f;
    float length = 0.0f;
    for (std::size_t axis = 0; axis < 4; ++axis) {
        result.rotation[axis] = from.rotation[axis] +
            (to.rotation[axis] * sign - from.rotation[axis]) * amount;
        length += result.rotation[axis] * result.rotation[axis];
    }
    length = std::sqrt(length);
    if (length > 0.000001f) {
        for (float& value : result.rotation) value /= length;
    }
    return result;
}

}

SCWSkinnedModelRenderer::~SCWSkinnedModelRenderer() { reset(); }

void SCWSkinnedModelRenderer::reset() {
    impostor_.reset();
    poseElapsed_ = -1;
    poseSerial_ = 0;
    poseMilliseconds_ = 0;
    poseAnimation_.clear();
    poseBlendFromAnimation_.clear();
    poseBlendFromElapsed_ = -1.0f;
    poseBlendWeight_ = -1.0f;
    locomotionAnimation_.clear();
    locomotionElapsed_ = 0.0f;
    poseLocomotionClip_ = nullptr;
    locomotionLocalTransforms_.clear();
    for (Part& part : parts_) {
        if (part.vao) glDeleteVertexArrays(1, &part.vao);
        if (part.vbo) glDeleteBuffers(1, &part.vbo);

        part.vao = part.vbo = part.texture = 0;
    }
    if (textureProgram_) glDeleteProgram(textureProgram_);
    if (colorProgram_) glDeleteProgram(colorProgram_);
    textureProgram_ = colorProgram_ = 0;
    for (const auto& [path, texture] : textureCache_) glDeleteTextures(1, &texture);
    textureCache_.clear();
    parts_.clear();
    animations_.clear();
    nodeByName_.clear();
    geometryBindings_.clear();
    geometrySkinCache_.clear();
    defaultLocalTransforms_.clear();
    poseLocalTransforms_.clear();
    blendLocalTransforms_.clear();
    poseWorldMatrices_.clear();
    poseWorldState_.clear();
    model_ = nullptr;
    characterScale_ = 1.0f;
    prepared_ = false;
}

bool SCWSkinnedModelRenderer::prepare(
    const SCWFileDecoder& model,
    const SCWFileDecoder& materialLibrary,
    const std::unordered_map<std::string, const SCWFileDecoder*>& animationSources,
    const std::unordered_map<std::string, int>& animationStartFrames,
    const std::unordered_map<std::string, int>& animationEndFrames,
    const std::unordered_map<std::string, float>& animationSpeeds,
    const std::unordered_map<std::string, float>& animationTransitionInSeconds,
    const std::unordered_map<std::string, float>& animationTransitionOutSeconds,
    const std::unordered_map<std::string, bool>& animationLooping,
    const std::string& skinTexturePath, float characterScale,
    std::string& error, const std::vector<std::string>& meshes) {
    reset();
    selectedMeshes_ = meshes;
    if (!model.isLoaded() || model.geometries().empty() || model.nodes().empty()) {
        error = "Titan character model requires decoded geometry and skeleton nodes";
        return false;
    }
    if (!(characterScale > 0.0f)) {
        error = "Titan character scale from characters.csv is invalid";
        return false;
    }
    model_ = &model;
    characterScale_ = characterScale;
    nodeByName_.reserve(model.nodes().size());
    defaultLocalTransforms_.reserve(model.nodes().size());
    for (std::size_t i = 0; i < model.nodes().size(); ++i) {
        const SCWNode& node = model.nodes()[i];
        nodeByName_.emplace(folded(node.name), i);
        SCWTransform transform;
        if (!node.keyFrames.empty()) transform = node.keyFrames.front().transform;
        defaultLocalTransforms_.push_back(transform);
    }
    poseLocalTransforms_ = defaultLocalTransforms_;
    blendLocalTransforms_ = defaultLocalTransforms_;
    poseWorldMatrices_.resize(model.nodes().size());
    poseWorldState_.resize(model.nodes().size());

    animations_.reserve(animationSources.size());
    for (const auto& [name, source] : animationSources) {
        if (!source || !source->isLoaded()) {
            error = "Titan character animation was not decoded: " + name;
            reset();
            return false;
        }
        AnimationClip clip;
        clip.source = source;
        clip.frameRate = static_cast<float>(source->frameRate());
        if (clip.frameRate <= 0.0f) {
            error = "Titan SCW animation has no valid frame rate: " + source->assetPath();
            reset();
            return false;
        }
        if (const auto found = animationStartFrames.find(name);
            found != animationStartFrames.end()) clip.startFrame = found->second;
        if (const auto found = animationEndFrames.find(name);
            found != animationEndFrames.end()) clip.endFrame = found->second;
        if (clip.endFrame < 0) clip.endFrame = source->animationFrameCount();
        if (const auto found = animationSpeeds.find(name);
            found != animationSpeeds.end()) clip.speed = found->second;
        if (const auto found = animationTransitionInSeconds.find(name);
            found != animationTransitionInSeconds.end()) clip.transitionInSeconds = found->second;
        if (const auto found = animationTransitionOutSeconds.find(name);
            found != animationTransitionOutSeconds.end()) clip.transitionOutSeconds = found->second;
        if (const auto found = animationLooping.find(name);
            found != animationLooping.end()) clip.looping = found->second;
        for (const SCWNode& node : source->nodes()) {
            if (!node.keyFrames.empty())
                clip.tracks.emplace(folded(node.name), AnimationTrack{node.keyFrames});
        }
        if (clip.tracks.empty()) {
            error = "Titan SCW animation contains no node transformation tracks: " +
                source->assetPath();
            reset();
            return false;
        }
        animations_.emplace(name, std::move(clip));
    }

    if (!buildParts(model, materialLibrary, skinTexturePath, error)) {
        reset();
        return false;
    }
    __android_log_print(ANDROID_LOG_INFO, kTag,
        "Titan skinned hero prepared model=%s nodes=%zu animations=%zu parts=%zu vertices=%zu scale=%.3f materialFile=%s",
        model.assetPath().c_str(), model.nodes().size(), animations_.size(), parts_.size(),
        vertexCount(), characterScale_, model.materialFile().c_str());
    prepared_ = !parts_.empty();
    return prepared_;
}

bool SCWSkinnedModelRenderer::buildParts(const SCWFileDecoder& model,
                                        const SCWFileDecoder& materialLibrary,
                                        const std::string& skinTexturePath,
                                        std::string& error) {
    std::unordered_map<std::string, const SCWMaterial*> materials;
    materials.reserve(model.materials().size());
    for (const SCWMaterial& material : model.materials())
        materials.emplace(material.name, &material);
    for (const SCWMaterial& material : materialLibrary.materials())
        materials.emplace(material.name, &material);

    geometryBindings_.resize(model.geometries().size());
    geometrySkinCache_.resize(model.geometries().size());
    std::unordered_map<std::string, std::vector<std::pair<std::string, std::string>>> overrides;
    for (const SCWNode& node : model.nodes()) {
        for (const SCWNodeComponent& component : node.components) {
            if (component.type == 1195724621u)
                overrides[component.reference] = component.materialOverrides;
        }
    }

    std::string skinPath = skinTexturePath.empty()
        ? std::string() : canonicalTexturePath(skinTexturePath);
    if (!skinPath.empty() && !assetExists(skinPath)) {
        // Fall back to the base atlas of the skin file (`colt_tex.ktx` derives
        // `colt_gt_tex.ktx` for the GT skin, which some builds do not ship).
        std::string fallback = skinPath;
        const std::size_t slash = fallback.find_last_of('/');
        const std::size_t underscore = fallback.find_last_of('_');
        const std::size_t extension = fallback.find_last_of('.');
        if (underscore != std::string::npos && extension != std::string::npos &&
            underscore > (slash == std::string::npos ? 0 : slash) &&
            underscore < extension) {
            const std::string base = fallback.substr(0, underscore) +
                fallback.substr(extension);
            if (assetExists(base)) fallback = base;
        }
        __android_log_print(ANDROID_LOG_WARN, "BrawlClientv36",
            "Skin atlas missing path=%s using=%s", skinPath.c_str(),
            fallback == skinPath ? "default material" : fallback.c_str());
        if (fallback != skinPath && assetExists(fallback)) skinPath = fallback;
        else skinPath.clear();
    }
    std::size_t totalSkinnedVertices = 0;
    std::size_t totalWeights = 0;
    for (std::size_t geometryIndex = 0; geometryIndex < model.geometries().size();
         ++geometryIndex) {
        const SCWGeometry& geometry = model.geometries()[geometryIndex];
        if (!selectedMeshes_.empty()) {
            const auto selected=[&](const std::string& name) {return std::find(selectedMeshes_.begin(),selectedMeshes_.end(),name)!=selectedMeshes_.end();};
            bool include=selected(geometry.name) || selected(geometry.owner);
            for(const auto& node:model.nodes()) if(selected(node.name))
                for(const auto& component:node.components) if(component.reference==geometry.name)include=true;
            if(!include)continue;
        }
        GeometryBinding& binding = geometryBindings_[geometryIndex];
        binding.included = true;
        if (!geometry.owner.empty()) {
            const auto owner = nodeByName_.find(folded(geometry.owner));
            if (owner != nodeByName_.end()) binding.ownerNode =
                static_cast<std::int32_t>(owner->second);
        }
        binding.instanceBones.reserve(geometry.instances.size());
        for (const SCWGeometryInstance& instance : geometry.instances) {
            const auto bone = nodeByName_.find(folded(instance.boneName));
            binding.instanceBones.push_back(bone == nodeByName_.end()
                ? -1 : static_cast<std::int32_t>(bone->second));
        }

        std::size_t positionIndex = geometry.sources.size();
        std::size_t normalIndex = geometry.sources.size();
        std::size_t uvIndex = geometry.sources.size();
        for (std::size_t sourceIndex = 0; sourceIndex < geometry.sources.size(); ++sourceIndex) {
            const std::string& name = geometry.sources[sourceIndex].name;
            if (name == "POSITION") positionIndex = sourceIndex;
            else if (name == "NORMAL") normalIndex = sourceIndex;
            else if (name == "TEXCOORD0" || name == "TEXCOORD") uvIndex = sourceIndex;
        }
        if (positionIndex == geometry.sources.size()) {
            error = "Titan character geometry has no POSITION SourceArray: " + geometry.name;
            return false;
        }
        const SCWSourceArray& positions = geometry.sources[positionIndex];
        const SCWSourceArray* normals = normalIndex < geometry.sources.size()
            ? &geometry.sources[normalIndex] : nullptr;
        const SCWSourceArray* uvs = uvIndex < geometry.sources.size()
            ? &geometry.sources[uvIndex] : nullptr;
        for (const SCWNode& node : model.nodes()) {
            for (const SCWNodeComponent& component : node.components) {
                if (component.type == 1195724621u && component.reference == geometry.name) {
                    const auto owner = nodeByName_.find(folded(node.name));
                    if (owner != nodeByName_.end()) binding.ownerNode =
                        static_cast<std::int32_t>(owner->second);
                }
            }
        }
        binding.positionSource = positionIndex;
        binding.normalSource = normals ? normalIndex : 0xffffffffu;
        GeometrySkinCache& skinCache = geometrySkinCache_[geometryIndex];
        skinCache.geometryPositions.resize(positions.vertexCount);
        if (normals) skinCache.geometryNormals.resize(normals->vertexCount);
        skinCache.positions.resize(geometry.instances.size());
        skinCache.normals.resize(geometry.instances.size());
        skinCache.positionIndices.resize(geometry.instances.size());
        skinCache.normalIndices.resize(geometry.instances.size());
        skinCache.positionUsed.resize(geometry.instances.size());
        skinCache.normalUsed.resize(geometry.instances.size());
        for (std::size_t instanceIndex = 0; instanceIndex < geometry.instances.size();
             ++instanceIndex) {
            skinCache.positions[instanceIndex].resize(positions.vertexCount);
            skinCache.positionUsed[instanceIndex].resize(positions.vertexCount, 0);
            if (normals) skinCache.normals[instanceIndex].resize(normals->vertexCount);
            if (normals) skinCache.normalUsed[instanceIndex].resize(normals->vertexCount, 0);
        }
        skinCache.unskinnedPositions.resize(positions.vertexCount);
        if (normals) skinCache.unskinnedNormals.resize(normals->vertexCount);
        const Matrix geometryMatrix = geometry.hasTransform
            ? geometry.transform : identityMatrix();
        for (std::size_t vertex = 0; vertex < positions.vertexCount; ++vertex) {
            const std::size_t offset = vertex * positions.componentCount;
            skinCache.geometryPositions[vertex] = transformPoint(geometryMatrix,
                {positions.values[offset], positions.values[offset + 1],
                 positions.values[offset + 2]});
        }
        if (normals) {
            for (std::size_t vertex = 0; vertex < normals->vertexCount; ++vertex) {
                const std::size_t offset = vertex * normals->componentCount;
                skinCache.geometryNormals[vertex] = transformVector(geometryMatrix,
                    {normals->values[offset], normals->values[offset + 1],
                     normals->values[offset + 2]});
            }
        }

        for (const SCWIndexArray& indexArray : geometry.indexArrays) {
            std::string materialName = indexArray.materialName;
            const auto geometryOverrides = overrides.find(geometry.name);
            if (geometryOverrides != overrides.end()) {
                for (const auto& entry : geometryOverrides->second) {
                    if (entry.first == materialName) {
                        materialName = entry.second;
                        break;
                    }
                }
            }
            const auto materialFound = materials.find(materialName);
            if (materialFound == materials.end()) {
                error = "Titan character geometry references missing material " + materialName;
                return false;
            }
            const SCWMaterial& material = *materialFound->second;
            Part part;
            part.geometryIndex = geometryIndex;
            part.materialName = materialName;
            part.texturePath = !skinPath.empty() ? skinPath :
                canonicalTexturePath(material.diffuseTexture);
            part.diffuseColor = unpackColor(material.diffuseColor);
            part.blendMode = material.materialType;
            part.opaque = (material.materialType & 7u) == 4u;
            part.usesOpacity = (material.propertyFlags & 0x20u) != 0;
            part.lightmapDiffuse = material.lightmapDiffuseTexture;
            part.lightmapSpecular = material.lightmapSpecularTexture;
            part.emission = (material.propertyFlags & 16) ? unpackColor(material.emissionColor) : std::array<float, 4>{};
            part.sourceVertices.reserve(static_cast<std::size_t>(indexArray.faceCount) * 3);

            for (std::size_t face = 0; face < indexArray.faceCount; ++face) {
                for (std::size_t corner = 0; corner < 3; ++corner) {
                        SourceVertex vertex;
                        const std::uint32_t positionVertex = indexArray.index(
                            positions.arrayType, face, corner);
                        if (positionVertex >= positions.vertexCount) {
                            error = "Titan character position index exceeds its SourceArray: " +
                                geometry.name;
                            return false;
                        }
                        const std::size_t positionOffset =
                            static_cast<std::size_t>(positionVertex) * positions.componentCount;
                        vertex.position = {positions.values[positionOffset],
                            positions.values[positionOffset + 1],
                            positions.values[positionOffset + 2]};
                        vertex.positionIndex = positionVertex;
                        if (uvs) {
                            const std::uint32_t uvVertex = indexArray.index(uvs->arrayType, face, corner);
                            if (uvVertex < uvs->vertexCount) {
                                const std::size_t offset =
                                    static_cast<std::size_t>(uvVertex) * uvs->componentCount;
                                vertex.uv = {uvs->values[offset], uvs->values[offset + 1]};
                            }
                        }
                        if (normals) {
                            const std::uint32_t normalVertex = indexArray.index(
                                normals->arrayType, face, corner);
                            if (normalVertex < normals->vertexCount) {
                                const std::size_t offset =
                                    static_cast<std::size_t>(normalVertex) * normals->componentCount;
                                vertex.normal = {normals->values[offset],
                                    normals->values[offset + 1], normals->values[offset + 2]};
                                vertex.normalIndex = normalVertex;
                            }
                        }
                        if (positionVertex < geometry.boneWeights.size()) {
                            const SCWBoneWeights& weights = geometry.boneWeights[positionVertex];
                            const std::array<std::uint8_t, 4> ids{
                                static_cast<std::uint8_t>((weights.boneIds >> 24) & 0xffu),
                                static_cast<std::uint8_t>((weights.boneIds >> 16) & 0xffu),
                                static_cast<std::uint8_t>((weights.boneIds >> 8) & 0xffu),
                                static_cast<std::uint8_t>(weights.boneIds & 0xffu)
                            };
                            std::uint32_t weightSum = 0;
                            for (std::size_t influence = 0; influence < 4; ++influence) {
                                vertex.boneIndices[influence] = ids[influence];
                                weightSum += weights.weights[influence];
                            }
                            if (weightSum != 0) {
                                for (std::size_t influence = 0; influence < 4; ++influence) {
                                    vertex.boneWeights[influence] =
                                        static_cast<float>(weights.weights[influence]) /
                                        static_cast<float>(weightSum);
                                    if (vertex.boneWeights[influence] > 0.0f &&
                                        ids[influence] < skinCache.positionUsed.size()) {
                                        auto& usedPositions = skinCache.positionUsed[ids[influence]];
                                        if (!usedPositions[positionVertex]) {
                                            usedPositions[positionVertex] = 1;
                                            skinCache.positionIndices[ids[influence]].push_back(
                                                positionVertex);
                                        }
                                        if (vertex.normalIndex != 0xffffffffu &&
                                            vertex.normalIndex < skinCache.normalUsed[ids[influence]].size()) {
                                            auto& usedNormals = skinCache.normalUsed[ids[influence]];
                                            if (!usedNormals[vertex.normalIndex]) {
                                                usedNormals[vertex.normalIndex] = 1;
                                                skinCache.normalIndices[ids[influence]].push_back(
                                                    vertex.normalIndex);
                                            }
                                        }
                                    }
                                }
                                ++totalSkinnedVertices;
                            }
                        }
                        part.sourceVertices.push_back(vertex);
                }
            }
            totalWeights += geometry.boneWeights.size();
            if (!part.sourceVertices.empty()) {
                part.vertices.resize(part.sourceVertices.size());
                std::unordered_map<std::uint64_t, std::uint32_t> unique;
                for (const auto& vertex : part.sourceVertices) {
                    const std::uint64_t key = (std::uint64_t(vertex.positionIndex) << 32) | vertex.normalIndex;
                    auto [found, added] = unique.try_emplace(key, part.skinSources.size());
                    if (added) part.skinSources.push_back(vertex);
                    part.skinIndices.push_back(found->second);
                }
                part.skinnedVertices.resize(part.skinSources.size());
                parts_.push_back(std::move(part));
            }
        }
    }
    if (parts_.empty()) {
        error = "Titan character model has no material-indexed geometry";
        return false;
    }
    std::unordered_map<std::string, std::shared_ptr<SkinTextureData>> textureSources;
    for (Part& part : parts_) {
        if (part.texturePath.empty()) continue;
        auto& source = textureSources[part.texturePath];
        if (!source) {
            source = std::make_shared<SkinTextureData>();
            if (!loadSkinTexture(part.texturePath, *source, error)) return false;
        }
        part.skinTexture = source;
    }
    std::stable_sort(parts_.begin(), parts_.end(), [](const Part& a, const Part& b) {
        return a.opaque && !b.opaque;
    });
    __android_log_print(ANDROID_LOG_INFO, kTag,
        "Titan hero skinning data mapped vertices=%zu weights=%zu parts=%zu animations=%zu",
        totalSkinnedVertices, totalWeights, parts_.size(), animations_.size());
    return true;
}

bool SCWSkinnedModelRenderer::createPrograms() {
    if (textureProgram_ && colorProgram_) return true;
    std::vector<std::uint8_t> vertexBytes;
    std::vector<std::uint8_t> fragmentBytes;
    std::string error;
    if (!readAsset("shader/uber.vsh", vertexBytes, error) ||
        !readAsset("shader/uber.fsh", fragmentBytes, error)) {
        __android_log_print(ANDROID_LOG_ERROR, kTag,
            "Titan hero shader load failed: %s", error.c_str());
        return false;
    }
    const std::string vertexBase(reinterpret_cast<const char*>(vertexBytes.data()),
                                 vertexBytes.size());
    const std::string fragmentBase(reinterpret_cast<const char*>(fragmentBytes.data()),
                                   fragmentBytes.size());
    textureProgram_ = linkProgram("#define LIGHTMAP\n" + vertexBase,
        "#define LIGHTMAP\n#define LIGHTMAP_DIFFUSE\n#define LIGHTMAP_SPECULAR\n#define DIFFUSE_TEX\n#define SPECULAR_TEX\n#define COMBINE_DIFFUSE_AND_SPECULAR\n#define EMISSION_COLOR\n" + fragmentBase);
    colorProgram_ = linkProgram("#define TITAN_SCENE_RENDER\n" + vertexBase,
        "#define DIFFUSE_COLOR\n" + fragmentBase);
    if (!textureProgram_ || !colorProgram_) return false;
    textureProjectionViewLocation_ = glGetUniformLocation(textureProgram_, "u_projectionView");
    textureViewLocation_ = glGetUniformLocation(textureProgram_, "u_view");
    textureModelLocation_ = glGetUniformLocation(textureProgram_, "u_model");
    textureSamplerLocation_ = glGetUniformLocation(textureProgram_, "diffuseTex");
    lightmapDiffuseLocation_ = glGetUniformLocation(textureProgram_, "lightmapDiffuse");
    lightmapSpecularLocation_ = glGetUniformLocation(textureProgram_, "lightmapSpecular");
    emissionLocation_ = glGetUniformLocation(textureProgram_, "u_emission");
    colorProjectionViewLocation_ = glGetUniformLocation(colorProgram_, "u_projectionView");
    colorViewLocation_ = glGetUniformLocation(colorProgram_, "u_view");
    colorModelLocation_ = glGetUniformLocation(colorProgram_, "u_model");
    colorDiffuseLocation_ = glGetUniformLocation(colorProgram_, "u_diffuse");
    return true;
}

bool SCWSkinnedModelRenderer::uploadTexture(Part& part) {
    if (part.texture) return true;
    if (auto cached = textureCache_.find(part.texturePath); cached != textureCache_.end()) {
        part.texture = cached->second;
        return true;
    }
    if (!part.skinTexture) return false;
    std::string error;
    part.texture = uploadSkinTexture(*part.skinTexture, error);
    if (!part.texture) {
        __android_log_print(ANDROID_LOG_ERROR, kTag, "Original skin texture %s: %s", part.texturePath.c_str(), error.c_str());
        return false;
    }
    textureCache_[part.texturePath] = part.texture;
    return true;
}

GLuint SCWSkinnedModelRenderer::uploadLightmap(const std::string& path) {
    if (path.empty()) {
        constexpr const char* kWhiteLightmap = "__titan_white_character_lightmap__";
        if (auto found = textureCache_.find(kWhiteLightmap); found != textureCache_.end())
            return found->second;
        GLuint texture = 0;
        constexpr std::array<std::uint8_t,4> white{255,255,255,255};
        glGenTextures(1,&texture);
        glBindTexture(GL_TEXTURE_2D,texture);
        glTexParameteri(GL_TEXTURE_2D,GL_TEXTURE_MIN_FILTER,GL_LINEAR);
        glTexParameteri(GL_TEXTURE_2D,GL_TEXTURE_MAG_FILTER,GL_LINEAR);
        glTexParameteri(GL_TEXTURE_2D,GL_TEXTURE_WRAP_S,GL_CLAMP_TO_EDGE);
        glTexParameteri(GL_TEXTURE_2D,GL_TEXTURE_WRAP_T,GL_CLAMP_TO_EDGE);
        glTexImage2D(GL_TEXTURE_2D,0,GL_RGBA,1,1,0,GL_RGBA,GL_UNSIGNED_BYTE,white.data());
        if (!texture || glGetError()!=GL_NO_ERROR) return 0;
        textureCache_.emplace(kWhiteLightmap,texture);
        return texture;
    }
    if (auto found = textureCache_.find(path); found != textureCache_.end()) return found->second;
    std::vector<std::uint8_t> bytes, rgba;
    std::uint32_t width = 0, height = 0;
    std::string error;
    if (!readAsset(path, bytes, error) || !decodePNGTexture(bytes, width, height, rgba, error)) {
        __android_log_print(ANDROID_LOG_ERROR, kTag, "Character lightmap %s: %s", path.c_str(), error.c_str());
        return 0;
    }
    GLuint texture = 0;
    glGenTextures(1, &texture);
    glBindTexture(GL_TEXTURE_2D, texture);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_CLAMP_TO_EDGE);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_CLAMP_TO_EDGE);
    glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA, width, height, 0, GL_RGBA, GL_UNSIGNED_BYTE, rgba.data());
    textureCache_.emplace(path, texture);
    return texture;
}

bool SCWSkinnedModelRenderer::uploadPart(Part& part) {
    if (part.vao) return true;
    glGenVertexArrays(1, &part.vao);
    glGenBuffers(1, &part.vbo);
    glBindVertexArray(part.vao);
    glBindBuffer(GL_ARRAY_BUFFER, part.vbo);
    glBufferData(GL_ARRAY_BUFFER,
        static_cast<GLsizeiptr>(part.sourceVertices.size() * sizeof(Vertex)), nullptr,
        GL_DYNAMIC_DRAW);
    glEnableVertexAttribArray(0);
    glVertexAttribPointer(0, 3, GL_FLOAT, GL_FALSE, sizeof(Vertex), nullptr);
    glEnableVertexAttribArray(1);
    glVertexAttribPointer(1, 2, GL_FLOAT, GL_FALSE, sizeof(Vertex),
        reinterpret_cast<const void*>(offsetof(Vertex, uv)));
    glEnableVertexAttribArray(2);
    glVertexAttribPointer(2, 3, GL_FLOAT, GL_FALSE, sizeof(Vertex),
        reinterpret_cast<const void*>(offsetof(Vertex, normal)));
    glBindVertexArray(0);
    return glGetError() == GL_NO_ERROR;
}

void SCWSkinnedModelRenderer::evaluateLocalTransforms(
    const AnimationClip* clip, float frame, std::vector<SCWTransform>& result) const {
    result.assign(defaultLocalTransforms_.begin(), defaultLocalTransforms_.end());
    if (!clip) return;
    for (const auto& [name, track] : clip->tracks) {
        const auto node = nodeByName_.find(name);
        if (node == nodeByName_.end() || track.keyFrames.empty()) continue;
        const auto& keys = track.keyFrames;
        if (keys.size() == 1 || frame <= keys.front().time) {
            result[node->second] = keys.front().transform;
            continue;
        }
        if (frame >= keys.back().time) {
            result[node->second] = keys.back().transform;
            continue;
        }
        const auto upper = std::upper_bound(keys.begin(), keys.end(), frame,
            [](float value, const SCWKeyFrame& key) {
                return value < static_cast<float>(key.time);
            });
        const SCWKeyFrame& second = *upper;
        const SCWKeyFrame& first = *(upper - 1);
        const float duration = static_cast<float>(second.time - first.time);
        const float amount = duration > 0.0f
            ? (frame - static_cast<float>(first.time)) / duration : 0.0f;
        result[node->second] = interpolate(first.transform, second.transform, amount);
    }
}

void SCWSkinnedModelRenderer::evaluateWorldMatrices(
    const std::vector<SCWTransform>& local, std::vector<Matrix>& world,
    std::vector<std::uint8_t>& state) const {
    world.assign(model_->nodes().size(), identityMatrix());
    state.assign(model_->nodes().size(), 0);
    const auto resolve = [&](auto&& self, std::size_t index) -> const Matrix& {
        if (state[index] == 2 || state[index] == 1) return world[index];
        state[index] = 1;
        const std::int32_t parent = model_->nodes()[index].parentIndex;
        const Matrix localMatrix = transformMatrix(local[index]);
        if (parent >= 0 && static_cast<std::size_t>(parent) < model_->nodes().size())
            world[index] = multiply(self(self, static_cast<std::size_t>(parent)), localMatrix);
        else
            world[index] = localMatrix;
        state[index] = 2;
        return world[index];
    };
    for (std::size_t i = 0; i < model_->nodes().size(); ++i) resolve(resolve, i);
}

void SCWSkinnedModelRenderer::configureAnimationLayers(
    const std::unordered_map<std::string, std::string>& priorities,
    const std::unordered_map<std::string, float>& autoFadeSeconds) {
    if (!model_) return;
    for (auto& [name, clip] : animations_) {
        if (auto fade = autoFadeSeconds.find(name); fade != autoFadeSeconds.end())
            clip.autoFadeSeconds = fade->second;
        clip.bonePriorities.assign(model_->nodes().size(), 0);
        const auto found = priorities.find(name);
        if (found == priorities.end()) continue;
        const std::string& text = found->second;
        std::size_t begin = 0;
        while (begin < text.size()) {
            const auto finish = text.find('+', begin);
            const auto token = text.substr(begin, finish - begin);
            const auto separator = token.find('#');
            const int priority = std::atoi((separator == std::string::npos
                ? token : token.substr(separator + 1)).c_str());
            if (separator == std::string::npos) {
                std::fill(clip.bonePriorities.begin(), clip.bonePriorities.end(), priority);
            } else {
                const std::string bone = folded(token.substr(0, separator));
                // Animation::setHierarchicalBonePriority walks each bone's
                // ancestors; later entries override earlier subtrees.
                for (std::size_t i = 0; i < model_->nodes().size(); ++i) {
                    int parent = static_cast<int>(i);
                    while (parent >= 0) {
                        const auto& node = model_->nodes()[parent];
                        if (folded(node.name) == bone) {
                            clip.bonePriorities[i] = priority;
                            break;
                        }
                        parent = node.parentIndex;
                    }
                }
            }
            if (finish == std::string::npos) break;
            begin = finish + 1;
        }
    }
}

void SCWSkinnedModelRenderer::setLocomotionAnimation(const std::string& animation, float elapsed) {
    locomotionAnimation_ = animation;
    locomotionElapsed_ = elapsed;
    poseElapsed_ = -1.0f;
}

bool SCWSkinnedModelRenderer::updateVertices(const AnimationClip* clip, float frame,
                                             const AnimationClip* blendFromClip,
                                             float blendFromFrame, float blendWeight,
                                             float playerX, float playerY,
                                             float facingRadians) {
    evaluateLocalTransforms(clip, frame, poseLocalTransforms_);
    if (blendFromClip && blendWeight < 1.0f) {
        evaluateLocalTransforms(blendFromClip, blendFromFrame, blendLocalTransforms_);
        const float targetWeight = std::clamp(blendWeight, 0.0f, 1.0f);
        for (std::size_t i = 0; i < poseLocalTransforms_.size(); ++i)
            poseLocalTransforms_[i] = interpolate(blendLocalTransforms_[i],
                poseLocalTransforms_[i], targetWeight);
    }
    if (clip && poseLocomotionClip_ && poseLocomotionClip_ != clip) {
        evaluateLocalTransforms(poseLocomotionClip_, poseLocomotionFrame_, locomotionLocalTransforms_);
        for (std::size_t i = 0; i < poseLocalTransforms_.size(); ++i) {
            const int layerPriority = i < clip->bonePriorities.size() ? clip->bonePriorities[i] : 0;
            const int basePriority = i < poseLocomotionClip_->bonePriorities.size()
                ? poseLocomotionClip_->bonePriorities[i] : 0;
            // Skeleton::animate: higher priorities consume their weight first;
            // equal priorities divide the remaining weight by their sum.
            const float weight = layerPriority > basePriority ? poseLayerWeight_
                : layerPriority == basePriority ? poseLayerWeight_ / (1.0f + poseLayerWeight_)
                : 0.0f;
            poseLocalTransforms_[i] = interpolate(locomotionLocalTransforms_[i],
                poseLocalTransforms_[i], weight);
        }
    }
    evaluateWorldMatrices(poseLocalTransforms_, poseWorldMatrices_, poseWorldState_);
    const float cosine = std::cos(facingRadians);
    const float sine = std::sin(facingRadians);
    const float worldScale = kTitanCharacterModelUnitScale * characterScale_;
    const float originX = playerX * kLogicUnitsPerTile;
    const float originY = -playerY * kLogicUnitsPerTile;
    for (std::size_t geometryIndex = 0; geometryIndex < model_->geometries().size();
         ++geometryIndex) {
        const SCWGeometry& geometry = model_->geometries()[geometryIndex];
        const GeometryBinding& binding = geometryBindings_[geometryIndex];
        if (!binding.included || binding.positionSource >= geometry.sources.size()) continue;
        GeometrySkinCache& cache = geometrySkinCache_[geometryIndex];
        const SCWSourceArray& positions = geometry.sources[binding.positionSource];
        const SCWSourceArray* normals = binding.normalSource < geometry.sources.size()
            ? &geometry.sources[binding.normalSource] : nullptr;
        const Matrix geometryMatrix = geometry.hasTransform
            ? geometry.transform : identityMatrix();
        Matrix unskinnedMatrix = geometryMatrix;
        if (binding.ownerNode >= 0 &&
            static_cast<std::size_t>(binding.ownerNode) < poseWorldMatrices_.size()) {
            unskinnedMatrix = multiply(poseWorldMatrices_[static_cast<std::size_t>(binding.ownerNode)],
                                       geometryMatrix);
        }
        for (std::size_t vertex = 0; vertex < positions.vertexCount; ++vertex) {
            const std::size_t offset = vertex * positions.componentCount;
            cache.unskinnedPositions[vertex] = transformPoint(unskinnedMatrix,
                {positions.values[offset], positions.values[offset + 1],
                 positions.values[offset + 2]});
        }
        if (normals) {
            for (std::size_t vertex = 0; vertex < normals->vertexCount; ++vertex) {
                const std::size_t offset = vertex * normals->componentCount;
                cache.unskinnedNormals[vertex] = transformVector(unskinnedMatrix,
                    {normals->values[offset], normals->values[offset + 1],
                     normals->values[offset + 2]});
            }
        }
        for (std::size_t instanceIndex = 0; instanceIndex < geometry.instances.size();
             ++instanceIndex) {
            const std::int32_t boneIndex = binding.instanceBones[instanceIndex];
            if (boneIndex < 0 || static_cast<std::size_t>(boneIndex) >= poseWorldMatrices_.size()) continue;
            const Matrix skinMatrix = multiply(poseWorldMatrices_[static_cast<std::size_t>(boneIndex)],
                geometry.instances[instanceIndex].bindMatrix);
            for (std::uint32_t vertex : cache.positionIndices[instanceIndex])
                cache.positions[instanceIndex][vertex] =
                    transformPoint(skinMatrix, cache.geometryPositions[vertex]);
            if (normals) {
                for (std::uint32_t vertex : cache.normalIndices[instanceIndex])
                    cache.normals[instanceIndex][vertex] =
                        transformVector(skinMatrix, cache.geometryNormals[vertex]);
            }
        }
    }
    for (Part& part : parts_) {
        const GeometryBinding& binding = geometryBindings_[part.geometryIndex];
        const GeometrySkinCache& cache = geometrySkinCache_[part.geometryIndex];
        for (std::size_t i = 0; i < part.skinSources.size(); ++i) {
            const SourceVertex& source = part.skinSources[i];
            std::array<float, 3> modelPosition{};
            std::array<float, 3> modelNormal{};
            float totalWeight = 0.0f;
            for (std::size_t influence = 0; influence < 4; ++influence) {
                const float weight = source.boneWeights[influence];
                if (weight <= 0.0f) continue;
                const std::size_t instanceIndex = source.boneIndices[influence];
                if (instanceIndex >= binding.instanceBones.size()) return false;
                const std::int32_t boneIndex = binding.instanceBones[instanceIndex];
                if (boneIndex < 0 || static_cast<std::size_t>(boneIndex) >= poseWorldMatrices_.size()) return false;
                if (source.positionIndex >= cache.positions[instanceIndex].size()) return false;
                const auto& point = cache.positions[instanceIndex][source.positionIndex];
                const std::array<float, 3> normal = source.normalIndex <
                    cache.normals[instanceIndex].size()
                    ? cache.normals[instanceIndex][source.normalIndex]
                    : std::array<float, 3>{};
                for (std::size_t axis = 0; axis < 3; ++axis) {
                    modelPosition[axis] += point[axis] * weight;
                    modelNormal[axis] += normal[axis] * weight;
                }
                totalWeight += weight;
            }
            if (totalWeight <= 0.0f) {
                if (source.positionIndex >= cache.unskinnedPositions.size()) return false;
                modelPosition = cache.unskinnedPositions[source.positionIndex];
                if (source.normalIndex < cache.unskinnedNormals.size())
                    modelNormal = cache.unskinnedNormals[source.normalIndex];
            } else if (totalWeight != 1.0f) {
                for (std::size_t axis = 0; axis < 3; ++axis) {
                    modelPosition[axis] /= totalWeight;
                    modelNormal[axis] /= totalWeight;
                }
            }
            const std::array<float, 3> upright{modelPosition[0], -modelPosition[2], modelPosition[1]};
            const std::array<float, 3> uprightNormal{modelNormal[0], -modelNormal[2], modelNormal[1]};
            const float rotatedX = cosine * upright[0] - sine * upright[1];
            const float rotatedY = sine * upright[0] + cosine * upright[1];
            Vertex& output = part.skinnedVertices[i];
            output.position[0] = originX + rotatedX * worldScale;
            output.position[1] = originY + rotatedY * worldScale;
            output.position[2] = upright[2] * worldScale;
            output.uv[0] = source.uv[0];
            output.uv[1] = source.uv[1];
            output.normal[0] = cosine * uprightNormal[0] - sine * uprightNormal[1];
            output.normal[1] = sine * uprightNormal[0] + cosine * uprightNormal[1];
            output.normal[2] = uprightNormal[2];
        }
        for (std::size_t i = 0; i < part.vertices.size(); ++i) {
            part.vertices[i] = part.skinnedVertices[part.skinIndices[i]];
            part.vertices[i].uv[0] = part.sourceVertices[i].uv[0];
            part.vertices[i].uv[1] = part.sourceVertices[i].uv[1];
        }
    }
    return true;
}

bool SCWSkinnedModelRenderer::render(int width, int height, float mapWidth,
                                     float mapHeight, float playerX, float playerY,
                                     float elapsedSeconds, float facingRadians,
                                     const std::string& animationName) {
    return renderCamera(width, height, BattleSceneCamera::create(width, height, mapWidth, mapHeight,
        playerX, playerY), playerX, playerY, elapsedSeconds, facingRadians, animationName,
        1.6f * height / 576.0f);
}

bool SCWSkinnedModelRenderer::updatePose(float playerX, float playerY, float elapsedSeconds,
    float facingRadians, const std::string& animationName,
    const std::string& blendFromAnimation, float blendFromElapsedSeconds,
    float blendWeight) {
    blendWeight = std::clamp(blendWeight, 0.0f, 1.0f);
    if (poseElapsed_ == elapsedSeconds && posePositionAngle_ == std::array<float, 3>{playerX, playerY, facingRadians}
        && poseAnimation_ == animationName
        && poseBlendFromAnimation_ == blendFromAnimation
        && poseBlendFromElapsed_ == blendFromElapsedSeconds
        && poseBlendWeight_ == blendWeight) return true;
    const AnimationClip* clip = nullptr;
    const auto foundClip = animations_.find(animationName);
    if (foundClip != animations_.end()) clip = &foundClip->second;
    const AnimationClip* blendFromClip = nullptr;
    if (!blendFromAnimation.empty() && blendWeight < 1.0f) {
        const auto foundBlend = animations_.find(blendFromAnimation);
        if (foundBlend != animations_.end()) blendFromClip = &foundBlend->second;
    }
    const auto frameAt = [](const AnimationClip* source, float seconds) {
        if (!source) return 0.0f;
        const float start = static_cast<float>(source->startFrame);
        const float end = static_cast<float>(std::max(source->endFrame, source->startFrame));
        const float length = end - start + (source->looping ? 1.0f : 0.0f);
        float frame = start + seconds * source->frameRate * source->speed;
        if (source->looping && length > 0.0f) {
            float phase = std::fmod(frame - start, length);
            if (phase < 0.0f) phase += length;
            frame = start + phase;
        } else {
            frame = std::clamp(frame, start, end);
        }
        return frame;
    };
    const float frame = frameAt(clip, elapsedSeconds);
    const float blendFromFrame = frameAt(blendFromClip, blendFromElapsedSeconds);
    const auto base = animations_.find(locomotionAnimation_);
    poseLocomotionClip_ = base == animations_.end() ? nullptr : &base->second;
    poseLocomotionFrame_ = frameAt(poseLocomotionClip_, locomotionElapsed_);
    poseLayerWeight_ = 1.0f;
    if (clip && clip->autoFadeSeconds > 0.0f && !clip->looping) {
        const float timeLeft = (clip->endFrame - frame) / (clip->frameRate * clip->speed);
        poseLayerWeight_ = std::clamp(timeLeft / clip->autoFadeSeconds, 0.0f, 1.0f);
    }
    const auto poseStart = std::chrono::steady_clock::now();
    if (!updateVertices(clip, frame, blendFromClip, blendFromFrame, blendWeight,
                        playerX, playerY, facingRadians)) return false;
    poseMilliseconds_ = std::chrono::duration<double, std::milli>(std::chrono::steady_clock::now() - poseStart).count();
    ++poseSerial_;
    poseElapsed_ = elapsedSeconds;
    posePositionAngle_ = {playerX, playerY, facingRadians};
    poseAnimation_ = animationName;
    poseBlendFromAnimation_ = blendFromClip ? blendFromAnimation : std::string{};
    poseBlendFromElapsed_ = blendFromElapsedSeconds;
    poseBlendWeight_ = blendWeight;
    return true;

}

bool SCWSkinnedModelRenderer::renderShadow(SceneShadowMap& shadows, float playerX, float playerY,
    float elapsed, float facing, const std::string& animation,
    const std::string& blendFromAnimation, float blendFromElapsedSeconds, float blendWeight) {
    if (!prepared_ || !updatePose(playerX, playerY, elapsed, facing, animation,
            blendFromAnimation, blendFromElapsedSeconds, blendWeight)) return false;
    std::array<float,3> minimum{INFINITY,INFINITY,INFINITY}, maximum{-INFINITY,-INFINITY,-INFINITY};
    for (const auto& part : parts_) for (const auto& v : part.skinnedVertices)
        for (int a = 0; a < 3; ++a) { minimum[a] = std::min(minimum[a],v.position[a]); maximum[a] = std::max(maximum[a],v.position[a]); }
    shadows.setDynamicBounds(minimum, maximum);
    shadows.bindCaster();
    for (auto& part : parts_) {
        if (!part.opaque) continue;
        if (!uploadPart(part)) return false;
        if (part.poseSerial != poseSerial_) {
            glBindBuffer(GL_ARRAY_BUFFER, part.vbo);
            glBufferSubData(GL_ARRAY_BUFFER, 0, static_cast<GLsizeiptr>(part.vertices.size() * sizeof(Vertex)), part.vertices.data());
            part.poseSerial = poseSerial_;
        }
        glBindVertexArray(part.vao);
        glDrawArrays(GL_TRIANGLES, 0, static_cast<GLsizei>(part.vertices.size()));
    }
    glBindVertexArray(0);
    return glGetError() == GL_NO_ERROR;
}

bool SCWSkinnedModelRenderer::renderCamera(int width, int height,
    const BattleCameraMatrices& camera, float playerX, float playerY,
    float elapsedSeconds, float facingRadians, const std::string& animationName,
    float outlinePixels, bool copyDepth, const std::string& blendFromAnimation,
    float blendFromElapsedSeconds, float blendWeight) {
    if (!prepared_ || width <= 0 || height <= 0 || !createPrograms()) return false;
    using Clock = std::chrono::steady_clock;
    if (!updatePose(playerX, playerY, elapsedSeconds, facingRadians, animationName,
            blendFromAnimation, blendFromElapsedSeconds, blendWeight)) return false;
    const auto skinEnd = Clock::now();
    std::array<float, 3> minimum{INFINITY, INFINITY, INFINITY};
    std::array<float, 3> maximum{-INFINITY, -INFINITY, -INFINITY};
    for (const auto& part : parts_) for (const auto& vertex : part.skinnedVertices) {
        for (std::size_t axis = 0; axis < 3; ++axis) {
            minimum[axis] = std::min(minimum[axis], vertex.position[axis]);
            maximum[axis] = std::max(maximum[axis], vertex.position[axis]);
        }
    }
    float left = width, bottom = height, right = 0, top = 0;
    for (int corner = 0; corner < 8; ++corner) {
        const auto projected = transformPoint(camera.viewProjection,
            {(corner & 1) ? maximum[0] : minimum[0],
             (corner & 2) ? maximum[1] : minimum[1],
             (corner & 4) ? maximum[2] : minimum[2]});
        const float x = (projected[0] + 1) * width * 0.5f;
        const float y = (projected[1] + 1) * height * 0.5f;
        left = std::min(left, x); bottom = std::min(bottom, y);
        right = std::max(right, x); top = std::max(top, y);
    }
    const float padding = std::ceil(outlinePixels) + 2;
    const int l = std::clamp(static_cast<int>(std::floor(left - padding)), 0, width);
    const int b = std::clamp(static_cast<int>(std::floor(bottom - padding)), 0, height);
    const int r = std::clamp(static_cast<int>(std::ceil(right + padding)), 0, width);
    const int t = std::clamp(static_cast<int>(std::ceil(top + padding)), 0, height);
    impostor_.setOpaque(std::all_of(parts_.begin(), parts_.end(), [](const Part& part) { return !part.usesOpacity; }));
    if (!impostor_.begin(width, height, {l, b, r - l, t - b}, copyDepth)) return false;
    const Matrix identity = identityMatrix();
    glEnable(GL_DEPTH_TEST);
    glDepthFunc(GL_LEQUAL);
    glDepthMask(GL_TRUE);
    glEnable(GL_CULL_FACE);
    glCullFace(GL_BACK);
    for (Part& part : parts_) {
        if (!uploadPart(part)) return false;
        if (part.poseSerial != poseSerial_) {
            glBindBuffer(GL_ARRAY_BUFFER, part.vbo);
            glBufferSubData(GL_ARRAY_BUFFER, 0,
                static_cast<GLsizeiptr>(part.vertices.size() * sizeof(Vertex)), part.vertices.data());
            part.poseSerial = poseSerial_;
        }
        const bool textured = !part.texturePath.empty();
        const GLuint program = textured ? textureProgram_ : colorProgram_;
        glUseProgram(program);
        if (textured) {
            if (!uploadTexture(part)) return false;
            glUniformMatrix4fv(textureProjectionViewLocation_, 1, GL_FALSE,
                               camera.viewProjection.data());
            glUniformMatrix4fv(textureViewLocation_, 1, GL_FALSE, camera.view.data());
            glUniformMatrix4fv(textureModelLocation_, 1, GL_FALSE, identity.data());
            glUniform1i(textureSamplerLocation_, 0);
            glActiveTexture(GL_TEXTURE0);
            glBindTexture(GL_TEXTURE_2D, part.texture);
            const GLuint diffuseLight = uploadLightmap(part.lightmapDiffuse);
            const GLuint specularLight = uploadLightmap(part.lightmapSpecular);
            if (!diffuseLight || !specularLight) return false;
            glUniform4fv(emissionLocation_, 1, part.emission.data());
            glActiveTexture(GL_TEXTURE1);
            glBindTexture(GL_TEXTURE_2D, diffuseLight);
            glUniform1i(lightmapDiffuseLocation_, 1);
            glActiveTexture(GL_TEXTURE2);
            glBindTexture(GL_TEXTURE_2D, specularLight);
            glUniform1i(lightmapSpecularLocation_, 2);
            glActiveTexture(GL_TEXTURE0);
            glBindTexture(GL_TEXTURE_2D, part.texture);
        } else {
            glUniformMatrix4fv(colorProjectionViewLocation_, 1, GL_FALSE,
                               camera.viewProjection.data());
            glUniformMatrix4fv(colorViewLocation_, 1, GL_FALSE, camera.view.data());
            glUniformMatrix4fv(colorModelLocation_, 1, GL_FALSE, identity.data());
            glUniform4fv(colorDiffuseLocation_, 1, part.diffuseColor.data());
        }
        if (!part.opaque) {
            glEnable(GL_BLEND);
            bindMaterialBlend(part.blendMode);
            glDepthMask(GL_FALSE);
        }
        glBindVertexArray(part.vao);
        glDrawArrays(GL_TRIANGLES, 0, static_cast<GLsizei>(part.vertices.size()));
        glBindVertexArray(0);
        if (!part.opaque) {
            glDepthMask(GL_TRUE);
            glDisable(GL_BLEND);
        }
    }
    const auto drawEnd = Clock::now();
    static std::size_t performanceFrames = 0;
    static double skinMilliseconds = 0.0;
    static double drawMilliseconds = 0.0;
    skinMilliseconds += poseMilliseconds_;
    drawMilliseconds += std::chrono::duration<double, std::milli>(drawEnd - skinEnd).count();
    if (++performanceFrames >= 120) {
        const double divisor = static_cast<double>(performanceFrames);
        __android_log_print(ANDROID_LOG_INFO, kTag,
            "Titan hero perf frames=%zu skinMs=%.2f glMs=%.2f parts=%zu",
            performanceFrames, skinMilliseconds / divisor, drawMilliseconds / divisor,
            parts_.size());
        performanceFrames = 0;
        skinMilliseconds = 0.0;
        drawMilliseconds = 0.0;
    }
    glUseProgram(0);
    glDisable(GL_DEPTH_TEST);
    return impostor_.composite(outlinePixels);
}

bool SCWSkinnedModelRenderer::isPrepared() const { return prepared_; }
std::size_t SCWSkinnedModelRenderer::partCount() const { return parts_.size(); }

std::size_t SCWSkinnedModelRenderer::vertexCount() const {
    std::size_t result = 0;
    for (const Part& part : parts_) result += part.sourceVertices.size();
    return result;
}

}
