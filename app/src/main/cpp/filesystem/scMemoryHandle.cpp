#include "scMemoryHandle.h"

#include <sys/mman.h>

#include <new>
#include <stdexcept>

scMemoryHandle scMemoryHandle::createBuffer(std::size_t size) {
    scMemoryHandle result;
    auto* buffer = new std::uint8_t[size];
    result.owner_.reset(buffer, [](void* pointer) {
        delete[] static_cast<std::uint8_t*>(pointer);
    });
    result.data_ = buffer;
    result.size_ = size;
    return result;
}

scMemoryHandle scMemoryHandle::createMapped(void* mapping, std::size_t mappingSize,
                                             std::size_t offset, std::size_t size) {
    if (!mapping || mapping == MAP_FAILED || offset > mappingSize || size > mappingSize - offset) {
        throw std::invalid_argument("invalid mapped asset region");
    }
    scMemoryHandle result;
    result.owner_.reset(mapping, [mappingSize](void* pointer) {
        munmap(pointer, mappingSize);
    });
    result.data_ = static_cast<std::uint8_t*>(mapping) + offset;
    result.size_ = size;
    return result;
}

scMemoryHandle scMemoryHandle::createView(std::size_t offset, std::size_t size) const {
    if (!data_ || offset > size_ || size > size_ - offset) {
        throw std::out_of_range("scMemoryHandle view exceeds buffer");
    }
    scMemoryHandle result;
    result.owner_ = owner_;
    result.data_ = data_ + offset;
    result.size_ = size;
    return result;
}

const std::uint8_t* scMemoryHandle::data() const {
    return data_;
}

std::uint8_t* scMemoryHandle::mutableData() const {
    return data_;
}

std::size_t scMemoryHandle::size() const {
    return size_;
}

bool scMemoryHandle::empty() const {
    return data_ == nullptr;
}

void scMemoryHandle::reset() {
    owner_.reset();
    data_ = nullptr;
    size_ = 0;
}
