#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>
#include <vector>
#include <unordered_map>

namespace titan {

class LogicAchievementData : public LogicData {
public:
    LogicAchievementData() = default;
    ~LogicAchievementData() override = default;

    const std::string& tid() const { return tid_; }
    void setTid(std::string_view v) { tid_ = v; }
    const std::string& name() const { return name_; }
    void setName(std::string_view v) { name_ = v; }
    const std::string& description() const { return description_; }
    void setDescription(std::string_view v) { description_ = v; }
    int targetValue() const { return targetValue_; }
    void setTargetValue(int v) { targetValue_ = v; }
    int reward() const { return reward_; }
    void setReward(int v) { reward_ = v; }
    int rewardType() const { return rewardType_; }
    void setRewardType(int v) { rewardType_ = v; }
    bool hidden() const { return hidden_; }
    void setHidden(bool v) { hidden_ = v; }

private:
    std::string tid_;
    std::string name_;
    std::string description_;
    int targetValue_ = 0;
    int reward_ = 0;
    int rewardType_ = 0;
    bool hidden_ = false;
};

} // namespace titan
