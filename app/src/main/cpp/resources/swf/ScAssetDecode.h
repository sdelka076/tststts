#pragma once

#include <cstdint>
#include <string>
#include <vector>

bool decodeScAsset(const char* path, std::vector<std::uint8_t>& decoded, std::string& error);
