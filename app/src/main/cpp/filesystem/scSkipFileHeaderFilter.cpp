#include "scSkipFileHeaderFilter.h"

#include <limits>
#include <stdexcept>

scSkipFileHeaderFilter::scSkipFileHeaderFilter(std::size_t skipped)
    : skipped_(skipped) {}

bool scSkipFileHeaderFilter::setDownstream(scFileImpl* downstream) {
    downstream_.reset(downstream);
    return downstream_ && downstream_->isOpen() &&
           downstream_->size() >= 0 &&
           skipped_ <= static_cast<std::uint64_t>(downstream_->size()) && seek(0) == 0;
}

std::int64_t scSkipFileHeaderFilter::tell() const {
    return downstream_ ? downstream_->tell() - static_cast<std::int64_t>(skipped_) : -1;
}

std::int64_t scSkipFileHeaderFilter::size() const {
    return downstream_ ? downstream_->size() - static_cast<std::int64_t>(skipped_) : -1;
}

bool scSkipFileHeaderFilter::isOpen() const {
    return downstream_ && downstream_->isOpen();
}

bool scSkipFileHeaderFilter::eof() const {
    return !downstream_ || downstream_->eof();
}

std::int64_t scSkipFileHeaderFilter::seek(std::size_t offset) const {
    if (!downstream_ || size() < 0 || offset > static_cast<std::uint64_t>(size())) {
        return -1;
    }
    const std::int64_t position = downstream_->seek(skipped_ + offset);
    return position < 0 ? -1 : position - static_cast<std::int64_t>(skipped_);
}

std::int64_t scSkipFileHeaderFilter::read(void* buffer, std::size_t length) const {
    return downstream_ ? downstream_->read(buffer, length) : -1;
}

const scMemoryHandle& scSkipFileHeaderFilter::getMemoryHandle() const {
    if (!downstream_) {
        throw std::runtime_error("skip filter has no downstream file");
    }
    if (view_.empty()) {
        const scMemoryHandle& source = downstream_->getMemoryHandle();
        view_ = source.createView(skipped_, source.size() - skipped_);
    }
    return view_;
}

bool scSkipFileHeaderFilter::isMemoryMapped() const {
    return downstream_ && downstream_->isMemoryMapped();
}
