#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>
#include <vector>
#include <unordered_map>

namespace titan {

class LogicAccessoryData : public LogicData {
public:
    LogicAccessoryData() = default;
    ~LogicAccessoryData() override = default;

    const std::string& type() const { return type_; }
    void setType(std::string_view v) { type_ = v; }
    const std::string& subType() const { return subType_; }
    void setSubType(std::string_view v) { subType_ = v; }
    int chargeCount() const { return chargeCount_; }
    void setChargeCount(int v) { chargeCount_ = v; }
    int cooldown() const { return cooldown_; }
    void setCooldown(int v) { cooldown_ = v; }
    const std::string& useEffect() const { return useEffect_; }
    void setUseEffect(std::string_view v) { useEffect_ = v; }
    const std::string& loopingEffect() const { return loopingEffect_; }
    void setLoopingEffect(std::string_view v) { loopingEffect_ = v; }
    const std::string& loopingEffectPet() const { return loopingEffectPet_; }
    void setLoopingEffectPet(std::string_view v) { loopingEffectPet_ = v; }
    int activationDelay() const { return activationDelay_; }
    void setActivationDelay(int v) { activationDelay_ = v; }
    int activeTicks() const { return activeTicks_; }
    void setActiveTicks(int v) { activeTicks_ = v; }
    bool showCountdown() const { return showCountdown_; }
    void setShowCountdown(bool v) { showCountdown_ = v; }
    bool stopMovement() const { return stopMovement_; }
    void setStopMovement(bool v) { stopMovement_ = v; }
    bool stopPetForDelay() const { return stopPetForDelay_; }
    void setStopPetForDelay(bool v) { stopPetForDelay_ = v; }
    int animationIndex() const { return animationIndex_; }
    void setAnimationIndex(int v) { animationIndex_ = v; }
    bool setAt() const { return setAt_; }
    void setSetAt(bool v) { setAt_ = v; }

private:
    std::string type_;
    std::string subType_;
    int chargeCount_ = 0;
    int cooldown_ = 0;
    std::string useEffect_;
    std::string loopingEffect_;
    std::string loopingEffectPet_;
    int activationDelay_ = 0;
    int activeTicks_ = 0;
    bool showCountdown_ = false;
    bool stopMovement_ = false;
    bool stopPetForDelay_ = false;
    int animationIndex_ = 0;
    bool setAt_ = false;
};

} // namespace titan
