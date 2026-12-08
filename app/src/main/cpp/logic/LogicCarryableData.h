#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>
#include <vector>
#include <unordered_map>

namespace titan {

class LogicCarryableData : public LogicData {
public:
    LogicCarryableData() = default;
    ~LogicCarryableData() override = default;

    bool throwOverWalls() const { return throwOverWalls_; }
    void setThrowOverWalls(bool v) { throwOverWalls_ = v; }
    bool throwFromGroundLevel() const { return throwFromGroundLevel_; }
    void setThrowFromGroundLevel(bool v) { throwFromGroundLevel_ = v; }
    int maxZ() const { return maxZ_; }
    void setMaxZ(int v) { maxZ_ = v; }
    const std::string& throwSkill() const { return throwSkill_; }
    void setThrowSkill(std::string_view v) { throwSkill_ = v; }
    const std::string& throwSkillUlti() const { return throwSkillUlti_; }
    void setThrowSkillUlti(std::string_view v) { throwSkillUlti_ = v; }
    bool shouldRoll() const { return shouldRoll_; }
    void setShouldRoll(bool v) { shouldRoll_ = v; }
    bool bouncing() const { return bouncing_; }
    void setBouncing(bool v) { bouncing_ = v; }
    int minScale() const { return minScale_; }
    void setMinScale(int v) { minScale_ = v; }
    int maxScale() const { return maxScale_; }
    void setMaxScale(int v) { maxScale_ = v; }
    bool showTeamCircle() const { return showTeamCircle_; }
    void setShowTeamCircle(bool v) { showTeamCircle_ = v; }
    bool allowOwnTeamPickup() const { return allowOwnTeamPickup_; }
    void setAllowOwnTeamPickup(bool v) { allowOwnTeamPickup_ = v; }
    bool preventPickupInTargetBase() const { return preventPickupInTargetBase_; }
    void setPreventPickupInTargetBase(bool v) { preventPickupInTargetBase_ = v; }

private:
    bool throwOverWalls_ = false;
    bool throwFromGroundLevel_ = false;
    int maxZ_ = 0;
    std::string throwSkill_;
    std::string throwSkillUlti_;
    bool shouldRoll_ = false;
    bool bouncing_ = false;
    int minScale_ = 0;
    int maxScale_ = 0;
    bool showTeamCircle_ = false;
    bool allowOwnTeamPickup_ = false;
    bool preventPickupInTargetBase_ = false;
};

} // namespace titan
