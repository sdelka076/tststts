#include "scFile.h"

#include <limits>
#include <stdexcept>

const scMemoryHandle& scFileImpl_FakeMmapBase::getMemoryHandle() const {
    if (!memoryHandle_.empty()) {
        return memoryHandle_;
    }
    const std::int64_t length = size();
    const std::int64_t position = tell();
    if (length < 0 || position < 0 ||
        static_cast<std::uint64_t>(length) > std::numeric_limits<std::size_t>::max()) {
        throw std::runtime_error("invalid file size or position");
    }
    scMemoryHandle buffer = scMemoryHandle::createBuffer(static_cast<std::size_t>(length));
    if (seek(0) != 0) {
        throw std::runtime_error("cannot seek to asset start");
    }
    const std::int64_t count = read(buffer.mutableData(), buffer.size());
    const std::int64_t restored = seek(static_cast<std::size_t>(position));
    if (count != length || restored != position) {
        throw std::runtime_error("cannot cache entire asset and restore position");
    }
    memoryHandle_ = std::move(buffer);
    return memoryHandle_;
}

bool scFileImpl_FakeMmapBase::isMemoryMapped() const {
    return false;
}
