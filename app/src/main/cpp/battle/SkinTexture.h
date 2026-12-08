#pragma once
#include <GLES3/gl3.h>
#include <cstdint>
#include <string>
#include <vector>
namespace titan::battle {
struct SkinTextureData {
    struct Layer { int operation; float amount; std::vector<std::uint8_t> mask; };
    std::vector<std::uint8_t> bytes, rgba;
    std::vector<Layer> layers;
    std::uint32_t width=0,height=0;
};
bool loadSkinTexture(const std::string& expression,SkinTextureData& data,std::string& error);
GLuint uploadSkinTexture(const SkinTextureData& data,std::string& error);
// Port of Titan Z10applyLayer...TextureModifier9OperationE, exposed for audit.
void applySkinTextureLayer(std::vector<std::uint8_t>& rgba,const SkinTextureData::Layer& layer);
}
