#pragma once

#include "scFile.h"

class scSkipFileHeaderFilter final : public scFileImpl {
public:
    explicit scSkipFileHeaderFilter(std::size_t skipped);
    bool setDownstream(scFileImpl* downstream);
    std::int64_t tell() const override;
    std::int64_t size() const override;
    bool isOpen() const override;
    bool eof() const override;
    std::int64_t seek(std::size_t offset) const override;
    std::int64_t read(void* buffer, std::size_t length) const override;
    const scMemoryHandle& getMemoryHandle() const override;
    bool isMemoryMapped() const override;

private:
    std::unique_ptr<scFileImpl> downstream_;
    std::size_t skipped_;
    mutable scMemoryHandle view_;
};
