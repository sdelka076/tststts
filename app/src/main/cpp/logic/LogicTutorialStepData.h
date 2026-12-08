#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>
#include <vector>
#include <unordered_map>

namespace titan {

class LogicTutorialStepData : public LogicData {
public:
    LogicTutorialStepData() = default;
    ~LogicTutorialStepData() override = default;

    const std::string& stepName() const { return stepName_; }
    void setStepName(std::string_view v) { stepName_ = v; }
    int startDelayMS() const { return startDelayMS_; }
    void setStartDelayMS(int v) { startDelayMS_ = v; }
    int endDelayMS() const { return endDelayMS_; }
    void setEndDelayMS(int v) { endDelayMS_ = v; }
    int forceSpeechBubbleCloseMS() const { return forceSpeechBubbleCloseMS_; }
    void setForceSpeechBubbleCloseMS(int v) { forceSpeechBubbleCloseMS_ = v; }
    const std::string& startCondition() const { return startCondition_; }
    void setStartCondition(std::string_view v) { startCondition_ = v; }

private:
    std::string stepName_;
    int startDelayMS_ = 0;
    int endDelayMS_ = 0;
    int forceSpeechBubbleCloseMS_ = 0;
    std::string startCondition_;
};

} // namespace titan
