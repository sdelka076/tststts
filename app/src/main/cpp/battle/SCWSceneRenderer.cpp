#include "SCWSceneRenderer.h"
#include "OriginalBattleAssets.h"
#include "MaterialRenderState.h"

#include "BattleSceneCamera.h"
#include "ScAssetDecode.h"
#include "SCWTextureLoader.h"
#include "SupercellSWF.h"
#include "scFile.h"

#include <android/log.h>

#include <algorithm>
#include <array>
#include <cmath>
#include <cstddef>
#include <cstring>
#include <limits>
#include <string_view>
#include <unordered_map>

namespace titan::battle {

namespace {

constexpr const char* kTag = "BrawlClientv36";
// LogicTileMap::tileToLogic(x) is 300*x+150 in Titan. Scene positions and
// map-cell centers therefore share the same 300-unit coordinate scale.
constexpr float kWorldCoordinateScale = static_cast<float>(kLogicUnitsPerTile);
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
    const float xx = x * x;
    const float yy = y * y;
    const float zz = z * z;
    const float xy = x * y;
    const float xz = x * z;
    const float yz = y * z;
    const float wx = w * x;
    const float wy = w * y;
    const float wz = w * z;
    Matrix result{
        (1.0f - 2.0f * (yy + zz)) * transform.scale[0],
        (2.0f * (xy + wz)) * transform.scale[0],
        (2.0f * (xz - wy)) * transform.scale[0], 0.0f,
        (2.0f * (xy - wz)) * transform.scale[1],
        (1.0f - 2.0f * (xx + zz)) * transform.scale[1],
        (2.0f * (yz + wx)) * transform.scale[1], 0.0f,
        (2.0f * (xz + wy)) * transform.scale[2],
        (2.0f * (yz - wx)) * transform.scale[2],
        (1.0f - 2.0f * (xx + yy)) * transform.scale[2], 0.0f,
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

std::array<float, 3> transformNormal(const Matrix& matrix,
                                    const std::array<float, 3>& normal) {
    std::array<float, 3> result{
        matrix[0] * normal[0] + matrix[4] * normal[1] + matrix[8] * normal[2],
        matrix[1] * normal[0] + matrix[5] * normal[1] + matrix[9] * normal[2],
        matrix[2] * normal[0] + matrix[6] * normal[1] + matrix[10] * normal[2]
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

std::string canonicalTexturePath(std::string path) {
    const std::size_t suffix = path.find('#');
    if (suffix != std::string::npos) path.resize(suffix);
    // Original SCW/GLB material references may use Windows separators even
    // though Android AssetManager indexes APK entries with '/'.
    std::replace(path.begin(), path.end(), '\\', '/');
    if (path.ends_with(".pvr")) path.replace(path.size() - 4, 4, ".ktx");
    return path;
}

std::size_t textureAtlasIndex(const std::string& path) {
    const std::size_t marker = path.find_last_of('#');
    if (marker == std::string::npos || marker + 1 == path.size()) return 0;
    std::size_t value = 0;
    for (std::size_t index = marker + 1; index < path.size(); ++index) {
        const char digit = path[index];
        if (digit < '0' || digit > '9') return 0;
        value = value * 10 + static_cast<std::size_t>(digit - '0');
    }
    return value;
}

bool readAsset(const std::string& path, std::vector<std::uint8_t>& bytes,
               std::string& error) {
    scFile file(path.c_str(), 0);
    if (!file.isOpen()) {
        error = "SCW scene asset cannot be opened: " + path;
        return false;
    }
    const std::int64_t size = file.size();
    if (size <= 0 || size > 64 * 1024 * 1024) {
        error = "SCW scene asset size is invalid: " + path;
        return false;
    }
    bytes.resize(static_cast<std::size_t>(size));
    if (file.read(bytes.data(), bytes.size()) != size) {
        error = "SCW scene asset could not be read completely: " + path;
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
        "Titan scene shader compile failed: %s", log.c_str());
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
        "Titan scene shader link failed: %s", log.c_str());
    glDeleteProgram(program);
    return 0;
}

bool loadSceneTexture(const std::string& sourcePath,
                      std::vector<std::uint8_t>& bytes,
                      std::uint32_t& width, std::uint32_t& height,
                      std::int32_t& swfFormat, std::string& error) {
    const std::string assetPath = canonicalTexturePath(sourcePath);
    if (!assetPath.ends_with(".sc")) return readAsset(assetPath, bytes, error);
    std::vector<std::uint8_t> swfBytes;
    if (!decodeScAsset(assetPath.c_str(), swfBytes, error)) return false;
    SupercellSWF swf;
    if (!swf.loadInternal(swfBytes)) {
        error = assetPath + ": " + swf.error();
        return false;
    }
    const std::size_t extension = assetPath.rfind(".sc");
    if (extension == std::string::npos) return false;
    const std::string texturePath = assetPath.substr(0, extension) + "_tex.sc";
    if (!decodeScAsset(texturePath.c_str(), swfBytes, error) ||
        !swf.loadTextureTags(swfBytes)) {
        error = texturePath + ": " + (swf.error().empty() ? error : swf.error());
        return false;
    }
    const std::size_t page = textureAtlasIndex(sourcePath);
    if (page >= swf.textures().size()) {
        error = "Titan SCW material texture atlas index is outside the resource: " + sourcePath;
        return false;
    }
    const SWFTexture& texture = swf.textures()[page];
    const auto pixels = texture.pixels();
    bytes.assign(pixels.begin(), pixels.end());
    width = static_cast<std::uint32_t>(texture.width());
    height = static_cast<std::uint32_t>(texture.height());
    swfFormat = texture.format();
    __android_log_print(ANDROID_LOG_INFO, kTag,
        "Titan SCW material atlas path=%s pages=%zu selected=%zu size=%ux%u format=%u",
        sourcePath.c_str(), swf.textures().size(), page, width, height, texture.format());
    return !bytes.empty();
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

}

SCWSceneRenderer::~SCWSceneRenderer() { reset(); }

void SCWSceneRenderer::reset() {
    for (Batch& batch : batches_) {
        if (batch.vao) glDeleteVertexArrays(1, &batch.vao);
        if (batch.vbo) glDeleteBuffers(1, &batch.vbo);
        if (batch.texture) glDeleteTextures(1, &batch.texture);
        if (batch.opacity) glDeleteTextures(1, &batch.opacity);
        if (batch.lightmapDiffuse) glDeleteTextures(1, &batch.lightmapDiffuse);
        if (batch.lightmapSpecular) glDeleteTextures(1, &batch.lightmapSpecular);
        batch.vao = batch.vbo = batch.texture = 0;
        batch.lightmapDiffuse = batch.lightmapSpecular = 0;
    }
    for (Program& program : texturePrograms_) {
        if (program.handle) glDeleteProgram(program.handle);
        program = {};
    }
    for (Program& program : colorPrograms_) {
        if (program.handle) glDeleteProgram(program.handle);
        program = {};
    }
    vertexShaderBase_.clear();
    fragmentShaderBase_.clear();
    batches_.clear();
    sceneMinimum_ = {std::numeric_limits<float>::max(),
                     std::numeric_limits<float>::max(),
                     std::numeric_limits<float>::max()};
    sceneMaximum_ = {std::numeric_limits<float>::lowest(),
                     std::numeric_limits<float>::lowest(),
                     std::numeric_limits<float>::lowest()};
    renderTraceLogged_ = false;
    prepared_ = false;
    shadows_ = nullptr;
    camera_ = nullptr;
    animationNodes_.clear();
    animationSeconds_ = 0;
    textureDeltaSeconds_ = 0;
}

bool SCWSceneRenderer::prepare(const SCWFileDecoder& scene, std::string& error) {
    return prepare(scene, std::span<const SCWSceneInstance>{}, error);
}

bool SCWSceneRenderer::prepare(const SCWFileDecoder& scene,
                               std::span<const SCWSceneInstance> instances,
                               std::string& error,
                               std::string_view meshName) {
    reset();
    if (!scene.isLoaded() || scene.nodes().empty() || scene.geometries().empty()) {
        error = "Titan SCW scene has no decoded nodes or geometry";
        return false;
    }
    std::unordered_map<std::string, const SCWGeometry*> geometries;
    std::unordered_map<std::string, const SCWMaterial*> materials;
    geometries.reserve(scene.geometries().size());
    materials.reserve(scene.materials().size());
    for (const auto& geometry : scene.geometries()) geometries.emplace(geometry.name, &geometry);
    for (const auto& material : scene.materials()) materials.emplace(material.name, &material);

    std::vector<Matrix> worldMatrices(scene.nodes().size(), identityMatrix());
    std::vector<std::uint8_t> transformState(scene.nodes().size(), 0);
    const auto resolveNodeMatrix = [&](auto&& self, std::size_t index) -> const Matrix& {
        if (transformState[index] == 2) return worldMatrices[index];
        if (transformState[index] == 1) return worldMatrices[index];
        transformState[index] = 1;
        const SCWNode& node = scene.nodes()[index];
        SCWTransform local;
        if (!node.keyFrames.empty()) local = node.keyFrames.front().transform;
        Matrix localMatrix = transformMatrix(local);
        if (node.parentIndex >= 0 &&
            static_cast<std::size_t>(node.parentIndex) < scene.nodes().size()) {
            const Matrix& parent = self(self, static_cast<std::size_t>(node.parentIndex));
            worldMatrices[index] = multiply(parent, localMatrix);
        } else {
            worldMatrices[index] = localMatrix;
        }
        transformState[index] = 2;
        return worldMatrices[index];
    };

    std::unordered_map<std::string, std::size_t> batchByKey;
    const auto appendBatchVertex = [&](const SCWMaterial* material,
                                       const std::string& materialName,
                                       const std::array<float, 3>& position,
                                       const std::array<float, 2>& uv,
                                       const std::array<float, 3>& normal,
                                       const AnimatedVertex* animated) {
        const std::string textureReference = material ? material->diffuseTexture : std::string();
        const std::string texturePath = textureReference.empty()
            ? std::string() : canonicalTexturePath(textureReference);
        const std::string lightmapDiffusePath = material &&
            !material->lightmapDiffuseTexture.empty()
            ? canonicalTexturePath(material->lightmapDiffuseTexture) : std::string();
        const std::string lightmapSpecularPath = material &&
            !material->lightmapSpecularTexture.empty()
            ? canonicalTexturePath(material->lightmapSpecularTexture) : std::string();
        const std::uint8_t shaderFeatures =
            static_cast<std::uint8_t>((lightmapDiffusePath.empty() ? 0u : 1u) |
                                      (lightmapSpecularPath.empty() ? 0u : 2u));
        const std::uint32_t color = material ? material->diffuseColor : 0xffffffffu;
        const std::string key = materialName + "|" + textureReference + "|" +
            std::to_string(textureAtlasIndex(textureReference)) + "|" +
            lightmapDiffusePath + "|" + lightmapSpecularPath + "|" +
            std::to_string(color);
        auto [entry, inserted] = batchByKey.emplace(key, batches_.size());
        if (inserted) {
            __android_log_print(ANDROID_LOG_INFO, kTag,
                "Titan scene material=%s shader=%s blend=%u sort=%u flags=%x diffuse=%s lightmap=%s specularLight=%s baked=%s opacity=%s",
                materialName.c_str(), material ? material->shader.c_str() : "", material ? material->materialType : 4,
                material ? material->materialFlags : 0, material ? material->propertyFlags : 0,
                texturePath.c_str(), lightmapDiffusePath.c_str(), lightmapSpecularPath.c_str(),
                material ? material->bakedLightmapTexture.c_str() : "", material ? material->opacityTexture.c_str() : "");
            Batch batch;
            batch.materialName = materialName;
            batch.texturePath = texturePath;
            batch.lightmapDiffusePath = lightmapDiffusePath;
            batch.lightmapSpecularPath = lightmapSpecularPath;
            batch.shaderFeatures = shaderFeatures;
            batch.diffuseColor = unpackColor(color);
            batch.blendMode = material ? material->materialType : 4;
            batch.opaque = !material || (material->materialType & 7u) == 4u;
            if (material && !material->opacityTexture.empty() &&
                !readAsset(canonicalTexturePath(material->opacityTexture), batch.opacityBytes, error)) return false;
            if (texturePath.ends_with(".sc") && textureReference.find(',') != std::string::npos) {
                batch.movieTexture = std::make_unique<SWFMaterialTexture>();
                if (!batch.movieTexture->load(textureReference, error)) return false;
            } else if (!batch.texturePath.empty() && !loadSceneTexture(textureReference,
                    batch.textureBytes, batch.textureWidth, batch.textureHeight,
                    batch.swfTextureFormat, error)) return false;
            if (!batch.lightmapDiffusePath.empty() &&
                !readAsset(batch.lightmapDiffusePath, batch.lightmapDiffuseBytes, error)) return false;
            if (!batch.lightmapSpecularPath.empty() &&
                !readAsset(batch.lightmapSpecularPath, batch.lightmapSpecularBytes, error)) return false;
            if (!batch.textureBytes.empty() && batch.swfTextureFormat < 0) {
                const bool isKtx = batch.textureBytes.size() >= 68 &&
                    std::equal(kKtxIdentifier.begin(), kKtxIdentifier.end(),
                               batch.textureBytes.begin());
                constexpr std::array<std::uint8_t, 8> pngSignature{
                    137, 80, 78, 71, 13, 10, 26, 10
                };
                const bool isPng = batch.textureBytes.size() >= pngSignature.size() &&
                    std::equal(pngSignature.begin(), pngSignature.end(),
                               batch.textureBytes.begin());
                if (!isKtx && !isPng) {
                    error = "Titan material texture format is unsupported: " + batch.texturePath;
                    return false;
                }
            }
            if (!batch.lightmapDiffuseBytes.empty() &&
                batch.lightmapDiffuseBytes.size() >= 8 &&
                std::equal(kKtxIdentifier.begin(), kKtxIdentifier.end(),
                           batch.lightmapDiffuseBytes.begin())) {
                error = "Titan diffuse lightmap must use a supported raster texture: " +
                    batch.lightmapDiffusePath;
                return false;
            }
            if (!batch.lightmapSpecularBytes.empty() &&
                batch.lightmapSpecularBytes.size() >= 8 &&
                std::equal(kKtxIdentifier.begin(), kKtxIdentifier.end(),
                           batch.lightmapSpecularBytes.begin())) {
                error = "Titan specular lightmap must use a supported raster texture: " +
                    batch.lightmapSpecularPath;
                return false;
            }
            batches_.push_back(std::move(batch));
        }
        Batch& batch = batches_[entry->second];
        Vertex vertex{};
        std::copy(position.begin(), position.end(), vertex.position);
        std::copy(uv.begin(), uv.end(), vertex.uv);
        std::copy(normal.begin(), normal.end(), vertex.normal);
        for (std::size_t axis = 0; axis < 3; ++axis) {
            sceneMinimum_[axis] = std::min(sceneMinimum_[axis], position[axis]);
            sceneMaximum_[axis] = std::max(sceneMaximum_[axis], position[axis]);
        }
        if (animated) {
            batch.animatedVertices.push_back(*animated);
            batch.animatedVertices.back().vertexIndex = batch.vertices.size();
        }
        batch.vertices.push_back(vertex);
        return true;
    };

    struct GeometryUse {
        const SCWGeometry* geometry = nullptr;
        std::size_t nodeIndex = std::numeric_limits<std::size_t>::max();
        const SCWNodeComponent* component = nullptr;
    };
    std::vector<GeometryUse> geometryUses;
    std::unordered_map<std::string, std::size_t> nodeByName;
    std::unordered_map<std::string, bool> referencedGeometry;
    nodeByName.reserve(scene.nodes().size());
    for (std::size_t nodeIndex = 0; nodeIndex < scene.nodes().size(); ++nodeIndex)
        nodeByName.emplace(scene.nodes()[nodeIndex].name, nodeIndex);
    for (std::size_t nodeIndex = 0; nodeIndex < scene.nodes().size(); ++nodeIndex) {
        const SCWNode& node = scene.nodes()[nodeIndex];
        for (const auto& component : node.components) {
            if (component.type != 1195724621u) continue;
            const auto geometryFound = geometries.find(component.reference);
            if (geometryFound == geometries.end()) {
                error = "Titan node " + node.name + " references missing geometry " +
                    component.reference;
                return false;
            }
            geometryUses.push_back({geometryFound->second, nodeIndex, &component});
            referencedGeometry[component.reference] = true;
        }
    }
    for (const SCWGeometry& geometry : scene.geometries()) {
        if (referencedGeometry.contains(geometry.name)) continue;
        std::size_t ownerNodeIndex = std::numeric_limits<std::size_t>::max();
        if (!geometry.owner.empty()) {
            const auto owner = nodeByName.find(geometry.owner);
            if (owner != nodeByName.end()) ownerNodeIndex = owner->second;
        }
        geometryUses.push_back({&geometry, ownerNodeIndex, nullptr});
    }

    std::size_t sceneReferences = 0;
    for (const GeometryUse& use : geometryUses) {
            const SCWGeometry& geometry = *use.geometry;
            const bool destroyedNode = use.nodeIndex < scene.nodes().size() &&
                scene.nodes()[use.nodeIndex].name.find("_destroyed") != std::string::npos;
            if (!instances.empty() && meshName.empty() &&
                (geometry.name.find("_destroyed") != std::string::npos || destroyedNode))
                continue;
            const bool meshMatches = meshName.empty() || geometry.name == meshName ||
                (use.component && use.component->reference == meshName) ||
                (use.nodeIndex < scene.nodes().size() &&
                 scene.nodes()[use.nodeIndex].name == meshName);
            if (!meshMatches) continue;
            Matrix nodeMatrix = identityMatrix();
            if (use.nodeIndex < scene.nodes().size())
                nodeMatrix = resolveNodeMatrix(resolveNodeMatrix, use.nodeIndex);
            const Matrix geometryMatrix = geometry.hasTransform
                ? multiply(nodeMatrix, geometry.transform) : nodeMatrix;
            bool animatedNode = false;
            if (instances.empty() && scene.animationFrameCount() > 0) {
                auto index = use.nodeIndex;
                for (std::size_t depth = 0; index < scene.nodes().size() && depth < scene.nodes().size(); ++depth) {
                    if (scene.nodes()[index].keyFrames.size() > 1) animatedNode = true;
                    index = static_cast<std::size_t>(scene.nodes()[index].parentIndex);
                }
            }
            std::size_t positionIndex = geometry.sources.size();
            std::size_t uvIndex = geometry.sources.size();
            std::size_t normalIndex = geometry.sources.size();
            for (std::size_t sourceIndex = 0; sourceIndex < geometry.sources.size(); ++sourceIndex) {
                const std::string& name = geometry.sources[sourceIndex].name;
                if (name == "POSITION") positionIndex = sourceIndex;
                else if (name == "NORMAL") normalIndex = sourceIndex;
                else if (name == "TEXCOORD0" || name == "TEXCOORD") uvIndex = sourceIndex;
            }
            if (positionIndex == geometry.sources.size()) {
                error = "Titan geometry " + geometry.name + " has no POSITION SourceArray";
                return false;
            }
            const SCWSourceArray& positions = geometry.sources[positionIndex];
            const SCWSourceArray* uvs = uvIndex < geometry.sources.size()
                ? &geometry.sources[uvIndex] : nullptr;
            const SCWSourceArray* normals = normalIndex < geometry.sources.size()
                ? &geometry.sources[normalIndex] : nullptr;

            std::array<float, 3> sourceMinimum{
                std::numeric_limits<float>::max(), std::numeric_limits<float>::max(),
                std::numeric_limits<float>::max()};
            std::array<float, 3> sourceMaximum{
                std::numeric_limits<float>::lowest(), std::numeric_limits<float>::lowest(),
                std::numeric_limits<float>::lowest()};
            for (std::size_t vertex = 0; vertex < positions.vertexCount; ++vertex) {
                const std::size_t offset = vertex * positions.componentCount;
                for (std::size_t axis = 0; axis < 3; ++axis) {
                    sourceMinimum[axis] = std::min(sourceMinimum[axis], positions.values[offset + axis]);
                    sourceMaximum[axis] = std::max(sourceMaximum[axis], positions.values[offset + axis]);
                }
            }
            const SCWIndexArray& firstIndices = geometry.indexArrays.front();
            __android_log_print(ANDROID_LOG_INFO, kTag,
                "Titan SCW geometry path=%s name=%s owner=%s node=%s posChannel=%u stride=%u components=%u vertices=%u scale=%.6f sourceBounds=[%.3f,%.3f,%.3f]-[%.3f,%.3f,%.3f] faces=%u indicesPerVertex=%u indexWidth=%u firstTri=%u,%u,%u transform=%d matrixT=[%.3f,%.3f,%.3f]",
                scene.assetPath().c_str(), geometry.name.c_str(), geometry.owner.c_str(),
                use.nodeIndex < scene.nodes().size()
                    ? scene.nodes()[use.nodeIndex].name.c_str() : "",
                positions.arrayType, positions.stride, positions.componentCount,
                positions.vertexCount, positions.scale, sourceMinimum[0], sourceMinimum[1],
                sourceMinimum[2], sourceMaximum[0], sourceMaximum[1], sourceMaximum[2],
                firstIndices.faceCount, firstIndices.indicesPerVertex, firstIndices.indexWidth,
                firstIndices.index(positions.arrayType, 0, 0),
                firstIndices.index(positions.arrayType, 0, 1),
                firstIndices.index(positions.arrayType, 0, 2), geometry.hasTransform ? 1 : 0,
                geometryMatrix[12], geometryMatrix[13], geometryMatrix[14]);

            const std::size_t instanceCount = instances.empty() ? 1 : instances.size();
            for (const SCWIndexArray& indexArray : geometry.indexArrays) {
                std::string materialName = indexArray.materialName;
                if (use.component) {
                    for (const auto& binding : use.component->materialOverrides) {
                        if (binding.first == materialName) {
                            materialName = binding.second;
                            break;
                        }
                    }
                }
                const auto materialFound = materials.find(materialName);
                if (materialFound == materials.end()) {
                    error = "Titan geometry " + geometry.name +
                        " references missing material " + materialName;
                    return false;
                }
                const SCWMaterial* material = materialFound->second;
                for (std::size_t instanceIndex = 0;
                     instanceIndex < instanceCount; ++instanceIndex) {
                    const SCWSceneInstance* instance = instances.empty()
                        ? nullptr : &instances[instanceIndex];
                    const float angle = instance
                        ? instance->angleDegrees * 0.01745329251994329577f : 0.0f;
                    const float cosine = std::cos(angle);
                    const float sine = std::sin(angle);
                    for (std::size_t face = 0; face < indexArray.faceCount; ++face) {
                        std::array<std::uint32_t, 3> positionIndices{};
                        bool triangleValid = true;
                        for (std::size_t corner = 0; corner < 3; ++corner) {
                            positionIndices[corner] = indexArray.index(
                                positions.arrayType, face, corner);
                            if (positionIndices[corner] >= positions.vertexCount) {
                                triangleValid = false;
                                break;
                            }
                        }
                        if (!triangleValid) {
                            __android_log_print(ANDROID_LOG_ERROR, kTag,
                                "Titan SCW invalid position index geometry=%s face=%zu channel=%u indices=%u,%u,%u vertices=%u",
                                geometry.name.c_str(), face, positions.arrayType,
                                positionIndices[0], positionIndices[1], positionIndices[2],
                                positions.vertexCount);
                            error = "Titan geometry " + geometry.name +
                                " has a POSITION index outside its SourceArray";
                            return false;
                        }
                        for (std::size_t corner = 0; corner < 3; ++corner) {
                            const std::uint32_t vertexIndex = positionIndices[corner];
                            const std::size_t sourceOffset =
                                static_cast<std::size_t>(vertexIndex) * positions.componentCount;
                            const std::array<float, 3> localPosition{
                                positions.values[sourceOffset], positions.values[sourceOffset + 1],
                                positions.values[sourceOffset + 2]};
                            std::array<float, 2> uv{};
                            if (uvs) {
                                const std::uint32_t uvVertex = indexArray.index(uvs->arrayType, face, corner);
                                const std::size_t uvOffset =
                                    static_cast<std::size_t>(uvVertex) * uvs->componentCount;
                                if (uvVertex < uvs->vertexCount && uvOffset + 1 < uvs->values.size())
                                    uv = {uvs->values[uvOffset], uvs->values[uvOffset + 1]};
                            }
                            std::array<float, 3> normal{0.0f, 0.0f, 1.0f};
                            if (normals) {
                                const std::uint32_t normalVertex =
                                    indexArray.index(normals->arrayType, face, corner);
                                const std::size_t normalOffset =
                                    static_cast<std::size_t>(normalVertex) * normals->componentCount;
                                if (normalVertex < normals->vertexCount &&
                                    normalOffset + 2 < normals->values.size()) {
                                    normal = {normals->values[normalOffset],
                                              normals->values[normalOffset + 1],
                                              normals->values[normalOffset + 2]};
                                }
                            }
                            const std::array<float, 3> scwPosition =
                                transformPoint(geometryMatrix, localPosition);
                            std::array<float, 3> worldPosition = scwPosition;
                            for (float& axis : worldPosition) axis *= kWorldCoordinateScale;
                            std::array<float, 3> worldNormal =
                                transformNormal(geometryMatrix, normal);
                            if (instance) {
                                const float x = worldPosition[0];
                                const float y = worldPosition[1];
                                worldPosition[0] = cosine * x - sine * y +
                                    instance->x * kLogicUnitsPerTile;
                                worldPosition[1] = sine * x + cosine * y -
                                    instance->y * kLogicUnitsPerTile;
                                const float nx = worldNormal[0];
                                const float ny = worldNormal[1];
                                worldNormal[0] = cosine * nx - sine * ny;
                                worldNormal[1] = sine * nx + cosine * ny;
                            }
                            AnimatedVertex animated;
                            animated.nodeIndex = use.nodeIndex;
                            animated.geometryTransform = geometry.hasTransform ? geometry.transform : identityMatrix();
                            animated.position = localPosition;
                            animated.normal = normal;
                            if (!appendBatchVertex(material, materialName,
                                    worldPosition, uv, worldNormal, animatedNode ? &animated : nullptr)) return false;
                        }
                    }
                }
            }
            ++sceneReferences;
    }
    if (sceneReferences == 0 || batches_.empty()) {
        error = "Titan SCW scene has no selected geometry for mesh " + std::string(meshName);
        for (const SCWGeometry& geometry : scene.geometries())
            __android_log_print(ANDROID_LOG_ERROR, kTag,
                "SCW mesh lookup path=%s requested=%.*s geometry=%s owner=%s faces=%zu",
                scene.assetPath().c_str(), static_cast<int>(meshName.size()), meshName.data(),
                geometry.name.c_str(), geometry.owner.c_str(), geometry.indexArrays.size());
        for (const SCWNode& node : scene.nodes()) {
            for (const SCWNodeComponent& component : node.components)
                __android_log_print(ANDROID_LOG_ERROR, kTag,
                    "SCW node lookup path=%s node=%s component=%u ref=%s",
                    scene.assetPath().c_str(), node.name.c_str(), component.type,
                    component.reference.c_str());
        }
        return false;
    }
    for (const Batch& batch : batches_) {
        __android_log_print(ANDROID_LOG_INFO, kTag,
            "Titan SCW batch material=%s texture=%s vertices=%zu opaque=%d",
            batch.materialName.c_str(), batch.texturePath.c_str(), batch.vertices.size(),
            batch.opaque ? 1 : 0);
    }
    __android_log_print(ANDROID_LOG_INFO, kTag,
        "Titan SCW scene prepared path=%s nodes=%zu geometry=%zu materials=%zu references=%zu batches=%zu vertices=%zu",
        scene.assetPath().c_str(), scene.nodes().size(), scene.geometries().size(),
        scene.materials().size(), sceneReferences, batches_.size(), vertexCount());
    prepared_ = true;
    if (std::any_of(batches_.begin(), batches_.end(), [](const Batch& batch) { return !batch.animatedVertices.empty(); })) {
        animationNodes_ = scene.nodes();
        animationFrameRate_ = scene.frameRate();
        animationFrameCount_ = scene.animationFrameCount();
    }
    return true;
}

bool SCWSceneRenderer::createPrograms() {
    if (!vertexShaderBase_.empty() && !fragmentShaderBase_.empty()) return true;
    std::vector<std::uint8_t> vertexBytes;
    std::vector<std::uint8_t> fragmentBytes;
    std::string error;
    if (!readAsset("shader/uber.vsh", vertexBytes, error) ||
        !readAsset("shader/uber.fsh", fragmentBytes, error)) {
        __android_log_print(ANDROID_LOG_ERROR, kTag, "Titan shader load failed: %s", error.c_str());
        return false;
    }
    vertexShaderBase_.assign(reinterpret_cast<const char*>(vertexBytes.data()),
                             vertexBytes.size());
    fragmentShaderBase_.assign(reinterpret_cast<const char*>(fragmentBytes.data()),
                               fragmentBytes.size());
    return true;
}

bool SCWSceneRenderer::createProgram(Program& program, std::uint8_t features,
                                     bool textured) {
    if (program.handle) return true;
    std::string vertexSource = "#define TITAN_SCENE_RENDER\n";
    std::string fragmentSource = textured ? "#define DIFFUSE_TEX\n" :
                                             "#define DIFFUSE_COLOR\n";
    if ((features & 4u) != 0) {
        vertexSource += "#define SHADOWMAP\n";
        fragmentSource += "#define SHADOWMAP\n";
    }
    if ((features & 3u) != 0) {
        vertexSource += "#define LIGHTMAP\n";
        fragmentSource += "#define LIGHTMAP\n";
    }
    if ((features & 1u) != 0) fragmentSource += "#define LIGHTMAP_DIFFUSE\n";
    if ((features & 2u) != 0) fragmentSource += "#define LIGHTMAP_SPECULAR\n";
    vertexSource += vertexShaderBase_;
    fragmentSource += fragmentShaderBase_;
    program.handle = linkProgram(vertexSource, fragmentSource);
    if (!program.handle) return false;
    program.projectionView = glGetUniformLocation(program.handle, "u_projectionView");
    program.view = glGetUniformLocation(program.handle, "u_view");
    program.model = glGetUniformLocation(program.handle, "u_model");
    program.diffuseSampler = glGetUniformLocation(program.handle, "diffuseTex");
    program.lightmapDiffuseSampler = glGetUniformLocation(program.handle, "lightmapDiffuse");
    program.lightmapSpecularSampler = glGetUniformLocation(program.handle, "lightmapSpecular");
    program.diffuseColor = glGetUniformLocation(program.handle, "u_diffuse");
    program.shadowProjectionView = glGetUniformLocation(program.handle, "u_shadowProjectionView");
    program.shadowSampler = glGetUniformLocation(program.handle, "shadowmap");
    return true;
}

SCWSceneRenderer::Program* SCWSceneRenderer::getProgram(std::uint8_t features,
                                                         bool textured) {
    if (!createPrograms()) return nullptr;
    features &= 7u;
    Program& program = textured ? texturePrograms_[features] : colorPrograms_[features];
    return createProgram(program, features, textured) ? &program : nullptr;
}

bool SCWSceneRenderer::uploadTexture(GLuint& texture,
                                     const std::vector<std::uint8_t>& bytes,
                                     bool lightmap, std::uint32_t width,
                                     std::uint32_t height, std::int32_t swfFormat) {
    if (texture) return true;
    if (bytes.empty()) return false;
    glGenTextures(1, &texture);
    glBindTexture(GL_TEXTURE_2D, texture);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S,
                    lightmap ? GL_CLAMP_TO_EDGE : GL_REPEAT);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T,
                    lightmap ? GL_CLAMP_TO_EDGE : GL_REPEAT);
    if (swfFormat >= 0) {
        if (width == 0 || height == 0) {
            glDeleteTextures(1, &texture);
            texture = 0;
            return false;
        }
        if (swfFormat == 2 || swfFormat == 3 || swfFormat == 4 || swfFormat == 9) {
            const GLenum format = swfFormat == 4 ? GL_RGB : GL_RGBA;
            const GLenum type = swfFormat == 4 ? GL_UNSIGNED_SHORT_5_6_5 :
                swfFormat == 3 ? GL_UNSIGNED_SHORT_5_5_5_1 : GL_UNSIGNED_SHORT_4_4_4_4;
            glTexImage2D(GL_TEXTURE_2D, 0, static_cast<GLint>(format),
                static_cast<GLsizei>(width), static_cast<GLsizei>(height), 0,
                format, type, bytes.data());
        } else if (swfFormat == 0) {
            glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA,
                static_cast<GLsizei>(width), static_cast<GLsizei>(height), 0,
                GL_RGBA, GL_UNSIGNED_BYTE, bytes.data());
        } else if (swfFormat == 6 || swfFormat == 10) {
            const std::size_t channels = swfFormat == 6 ? 2 : 1;
            const std::size_t pixelCount = static_cast<std::size_t>(width) * height;
            if (bytes.size() != pixelCount * channels) {
                glDeleteTextures(1, &texture);
                texture = 0;
                return false;
            }
            std::vector<std::uint8_t> rgba(pixelCount * 4);
            for (std::size_t pixel = 0; pixel < pixelCount; ++pixel) {
                const std::uint8_t luminance = bytes[pixel * channels];
                rgba[pixel * 4] = luminance;
                rgba[pixel * 4 + 1] = luminance;
                rgba[pixel * 4 + 2] = luminance;
                rgba[pixel * 4 + 3] = channels == 2 ? bytes[pixel * 2 + 1] : 255;
            }
            glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA,
                static_cast<GLsizei>(width), static_cast<GLsizei>(height), 0,
                GL_RGBA, GL_UNSIGNED_BYTE, rgba.data());
        } else {
            glDeleteTextures(1, &texture);
            texture = 0;
            return false;
        }
    } else if (bytes.size() >= 68 &&
        std::equal(kKtxIdentifier.begin(), kKtxIdentifier.end(), bytes.begin())) {
        const std::uint32_t internalFormat = readU32(bytes.data() + 28);
        const std::uint32_t width = readU32(bytes.data() + 36);
        const std::uint32_t height = readU32(bytes.data() + 40);
        const std::uint32_t mipLevels = std::max(readU32(bytes.data() + 56), 1u);
        const std::uint32_t keyValueSize = readU32(bytes.data() + 60);
        if (width == 0 || height == 0 || 64u + keyValueSize + 4u > bytes.size()) {
            glDeleteTextures(1, &texture);
            texture = 0;
            return false;
        }
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER,
            mipLevels > 1 ? GL_LINEAR_MIPMAP_LINEAR : GL_LINEAR);
        std::size_t offset = 64u + keyValueSize;
        for (std::uint32_t level = 0; level < mipLevels; ++level) {
            if (offset + 4 > bytes.size()) break;
            const std::uint32_t imageSize = readU32(bytes.data() + offset);
            offset += 4;
            if (imageSize > bytes.size() - offset) break;
            glCompressedTexImage2D(GL_TEXTURE_2D, static_cast<GLint>(level), internalFormat,
                static_cast<GLsizei>(std::max(width >> level, 1u)),
                static_cast<GLsizei>(std::max(height >> level, 1u)), 0,
                static_cast<GLsizei>(imageSize), bytes.data() + offset);
            if (glGetError() != GL_NO_ERROR) break;
            offset += imageSize;
            offset = (offset + 3u) & ~std::size_t(3u);
        }
    } else {
        std::uint32_t width = 0;
        std::uint32_t height = 0;
        std::vector<std::uint8_t> rgba;
        std::string error;
        if (!decodePNGTexture(bytes, width, height, rgba, error)) {
            __android_log_print(ANDROID_LOG_ERROR, kTag,
                "Titan scene PNG texture decode failed: %s", error.c_str());
            glDeleteTextures(1, &texture);
            texture = 0;
            return false;
        }
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR);
        glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA, static_cast<GLsizei>(width),
                     static_cast<GLsizei>(height), 0, GL_RGBA, GL_UNSIGNED_BYTE,
                     rgba.data());
    }
    if (glGetError() != GL_NO_ERROR) {
        glDeleteTextures(1, &texture);
        texture = 0;
        return false;
    }
    return texture != 0;
}

bool SCWSceneRenderer::uploadBatch(Batch& batch) {
    if (batch.vao) {
        if (batch.verticesDirty) {
            glBindBuffer(GL_ARRAY_BUFFER, batch.vbo);
            glBufferSubData(GL_ARRAY_BUFFER, 0, batch.vertices.size() * sizeof(Vertex), batch.vertices.data());
            batch.verticesDirty = false;
        }
        return true;
    }
    glGenVertexArrays(1, &batch.vao);
    glGenBuffers(1, &batch.vbo);
    glBindVertexArray(batch.vao);
    glBindBuffer(GL_ARRAY_BUFFER, batch.vbo);
    glBufferData(GL_ARRAY_BUFFER,
        static_cast<GLsizeiptr>(batch.vertices.size() * sizeof(Vertex)),
        batch.vertices.data(), batch.animatedVertices.empty() ? GL_STATIC_DRAW : GL_DYNAMIC_DRAW);
    batch.verticesDirty = false;
    const GLint positionLocation = 0;
    const GLint uvLocation = 1;
    const GLint normalLocation = 2;
    glEnableVertexAttribArray(positionLocation);
    glVertexAttribPointer(positionLocation, 3, GL_FLOAT, GL_FALSE, sizeof(Vertex), nullptr);
    glEnableVertexAttribArray(uvLocation);
    glVertexAttribPointer(uvLocation, 2, GL_FLOAT, GL_FALSE, sizeof(Vertex),
        reinterpret_cast<const void*>(offsetof(Vertex, uv)));
    glEnableVertexAttribArray(normalLocation);
    glVertexAttribPointer(normalLocation, 3, GL_FLOAT, GL_FALSE, sizeof(Vertex),
        reinterpret_cast<const void*>(offsetof(Vertex, normal)));
    glBindVertexArray(0);
    return glGetError() == GL_NO_ERROR;
}

bool SCWSceneRenderer::render(int width, int height, float mapWidth, float mapHeight,
                              float playerX, float playerY, bool clearDepth) {
    if (!prepared_ || width <= 0 || height <= 0 || !createPrograms()) return false;
    for (auto& batch : batches_) {
        if (batch.movieTexture && !batch.movieTexture->update(textureDeltaSeconds_)) return false;
    }
    textureDeltaSeconds_ = 0;
    const BattleCameraMatrices camera = camera_ ? *camera_ :
        BattleSceneCamera::create(width, height, mapWidth, mapHeight,
                                  playerX, playerY);
    if (!renderTraceLogged_) {
        std::array<float, 3> clipMinimum{
            std::numeric_limits<float>::max(), std::numeric_limits<float>::max(),
            std::numeric_limits<float>::max()};
        std::array<float, 3> clipMaximum{
            std::numeric_limits<float>::lowest(), std::numeric_limits<float>::lowest(),
            std::numeric_limits<float>::lowest()};
        for (int corner = 0; corner < 8; ++corner) {
            const float x = (corner & 1) ? sceneMaximum_[0] : sceneMinimum_[0];
            const float y = (corner & 2) ? sceneMaximum_[1] : sceneMinimum_[1];
            const float z = (corner & 4) ? sceneMaximum_[2] : sceneMinimum_[2];
            const float cx = camera.viewProjection[0] * x + camera.viewProjection[4] * y +
                camera.viewProjection[8] * z + camera.viewProjection[12];
            const float cy = camera.viewProjection[1] * x + camera.viewProjection[5] * y +
                camera.viewProjection[9] * z + camera.viewProjection[13];
            const float cz = camera.viewProjection[2] * x + camera.viewProjection[6] * y +
                camera.viewProjection[10] * z + camera.viewProjection[14];
            const float cw = camera.viewProjection[3] * x + camera.viewProjection[7] * y +
                camera.viewProjection[11] * z + camera.viewProjection[15];
            if (std::abs(cw) < 0.000001f) continue;
            const std::array<float, 3> ndc{cx / cw, cy / cw, cz / cw};
            for (std::size_t axis = 0; axis < 3; ++axis) {
                clipMinimum[axis] = std::min(clipMinimum[axis], ndc[axis]);
                clipMaximum[axis] = std::max(clipMaximum[axis], ndc[axis]);
            }
        }
        __android_log_print(ANDROID_LOG_INFO, kTag,
            "Titan SCW camera trace map=(%.1f,%.1f) bounds=[%.1f,%.1f,%.1f]-[%.1f,%.1f,%.1f] ndc=[%.3f,%.3f,%.3f]-[%.3f,%.3f,%.3f]",
            mapWidth, mapHeight, sceneMinimum_[0], sceneMinimum_[1], sceneMinimum_[2],
            sceneMaximum_[0], sceneMaximum_[1], sceneMaximum_[2], clipMinimum[0],
            clipMinimum[1], clipMinimum[2], clipMaximum[0], clipMaximum[1], clipMaximum[2]);
        renderTraceLogged_ = true;
    }
    const Matrix identity = identityMatrix();
    glEnable(GL_DEPTH_TEST);
    glDepthFunc(GL_LEQUAL);
    glDepthMask(GL_TRUE);
    glDisable(GL_BLEND);
    glDisable(GL_CULL_FACE);
    if (clearDepth) glClear(GL_DEPTH_BUFFER_BIT);
    for (Batch& batch : batches_) {
        if (!uploadBatch(batch)) return false;
        const bool textured = !batch.texturePath.empty();
        Program* shader = getProgram(batch.shaderFeatures | (shadows_ ? 4u : 0u), textured);
        if (!shader) return false;
        glUseProgram(shader->handle);
        glUniformMatrix4fv(shader->projectionView, 1, GL_FALSE,
                           camera.viewProjection.data());
        glUniformMatrix4fv(shader->view, 1, GL_FALSE, camera.view.data());
        glUniformMatrix4fv(shader->model, 1, GL_FALSE, identity.data());
        if (textured) {
            if (!batch.movieTexture && !uploadTexture(batch.texture, batch.textureBytes, false,
                    batch.textureWidth, batch.textureHeight,
                    batch.swfTextureFormat)) return false;
            glActiveTexture(GL_TEXTURE0);
            glBindTexture(GL_TEXTURE_2D, batch.movieTexture ? batch.movieTexture->texture() : batch.texture);
            glUniform1i(shader->diffuseSampler, 0);
            if ((batch.shaderFeatures & 1u) != 0) {
                if (!uploadTexture(batch.lightmapDiffuse,
                                   batch.lightmapDiffuseBytes, true)) return false;
                glActiveTexture(GL_TEXTURE1);
                glBindTexture(GL_TEXTURE_2D, batch.lightmapDiffuse);
                glUniform1i(shader->lightmapDiffuseSampler, 1);
            }
            if ((batch.shaderFeatures & 2u) != 0) {
                if (!uploadTexture(batch.lightmapSpecular,
                                   batch.lightmapSpecularBytes, true)) return false;
                glActiveTexture(GL_TEXTURE2);
                glBindTexture(GL_TEXTURE_2D, batch.lightmapSpecular);
                glUniform1i(shader->lightmapSpecularSampler, 2);
            }
        } else {
            glUniform4fv(shader->diffuseColor, 1, batch.diffuseColor.data());
        }
        glActiveTexture(GL_TEXTURE0);
        if (textured) glBindTexture(GL_TEXTURE_2D, batch.movieTexture ? batch.movieTexture->texture() : batch.texture);
        if (!batch.opaque) {
            glEnable(GL_BLEND);
            bindMaterialBlend(batch.blendMode);
            glDepthMask(GL_FALSE);
        }
        if (shadows_) shadows_->bindReceiver(shader->shadowProjectionView, shader->shadowSampler);
        glBindVertexArray(batch.vao);
        glDrawArrays(GL_TRIANGLES, 0, static_cast<GLsizei>(batch.vertices.size()));
        glBindVertexArray(0);
        if (!batch.opaque) {
            glDepthMask(GL_TRUE);
            glDisable(GL_BLEND);
        }
    }
    glUseProgram(0);
    glDisable(GL_DEPTH_TEST);
    return glGetError() == GL_NO_ERROR;
}

void SCWSceneRenderer::growBounds(std::array<float, 3>& minimum, std::array<float, 3>& maximum) const {
    for (int a = 0; a < 3; ++a) { minimum[a] = std::min(minimum[a], sceneMinimum_[a]); maximum[a] = std::max(maximum[a], sceneMaximum_[a]); }
}
void SCWSceneRenderer::advanceAnimation(float deltaSeconds) {
    const float delta = std::max(deltaSeconds, 0.0f);
    textureDeltaSeconds_ += delta;
    animationSeconds_ += delta;
    if (animationNodes_.empty() || animationFrameCount_ <= 0 || delta == 0) return;
    const float frame = std::fmod(animationSeconds_ * animationFrameRate_, animationFrameCount_);
    std::vector<Matrix> world(animationNodes_.size());
    std::vector<std::uint8_t> state(animationNodes_.size());
    const auto resolve = [&](auto&& self, std::size_t index) -> const Matrix& {
        if (state[index]) return world[index];
        state[index] = 1;
        const auto& node = animationNodes_[index];
        const auto& keys = node.keyFrames;
        SCWTransform local;
        if (!keys.empty()) {
            local = keys.front().transform;
            const auto upper = std::upper_bound(keys.begin(), keys.end(), frame,
                [](float value, const SCWKeyFrame& key) { return value < key.time; });
            if (upper == keys.end()) local = keys.back().transform;
            else if (upper != keys.begin()) {
                const auto& a = *(upper-1);
                const auto& b = *upper;
                const float t = (frame-a.time) / (b.time-a.time);
                for (int axis=0; axis<3; ++axis) {
                    local.position[axis] = a.transform.position[axis] + t*(b.transform.position[axis]-a.transform.position[axis]);
                    local.scale[axis] = a.transform.scale[axis] + t*(b.transform.scale[axis]-a.transform.scale[axis]);
                }
                float dot=0, norm=0;
                for (int axis=0; axis<4; ++axis) dot += a.transform.rotation[axis]*b.transform.rotation[axis];
                for (int axis=0; axis<4; ++axis) {
                    local.rotation[axis]=a.transform.rotation[axis]+t*((dot<0 ? -1 : 1)*b.transform.rotation[axis]-a.transform.rotation[axis]);
                    norm += local.rotation[axis]*local.rotation[axis];
                }
                if (norm>0) for (auto& value : local.rotation) value /= std::sqrt(norm);
            }
        }
        world[index] = transformMatrix(local);
        if (node.parentIndex >= 0 && static_cast<std::size_t>(node.parentIndex) < world.size())
            world[index] = multiply(self(self, node.parentIndex), world[index]);
        state[index] = 2;
        return world[index];
    };
    for (std::size_t i=0; i<world.size(); ++i) resolve(resolve,i);
    for (auto& batch : batches_) {
        for (const auto& source : batch.animatedVertices) {
            const Matrix matrix = multiply(world[source.nodeIndex], source.geometryTransform);
            auto position = transformPoint(matrix, source.position);
            const auto normal = transformNormal(matrix, source.normal);
            auto& vertex = batch.vertices[source.vertexIndex];
            for (int axis=0; axis<3; ++axis) {
                vertex.position[axis] = position[axis] * kWorldCoordinateScale;
                vertex.normal[axis] = normal[axis];
            }
        }
        batch.verticesDirty = !batch.animatedVertices.empty();
    }
}
bool SCWSceneRenderer::renderShadow(SceneShadowMap& shadows) {
    if (!prepared_) return false;
    for (auto& batch : batches_) {
        if (!batch.opaque && batch.opacityBytes.empty()) continue;
        if (!uploadBatch(batch)) return false;
        if (!batch.opacityBytes.empty() && !uploadTexture(batch.opacity, batch.opacityBytes, false)) return false;
        shadows.bindCaster(batch.opacity != 0, batch.opacity);
        glBindVertexArray(batch.vao);
        glDrawArrays(GL_TRIANGLES, 0, static_cast<GLsizei>(batch.vertices.size()));
    }
    glBindVertexArray(0);
    return glGetError() == GL_NO_ERROR;
}

std::size_t SCWSceneRenderer::batchCount() const { return batches_.size(); }

std::size_t SCWSceneRenderer::vertexCount() const {
    std::size_t result = 0;
    for (const Batch& batch : batches_) result += batch.vertices.size();
    return result;
}

}
