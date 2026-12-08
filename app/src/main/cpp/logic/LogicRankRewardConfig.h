#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>
#include <vector>
#include <unordered_map>

namespace titan {

class LogicRankRewardConfig : public LogicData {
public:
    LogicRankRewardConfig() = default;
    ~LogicRankRewardConfig() override = default;

    const std::string& tid() const { return tid_; }
    void setTid(std::string_view v) { tid_ = v; }
    int rank() const { return rank_; }
    void setRank(int v) { rank_ = v; }
    int reward() const { return reward_; }
    void setReward(int v) { reward_ = v; }

private:
    std::string tid_;
    int rank_ = 0;
    int reward_ = 0;
};

} // namespace titan
