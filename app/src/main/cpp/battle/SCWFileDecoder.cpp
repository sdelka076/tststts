#include "SCWFileDecoder.h"

#include "scFile.h"
#include "../third_party/nlohmann/json.hpp"

#include <algorithm>
#include <bit>
#include <cmath>
#include <cstring>
#include <limits>
#include <map>
#include <utility>

namespace titan::battle {

namespace {

constexpr std::uint32_t kSc3dMagic = 0x53433344;
constexpr std::uint32_t kGlbMagic = 0x46546c67;
constexpr std::size_t kMaximumAssetBytes = 128u * 1024u * 1024u;
constexpr std::uint32_t kMaximumEntries = 1u << 20;
constexpr std::uint32_t kSCWComponentCamera = 1128353093u;
constexpr std::uint32_t kSCWComponentCustom = 1129270868u;
constexpr std::uint32_t kSCWComponentGeometry = 1195724621u;
constexpr std::uint32_t kSCWComponentLogicHierarchy = 1279870792u;
constexpr std::uint32_t kSCWComponentNode = 1313817669u;

using Json = nlohmann::json;

std::uint32_t readLe32(const std::uint8_t* bytes) {
    return static_cast<std::uint32_t>(bytes[0]) |
        (static_cast<std::uint32_t>(bytes[1]) << 8) |
        (static_cast<std::uint32_t>(bytes[2]) << 16) |
        (static_cast<std::uint32_t>(bytes[3]) << 24);
}

std::size_t gltfComponentSize(int type) {
    switch (type) {
    case 5120: case 5121: return 1;
    case 5122: case 5123: return 2;
    case 5125: case 5126: return 4;
    default: return 0;
    }
}

std::size_t gltfComponentCount(const std::string& type) {
    if (type == "SCALAR") return 1;
    if (type == "VEC2") return 2;
    if (type == "VEC3") return 3;
    if (type == "VEC4") return 4;
    if (type == "MAT4") return 16;
    return 0;
}

bool gltfReadAccessor(const Json& root, const std::vector<std::uint8_t>& binary,
                      int accessorIndex, std::vector<double>& values,
                      std::size_t& count, std::size_t& components,
                      std::string& error) {
    if (accessorIndex < 0 || !root.contains("accessors") ||
        accessorIndex >= static_cast<int>(root["accessors"].size())) {
        error = "GLB accessor index is out of range";
        return false;
    }
    const Json& accessor = root["accessors"][accessorIndex];
    if (accessor.contains("sparse") || !accessor.contains("bufferView")) {
        error = "GLB sparse or implicit accessors are not supported by the character decoder";
        return false;
    }
    const int componentType = accessor.value("componentType", 0);
    const std::size_t componentSize = gltfComponentSize(componentType);
    components = gltfComponentCount(accessor.value("type", std::string{}));
    count = accessor.value("count", std::size_t{});
    const int viewIndex = accessor.value("bufferView", -1);
    if (!componentSize || !components || count == 0 || viewIndex < 0 ||
        !root.contains("bufferViews") || viewIndex >= static_cast<int>(root["bufferViews"].size())) {
        error = "GLB accessor has an invalid type, count, or buffer view";
        return false;
    }
    const Json& view = root["bufferViews"][viewIndex];
    const std::size_t viewOffset = view.value("byteOffset", std::size_t{});
    const std::size_t viewLength = view.value("byteLength", std::size_t{});
    const std::size_t accessorOffset = accessor.value("byteOffset", std::size_t{});
    const std::size_t elementSize = componentSize * components;
    const std::size_t stride = view.value("byteStride", elementSize);
    if (view.value("buffer", 0) != 0 || stride < elementSize ||
        accessorOffset > viewLength || count - 1 > (viewLength - accessorOffset) / stride ||
        elementSize > viewLength - accessorOffset - (count - 1) * stride ||
        viewOffset > binary.size() || viewLength > binary.size() - viewOffset) {
        error = "GLB accessor exceeds its binary buffer view";
        return false;
    }
    const bool normalized = accessor.value("normalized", false);
    values.resize(count * components);
    for (std::size_t element = 0; element < count; ++element) {
        const std::uint8_t* source = binary.data() + viewOffset + accessorOffset + element * stride;
        for (std::size_t component = 0; component < components; ++component) {
            const std::uint8_t* p = source + component * componentSize;
            double value = 0.0;
            switch (componentType) {
            case 5120: { std::int8_t v; std::memcpy(&v,p,1); value = normalized ? std::max(-1.0, v / 127.0) : v; break; }
            case 5121: { std::uint8_t v; std::memcpy(&v,p,1); value = normalized ? v / 255.0 : v; break; }
            case 5122: { std::int16_t v; std::memcpy(&v,p,2); value = normalized ? std::max(-1.0, v / 32767.0) : v; break; }
            case 5123: { std::uint16_t v; std::memcpy(&v,p,2); value = normalized ? v / 65535.0 : v; break; }
            case 5125: { std::uint32_t v; std::memcpy(&v,p,4); value = v; break; }
            case 5126: { float v; std::memcpy(&v,p,4); value = v; break; }
            default: break;
            }
            if (!std::isfinite(value)) {
                error = "GLB accessor contains a non-finite value";
                return false;
            }
            values[element * components + component] = value;
        }
    }
    return true;
}

SCWTransform gltfNodeTransform(const Json& node) {
    SCWTransform result;
    if (node.contains("translation") && node["translation"].is_array() && node["translation"].size() == 3)
        for (std::size_t i=0;i<3;++i) result.position[i] = node["translation"][i].get<float>();
    if (node.contains("rotation") && node["rotation"].is_array() && node["rotation"].size() == 4)
        for (std::size_t i=0;i<4;++i) result.rotation[i] = node["rotation"][i].get<float>();
    if (node.contains("scale") && node["scale"].is_array() && node["scale"].size() == 3)
        for (std::size_t i=0;i<3;++i) result.scale[i] = node["scale"][i].get<float>();
    if (node.contains("matrix") && node["matrix"].is_array() && node["matrix"].size() == 16) {
        std::array<float,16> m{};
        for (std::size_t i=0;i<16;++i) m[i] = node["matrix"][i].get<float>();
        for (std::size_t i=0;i<3;++i) result.position[i] = m[12+i];
        for (std::size_t column=0;column<3;++column)
            result.scale[column] = std::sqrt(m[column*4]*m[column*4] + m[column*4+1]*m[column*4+1] + m[column*4+2]*m[column*4+2]);
        const float sx=std::max(result.scale[0],1e-8f), sy=std::max(result.scale[1],1e-8f), sz=std::max(result.scale[2],1e-8f);
        const float r00=m[0]/sx,r01=m[4]/sy,r02=m[8]/sz,r10=m[1]/sx,r11=m[5]/sy,r12=m[9]/sz,r20=m[2]/sx,r21=m[6]/sy,r22=m[10]/sz;
        const float trace=r00+r11+r22;
        if (trace>0) { const float s=std::sqrt(trace+1.0f)*2; result.rotation={ (r21-r12)/s,(r02-r20)/s,(r10-r01)/s,.25f*s }; }
        else if (r00>r11 && r00>r22) { const float s=std::sqrt(1+r00-r11-r22)*2; result.rotation={.25f*s,(r01+r10)/s,(r02+r20)/s,(r21-r12)/s}; }
        else if (r11>r22) { const float s=std::sqrt(1+r11-r00-r22)*2; result.rotation={(r01+r10)/s,.25f*s,(r12+r21)/s,(r02-r20)/s}; }
        else { const float s=std::sqrt(1+r22-r00-r11)*2; result.rotation={(r02+r20)/s,(r12+r21)/s,.25f*s,(r10-r01)/s}; }
    }
    return result;
}

class Reader {
public:
    explicit Reader(const std::vector<std::uint8_t>& bytes) : bytes_(bytes) {}

    bool readU8(std::uint8_t& value) {
        if (!has(1)) return false;
        value = bytes_[position_++];
        return true;
    }

    bool readU16(std::uint16_t& value) {
        if (!has(2)) return false;
        value = (static_cast<std::uint16_t>(bytes_[position_]) << 8) |
                static_cast<std::uint16_t>(bytes_[position_ + 1]);
        position_ += 2;
        return true;
    }

    bool readI16(std::int16_t& value) {
        std::uint16_t raw = 0;
        if (!readU16(raw)) return false;
        value = std::bit_cast<std::int16_t>(raw);
        return true;
    }

    bool readU32(std::uint32_t& value) {
        if (!has(4)) return false;
        value = (static_cast<std::uint32_t>(bytes_[position_]) << 24) |
                (static_cast<std::uint32_t>(bytes_[position_ + 1]) << 16) |
                (static_cast<std::uint32_t>(bytes_[position_ + 2]) << 8) |
                static_cast<std::uint32_t>(bytes_[position_ + 3]);
        position_ += 4;
        return true;
    }

    bool readFloat(float& value) {
        std::uint32_t raw = 0;
        if (!readU32(raw)) return false;
        value = std::bit_cast<float>(raw);
        return std::isfinite(value);
    }

    bool readString(std::string& value) {
        std::uint16_t length = 0;
        if (!readU16(length) || !has(length)) return false;
        value.assign(reinterpret_cast<const char*>(bytes_.data() + position_), length);
        position_ += length;
        return value.find('\0') == std::string::npos;
    }

    bool readTag(std::string& value) {
        if (!has(4)) return false;
        value.assign(reinterpret_cast<const char*>(bytes_.data() + position_), 4);
        position_ += 4;
        return std::all_of(value.begin(), value.end(), [](unsigned char character) {
            return character >= 'A' && character <= 'Z';
        });
    }

    bool readBytes(std::size_t count, std::vector<std::uint8_t>& value) {
        if (!has(count)) return false;
        value.assign(bytes_.begin() + static_cast<std::ptrdiff_t>(position_),
                     bytes_.begin() + static_cast<std::ptrdiff_t>(position_ + count));
        position_ += count;
        return true;
    }

    bool skip(std::size_t count) {
        if (!has(count)) return false;
        position_ += count;
        return true;
    }

    std::size_t remaining() const { return bytes_.size() - position_; }
    std::size_t position() const { return position_; }

private:
    bool has(std::size_t count) const {
        return count <= bytes_.size() - position_;
    }

    const std::vector<std::uint8_t>& bytes_;
    std::size_t position_ = 0;
};

bool readMatrix(Reader& reader, std::array<float, 16>& matrix) {
    std::array<float, 16> serialized{};
    for (float& component : serialized) {
        if (!reader.readFloat(component)) return false;
    }
    for (std::size_t row = 0; row < 4; ++row) {
        for (std::size_t column = 0; column < 4; ++column) {
            matrix[column * 4 + row] = serialized[row * 4 + column];
        }
    }
    return true;
}

bool decodeGeometry(const SCWSection& section, std::uint32_t version,
                    SCWGeometry& geometry, std::string& error) {
    Reader reader(section.payload);
    if (!reader.readString(geometry.name) || !reader.readString(geometry.owner)) {
        error = "SCW geometry record has invalid names";
        return false;
    }
    if (version <= 1) {
        std::string legacyName;
        if (!reader.readString(legacyName)) {
            error = "SCW legacy geometry record is truncated";
            return false;
        }
    }
    std::uint8_t sourceCount = 0;
    if (!reader.readU8(sourceCount)) {
        error = "SCW geometry source array count is truncated";
        return false;
    }
    geometry.sources.reserve(sourceCount);
    for (std::uint8_t sourceIndex = 0; sourceIndex < sourceCount; ++sourceIndex) {
        SCWSourceArray source;
        if (!reader.readString(source.name) ||
            !reader.readU8(source.arrayType) || !reader.readU8(source.stride) ||
            !reader.readU8(source.componentCount)) {
            error = "SCW geometry source array header is truncated";
            return false;
        }
        float encodedScale = 0.0f;
        if (!reader.readFloat(encodedScale) ||
            !reader.readU32(source.vertexCount) ||
            source.componentCount == 0 || source.componentCount > 4 ||
            source.vertexCount > kMaximumEntries) {
            error = "SCW geometry source array metadata is invalid";
            return false;
        }
        source.scale = encodedScale * 0.000030757874f;
        const std::size_t valueCount = static_cast<std::size_t>(source.vertexCount) *
            source.componentCount;
        if (valueCount > reader.remaining() / sizeof(std::int16_t)) {
            error = "SCW geometry source array values are truncated";
            return false;
        }
        source.values.reserve(valueCount);
        for (std::size_t valueIndex = 0; valueIndex < valueCount; ++valueIndex) {
            std::int16_t encodedValue = 0;
            if (!reader.readI16(encodedValue)) {
                error = "SCW geometry source array values are truncated";
                return false;
            }
            source.values.push_back(static_cast<float>(encodedValue) * source.scale);
        }
        geometry.sources.push_back(std::move(source));
    }

    std::uint8_t hasTransform = 0;
    if (!reader.readU8(hasTransform) || hasTransform > 1) {
        error = "SCW geometry transform flag is invalid";
        return false;
    }
    geometry.hasTransform = hasTransform != 0;
    if (geometry.hasTransform && !readMatrix(reader, geometry.transform)) {
        error = "SCW geometry transform is truncated";
        return false;
    }

    std::uint8_t instanceCount = 0;
    if (!reader.readU8(instanceCount)) {
        error = "SCW geometry instance count is truncated";
        return false;
    }
    geometry.instances.reserve(instanceCount);
    for (std::uint8_t instanceIndex = 0; instanceIndex < instanceCount; ++instanceIndex) {
        SCWGeometryInstance instance;
        if (!reader.readString(instance.boneName) || !readMatrix(reader, instance.bindMatrix)) {
            error = "SCW geometry instance is truncated";
            return false;
        }
        geometry.instances.push_back(std::move(instance));
    }

    std::uint32_t boneWeightCount = 0;
    if (!reader.readU32(boneWeightCount) || boneWeightCount > kMaximumEntries ||
        boneWeightCount > reader.remaining() / 12) {
        error = "SCW geometry bone weight table is invalid";
        return false;
    }
    geometry.boneWeights.resize(boneWeightCount);
    for (auto& influence : geometry.boneWeights) {
        if (!reader.readU32(influence.boneIds)) {
            error = "SCW geometry bone index table is truncated";
            return false;
        }
        for (std::uint16_t& weight : influence.weights) {
            if (!reader.readU16(weight)) {
                error = "SCW geometry bone weight table is truncated";
                return false;
            }
        }
    }

    std::uint8_t indexArrayCount = 0;
    if (!reader.readU8(indexArrayCount)) {
        error = "SCW geometry index array count is truncated";
        return false;
    }
    geometry.indexArrays.reserve(indexArrayCount);
    for (std::uint8_t arrayIndex = 0; arrayIndex < indexArrayCount; ++arrayIndex) {
        SCWIndexArray array;
        if (!reader.readString(array.materialName) ||
            !reader.readU32(array.faceCount) ||
            !reader.readU8(array.indicesPerVertex) ||
            !reader.readU8(array.indexWidth) || array.faceCount > kMaximumEntries ||
            array.indicesPerVertex == 0 || array.indicesPerVertex > 4 ||
            array.indexWidth < 1 || array.indexWidth > 4) {
            error = "SCW geometry index array metadata is invalid";
            return false;
        }
        const std::size_t indexCount = static_cast<std::size_t>(array.faceCount) *
            3 * array.indicesPerVertex;
        if (indexCount > reader.remaining() / array.indexWidth) {
            error = "SCW geometry index array values are truncated";
            return false;
        }
        array.indices.reserve(indexCount);
        for (std::size_t index = 0; index < indexCount; ++index) {
            std::uint32_t value = 0;
            if (array.indexWidth == 1) {
                std::uint8_t small = 0;
                if (!reader.readU8(small)) {
                    error = "SCW geometry index array is truncated";
                    return false;
                }
                value = small;
            } else if (array.indexWidth == 2) {
                std::uint16_t small = 0;
                if (!reader.readU16(small)) {
                    error = "SCW geometry index array is truncated";
                    return false;
                }
                value = small;
            } else if (array.indexWidth == 3) {
                std::uint8_t high = 0;
                std::uint8_t middle = 0;
                std::uint8_t low = 0;
                if (!reader.readU8(high) || !reader.readU8(middle) || !reader.readU8(low)) {
                    error = "SCW geometry index array is truncated";
                    return false;
                }
                value = (static_cast<std::uint32_t>(high) << 16) |
                    (static_cast<std::uint32_t>(middle) << 8) | low;
            } else if (!reader.readU32(value)) {
                error = "SCW geometry index array is truncated";
                return false;
            }
            array.indices.push_back(value);
        }
        geometry.indexArrays.push_back(std::move(array));
    }

    if (reader.remaining() != 0) {
        error = "SCW geometry record contains undecoded trailing bytes";
        return false;
    }
    return true;
}

bool readOptionalMaterialReference(Reader& reader, std::string& value,
                                   std::uint32_t* numericValue = nullptr) {
    std::uint8_t hasReference = 0;
    if (!reader.readU8(hasReference)) return false;
    if (hasReference > 1) return false;
    if (hasReference) {
        if (numericValue) *numericValue = 0;
        return reader.readString(value);
    }
    std::uint32_t unused = 0;
    if (!reader.readU32(unused)) return false;
    if (numericValue) *numericValue = unused;
    return true;
}

void addMaterialTexture(SCWMaterial& material, const std::string& path) {
    if (path.starts_with("sc3d/") || path.find(".pvr") != std::string::npos ||
        path.find(".ktx") != std::string::npos) {
        material.textureFiles.push_back(path);
    }
}

bool decodeMaterial(const SCWSection& section, std::uint32_t version,
                    SCWMaterial& material, std::string& error) {
    Reader reader(section.payload);
    if (!reader.readString(material.name) || !reader.readString(material.shader)) {
        error = "SCW material name or shader reference is truncated";
        return false;
    }
    if (!reader.readU8(material.materialType) || !reader.readU8(material.materialFlags) ||
        !reader.readU32(material.blendMode)) {
        error = "SCW material state is truncated";
        return false;
    }
    if (!readOptionalMaterialReference(reader, material.diffuseTexture, &material.diffuseColor)) {
        error = "SCW material diffuse texture reference is malformed";
        return false;
    }
    addMaterialTexture(material, material.diffuseTexture);
    std::uint32_t diffuseColor = 0;
    if (!readOptionalMaterialReference(reader, material.secondaryTexture, &diffuseColor)) {
        error = "SCW material secondary texture reference is malformed";
        return false;
    }
    material.specularColor = diffuseColor;
    addMaterialTexture(material, material.secondaryTexture);

    if (!reader.readString(material.specularTexture) ||
        !reader.readString(material.normalTexture)) {
        error = "SCW material specular or normal texture reference is truncated";
        return false;
    }
    addMaterialTexture(material, material.specularTexture);
    addMaterialTexture(material, material.normalTexture);
    if (!readOptionalMaterialReference(reader, material.colorizeTexture) ||
        !readOptionalMaterialReference(reader, material.emissionTexture, &material.emissionColor)) {
        error = "SCW material colorize or emission texture reference is malformed";
        return false;
    }
    addMaterialTexture(material, material.colorizeTexture);
    addMaterialTexture(material, material.emissionTexture);
    if (!reader.readString(material.opacityTexture)) {
        error = "SCW material opacity texture reference is truncated";
        return false;
    }
    addMaterialTexture(material, material.opacityTexture);
    float unusedFloat = 0.0f;
    if (!reader.readFloat(unusedFloat) || !reader.readFloat(unusedFloat)) {
        error = "SCW material scalar values are truncated";
        return false;
    }
    if (!reader.readString(material.lightmapDiffuseTexture) ||
        !reader.readString(material.lightmapSpecularTexture)) {
        error = "SCW material lightmap references are truncated";
        return false;
    }
    addMaterialTexture(material, material.lightmapDiffuseTexture);
    addMaterialTexture(material, material.lightmapSpecularTexture);
    if (version >= 2) {
        if (!reader.readString(material.bakedLightmapTexture)) {
            error = "SCW material extended texture reference is truncated";
            return false;
        }
        addMaterialTexture(material, material.bakedLightmapTexture);
    }
    if (!reader.readU32(material.propertyFlags)) {
        error = "SCW material property flags are truncated";
        return false;
    }
    if ((material.propertyFlags & 0x8000u) != 0) {
        for (int i = 0; i < 4; ++i) {
            if (!reader.readFloat(unusedFloat)) {
                error = "SCW material extended color is truncated";
                return false;
            }
        }
    }
    if (reader.remaining() != 0) {
        error = "SCW material record contains undecoded trailing bytes";
        return false;
    }
    return true;
}

bool decodeNodeSection(const SCWSection& section, std::vector<SCWNode>& nodes,
                       std::string& error) {
    Reader reader(section.payload);
    std::uint16_t nodeCount = 0;
    if (!reader.readU16(nodeCount) || nodeCount > 65535u) {
        error = "SCW node section count is invalid";
        return false;
    }
    nodes.reserve(nodes.size() + nodeCount);
    for (std::uint16_t nodeIndex = 0; nodeIndex < nodeCount; ++nodeIndex) {
        SCWNode current;
        if (!reader.readString(current.name) || !reader.readString(current.parentName)) {
            error = "SCW node name or parent reference is truncated";
            return false;
        }
        std::uint16_t componentCount = 0;
        if (!reader.readU16(componentCount) || componentCount > 4096) {
            error = "SCW node component count is invalid";
            return false;
        }
        current.components.reserve(componentCount);
        for (std::uint16_t componentIndex = 0; componentIndex < componentCount;
             ++componentIndex) {
            SCWNodeComponent component;
            if (!reader.readU32(component.type)) {
                error = "SCW node component type is truncated";
                return false;
            }
            if (component.type == kSCWComponentGeometry) {
                std::uint16_t overrideCount = 0;
                if (!reader.readString(component.reference) ||
                    !reader.readU16(overrideCount) || overrideCount > 4096) {
                    error = "SCW geometry node reference is malformed";
                    return false;
                }
                component.materialOverrides.reserve(overrideCount);
                for (std::uint16_t overrideIndex = 0; overrideIndex < overrideCount;
                     ++overrideIndex) {
                    std::pair<std::string, std::string> overrideEntry;
                    if (!reader.readString(overrideEntry.first) ||
                        !reader.readString(overrideEntry.second)) {
                        error = "SCW geometry material binding is truncated";
                        return false;
                    }
                    component.materialOverrides.push_back(std::move(overrideEntry));
                }
            } else if (component.type == kSCWComponentCamera) {
                std::string cameraNode;
                if (!reader.readString(component.reference) ||
                    !reader.readString(cameraNode)) {
                    error = "SCW camera node reference is malformed";
                    return false;
                }
                component.materialOverrides.emplace_back("cameraNode", std::move(cameraNode));
            } else if (component.type == kSCWComponentCustom) {
                std::uint16_t propertyCount = 0;
                if (!reader.readString(component.reference) ||
                    !reader.readU16(propertyCount) || propertyCount > 4096) {
                    error = "SCW custom node component is malformed";
                    return false;
                }
                component.materialOverrides.reserve(propertyCount);
                for (std::uint16_t propertyIndex = 0; propertyIndex < propertyCount;
                     ++propertyIndex) {
                    std::pair<std::string, std::string> property;
                    if (!reader.readString(property.first) || !reader.readString(property.second)) {
                        error = "SCW custom node component property is truncated";
                        return false;
                    }
                    component.materialOverrides.push_back(std::move(property));
                }
            } else if (component.type == kSCWComponentNode ||
                       component.type == kSCWComponentLogicHierarchy) {
                if (!reader.readString(component.reference)) {
                    error = "SCW node reference component is truncated";
                    return false;
                }
            } else {
                error = "SCW node component type is not implemented for scene data: " +
                    std::to_string(component.type);
                return false;
            }
            current.components.push_back(std::move(component));
        }

        std::uint16_t frameCount = 0;
        if (!reader.readU16(frameCount) || frameCount > 65535u) {
            error = "SCW node keyframe count is invalid";
            return false;
        }
        if (frameCount != 0) {
            std::uint8_t changedFields = 0;
            if (!reader.readU8(changedFields)) {
                error = "SCW node keyframe compression flags are truncated";
                return false;
            }
            SCWTransform previous;
            current.keyFrames.reserve(frameCount);
            for (std::uint16_t frameIndex = 0; frameIndex < frameCount; ++frameIndex) {
                SCWKeyFrame frame;
                if (!reader.readU16(frame.time)) {
                    error = "SCW node keyframe timestamp is truncated";
                    return false;
                }
                frame.transform = previous;
                std::array<std::int16_t, 4> encodedRotation{};
                if (frameIndex == 0 || (changedFields & 0x01u) != 0) {
                    for (std::int16_t& component : encodedRotation) {
                        if (!reader.readI16(component)) {
                            error = "SCW node compressed rotation is truncated";
                            return false;
                        }
                    }
                    constexpr float rotationScale = 0.000030757874f;
                    for (std::size_t i = 0; i < encodedRotation.size(); ++i)
                        frame.transform.rotation[i] =
                            static_cast<float>(encodedRotation[i]) * rotationScale;
                }
                for (std::size_t axis = 0; axis < 3; ++axis) {
                    const std::uint8_t mask = static_cast<std::uint8_t>(0x02u << axis);
                    if (frameIndex == 0 || (changedFields & mask) != 0) {
                        if (!reader.readFloat(frame.transform.position[axis])) {
                            error = "SCW node keyframe position is truncated";
                            return false;
                        }
                    }
                }
                for (std::size_t axis = 0; axis < 3; ++axis) {
                    const std::uint8_t mask = static_cast<std::uint8_t>(0x10u << axis);
                    if (frameIndex == 0 || (changedFields & mask) != 0) {
                        if (!reader.readFloat(frame.transform.scale[axis])) {
                            error = "SCW node keyframe scale is truncated";
                            return false;
                        }
                    }
                }
                previous = frame.transform;
                current.keyFrames.push_back(std::move(frame));
            }
        }
        nodes.push_back(std::move(current));
    }
    if (reader.remaining() != 0) {
        error = "SCW node section contains undecoded trailing bytes";
        return false;
    }
    return true;
}

bool readAsset(const char* path, std::vector<std::uint8_t>& bytes,
               std::string& error) {
    scFile file(path, 0);
    if (!file.isOpen()) {
        error = std::string("SCW asset cannot be opened: ") + path;
        return false;
    }
    const std::int64_t size = file.size();
    if (size < 12 || static_cast<std::uint64_t>(size) > kMaximumAssetBytes) {
        error = std::string("SCW asset size is invalid: ") + path;
        return false;
    }
    bytes.resize(static_cast<std::size_t>(size));
    if (file.read(bytes.data(), bytes.size()) != size) {
        error = std::string("SCW asset could not be read completely: ") + path;
        return false;
    }
    return true;
}

}

std::uint32_t SCWFileDecoder::version() const { return version_; }
std::uint32_t SCWFileDecoder::frameRate() const { return frameRate_; }
std::int32_t SCWFileDecoder::animationFrameCount() const { return animationFrameCount_; }
const std::string& SCWFileDecoder::materialFile() const { return materialFile_; }
const std::string& SCWFileDecoder::assetPath() const { return assetPath_; }
const std::vector<SCWSection>& SCWFileDecoder::sections() const { return sections_; }
const std::vector<SCWGeometry>& SCWFileDecoder::geometries() const { return geometries_; }
const std::vector<SCWMaterial>& SCWFileDecoder::materials() const { return materials_; }
const std::vector<SCWNode>& SCWFileDecoder::nodes() const { return nodes_; }
bool SCWFileDecoder::isLoaded() const { return loaded_; }

std::size_t SCWFileDecoder::countSections(const char* tag) const {
    if (!tag) return 0;
    return static_cast<std::size_t>(std::count_if(sections_.begin(), sections_.end(),
        [tag](const SCWSection& section) { return section.tag == tag; }));
}

std::uint32_t SCWIndexArray::index(std::size_t channel, std::size_t face,
                                  std::size_t vertex) const {
    if (channel >= indicesPerVertex || face >= faceCount || vertex >= 3) return 0;
    const std::size_t offset = (face * 3 + vertex) * indicesPerVertex + channel;
    return offset < indices.size() ? indices[offset] : 0;
}

bool SCWFileDecoder::loadGlb(const std::vector<std::uint8_t>& bytes, std::string& error) {
    try {
        if (bytes.size() < 20 || readLe32(bytes.data()) != kGlbMagic ||
            readLe32(bytes.data() + 4) != 2 || readLe32(bytes.data() + 8) != bytes.size()) {
            error = "GLB header is invalid or unsupported";
            return false;
        }
        Json root;
        std::vector<std::uint8_t> binary;
        std::size_t offset = 12;
        while (offset + 8 <= bytes.size()) {
            const std::uint32_t length = readLe32(bytes.data() + offset);
            const std::uint32_t type = readLe32(bytes.data() + offset + 4);
            offset += 8;
            if (length > bytes.size() - offset) {
                error = "GLB chunk exceeds file bounds";
                return false;
            }
            if (type == 0x4e4f534au) {
                root = Json::parse(bytes.begin() + static_cast<std::ptrdiff_t>(offset),
                    bytes.begin() + static_cast<std::ptrdiff_t>(offset + length));
            } else if (type == 0x004e4942u) {
                binary.assign(bytes.begin() + static_cast<std::ptrdiff_t>(offset),
                    bytes.begin() + static_cast<std::ptrdiff_t>(offset + length));
            }
            offset += length;
        }
        if (!root.is_object() || !root.contains("nodes") || !root["nodes"].is_array()) {
            error = "GLB has no node hierarchy";
            return false;
        }
        const Json& gltfNodes = root["nodes"];
        nodes_.resize(gltfNodes.size());
        std::vector<SCWTransform> defaultTransforms(gltfNodes.size());
        for (std::size_t i=0;i<gltfNodes.size();++i) {
            const Json& src = gltfNodes[i];
            SCWNode& node = nodes_[i];
            node.name = src.value("name", "node_" + std::to_string(i));
            defaultTransforms[i] = gltfNodeTransform(src);
            if (src.contains("children") && src["children"].is_array()) {
                for (const Json& childValue : src["children"]) {
                    const int child = childValue.get<int>();
                    if (child >= 0 && child < static_cast<int>(nodes_.size())) {
                        nodes_[child].parentIndex = static_cast<std::int32_t>(i);
                        nodes_[child].parentName = node.name;
                    }
                }
            }
        }
        frameRate_ = 30;
        animationFrameCount_ = 0;
        bool hasAnimationTracks = false;

        const auto getFloatAccessor = [&](int index, std::vector<double>& values,
                                          std::size_t& count, std::size_t& components) {
            return gltfReadAccessor(root, binary, index, values, count, components, error);
        };
        if (root.contains("materials") && root["materials"].is_array()) {
            for (std::size_t i=0;i<root["materials"].size();++i) {
                SCWMaterial material;
                const Json& src = root["materials"][i];
                material.name = "material_" + std::to_string(i);
                if (src.contains("extensions") && src["extensions"].contains("SC_shader")) {
                    const Json& sc = src["extensions"]["SC_shader"];
                    material.name = sc.value("name", material.name);
                    material.shader = sc.value("shader", std::string{});
                    material.materialType = static_cast<std::uint8_t>(sc.value("blendMode", 4));
                    if (sc.contains("variables")) {
                        const Json& variables = sc["variables"];
                        const auto texturePath = [&](const char* variable) {
                            if (!variables.contains(variable) || !variables[variable].is_object() ||
                                !variables[variable].contains("index")) return std::string{};
                            const int textureIndex = variables[variable]["index"].get<int>();
                            if (!root.contains("textures") || textureIndex < 0 ||
                                textureIndex >= static_cast<int>(root["textures"].size())) return std::string{};
                            const int imageIndex = root["textures"][textureIndex].value("source", -1);
                            if (!root.contains("images") || imageIndex < 0 ||
                                imageIndex >= static_cast<int>(root["images"].size())) return std::string{};
                            return root["images"][imageIndex].value("uri", std::string{});
                        };
                        material.diffuseTexture = texturePath("diffuseTex2D");
                        material.lightmapDiffuseTexture = texturePath("lightmapTex2D");
                        material.lightmapSpecularTexture = texturePath("lightmapSpecularTex2D");
                    }
                }
                materials_.push_back(std::move(material));
            }
        }

        if (root.contains("meshes") && root["meshes"].is_array()) {
            for (std::size_t nodeIndex=0;nodeIndex<gltfNodes.size();++nodeIndex) {
                const Json& gltfNode = gltfNodes[nodeIndex];
                if (!gltfNode.contains("mesh")) continue;
                const int meshIndex = gltfNode["mesh"].get<int>();
                if (meshIndex < 0 || meshIndex >= static_cast<int>(root["meshes"].size())) continue;
                const Json& mesh = root["meshes"][meshIndex];
                if (!mesh.is_object()) continue;
                if (!mesh.contains("primitives") || !mesh["primitives"].is_array()) continue;
                const int skinIndex = gltfNode.value("skin", -1);
                const Json* skin = skinIndex >= 0 && root.contains("skins") &&
                    skinIndex < static_cast<int>(root["skins"].size())
                    ? &root["skins"][skinIndex] : nullptr;
                for (std::size_t primitiveIndex=0;primitiveIndex<mesh["primitives"].size();++primitiveIndex) {
                    const Json& primitive = mesh["primitives"][primitiveIndex];
                    if (!primitive.is_object()) continue;
                    if (primitive.value("mode", 4) != 4 || !primitive.contains("attributes") ||
                        !primitive["attributes"].contains("POSITION")) continue;
                    SCWGeometry geometry;
                    const std::string meshName = mesh.value("name", "mesh_" + std::to_string(meshIndex));
                    geometry.name = mesh["primitives"].size() == 1 ? meshName
                        : meshName + "#" + std::to_string(primitiveIndex);
                    geometry.owner = nodes_[nodeIndex].name;
                    const Json& attributes = primitive["attributes"];
                    std::vector<double> positions, normals, uvs, joints, weights, indices;
                    std::size_t vertexCount=0, positionComponents=0, normalCount=0, normalComponents=0,
                        uvCount=0, uvComponents=0, jointCount=0, jointComponents=0,
                        weightCount=0, weightComponents=0, indexCount=0, indexComponents=0;
                    if (!getFloatAccessor(attributes["POSITION"].get<int>(), positions,
                            vertexCount, positionComponents) || positionComponents != 3) return false;
                    if (attributes.contains("NORMAL") && !getFloatAccessor(attributes["NORMAL"].get<int>(), normals,
                            normalCount, normalComponents)) return false;
                    if (attributes.contains("TEXCOORD_0") && !getFloatAccessor(attributes["TEXCOORD_0"].get<int>(), uvs,
                            uvCount, uvComponents)) return false;
                    if (attributes.contains("JOINTS_0") && !getFloatAccessor(attributes["JOINTS_0"].get<int>(), joints,
                            jointCount, jointComponents)) return false;
                    if (attributes.contains("WEIGHTS_0") && !getFloatAccessor(attributes["WEIGHTS_0"].get<int>(), weights,
                            weightCount, weightComponents)) return false;
                    if (primitive.contains("indices") && !getFloatAccessor(primitive["indices"].get<int>(), indices,
                            indexCount, indexComponents)) return false;
                    if (normals.empty() == false && (normalComponents != 3 || normalCount != vertexCount)) {
                        error = "GLB normal accessor does not match mesh positions";
                        return false;
                    }
                    if (!uvs.empty() && (uvComponents != 2 || uvCount != vertexCount)) {
                        error = "GLB texture-coordinate accessor does not match mesh positions";
                        return false;
                    }
                    SCWSourceArray positionSource;
                    positionSource.name = "POSITION"; positionSource.arrayType = 0;
                    positionSource.componentCount = 3; positionSource.vertexCount = static_cast<std::uint32_t>(vertexCount);
                    positionSource.values.resize(vertexCount*3);
                    std::transform(positions.begin(),positions.end(),positionSource.values.begin(),
                        [](double v){return static_cast<float>(v);});
                    geometry.sources.push_back(std::move(positionSource));
                    if (!normals.empty()) {
                        SCWSourceArray source; source.name="NORMAL";source.arrayType=1;source.componentCount=3;
                        source.vertexCount=static_cast<std::uint32_t>(normalCount);source.values.resize(normals.size());
                        std::transform(normals.begin(),normals.end(),source.values.begin(),[](double v){return static_cast<float>(v);});
                        geometry.sources.push_back(std::move(source));
                    }
                    if (!uvs.empty()) {
                        SCWSourceArray source;source.name="TEXCOORD0";source.arrayType=2;source.componentCount=2;
                        source.vertexCount=static_cast<std::uint32_t>(uvCount);source.values.resize(uvs.size());
                        std::transform(uvs.begin(),uvs.end(),source.values.begin(),[](double v){return static_cast<float>(v/4096.0);});
                        geometry.sources.push_back(std::move(source));
                    }
                    std::vector<std::uint32_t> jointNodes;
                    if (skin && skin->contains("joints")) {
                        for (const Json& joint : (*skin)["joints"]) {
                            const int index = joint.get<int>();
                            if (index < 0 || index >= static_cast<int>(nodes_.size()) || geometry.instances.size() >= 256) {
                                error = "GLB skin joint index is invalid or exceeds supported packed influence count";
                                return false;
                            }
                            jointNodes.push_back(static_cast<std::uint32_t>(index));
                        }
                        std::vector<double> inverseBind;
                        std::size_t bindCount=0, bindComponents=0;
                        if (skin->contains("inverseBindMatrices") &&
                            !getFloatAccessor((*skin)["inverseBindMatrices"].get<int>(),inverseBind,bindCount,bindComponents)) return false;
                        if (!inverseBind.empty() && (bindComponents != 16 || bindCount != jointNodes.size())) {
                            error = "GLB inverse-bind matrices do not match skin joints";
                            return false;
                        }
                        for (std::size_t j=0;j<jointNodes.size();++j) {
                            SCWGeometryInstance instance;
                            instance.boneName=nodes_[jointNodes[j]].name;
                            instance.bindMatrix={1,0,0,0,0,1,0,0,0,0,1,0,0,0,0,1};
                            if (!inverseBind.empty()) for(std::size_t k=0;k<16;++k)
                                instance.bindMatrix[k]=static_cast<float>(inverseBind[j*16+k]);
                            geometry.instances.push_back(std::move(instance));
                        }
                    }
                    if (jointComponents == 4 && weightComponents == 4 && jointCount == vertexCount &&
                        weightCount == vertexCount && !jointNodes.empty()) {
                        geometry.boneWeights.resize(vertexCount);
                        for (std::size_t v=0;v<vertexCount;++v) {
                            SCWBoneWeights& bw=geometry.boneWeights[v];
                            for(std::size_t k=0;k<4;++k) {
                                const auto joint=static_cast<std::uint32_t>(joints[v*4+k]);
                                if(joint>=jointNodes.size()) {error="GLB vertex references an invalid skin joint";return false;}
                                bw.boneIds |= (joint & 0xffu) << (24-8*k);
                                bw.weights[k]=static_cast<std::uint16_t>(std::clamp(std::lround(weights[v*4+k]*65535.0),0l,65535l));
                            }
                        }
                    }
                    std::vector<std::uint32_t> triangleIndices;
                    if (!indices.empty()) {
                        triangleIndices.reserve(indexCount);
                        for(double v:indices) triangleIndices.push_back(static_cast<std::uint32_t>(v));
                    } else {
                        triangleIndices.resize(vertexCount);
                        for(std::size_t i=0;i<vertexCount;++i)triangleIndices[i]=static_cast<std::uint32_t>(i);
                    }
                    if (triangleIndices.size()%3!=0) {error="GLB triangle index array is not divisible by three";return false;}
                    SCWIndexArray indexArray;
                    indexArray.materialName = "material_" + std::to_string(primitive.value("material",0));
                    const int materialIndex=primitive.value("material",-1);
                    if(materialIndex>=0 && materialIndex<static_cast<int>(materials_.size()))
                        indexArray.materialName=materials_[materialIndex].name;
                    indexArray.faceCount=static_cast<std::uint32_t>(triangleIndices.size()/3);
                    indexArray.indicesPerVertex=3;indexArray.indexWidth=4;
                    indexArray.indices.reserve(triangleIndices.size()*3);
                    for(std::uint32_t idx:triangleIndices) {
                        if(idx>=vertexCount){error="GLB triangle index exceeds mesh vertex count";return false;}
                        indexArray.indices.push_back(idx);indexArray.indices.push_back(idx);indexArray.indices.push_back(idx);
                    }
                    geometry.indexArrays.push_back(std::move(indexArray));
                    SCWNodeComponent component;component.type=kSCWComponentGeometry;component.reference=geometry.name;
                    nodes_[nodeIndex].components.push_back(std::move(component));
                    geometries_.push_back(std::move(geometry));
                }
            }
        }

        if (root.contains("animations") && root["animations"].is_array()) {
            for (const Json& animation : root["animations"]) {
                std::vector<std::map<std::uint16_t,SCWTransform>> tracks(nodes_.size());
                for (const Json& channel : animation.value("channels",Json::array())) {
                    const Json& target=channel.value("target",Json::object());
                    const int nodeIndex=target.value("node",-1);
                    const int samplerIndex=channel.value("sampler",-1);
                    if(nodeIndex<0 || nodeIndex>=static_cast<int>(nodes_.size()) || samplerIndex<0 ||
                        samplerIndex>=static_cast<int>(animation["samplers"].size())) continue;
                    const Json& sampler=animation["samplers"][samplerIndex];
                    std::vector<double> times, outputs;std::size_t timeCount=0,timeComps=0,outCount=0,outComps=0;
                    if(!getFloatAccessor(sampler.value("input",-1),times,timeCount,timeComps) ||
                       !getFloatAccessor(sampler.value("output",-1),outputs,outCount,outComps)) return false;
                    if(timeComps!=1 || timeCount==0) {error="GLB animation input must be a non-empty SCALAR";return false;}
                    const std::string path=target.value("path",std::string{});
                    const std::size_t wanted=path=="translation" || path=="scale" ? 3 : path=="rotation" ? 4 : 0;
                    if(!wanted || outComps!=wanted) continue;
                    const bool cubic=sampler.value("interpolation",std::string("LINEAR"))=="CUBICSPLINE";
                    const std::size_t expected=timeCount*(cubic?3:1);
                    if(outCount<expected) {error="GLB animation output count is shorter than its input";return false;}
                    for(std::size_t key=0;key<timeCount;++key) {
                        const int frame=static_cast<int>(std::lround(times[key]*frameRate_));
                        if(frame<0 || frame>65535) {error="GLB animation frame exceeds supported range";return false;}
                        animationFrameCount_=std::max(animationFrameCount_,frame);
                        const std::size_t outputIndex=(key*(cubic?3:1)+(cubic?1:0))*wanted;
                        SCWTransform& transform=tracks[nodeIndex].try_emplace(
                            static_cast<std::uint16_t>(frame),defaultTransforms[nodeIndex]).first->second;
                        hasAnimationTracks = true;
                        if(path=="translation") for(std::size_t c=0;c<3;++c)transform.position[c]=static_cast<float>(outputs[outputIndex+c]);
                        else if(path=="scale") for(std::size_t c=0;c<3;++c)transform.scale[c]=static_cast<float>(outputs[outputIndex+c]);
                        else for(std::size_t c=0;c<4;++c)transform.rotation[c]=static_cast<float>(outputs[outputIndex+c]);
                    }
                }
                for(std::size_t node=0;node<tracks.size();++node)
                    for(const auto& [time,transform]:tracks[node]) nodes_[node].keyFrames.push_back({time,transform});
                break;
            }
        } else if (!geometries_.empty()) {
            for(std::size_t i=0;i<nodes_.size();++i)
                nodes_[i].keyFrames.push_back({0,defaultTransforms[i]});
        }
        version_=2;
        if (geometries_.empty() && !hasAnimationTracks) {
            error = "GLB contains neither supported character geometry nor animation tracks";
            return false;
        }
        loaded_=true;
        return true;
    } catch (const std::exception& exception) {
        error = std::string("GLB decode failed: ") + exception.what();
        return false;
    }
}

bool SCWFileDecoder::load(const char* assetPath, std::string& error) {
    loaded_ = false;
    version_ = 0;
    frameRate_ = 0;
    animationFrameCount_ = 0;
    materialFile_.clear();
    assetPath_.clear();
    sections_.clear();
    geometries_.clear();
    materials_.clear();
    nodes_.clear();
    if (!assetPath || !*assetPath) {
        error = "SCW asset path is empty";
        return false;
    }
    std::vector<std::uint8_t> bytes;
    if (!readAsset(assetPath, bytes, error)) return false;
    if (bytes.size() >= 4 && readLe32(bytes.data()) == kGlbMagic) {
        if (!loadGlb(bytes, error)) {
            error = std::string(assetPath) + ": " + error;
            return false;
        }
        assetPath_ = assetPath;
        return true;
    }
    Reader reader(bytes);
    std::uint32_t magic = 0;
    std::uint32_t headSize = 0;
    if (!reader.readU32(magic) || magic != kSc3dMagic || !reader.readU32(headSize)) {
        error = std::string("SCW asset has an invalid SC3D header: ") + assetPath;
        return false;
    }
    bool foundEnd = false;
    SCWSection header;
    if (!reader.readTag(header.tag) || header.tag != "HEAD" ||
        headSize > reader.remaining() || !reader.readBytes(headSize, header.payload)) {
        error = std::string("SCW asset has an invalid HEAD section: ") + assetPath;
        return false;
    }
    Reader headerReader(header.payload);
    std::uint16_t fileVersion = 0;
    std::uint16_t frameRate = 0;
    std::uint16_t headerValue3 = 0;
    std::uint16_t frameCount = 0;
    if (!headerReader.readU16(fileVersion) || !headerReader.readU16(frameRate) ||
        !headerReader.readU16(headerValue3) || !headerReader.readU16(frameCount)) {
        error = std::string("SCW asset has an invalid HEAD version: ") + assetPath;
        return false;
    }
    version_ = fileVersion;
    frameRate_ = frameRate;
    animationFrameCount_ = frameCount;
    static_cast<void>(headerValue3);
    if (headerReader.remaining() >= 2) {
        if (!headerReader.readString(materialFile_)) {
            error = std::string("SCW asset has an invalid HEAD dependency reference: ") + assetPath;
            return false;
        }
    }
    if (headerReader.remaining() == 1) {
        std::uint8_t unusedFlag = 0;
        if (!headerReader.readU8(unusedFlag)) {
            error = std::string("SCW asset has an invalid HEAD flag: ") + assetPath;
            return false;
        }
    }
    if (headerReader.remaining() != 0) {
        error = std::string("SCW asset has undecoded HEAD data: ") + assetPath;
        return false;
    }
    sections_.push_back(std::move(header));
    while (reader.remaining() >= 12) {
        SCWSection section;
        std::uint32_t payloadSize = 0;
        if (!reader.readU32(section.checksum) || !reader.readU32(payloadSize)) {
            error = std::string("SCW section header is truncated: ") + assetPath;
            return false;
        }
        if (!reader.readTag(section.tag) || payloadSize > reader.remaining()) {
            error = std::string("SCW section size or tag is invalid: ") + assetPath;
            return false;
        }
        if (!reader.readBytes(payloadSize, section.payload)) {
            error = std::string("SCW section payload is truncated: ") + assetPath;
            return false;
        }
        if (section.tag == "GEOM") {
            SCWGeometry geometry;
            if (!decodeGeometry(section, version_, geometry, error)) {
                error = std::string(assetPath) + ": " + error;
                return false;
            }
            geometries_.push_back(std::move(geometry));
        } else if (section.tag == "MATE") {
            SCWMaterial material;
            if (!decodeMaterial(section, version_, material, error)) {
                error = std::string(assetPath) + ": " + error;
                return false;
            }
            materials_.push_back(std::move(material));
        } else if (section.tag == "NODE") {
            if (!decodeNodeSection(section, nodes_, error)) {
                error = std::string(assetPath) + ": " + error;
                return false;
            }
        }
        if (section.tag == "WEND") {
            if (payloadSize != 0) {
                error = std::string("SCW end section has unexpected payload: ") + assetPath;
                return false;
            }
            foundEnd = true;
            break;
        }
        sections_.push_back(std::move(section));
    }
    if (!foundEnd || sections_.empty() || sections_.front().tag != "HEAD") {
        error = std::string("SCW asset ended without a valid HEAD and WEND section: ") + assetPath;
        return false;
    }
    if (reader.remaining() != 0 && reader.remaining() != sizeof(std::uint32_t)) {
        error = std::string("SCW asset has undecoded trailing bytes: ") + assetPath;
        return false;
    }
    for (SCWNode& node : nodes_) {
        if (node.parentName.empty()) continue;
        const auto parent = std::find_if(nodes_.begin(), nodes_.end(),
            [&node](const SCWNode& candidate) { return candidate.name == node.parentName; });
        if (parent != nodes_.end())
            node.parentIndex = static_cast<std::int32_t>(parent - nodes_.begin());
    }
    assetPath_ = assetPath;
    loaded_ = true;
    return true;
}

}
