#include "scFile.h"

#include <algorithm>
#include <limits>
#include <stdexcept>
#include <string>
#include <sys/mman.h>
#include <unistd.h>

AAssetManager* ResourceManager::sm_pAndroidAssetManager = nullptr;

void ResourceManager::setAndroidAssetManager(AAssetManager* assetManager) {
    sm_pAndroidAssetManager = assetManager;
}

class scFileImpl_AAsset final : public scFileImpl_FakeMmapBase {
public:
    explicit scFileImpl_AAsset(const char* filename, int flags)
        : asset_(ResourceManager::sm_pAndroidAssetManager
                     ? AAssetManager_open(ResourceManager::sm_pAndroidAssetManager,
                                          filename, AASSET_MODE_UNKNOWN)
                     : nullptr) {
        if (!asset_) {
            return;
        }
        off64_t start = 0;
        off64_t length = 0;
        const int descriptor = AAsset_openFileDescriptor64(asset_, &start, &length);
        if (descriptor < 0) {
            return;
        }
        const long pageSize = sysconf(_SC_PAGESIZE);
        if (pageSize > 0 && start >= 0 && length > 0) {
            const auto page = static_cast<std::uint64_t>(pageSize);
            const auto offset = static_cast<std::size_t>(start % page);
            if (static_cast<std::uint64_t>(length) <=
                std::numeric_limits<std::size_t>::max() - offset) {
                const auto mappedSize = static_cast<std::size_t>(length) + offset;
                void* mapping = mmap(nullptr, mappedSize, PROT_READ, MAP_PRIVATE,
                                     descriptor, start - static_cast<off64_t>(offset));
                if (mapping != MAP_FAILED) {
                    mappedHandle_ = scMemoryHandle::createMapped(
                        mapping, mappedSize, offset, static_cast<std::size_t>(length));
                    if ((flags & 4) == 0) {
                        madvise(mapping, mappedSize, MADV_WILLNEED);
                    }
                }
            }
        }
        ::close(descriptor);
    }

    ~scFileImpl_AAsset() override {
        if (asset_) {
            AAsset_close(asset_);
        }
    }

    std::int64_t tell() const override {
        return asset_ ? AAsset_seek64(asset_, 0, SEEK_CUR) : -1;
    }

    std::int64_t size() const override {
        return asset_ ? AAsset_getLength64(asset_) : -1;
    }

    bool isOpen() const override {
        return asset_ != nullptr;
    }

    bool eof() const override {
        return !asset_ || AAsset_getRemainingLength64(asset_) < 1;
    }

    std::int64_t seek(std::size_t offset) const override {
        if (!asset_ || offset > static_cast<std::size_t>(std::numeric_limits<off64_t>::max())) {
            return -1;
        }
        return AAsset_seek64(asset_, static_cast<off64_t>(offset), SEEK_SET);
    }

    std::int64_t read(void* buffer, std::size_t length) const override {
        if (!asset_ || (length && !buffer)) {
            return -1;
        }
        auto* destination = static_cast<std::uint8_t*>(buffer);
        std::size_t total = 0;
        while (total < length) {
            const auto chunk = static_cast<int>(std::min(
                length - total,
                static_cast<std::size_t>(std::numeric_limits<int>::max())));
            const int count = AAsset_read(asset_, destination + total, chunk);
            if (count < 0) {
                return total ? static_cast<std::int64_t>(total) : -1;
            }
            if (count == 0) {
                break;
            }
            total += static_cast<std::size_t>(count);
        }
        return static_cast<std::int64_t>(total);
    }

    const scMemoryHandle& getMemoryHandle() const override {
        return mappedHandle_.empty() ? scFileImpl_FakeMmapBase::getMemoryHandle()
                                     : mappedHandle_;
    }

    bool isMemoryMapped() const override {
        return !mappedHandle_.empty();
    }

private:
    AAsset* asset_;
    scMemoryHandle mappedHandle_;
};

scFile::scFile(const char* filename, int flags) {
    open(filename, flags);
}

scFile::scFile(const scMemoryHandle& handle)
    : impl_(std::make_unique<scFileImpl_MemoryHandle>(handle)) {}

scFile::~scFile() = default;

void scFile::close() {
    impl_.reset();
}

bool scFile::open(const char* filename, int flags) {
    close();
    if (!filename || (flags & 0x10) != 0) {
        return false;
    }
    impl_ = std::make_unique<scFileImpl_AAsset>(filename, flags);
    if (!impl_->isOpen()) {
        close();
        return false;
    }
    return true;
}

bool scFile::eof() const {
    return !impl_ || impl_->eof();
}

bool scFile::isOpen() const {
    return impl_ && impl_->isOpen();
}

std::uint8_t scFile::readByte() const {
    std::uint8_t value = 0;
    if (read(&value, sizeof(value)) != sizeof(value)) {
        throw std::runtime_error("scFile::readByte: truncated input");
    }
    return value;
}

std::int64_t scFile::read(void* buffer, std::size_t length) const {
    return impl_ ? impl_->read(buffer, length) : -1;
}

std::int64_t scFile::seek(std::size_t offset) const {
    return impl_ ? impl_->seek(offset) : -1;
}

std::int64_t scFile::size() const {
    return impl_ ? impl_->size() : -1;
}

std::int64_t scFile::tell() const {
    return impl_ ? impl_->tell() : -1;
}

const scMemoryHandle& scFile::getMemoryHandle() const {
    if (!impl_) {
        throw std::runtime_error("scFile::getMemoryHandle: file is closed");
    }
    return impl_->getMemoryHandle();
}

bool scFile::isMemoryMapped() const {
    return impl_ && impl_->isMemoryMapped();
}
