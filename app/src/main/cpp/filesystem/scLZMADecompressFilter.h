#pragma once

#include "scFile.h"
#include "third_party/lzma/LzmaDec.h"

class scLZMADecompressFilter {
public:
    scLZMADecompressFilter();
    ~scLZMADecompressFilter();
    scLZMADecompressFilter(const scLZMADecompressFilter&) = delete;
    scLZMADecompressFilter& operator=(const scLZMADecompressFilter&) = delete;
    bool setDownstream(scFileImpl* downstream);
    bool parseHeader();
    std::uint32_t decodedSize() const;
    bool headerValid() const;

private:
    std::unique_ptr<scFileImpl> downstream_;
    CLzmaDec decoder_{};
    std::uint32_t decodedSize_ = 0;
    bool headerValid_ = false;
};
