#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>
#include <vector>
#include <unordered_map>

namespace titan {

class LogicCampaignData : public LogicData {
public:
    LogicCampaignData() = default;
    ~LogicCampaignData() override = default;

    const std::string& tid() const { return tid_; }
    void setTid(std::string_view v) { tid_ = v; }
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
    const std::string& enemies() const { return enemies_; }
    void setEnemies(std::string_view v) { enemies_ = v; }
    int enemyLevel() const { return enemyLevel_; }
    void setEnemyLevel(int v) { enemyLevel_ = v; }
    const std::string& boss() const { return boss_; }
    void setBoss(std::string_view v) { boss_ = v; }
    int bossLevel() const { return bossLevel_; }
    void setBossLevel(int v) { bossLevel_ = v; }
    const std::string& base() const { return base_; }
    void setBase(std::string_view v) { base_ = v; }
    int numBases() const { return numBases_; }
    void setNumBases(int v) { numBases_ = v; }
    int baseLevel() const { return baseLevel_; }
    void setBaseLevel(int v) { baseLevel_ = v; }
    const std::string& tower() const { return tower_; }
    void setTower(std::string_view v) { tower_ = v; }
    int numTowers() const { return numTowers_; }
    void setNumTowers(int v) { numTowers_ = v; }
    int towerLevel() const { return towerLevel_; }
    void setTowerLevel(int v) { towerLevel_ = v; }
    int requiredStars() const { return requiredStars_; }
    void setRequiredStars(int v) { requiredStars_ = v; }

private:
    std::string tid_;
    std::string location_;
    std::string allowedHeroes_;
    std::string reward_;
    int levelGenerationSeed_ = 0;
    std::string map_;
    std::string enemies_;
    int enemyLevel_ = 0;
    std::string boss_;
    int bossLevel_ = 0;
    std::string base_;
    int numBases_ = 0;
    int baseLevel_ = 0;
    std::string tower_;
    int numTowers_ = 0;
    int towerLevel_ = 0;
    int requiredStars_ = 0;
};

} // namespace titan
