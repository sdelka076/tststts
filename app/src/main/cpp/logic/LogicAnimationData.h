#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>
#include <vector>
#include <unordered_map>

namespace titan {

class LogicAnimationData : public LogicData {
public:
    LogicAnimationData() = default;
    ~LogicAnimationData() override = default;

    const std::string& fileName() const { return fileName_; }
    void setFileName(std::string_view v) { fileName_ = v; }
    int startFrame() const { return startFrame_; }
    void setStartFrame(int v) { startFrame_ = v; }
    int endFrame() const { return endFrame_; }
    void setEndFrame(int v) { endFrame_ = v; }
    int faceFreezeFrame() const { return faceFreezeFrame_; }
    void setFaceFreezeFrame(int v) { faceFreezeFrame_ = v; }
    int speed() const { return speed_; }
    void setSpeed(int v) { speed_ = v; }
    int transitionInMs() const { return transitionInMs_; }
    void setTransitionInMs(int v) { transitionInMs_ = v; }
    int transitionOutMs() const { return transitionOutMs_; }
    void setTransitionOutMs(int v) { transitionOutMs_ = v; }
    int autoFadeMs() const { return autoFadeMs_; }
    void setAutoFadeMs(int v) { autoFadeMs_ = v; }
    bool looping() const { return looping_; }
    void setLooping(bool v) { looping_ = v; }
    const std::string& priority() const { return priority_; }
    void setPriority(std::string_view v) { priority_ = v; }

private:
    std::string fileName_;
    int startFrame_ = 0;
    int endFrame_ = 0;
    int faceFreezeFrame_ = 0;
    int speed_ = 0;
    int transitionInMs_ = 0;
    int transitionOutMs_ = 0;
    int autoFadeMs_ = 0;
    bool looping_ = false;
    std::string priority_;
};

} // namespace titan
