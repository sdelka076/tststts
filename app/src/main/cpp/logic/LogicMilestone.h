#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>
#include <vector>
#include <unordered_map>

namespace titan {

class LogicMilestone : public LogicData {
public:
    LogicMilestone() = default;
    ~LogicMilestone() override = default;

    int type() const { return type_; }
    void setType(int v) { type_ = v; }
    int index() const { return index_; }
    void setIndex(int v) { index_ = v; }
    int progressStart() const { return progressStart_; }
    void setProgressStart(int v) { progressStart_ = v; }
    int progress() const { return progress_; }
    void setProgress(int v) { progress_ = v; }
    int league() const { return league_; }
    void setLeague(int v) { league_ = v; }
    int tier() const { return tier_; }
    void setTier(int v) { tier_ = v; }
    int season() const { return season_; }
    void setSeason(int v) { season_ = v; }
    int heroPowerUnlock() const { return heroPowerUnlock_; }
    void setHeroPowerUnlock(int v) { heroPowerUnlock_ = v; }
    int primaryLvlUpRewardType() const { return primaryLvlUpRewardType_; }
    void setPrimaryLvlUpRewardType(int v) { primaryLvlUpRewardType_ = v; }
    int primaryLvlUpRewardCount() const { return primaryLvlUpRewardCount_; }
    void setPrimaryLvlUpRewardCount(int v) { primaryLvlUpRewardCount_ = v; }
    const std::string& primaryLvlUpRewardExtraData() const { return primaryLvlUpRewardExtraData_; }
    void setPrimaryLvlUpRewardExtraData(std::string_view v) { primaryLvlUpRewardExtraData_ = v; }
    const std::string& primaryLvlUpRewardData() const { return primaryLvlUpRewardData_; }
    void setPrimaryLvlUpRewardData(std::string_view v) { primaryLvlUpRewardData_ = v; }

private:
    int type_ = 0;
    int index_ = 0;
    int progressStart_ = 0;
    int progress_ = 0;
    int league_ = 0;
    int tier_ = 0;
    int season_ = 0;
    int heroPowerUnlock_ = 0;
    int primaryLvlUpRewardType_ = 0;
    int primaryLvlUpRewardCount_ = 0;
    std::string primaryLvlUpRewardExtraData_;
    std::string primaryLvlUpRewardData_;
};

} // namespace titan
