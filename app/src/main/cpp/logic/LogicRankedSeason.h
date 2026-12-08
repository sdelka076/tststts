#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>
#include <vector>
#include <unordered_map>

namespace titan {

class LogicRankedSeason : public LogicData {
public:
    LogicRankedSeason() = default;
    ~LogicRankedSeason() override = default;

    const std::string& tid() const { return tid_; }
    void setTid(std::string_view v) { tid_ = v; }
    int season() const { return season_; }
    void setSeason(int v) { season_ = v; }

private:
    std::string tid_;
    int season_ = 0;
};

} // namespace titan
