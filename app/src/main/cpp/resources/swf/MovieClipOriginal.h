#pragma once

#include <array>
#include <cstddef>
#include <cstdint>
#include <span>
#include <string>
#include <vector>
#include "DisplayObjectOriginal.h"

class SupercellSWF;

class MovieClipFrame {
public:
    bool load(std::span<const std::uint8_t> bytes);
    std::uint16_t childCount() const;
    std::size_t timelineOffset() const;
    void setTimelineOffset(std::size_t offset);
    const std::string& name() const;

private:
    std::uint16_t childCount_ = 0;
    std::size_t timelineOffset_ = 0;
    std::string name_;
};

class MovieClipOriginal : public DisplayObjectOriginal {
public:
    bool load(std::span<const std::uint8_t> bytes);
    std::uint16_t id() const;
    std::uint8_t rate() const;
    std::size_t frameCount() const;
    std::size_t frameAtTime(float elapsedSeconds) const;
    const std::vector<std::uint16_t>& timeline() const;
    std::span<const std::uint16_t> frameTimeline(std::size_t frameIndex) const;
    const std::string* frameLabel(std::size_t frameIndex) const;
    const std::vector<std::uint16_t>& childIds() const;
    const std::string* childName(std::size_t index) const;
    std::uint8_t renderMode() const;
    bool hasRectangle() const;
    const std::array<std::int32_t, 4>& rectangle() const;
    bool childVisible(std::size_t index) const;
    bool createTimelineChildren(const SupercellSWF& swf) const;
    const std::vector<const DisplayObjectOriginal*>& timelineChildren() const;

private:
    std::uint16_t id_ = 0;
    std::uint8_t rate_ = 0;
    std::uint16_t declaredFrames_ = 0;
    std::vector<std::uint16_t> timeline_;
    std::vector<std::uint16_t> childIds_;
    mutable std::vector<const DisplayObjectOriginal*> timelineChildren_;
    std::vector<std::uint8_t> childFlags_;
    std::vector<std::string> childNames_;
    std::vector<MovieClipFrame> frames_;
    std::array<std::int32_t, 4> rectangle_{};
    bool hasRectangle_ = false;
    std::uint8_t renderMode_ = 0;
};
