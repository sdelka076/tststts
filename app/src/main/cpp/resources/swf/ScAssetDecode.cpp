#include "ScAssetDecode.h"

#include "scFile.h"
#include "third_party/lzma/LzmaDec.h"

#include <array>
#include <cstdlib>

namespace {
void* allocate(ISzAllocPtr, size_t size) { return std::malloc(size); }
void release(ISzAllocPtr, void* pointer) { std::free(pointer); }
ISzAlloc allocator = {allocate, release};

std::uint32_t bigEndian32(const std::uint8_t* data) {
    return (std::uint32_t(data[0]) << 24) | (std::uint32_t(data[1]) << 16) |
        (std::uint32_t(data[2]) << 8) | data[3];
}

std::uint32_t littleEndian32(const std::uint8_t* data) {
    return std::uint32_t(data[0]) | (std::uint32_t(data[1]) << 8) |
        (std::uint32_t(data[2]) << 16) | (std::uint32_t(data[3]) << 24);
}
}

bool decodeScAsset(const char* path, std::vector<std::uint8_t>& decoded, std::string& error) {
    scFile file(path, 0);
    if (!file.isOpen() || file.size() < 19) {
        error = "SC asset unavailable or truncated";
        return false;
    }
    std::array<std::uint8_t, 10> header{};
    if (file.read(header.data(), header.size()) != header.size() ||
        header[0] != 'S' || header[1] != 'C') {
        error = "invalid SC header";
        return false;
    }
    const std::uint32_t version = bigEndian32(header.data() + 2);
    const std::uint32_t headerLength = bigEndian32(header.data() + 6);
    if (version != 1 || headerLength > 140 ||
        headerLength > static_cast<std::uint64_t>(file.size() - 19)) {
        error = "unsupported SC header";
        return false;
    }
    std::array<std::uint8_t, 140> headerData{};
    if (file.read(headerData.data(), headerLength) != headerLength) {
        error = "truncated SC header data";
        return false;
    }
    const std::size_t packedLength = static_cast<std::size_t>(file.size() - file.tell());
    if (packedLength < 9) {
        error = "truncated LZMA header";
        return false;
    }
    std::vector<std::uint8_t> packed(packedLength);
    if (file.read(packed.data(), packed.size()) != packed.size()) {
        error = "truncated SC body";
        return false;
    }
    const std::uint32_t decodedLength = littleEndian32(packed.data() + 5);
    if (decodedLength >= (1u << 29)) {
        error = "SC body exceeds parser limit";
        return false;
    }
    decoded.resize(decodedLength);
    SizeT outputLength = decoded.size();
    SizeT inputLength = packed.size() - 9;
    ELzmaStatus status = LZMA_STATUS_NOT_SPECIFIED;
    const SRes result = LzmaDecode(decoded.data(), &outputLength,
        packed.data() + 9, &inputLength, packed.data(), 5,
        LZMA_FINISH_ANY, &status, &allocator);
    if (result != SZ_OK || outputLength != decoded.size()) {
        error = "LZMA decode failed";
        decoded.clear();
        return false;
    }
    return true;
}
