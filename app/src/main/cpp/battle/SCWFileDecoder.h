#pragma once

#include <array>
#include <cstddef>
#include <cstdint>
#include <string>
#include <utility>
#include <vector>

namespace titan::battle {

struct SCWSection {
    std::string tag;
    std::uint32_t checksum = 0;
    std::vector<std::uint8_t> payload;
};

struct SCWSourceArray {
    std::string name;
    std::uint8_t arrayType = 0;
    std::uint8_t stride = 0;
    std::uint8_t componentCount = 0;
    float scale = 0.0f;
    std::uint32_t vertexCount = 0;
    std::vector<float> values;
};

struct SCWGeometryInstance {
    std::string boneName;
    std::array<float, 16> bindMatrix{};
};

struct SCWBoneWeights {
    std::uint32_t boneIds = 0;
    std::array<std::uint16_t, 4> weights{};
};

struct SCWIndexArray {
    std::string materialName;
    std::uint32_t faceCount = 0;
    std::uint8_t indicesPerVertex = 0;
    std::uint8_t indexWidth = 0;
    std::vector<std::uint32_t> indices;

    std::uint32_t index(std::size_t channel, std::size_t face,
                        std::size_t vertex) const;
};

struct SCWGeometry {
    std::string name;
    std::string owner;
    std::vector<SCWSourceArray> sources;
    bool hasTransform = false;
    std::array<float, 16> transform{};
    std::vector<SCWGeometryInstance> instances;
    std::vector<SCWBoneWeights> boneWeights;
    std::vector<SCWIndexArray> indexArrays;
};

struct SCWMaterial {
    std::string name;
    std::string shader;
    std::string diffuseTexture;
    std::string secondaryTexture;
    std::string specularTexture;
    std::string normalTexture;
    std::string colorizeTexture;
    std::string emissionTexture;
    std::string opacityTexture;
    std::string lightmapDiffuseTexture;
    std::string lightmapSpecularTexture;
    std::string bakedLightmapTexture;
    std::uint8_t materialType = 4;
    std::uint8_t materialFlags = 0;
    std::uint32_t blendMode = 0;
    std::vector<std::string> textureFiles;
    std::uint32_t diffuseColor = 0xffffffffu;
    std::uint32_t specularColor = 0xffffffffu;
    std::uint32_t emissionColor = 0xff000000u;
    std::uint32_t propertyFlags = 0;
};

struct SCWTransform {
    std::array<float, 3> position{};
    std::array<float, 4> rotation{0.0f, 0.0f, 0.0f, 1.0f};
    std::array<float, 3> scale{1.0f, 1.0f, 1.0f};
};

struct SCWKeyFrame {
    std::uint16_t time = 0;
    SCWTransform transform;
};

struct SCWNodeComponent {
    std::uint32_t type = 0;
    std::string reference;
    std::vector<std::pair<std::string, std::string>> materialOverrides;
};

struct SCWNode {
    std::string name;
    std::string parentName;
    std::int32_t parentIndex = -1;
    std::vector<SCWNodeComponent> components;
    std::vector<SCWKeyFrame> keyFrames;
};

class SCWFileDecoder {
public:
    bool load(const char* assetPath, std::string& error);

    std::uint32_t version() const;
    std::uint32_t frameRate() const;
    std::int32_t animationFrameCount() const;
    const std::string& materialFile() const;
    const std::string& assetPath() const;
    const std::vector<SCWSection>& sections() const;
    const std::vector<SCWGeometry>& geometries() const;
    const std::vector<SCWMaterial>& materials() const;
    const std::vector<SCWNode>& nodes() const;
    std::size_t countSections(const char* tag) const;
    bool isLoaded() const;

private:
    bool loadGlb(const std::vector<std::uint8_t>& bytes, std::string& error);
    std::uint32_t version_ = 0;
    std::uint32_t frameRate_ = 0;
    std::int32_t animationFrameCount_ = 0;
    std::string materialFile_;
    std::string assetPath_;
    std::vector<SCWSection> sections_;
    std::vector<SCWGeometry> geometries_;
    std::vector<SCWMaterial> materials_;
    std::vector<SCWNode> nodes_;
    bool loaded_ = false;
};

}
