#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>
#include <vector>
#include <unordered_map>

namespace titan {

class LogicXpLevelData : public LogicData {
public:
    LogicXpLevelData() = default;
    ~LogicXpLevelData() override = default;

    int level() const { return level_; }
    void setLevel(int v) { level_ = v; }
    int xpRequired() const { return xpRequired_; }
    void setXpRequired(int v) { xpRequired_ = v; }
    int reward() const { return reward_; }
    void setReward(int v) { reward_ = v; }

private:
    int level_ = 0;
    int xpRequired_ = 0;
    int reward_ = 0;
};

} // namespace titan
