#include "BattleSceneRenderer.h"

#include "scFile.h"

#include <android/log.h>

#include <algorithm>
#include <array>
#include <cctype>
#include <cmath>
#include <cstring>
#include <limits>
#include <string_view>

namespace titan::battle {

namespace {

constexpr const char* kTag = "BrawlClientv36";
constexpr std::array<std::uint8_t, 12> kKtxIdentifier{
    0xAB, 'K', 'T', 'X', ' ', '1', '1', 0xBB, '\r', '\n', 0x1A, '\n'
};

std::uint32_t readU32(const std::uint8_t* bytes) {
    return static_cast<std::uint32_t>(bytes[0]) |
        (static_cast<std::uint32_t>(bytes[1]) << 8) |
        (static_cast<std::uint32_t>(bytes[2]) << 16) |
        (static_cast<std::uint32_t>(bytes[3]) << 24);
}

std::string lower(std::string value) {
    std::transform(value.begin(), value.end(), value.begin(), [](unsigned char c) {
        return static_cast<char>(std::tolower(c));
    });
    return value;
}

bool contains(std::string_view value, std::string_view part) {
    return value.find(part) != std::string_view::npos;
}

GLuint compileShader(GLenum type, const char* source) {
    const GLuint shader = glCreateShader(type);
    glShaderSource(shader, 1, &source, nullptr);
    glCompileShader(shader);
    GLint compiled = GL_FALSE;
    glGetShaderiv(shader, GL_COMPILE_STATUS, &compiled);
    if (compiled == GL_TRUE) return shader;
    GLint length = 0;
    glGetShaderiv(shader, GL_INFO_LOG_LENGTH, &length);
    std::string log(static_cast<std::size_t>(std::max(length, 1)), '\0');
    glGetShaderInfoLog(shader, length, nullptr, log.data());
    __android_log_print(ANDROID_LOG_ERROR, kTag, "Battle shader compile failed: %s", log.c_str());
    glDeleteShader(shader);
    return 0;
}

}

BattleSceneRenderer::~BattleSceneRenderer() { reset(); }

void BattleSceneRenderer::reset() {
    if (vao_) glDeleteVertexArrays(1, &vao_);
    if (vbo_) glDeleteBuffers(1, &vbo_);
    if (ibo_) glDeleteBuffers(1, &ibo_);
    if (texture_) glDeleteTextures(1, &texture_);
    if (program_) glDeleteProgram(program_);
    vao_ = vbo_ = ibo_ = texture_ = program_ = 0;
    vertices_.clear();
    indices_.clear();
    textureBytes_.clear();
    prepared_ = false;
}

bool BattleSceneRenderer::prepare(const SCWFileDecoder& model,
                                 const std::string& texturePath,
                                 std::string& error) {
    reset();
    if (!buildMesh(model, error)) return false;
    scFile file(texturePath.c_str(), 0);
    if (!file.isOpen()) {
        error = "battle texture cannot be opened: " + texturePath;
        return false;
    }
    const std::int64_t size = file.size();
    if (size < 68 || size > 64 * 1024 * 1024) {
        error = "battle texture KTX size is invalid: " + texturePath;
        return false;
    }
    textureBytes_.resize(static_cast<std::size_t>(size));
    if (file.read(textureBytes_.data(), textureBytes_.size()) != size ||
        !std::equal(kKtxIdentifier.begin(), kKtxIdentifier.end(), textureBytes_.begin())) {
        error = "battle texture is not a complete KTX 1.1 asset: " + texturePath;
        textureBytes_.clear();
        return false;
    }
    __android_log_print(ANDROID_LOG_INFO, kTag,
        "Battle 3D model prepared geometryVertices=%zu texture=%s bytes=%zu",
        vertices_.size(), texturePath.c_str(), textureBytes_.size());
    prepared_ = !vertices_.empty() && !textureBytes_.empty();
    return prepared_;
}

bool BattleSceneRenderer::buildMesh(const SCWFileDecoder& model, std::string& error) {
    const auto& geometries = model.geometries();
    if (geometries.empty()) {
        error = "SCW model has no decoded geometry";
        return false;
    }
    std::array<float, 3> minimum{
        std::numeric_limits<float>::max(), std::numeric_limits<float>::max(),
        std::numeric_limits<float>::max()};
    std::array<float, 3> maximum{
        std::numeric_limits<float>::lowest(), std::numeric_limits<float>::lowest(),
        std::numeric_limits<float>::lowest()};
    struct GeometrySources {
        const SCWGeometry* geometry = nullptr;
        std::size_t position = 0;
        std::size_t uv = 0;
        std::size_t normal = 0;
        bool hasUv = false;
        bool hasNormal = false;
    };
    std::vector<GeometrySources> selected;
    selected.reserve(geometries.size());
    for (const auto& geometry : geometries) {
        GeometrySources sources;
        sources.geometry = &geometry;
        bool foundPosition = false;
        for (std::size_t i = 0; i < geometry.sources.size(); ++i) {
            const auto& source = geometry.sources[i];
            const std::string name = lower(source.name);
            if (!foundPosition && source.componentCount >= 3 &&
                (contains(name, "position") || contains(name, "vertex") ||
                 name == "pos" || name == "p")) {
                sources.position = i;
                foundPosition = true;
            }
            if (!sources.hasUv && source.componentCount >= 2 &&
                (contains(name, "uv") || contains(name, "texcoord") || contains(name, "texture"))) {
                sources.uv = i;
                sources.hasUv = true;
            }
            if (!sources.hasNormal && source.componentCount >= 3 && contains(name, "normal")) {
                sources.normal = i;
                sources.hasNormal = true;
            }
        }
        if (!foundPosition) {
            const auto position = std::find_if(geometry.sources.begin(), geometry.sources.end(),
                [](const SCWSourceArray& source) { return source.componentCount >= 3; });
            if (position == geometry.sources.end()) continue;
            sources.position = static_cast<std::size_t>(position - geometry.sources.begin());
            foundPosition = true;
        }
        if (!sources.hasUv) {
            for (std::size_t i = 0; i < geometry.sources.size(); ++i) {
                if (i == sources.position || geometry.sources[i].componentCount < 2) continue;
                sources.uv = i;
                sources.hasUv = true;
                break;
            }
        }
        const auto& position = geometry.sources[sources.position];
        for (std::size_t vertex = 0; vertex < position.vertexCount; ++vertex) {
            for (std::size_t axis = 0; axis < 3; ++axis) {
                const float value = position.values[vertex * position.componentCount + axis];
                minimum[axis] = std::min(minimum[axis], value);
                maximum[axis] = std::max(maximum[axis], value);
            }
        }
        selected.push_back(sources);
        __android_log_print(ANDROID_LOG_INFO, kTag,
            "SCW mesh geometry=%s owner=%s sources=%zu pos=%zu uv=%s%zu normal=%s%zu indexArrays=%zu",
            geometry.name.c_str(), geometry.owner.c_str(), geometry.sources.size(), sources.position,
            sources.hasUv ? "" : "missing:", sources.uv,
            sources.hasNormal ? "" : "missing:", sources.normal, geometry.indexArrays.size());
        for (std::size_t i = 0; i < geometry.sources.size(); ++i) {
            const auto& source = geometry.sources[i];
            __android_log_print(ANDROID_LOG_INFO, kTag,
                "SCW source geometry=%s index=%zu name=%s components=%u vertices=%u type=%u",
                geometry.name.c_str(), i, source.name.c_str(), source.componentCount,
                source.vertexCount, source.arrayType);
        }
    }
    if (selected.empty()) {
        error = "SCW model contains no position source arrays";
        return false;
    }
    std::array<float, 3> extent{};
    for (std::size_t i = 0; i < 3; ++i) extent[i] = maximum[i] - minimum[i];
    const std::size_t vertical = 1;
    const std::size_t horizontal = 0;
    const std::size_t depth = 2;
    verticalAxis_ = static_cast<float>(vertical);
    horizontalAxis_ = static_cast<float>(horizontal);
    const float largestExtent = std::max(extent[vertical], 0.0001f);
    modelScale_ = 1.0f / largestExtent;
    vertices_.clear();
    for (const auto& sources : selected) {
        const auto& geometry = *sources.geometry;
        const auto& position = geometry.sources[sources.position];
        const SCWSourceArray* uv = sources.hasUv ? &geometry.sources[sources.uv] : nullptr;
        const SCWSourceArray* normal = sources.hasNormal ? &geometry.sources[sources.normal] : nullptr;
        for (const auto& indexArray : geometry.indexArrays) {
            for (std::size_t face = 0; face < indexArray.faceCount; ++face) {
                for (std::size_t sourceVertex = 0; sourceVertex < 3; ++sourceVertex) {
                    const std::uint32_t positionIndex = indexArray.index(
                        position.arrayType, face, sourceVertex);
                    if (positionIndex >= position.vertexCount) continue;
                    const auto atPosition = [&](std::size_t axis) {
                        return position.values[positionIndex * position.componentCount + axis];
                    };
                    Vertex vertex{};
                    const std::array<std::size_t, 3> remapped{horizontal, vertical, depth};
                    for (std::size_t axis = 0; axis < 3; ++axis) {
                        const float center = (minimum[remapped[axis]] + maximum[remapped[axis]]) * 0.5f;
                        vertex.position[axis] = (atPosition(remapped[axis]) - center) * modelScale_;
                    }
                    if (uv && sources.uv < 3) {
                        const std::uint32_t uvIndex = indexArray.index(uv->arrayType, face, sourceVertex);
                        if (uvIndex < uv->vertexCount) {
                            vertex.uv[0] = uv->values[uvIndex * uv->componentCount];
                            vertex.uv[1] = uv->values[uvIndex * uv->componentCount + 1];
                        }
                    }
                    if (normal && sources.normal < 3) {
                        const std::uint32_t normalIndex = indexArray.index(normal->arrayType, face, sourceVertex);
                        if (normalIndex < normal->vertexCount) {
                            const std::array<float, 3> raw{
                                normal->values[normalIndex * normal->componentCount],
                                normal->values[normalIndex * normal->componentCount + 1],
                                normal->values[normalIndex * normal->componentCount + 2]};
                            for (std::size_t axis = 0; axis < 3; ++axis)
                                vertex.normal[axis] = raw[remapped[axis]];
                        }
                    } else {
                        vertex.normal[2] = 1.0f;
                    }
                    vertices_.push_back(vertex);
                }
            }
        }
    }
    if (vertices_.empty()) {
        error = "SCW indexed geometry did not produce any triangles";
        return false;
    }
    __android_log_print(ANDROID_LOG_INFO, kTag,
        "SCW model mesh bounds=[%.3f,%.3f,%.3f]-[%.3f,%.3f,%.3f] axisHorizontal=%zu axisVertical=%zu triangles=%zu",
        minimum[0], minimum[1], minimum[2], maximum[0], maximum[1], maximum[2],
        horizontal, vertical, vertices_.size() / 3);
    return true;
}

bool BattleSceneRenderer::createProgram() {
    const char* vertexSource =
        "#version 300 es\n"
        "layout(location=0) in vec3 aPosition; layout(location=1) in vec2 aUv; layout(location=2) in vec3 aNormal;\n"
        "out vec2 vUv; out float vLight; uniform vec2 uAspect;\n"
        "void main(){vUv=aUv;vec3 n=normalize(aNormal);vLight=0.62+0.38*max(dot(n,normalize(vec3(-0.35,0.8,0.55))),0.0);"
        "gl_Position=vec4(aPosition.x*0.72/uAspect.x,aPosition.y*0.78+0.02,aPosition.z*0.18,1.0);}\n";
    const char* fragmentSource =
        "#version 300 es\nprecision mediump float;in vec2 vUv;in float vLight;uniform sampler2D uTexture;out vec4 color;\n"
        "void main(){vec4 c=texture(uTexture,vUv);color=vec4(c.rgb*vLight,c.a);}\n";
    const GLuint vertex = compileShader(GL_VERTEX_SHADER, vertexSource);
    const GLuint fragment = compileShader(GL_FRAGMENT_SHADER, fragmentSource);
    if (!vertex || !fragment) {
        if (vertex) glDeleteShader(vertex);
        if (fragment) glDeleteShader(fragment);
        return false;
    }
    program_ = glCreateProgram();
    glAttachShader(program_, vertex);
    glAttachShader(program_, fragment);
    glLinkProgram(program_);
    glDeleteShader(vertex);
    glDeleteShader(fragment);
    GLint linked = GL_FALSE;
    glGetProgramiv(program_, GL_LINK_STATUS, &linked);
    if (linked != GL_TRUE) {
        GLint length = 0;
        glGetProgramiv(program_, GL_INFO_LOG_LENGTH, &length);
        std::string log(static_cast<std::size_t>(std::max(length, 1)), '\0');
        glGetProgramInfoLog(program_, length, nullptr, log.data());
        __android_log_print(ANDROID_LOG_ERROR, kTag, "Battle shader link failed: %s", log.c_str());
        glDeleteProgram(program_);
        program_ = 0;
        return false;
    }
    samplerLocation_ = glGetUniformLocation(program_, "uTexture");
    tintLocation_ = glGetUniformLocation(program_, "uAspect");
    return true;
}

bool BattleSceneRenderer::uploadTexture() {
    if (texture_) return true;
    if (textureBytes_.size() < 68) return false;
    const std::uint32_t glType = readU32(textureBytes_.data() + 16);
    const std::uint32_t internalFormat = readU32(textureBytes_.data() + 28);
    const std::uint32_t width = readU32(textureBytes_.data() + 36);
    const std::uint32_t height = readU32(textureBytes_.data() + 40);
    const std::uint32_t mipLevels = std::max(readU32(textureBytes_.data() + 56), 1u);
    const std::uint32_t keyValueSize = readU32(textureBytes_.data() + 60);
    if (glType != 0 || width == 0 || height == 0 ||
        64u + keyValueSize + 4u > textureBytes_.size()) return false;
    glGenTextures(1, &texture_);
    glBindTexture(GL_TEXTURE_2D, texture_);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER,
        mipLevels > 1 ? GL_LINEAR_MIPMAP_LINEAR : GL_LINEAR);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_CLAMP_TO_EDGE);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_CLAMP_TO_EDGE);
    std::size_t offset = 64u + keyValueSize;
    for (std::uint32_t level = 0; level < mipLevels; ++level) {
        if (offset + 4 > textureBytes_.size()) return false;
        const std::uint32_t imageSize = readU32(textureBytes_.data() + offset);
        offset += 4;
        if (imageSize > textureBytes_.size() - offset) return false;
        glCompressedTexImage2D(GL_TEXTURE_2D, static_cast<GLint>(level), internalFormat,
            static_cast<GLsizei>(std::max(width >> level, 1u)),
            static_cast<GLsizei>(std::max(height >> level, 1u)), 0,
            static_cast<GLsizei>(imageSize), textureBytes_.data() + offset);
        if (glGetError() != GL_NO_ERROR) {
            glDeleteTextures(1, &texture_);
            texture_ = 0;
            return false;
        }
        offset += imageSize;
        offset = (offset + 3u) & ~std::size_t(3u);
    }
    return texture_ != 0;
}

bool BattleSceneRenderer::render(int width, int height) {
    if (!prepared_ || width <= 0 || height <= 0) return false;
    if (!program_ && !createProgram()) return false;
    if (!vao_) {
        glGenVertexArrays(1, &vao_);
        glGenBuffers(1, &vbo_);
        glBindVertexArray(vao_);
        glBindBuffer(GL_ARRAY_BUFFER, vbo_);
        glBufferData(GL_ARRAY_BUFFER,
            static_cast<GLsizeiptr>(vertices_.size() * sizeof(Vertex)),
            vertices_.data(), GL_STATIC_DRAW);
        glEnableVertexAttribArray(0);
        glVertexAttribPointer(0, 3, GL_FLOAT, GL_FALSE, sizeof(Vertex), nullptr);
        glEnableVertexAttribArray(1);
        glVertexAttribPointer(1, 2, GL_FLOAT, GL_FALSE, sizeof(Vertex),
            reinterpret_cast<const void*>(offsetof(Vertex, uv)));
        glEnableVertexAttribArray(2);
        glVertexAttribPointer(2, 3, GL_FLOAT, GL_FALSE, sizeof(Vertex),
            reinterpret_cast<const void*>(offsetof(Vertex, normal)));
        glBindVertexArray(0);
    }
    if (!uploadTexture()) {
        __android_log_print(ANDROID_LOG_ERROR, kTag,
            "Battle 3D texture upload failed glError=0x%x", glGetError());
        return false;
    }
    glEnable(GL_DEPTH_TEST);
    glDepthFunc(GL_LEQUAL);
    glDepthMask(GL_TRUE);
    glClear(GL_DEPTH_BUFFER_BIT);
    glDisable(GL_CULL_FACE);
    glUseProgram(program_);
    glUniform1i(samplerLocation_, 0);
    glUniform2f(tintLocation_, static_cast<float>(width) / static_cast<float>(height), 1.0f);
    glActiveTexture(GL_TEXTURE0);
    glBindTexture(GL_TEXTURE_2D, texture_);
    glBindVertexArray(vao_);
    glDrawArrays(GL_TRIANGLES, 0, static_cast<GLsizei>(vertices_.size()));
    glBindVertexArray(0);
    glDisable(GL_DEPTH_TEST);
    glUseProgram(0);
    return true;
}

}
