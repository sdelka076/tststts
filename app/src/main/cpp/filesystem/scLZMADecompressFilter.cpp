#include "scLZMADecompressFilter.h"

#include <cstdlib>

namespace {
void* allocateLzma(ISzAllocPtr, size_t size) {
    return std::malloc(size);
}

void freeLzma(ISzAllocPtr, void* pointer) {
    std::free(pointer);
}

ISzAlloc allocator = {allocateLzma, freeLzma};
}

scLZMADecompressFilter::scLZMADecompressFilter() {
    LzmaDec_Construct(&decoder_);
}

scLZMADecompressFilter::~scLZMADecompressFilter() {
    LzmaDec_Free(&decoder_, &allocator);
}

bool scLZMADecompressFilter::setDownstream(scFileImpl* downstream) {
    downstream_.reset(downstream);
    return parseHeader();
}

bool scLZMADecompressFilter::parseHeader() {
    headerValid_ = false;
    decodedSize_ = 0;
    if (!downstream_) {
        return false;
    }
    const scMemoryHandle& handle = downstream_->getMemoryHandle();
    if (handle.size() < 9) {
        return false;
    }
    const auto* bytes = handle.data();
    if ((bytes[0] != 93 && bytes[0] != 94) || bytes[1] != 0 || bytes[2] != 0) {
        return false;
    }
    const std::uint32_t decodedSize = std::uint32_t(bytes[5]) |
        (std::uint32_t(bytes[6]) << 8) |
        (std::uint32_t(bytes[7]) << 16) |
        (std::uint32_t(bytes[8]) << 24);
    if (decodedSize >= (1u << 29)) {
        return false;
    }
    LzmaDec_Free(&decoder_, &allocator);
    LzmaDec_Construct(&decoder_);
    if (LzmaDec_Allocate(&decoder_, bytes, 5, &allocator) != SZ_OK) {
        return false;
    }
    LzmaDec_Init(&decoder_);
    decodedSize_ = decodedSize;
    headerValid_ = true;
    return true;
}

std::uint32_t scLZMADecompressFilter::decodedSize() const {
    return decodedSize_;
}

bool scLZMADecompressFilter::headerValid() const {
    return headerValid_;
}
