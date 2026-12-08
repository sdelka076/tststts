#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>
#include <vector>
#include <unordered_map>

namespace titan {

class LogicPlayerRankedSeasonData : public LogicData {
public:
    LogicPlayerRankedSeasonData() = default;
    ~LogicPlayerRankedSeasonData() override = default;

    const std::string& tid() const { return tid_; }
    void setTid(std::string_view v) { tid_ = v; }
    int season() const { return season_; }
    void setSeason(int v) { season_ = v; }
    int rank() const { return rank_; }
    void setRank(int v) { rank_ = v; }
    int trophies() const { return trophies_; }
    void setTrophies(int v) { trophies_ = v; }

private:
    std::string tid_;
    int season_ = 0;
    int rank_ = 0;
    int trophies_ = 0;
};

} // namespace titan
