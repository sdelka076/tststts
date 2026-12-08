#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>
#include <vector>
#include <unordered_map>

namespace titan {

class LogicMusicData : public LogicData {
public:
    LogicMusicData() = default;
    ~LogicMusicData() override = default;

    bool disabled() const { return disabled_; }
    void setDisabled(bool v) { disabled_ = v; }
    const std::string& fileName() const { return fileName_; }
    void setFileName(std::string_view v) { fileName_ = v; }
    const std::string& backgroundFile() const { return backgroundFile_; }
    void setBackgroundFile(std::string_view v) { backgroundFile_ = v; }
    const std::string& fallBackMusic() const { return fallBackMusic_; }
    void setFallBackMusic(std::string_view v) { fallBackMusic_ = v; }
    int volume() const { return volume_; }
    void setVolume(int v) { volume_ = v; }
    bool loop() const { return loop_; }
    void setLoop(bool v) { loop_ = v; }
    int playCount() const { return playCount_; }
    void setPlayCount(int v) { playCount_ = v; }
    int fadeOutTimeSec() const { return fadeOutTimeSec_; }
    void setFadeOutTimeSec(int v) { fadeOutTimeSec_ = v; }
    int durationSec() const { return durationSec_; }
    void setDurationSec(int v) { durationSec_ = v; }
    const std::string& movieClipFrameLabel() const { return movieClipFrameLabel_; }
    void setMovieClipFrameLabel(std::string_view v) { movieClipFrameLabel_ = v; }

private:
    bool disabled_ = false;
    std::string fileName_;
    std::string backgroundFile_;
    std::string fallBackMusic_;
    int volume_ = 0;
    bool loop_ = false;
    int playCount_ = 0;
    int fadeOutTimeSec_ = 0;
    int durationSec_ = 0;
    std::string movieClipFrameLabel_;
};

} // namespace titan
