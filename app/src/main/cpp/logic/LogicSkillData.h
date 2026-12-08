#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>
#include <vector>
#include <unordered_map>

namespace titan {

class LogicSkillData : public LogicData {
public:
    LogicSkillData() = default;
    ~LogicSkillData() override = default;

    const std::string& behaviorType() const { return behaviorType_; }
    void setBehaviorType(std::string_view v) { behaviorType_ = v; }
    bool canMoveAtSameTime() const { return canMoveAtSameTime_; }
    void setCanMoveAtSameTime(bool v) { canMoveAtSameTime_ = v; }
    bool targeted() const { return targeted_; }
    void setTargeted(bool v) { targeted_ = v; }
    bool canAutoShoot() const { return canAutoShoot_; }
    void setCanAutoShoot(bool v) { canAutoShoot_ = v; }
    bool movementBasedAutoshoot() const { return movementBasedAutoshoot_; }
    void setMovementBasedAutoshoot(bool v) { movementBasedAutoshoot_ = v; }
    bool faceMovement() const { return faceMovement_; }
    void setFaceMovement(bool v) { faceMovement_ = v; }
    int cooldown() const { return cooldown_; }
    void setCooldown(int v) { cooldown_ = v; }
    int activeTime() const { return activeTime_; }
    void setActiveTime(int v) { activeTime_ = v; }
    int castingTime() const { return castingTime_; }
    void setCastingTime(int v) { castingTime_ = v; }
    int castingRange() const { return castingRange_; }
    void setCastingRange(int v) { castingRange_ = v; }
    int rangeVisual() const { return rangeVisual_; }
    void setRangeVisual(int v) { rangeVisual_ = v; }
    int rangeInputScale() const { return rangeInputScale_; }
    void setRangeInputScale(int v) { rangeInputScale_ = v; }
    int maxCastingRange() const { return maxCastingRange_; }
    void setMaxCastingRange(int v) { maxCastingRange_ = v; }
    bool allowAimOutsideMap() const { return allowAimOutsideMap_; }
    void setAllowAimOutsideMap(bool v) { allowAimOutsideMap_ = v; }

private:
    std::string behaviorType_;
    bool canMoveAtSameTime_ = false;
    bool targeted_ = false;
    bool canAutoShoot_ = false;
    bool movementBasedAutoshoot_ = false;
    bool faceMovement_ = false;
    int cooldown_ = 0;
    int activeTime_ = 0;
    int castingTime_ = 0;
    int castingRange_ = 0;
    int rangeVisual_ = 0;
    int rangeInputScale_ = 0;
    int maxCastingRange_ = 0;
    bool allowAimOutsideMap_ = false;
};

} // namespace titan
