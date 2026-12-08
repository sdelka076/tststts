#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>
#include <vector>
#include <unordered_map>

namespace titan {

class LogicSoundData : public LogicData {
public:
    LogicSoundData() = default;
    ~LogicSoundData() override = default;

    const std::string& fileNames() const { return fileNames_; }
    void setFileNames(std::string_view v) { fileNames_ = v; }
    const std::string& backgroundFile() const { return backgroundFile_; }
    void setBackgroundFile(std::string_view v) { backgroundFile_ = v; }
    int minVolume() const { return minVolume_; }
    void setMinVolume(int v) { minVolume_ = v; }
    int maxVolume() const { return maxVolume_; }
    void setMaxVolume(int v) { maxVolume_ = v; }
    int minPitch() const { return minPitch_; }
    void setMinPitch(int v) { minPitch_ = v; }
    int maxPitch() const { return maxPitch_; }
    void setMaxPitch(int v) { maxPitch_ = v; }
    int priority() const { return priority_; }
    void setPriority(int v) { priority_ = v; }
    int maximumByType() const { return maximumByType_; }
    void setMaximumByType(int v) { maximumByType_ = v; }
    int maxRepeatMs() const { return maxRepeatMs_; }
    void setMaxRepeatMs(int v) { maxRepeatMs_ = v; }
    bool loop() const { return loop_; }
    void setLoop(bool v) { loop_ = v; }
    bool playVariationsInSequence() const { return playVariationsInSequence_; }
    void setPlayVariationsInSequence(bool v) { playVariationsInSequence_ = v; }
    bool playVariationsInSequenceManualReset() const { return playVariationsInSequenceManualReset_; }
    void setPlayVariationsInSequenceManualReset(bool v) { playVariationsInSequenceManualReset_ = v; }

private:
    std::string fileNames_;
    std::string backgroundFile_;
    int minVolume_ = 0;
    int maxVolume_ = 0;
    int minPitch_ = 0;
    int maxPitch_ = 0;
    int priority_ = 0;
    int maximumByType_ = 0;
    int maxRepeatMs_ = 0;
    bool loop_ = false;
    bool playVariationsInSequence_ = false;
    bool playVariationsInSequenceManualReset_ = false;
};

} // namespace titan
