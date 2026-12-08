#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>
#include <vector>
#include <unordered_map>

namespace titan {

class LogicBossData : public LogicData {
public:
    LogicBossData() = default;
    ~LogicBossData() override = default;

    const std::string& tid() const { return tid_; }
    void setTid(std::string_view v) { tid_ = v; }
    int playerCount() const { return playerCount_; }
    void setPlayerCount(int v) { playerCount_ = v; }
    int requiredCampaignProgressToUnlock() const { return requiredCampaignProgressToUnlock_; }
    void setRequiredCampaignProgressToUnlock(int v) { requiredCampaignProgressToUnlock_ = v; }
    const std::string& location() const { return location_; }
    void setLocation(std::string_view v) { location_ = v; }
    const std::string& allowedHeroes() const { return allowedHeroes_; }
    void setAllowedHeroes(std::string_view v) { allowedHeroes_ = v; }
    const std::string& reward() const { return reward_; }
    void setReward(std::string_view v) { reward_ = v; }
    int levelGenerationSeed() const { return levelGenerationSeed_; }
    void setLevelGenerationSeed(int v) { levelGenerationSeed_ = v; }
    const std::string& map() const { return map_; }
    void setMap(std::string_view v) { map_ = v; }
    const std::string& boss() const { return boss_; }
    void setBoss(std::string_view v) { boss_ = v; }
    int bossLevel() const { return bossLevel_; }
    void setBossLevel(int v) { bossLevel_ = v; }

private:
    std::string tid_;
    int playerCount_ = 0;
    int requiredCampaignProgressToUnlock_ = 0;
    std::string location_;
    std::string allowedHeroes_;
    std::string reward_;
    int levelGenerationSeed_ = 0;
    std::string map_;
    std::string boss_;
    int bossLevel_ = 0;
};

} // namespace titan
