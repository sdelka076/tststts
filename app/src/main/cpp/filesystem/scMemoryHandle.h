#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

class scMemoryHandle {
public:
    scMemoryHandle() = default;
    static scMemoryHandle createBuffer(std::size_t size);
    static scMemoryHandle createMapped(void* mapping, std::size_t mappingSize,
                                       std::size_t offset, std::size_t size);
    scMemoryHandle createView(std::size_t offset, std::size_t size) const;
    const std::uint8_t* data() const;
    std::uint8_t* mutableData() const;
    std::size_t size() const;
    bool empty() const;
    void reset();

private:
    std::shared_ptr<void> owner_;
    std::uint8_t* data_ = nullptr;
    std::size_t size_ = 0;
};
