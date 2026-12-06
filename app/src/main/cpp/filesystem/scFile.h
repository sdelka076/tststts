#pragma once

#include <android/asset_manager.h>

#include <cstddef>
#include <cstdint>
#include <memory>

#include "scMemoryHandle.h"

class ResourceManager {
public:
    static AAssetManager* sm_pAndroidAssetManager;
    static void setAndroidAssetManager(AAssetManager* assetManager);
};

class scFileImpl {
public:
    virtual ~scFileImpl() = default;
    virtual std::int64_t tell() const = 0;
    virtual std::int64_t size() const = 0;
    virtual bool isOpen() const = 0;
    virtual bool eof() const = 0;
    virtual std::int64_t seek(std::size_t offset) const = 0;
    virtual std::int64_t read(void* buffer, std::size_t length) const = 0;
    virtual const scMemoryHandle& getMemoryHandle() const = 0;
    virtual bool isMemoryMapped() const = 0;
};

class scFileImpl_FakeMmapBase : public scFileImpl {
public:
    const scMemoryHandle& getMemoryHandle() const override;
    bool isMemoryMapped() const override;

private:
    mutable scMemoryHandle memoryHandle_;
};

class scFileImpl_MemoryHandle final : public scFileImpl {
public:
    explicit scFileImpl_MemoryHandle(const scMemoryHandle& handle);
    std::int64_t tell() const override;
    std::int64_t size() const override;
    bool isOpen() const override;
    bool eof() const override;
    std::int64_t seek(std::size_t offset) const override;
    std::int64_t read(void* buffer, std::size_t length) const override;
    const scMemoryHandle& getMemoryHandle() const override;
    bool isMemoryMapped() const override;

private:
    scMemoryHandle handle_;
    mutable std::size_t position_ = 0;
};

class scFile {
public:
    scFile(const char* filename, int flags);
    explicit scFile(const scMemoryHandle& handle);
    ~scFile();
    scFile(const scFile&) = delete;
    scFile& operator=(const scFile&) = delete;

    void close();
    bool open(const char* filename, int flags);
    bool eof() const;
    bool isOpen() const;
    std::uint8_t readByte() const;
    std::int64_t read(void* buffer, std::size_t length) const;
    std::int64_t seek(std::size_t offset) const;
    std::int64_t size() const;
    std::int64_t tell() const;
    const scMemoryHandle& getMemoryHandle() const;
    bool isMemoryMapped() const;

private:
    std::unique_ptr<scFileImpl> impl_;
};
