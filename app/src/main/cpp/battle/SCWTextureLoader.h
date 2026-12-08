#pragma once

#include <cstdint>
#include <string>
#include <vector>

namespace titan::battle {

bool decodePNGTexture(const std::vector<std::uint8_t>& bytes,
                      std::uint32_t& width,
                      std::uint32_t& height,
                      std::vector<std::uint8_t>& rgba,
                      std::string& error);

}
