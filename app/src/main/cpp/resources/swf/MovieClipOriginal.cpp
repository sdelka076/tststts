#include "MovieClipOriginal.h"
#include "SupercellSWF.h"

#include <limits>

namespace {
std::uint16_t readU16(const std::uint8_t* bytes) {
    return std::uint16_t(bytes[0]) | (std::uint16_t(bytes[1]) << 8);
}

std::uint32_t readU32(const std::uint8_t* bytes) {
    return std::uint32_t(bytes[0]) | (std::uint32_t(bytes[1]) << 8) |
           (std::uint32_t(bytes[2]) << 16) | (std::uint32_t(bytes[3]) << 24);
}

bool readAscii(std::span<const std::uint8_t> bytes, std::size_t& cursor,
               std::string& value) {
    if (cursor >= bytes.size()) {
        return false;
    }
    const std::size_t length = bytes[cursor++];
    if (length == 255) {
        value.clear();
        return true;
    }
    if (length > bytes.size() - cursor) {
        return false;
    }
    value.assign(reinterpret_cast<const char*>(bytes.data() + cursor), length);
    cursor += length;
    return true;
}
}

bool MovieClipFrame::load(std::span<const std::uint8_t> bytes) {
    if (bytes.size() < 3) {
        return false;
    }
    childCount_ = readU16(bytes.data());
    std::size_t cursor = 2;
    return readAscii(bytes, cursor, name_) && cursor == bytes.size();
}

std::uint16_t MovieClipFrame::childCount() const { return childCount_; }
std::size_t MovieClipFrame::timelineOffset() const { return timelineOffset_; }
void MovieClipFrame::setTimelineOffset(std::size_t offset) { timelineOffset_ = offset; }
const std::string& MovieClipFrame::name() const { return name_; }

bool MovieClipOriginal::load(std::span<const std::uint8_t> bytes) {
    if (bytes.size() < 12) {
        return false;
    }
    std::size_t cursor = 0;
    id_ = readU16(bytes.data() + cursor);
    cursor += 2;
    rate_ = bytes[cursor++];
    declaredFrames_ = readU16(bytes.data() + cursor);
    cursor += 2;
    const std::uint32_t timelineCount = readU32(bytes.data() + cursor);
    cursor += 4;
    if (timelineCount > (bytes.size() - cursor) / 6) {
        return false;
    }
    timeline_.clear();
    for (std::uint32_t index = 0; index < 3 * timelineCount; ++index) {
        timeline_.push_back(readU16(bytes.data() + cursor));
        cursor += 2;
    }
    if (bytes.size() - cursor < 2) {
        return false;
    }
    const std::uint16_t childCount = readU16(bytes.data() + cursor);
    cursor += 2;
    if (childCount > (bytes.size() - cursor) / 3) {
        return false;
    }
    childIds_.clear();
    timelineChildren_.clear();
    childFlags_.clear();
    childNames_.clear();
    for (std::size_t index = 0; index < childCount; ++index) {
        childIds_.push_back(readU16(bytes.data() + cursor));
        cursor += 2;
    }
    for (std::size_t index = 0; index < childCount; ++index) {
        childFlags_.push_back(bytes[cursor++]);
    }
    for (std::size_t index = 0; index < childCount; ++index) {
        std::string name;
        if (!readAscii(bytes, cursor, name)) {
            return false;
        }
        childNames_.push_back(std::move(name));
    }
    frames_.clear();
    hasRectangle_ = false;
    renderMode_ = 0;
    bool hasRenderMode = false;
    std::size_t frameTimelineOffset = 0;
    while (cursor < bytes.size()) {
        if (bytes.size() - cursor < 5) {
            return false;
        }
        const std::uint8_t tag = bytes[cursor++];
        const std::uint32_t length = readU32(bytes.data() + cursor);
        cursor += 4;
        if (length > std::numeric_limits<std::int32_t>::max() ||
            length > bytes.size() - cursor) {
            return false;
        }
        if (tag == 0) {
            return length == 0 && cursor == bytes.size() &&
                   frames_.size() == declaredFrames_ &&
                   frameTimelineOffset == timeline_.size();
        }
        if (tag == 11) {
            if (frames_.size() >= declaredFrames_) {
                return false;
            }
            MovieClipFrame frame;
            if (!frame.load(bytes.subspan(cursor, length))) {
                return false;
            }
            const std::size_t words = static_cast<std::size_t>(frame.childCount()) * 3;
            if (words > timeline_.size() - frameTimelineOffset) {
                return false;
            }
            frame.setTimelineOffset(frameTimelineOffset);
            frameTimelineOffset += words;
            frames_.push_back(std::move(frame));
        } else if (tag == 31) {
            if (length != 16 || hasRectangle_) {
                return false;
            }
            const std::int32_t left = static_cast<std::int32_t>(readU32(bytes.data() + cursor));
            const std::int32_t top = static_cast<std::int32_t>(readU32(bytes.data() + cursor + 4));
            const std::int32_t width = static_cast<std::int32_t>(readU32(bytes.data() + cursor + 8));
            const std::int32_t height = static_cast<std::int32_t>(readU32(bytes.data() + cursor + 12));
            rectangle_ = {left, top, left + width, top + height};
            hasRectangle_ = true;
        } else if (tag == 41) {
            if (length != 1 || hasRenderMode) {
                return false;
            }
            renderMode_ = bytes[cursor];
            hasRenderMode = true;
        } else {
            return false;
        }
        cursor += length;
    }
    return false;
}

std::uint16_t MovieClipOriginal::id() const { return id_; }
std::uint8_t MovieClipOriginal::rate() const { return rate_; }
std::size_t MovieClipOriginal::frameCount() const { return frames_.size(); }
std::size_t MovieClipOriginal::frameAtTime(float elapsedSeconds) const {
    if (frames_.empty() || rate_ == 0 || elapsedSeconds <= 0.0f) {
        return 0;
    }
    const double framePosition = static_cast<double>(elapsedSeconds) * rate_;
    const auto elapsedFrames = static_cast<std::uint64_t>(framePosition);
    return static_cast<std::size_t>(elapsedFrames % frames_.size());
}
const std::vector<std::uint16_t>& MovieClipOriginal::timeline() const { return timeline_; }
std::span<const std::uint16_t> MovieClipOriginal::frameTimeline(std::size_t frameIndex) const {
    if (frameIndex >= frames_.size()) {
        return {};
    }
    const auto& frame = frames_[frameIndex];
    return std::span<const std::uint16_t>(timeline_.data() + frame.timelineOffset(),
                                          static_cast<std::size_t>(frame.childCount()) * 3);
}
const std::vector<std::uint16_t>& MovieClipOriginal::childIds() const { return childIds_; }
const std::string* MovieClipOriginal::frameLabel(std::size_t frameIndex) const {
    return frameIndex < frames_.size() ? &frames_[frameIndex].name() : nullptr;
}
const std::string* MovieClipOriginal::childName(std::size_t index) const {
    return index < childNames_.size() ? &childNames_[index] : nullptr;
}
std::uint8_t MovieClipOriginal::renderMode() const { return renderMode_; }
bool MovieClipOriginal::hasRectangle() const { return hasRectangle_; }
const std::array<std::int32_t, 4>& MovieClipOriginal::rectangle() const { return rectangle_; }
bool MovieClipOriginal::childVisible(std::size_t index) const {
    return index < childFlags_.size() && ((childFlags_[index] >> 6) & 1u) == 0;
}

bool MovieClipOriginal::createTimelineChildren(const SupercellSWF& swf) const {
    if (!timelineChildren_.empty()) {
        return true;
    }
    timelineChildren_.reserve(childIds_.size());
    for (std::size_t index = 0; index < childIds_.size(); ++index) {
        timelineChildren_.push_back(swf.getOriginalDisplayObject(
            childIds_[index], childNames_[index].c_str()));
    }
    return true;
}

const std::vector<const DisplayObjectOriginal*>& MovieClipOriginal::timelineChildren() const {
    return timelineChildren_;
}
