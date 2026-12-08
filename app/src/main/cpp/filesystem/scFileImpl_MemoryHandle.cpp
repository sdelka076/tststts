#include "scFile.h"

#include <algorithm>
#include <cstring>
#include <limits>
#include <stdexcept>

scFileImpl_MemoryHandle::scFileImpl_MemoryHandle(const scMemoryHandle& handle)
    : handle_(handle) {}

std::int64_t scFileImpl_MemoryHandle::tell() const {
    return static_cast<std::int64_t>(position_);
}

std::int64_t scFileImpl_MemoryHandle::size() const {
    return static_cast<std::int64_t>(handle_.size());
}

bool scFileImpl_MemoryHandle::isOpen() const {
    return !handle_.empty();
}

bool scFileImpl_MemoryHandle::eof() const {
    return position_ >= handle_.size();
}

std::int64_t scFileImpl_MemoryHandle::seek(std::size_t offset) const {
    if (offset > handle_.size() ||
        static_cast<std::uint64_t>(offset) > std::numeric_limits<std::int64_t>::max()) {
        return -1;
    }
    position_ = offset;
    return static_cast<std::int64_t>(position_);
}

std::int64_t scFileImpl_MemoryHandle::read(void* buffer, std::size_t length) const {
    if (!isOpen() || (length && !buffer)) {
        return -1;
    }
    const std::size_t count = std::min(length, handle_.size() - position_);
    if (count) {
        std::memmove(buffer, handle_.data() + position_, count);
    }
    position_ += count;
    return static_cast<std::int64_t>(count);
}

const scMemoryHandle& scFileImpl_MemoryHandle::getMemoryHandle() const {
    return handle_;
}

bool scFileImpl_MemoryHandle::isMemoryMapped() const {
    return false;
}
