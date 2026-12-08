#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>
#include <unordered_map>
#include <vector>

namespace titan {

// Данные персонажа (brawler) из characters.csv.
// Наследуется от LogicData: globalId, name, tid.
class LogicCharacterData : public LogicData {
public:
    LogicCharacterData() = default;
    ~LogicCharacterData() override = default;

    // --- Базовые характеристики ---
    int speed() const { return speed_; }
    void setSpeed(int v) { speed_ = v; }

    int hitpoints() const { return hitpoints_; }
    void setHitpoints(int v) { hitpoints_ = v; }

    int selfDamagePerSecond() const { return selfDamagePerSecond_; }
    void setSelfDamagePerSecond(int v) { selfDamagePerSecond_ = v; }

    int autoAttackSpeedMs() const { return autoAttackSpeedMs_; }
    void setAutoAttackSpeedMs(int v) { autoAttackSpeedMs_ = v; }

    int autoAttackDamage() const { return autoAttackDamage_; }
    void setAutoAttackDamage(int v) { autoAttackDamage_ = v; }

    int autoAttackBulletsPerShot() const { return autoAttackBulletsPerShot_; }
    void setAutoAttackBulletsPerShot(int v) { autoAttackBulletsPerShot_ = v; }

    int autoAttackRange() const { return autoAttackRange_; }
    void setAutoAttackRange(int v) { autoAttackRange_ = v; }

    int regeneratePerSecond() const { return regeneratePerSecond_; }
    void setRegeneratePerSecond(int v) { regeneratePerSecond_ = v; }

    bool meleeAutoAttackSplashDamage() const { return meleeAutoAttackSplashDamage_; }
    void setMeleeAutoAttackSplashDamage(bool v) { meleeAutoAttackSplashDamage_ = v; }

    bool lockedForChronos() const { return lockedForChronos_; }
    void setLockedForChronos(bool v) { lockedForChronos_ = v; }

    bool disabled() const { return disabled_; }
    void setDisabled(bool v) { disabled_ = v; }

    const std::string& itemName() const { return itemName_; }
    void setItemName(std::string_view v) { itemName_ = v; }

    const std::string& weaponSkill() const { return weaponSkill_; }
    void setWeaponSkill(std::string_view v) { weaponSkill_ = v; }

    const std::string& ultimateSkill() const { return ultimateSkill_; }
    void setUltimateSkill(std::string_view v) { ultimateSkill_ = v; }

    const std::string& pet() const { return pet_; }
    void setPet(std::string_view v) { pet_ = v; }

    const std::string& autoAttackMode() const { return autoAttackMode_; }
    void setAutoAttackMode(std::string_view v) { autoAttackMode_ = v; }

    int autoAttackProjectileSpread() const { return autoAttackProjectileSpread_; }
    void setAutoAttackProjectileSpread(int v) { autoAttackProjectileSpread_ = v; }

    const std::string& autoAttackProjectile() const { return autoAttackProjectile_; }
    void setAutoAttackProjectile(std::string_view v) { autoAttackProjectile_ = v; }

    const std::string& defaultSkinName() const { return defaultSkinName_; }
    void setDefaultSkinName(std::string_view v) { defaultSkinName_ = v; }

    // --- Анимационные имена (из skin_confs.csv через LogicSkinConfData) ---
    const std::string& idleAnimationName() const { return idleAnimationName_; }
    void setIdleAnimationName(std::string_view v) { idleAnimationName_ = v; }

    const std::string& walkAnimationName() const { return walkAnimationName_; }
    void setWalkAnimationName(std::string_view v) { walkAnimationName_ = v; }

    const std::string& primaryAttackAnimation() const { return primaryAttackAnimation_; }
    void setPrimaryAttackAnimation(std::string_view v) { primaryAttackAnimation_ = v; }

    const std::string& primaryRecoilAnimation() const { return primaryRecoilAnimation_; }
    void setPrimaryRecoilAnimation(std::string_view v) { primaryRecoilAnimation_ = v; }

    const std::string& reloadAnimation() const { return reloadAnimation_; }
    void setReloadAnimation(std::string_view v) { reloadAnimation_ = v; }

    const std::string& secondaryAttackAnimation() const { return secondaryAttackAnimation_; }
    void setSecondaryAttackAnimation(std::string_view v) { secondaryAttackAnimation_ = v; }

    const std::string& pushbackAnimationName() const { return pushbackAnimationName_; }
    void setPushbackAnimationName(std::string_view v) { pushbackAnimationName_ = v; }

    const std::string& sadAnimationName() const { return sadAnimationName_; }
    void setSadAnimationName(std::string_view v) { sadAnimationName_ = v; }

    const std::string& happyAnimationName() const { return happyAnimationName_; }
    void setHappyAnimationName(std::string_view v) { happyAnimationName_ = v; }

    const std::string& deathSound() const { return deathSound_; }
    void setDeathSound(std::string_view v) { deathSound_ = v; }

    const std::string& ultiSound() const { return ultiSound_; }
    void setUltiSound(std::string_view v) { ultiSound_ = v; }

    const std::string& attackSound() const { return attackSound_; }
    void setAttackSound(std::string_view v) { attackSound_ = v; }

    const std::string& deathEffect() const { return deathEffect_; }
    void setDeathEffect(std::string_view v) { deathEffect_ = v; }

    const std::string& footstepClip() const { return footstepClip_; }
    void setFootstepClip(std::string_view v) { footstepClip_ = v; }

    const std::string& loopedEffect2() const { return loopedEffect2_; }
    void setLoopedEffect2(std::string_view v) { loopedEffect2_ = v; }

    const std::string& boneEffect2() const { return boneEffect2_; }
    void setBoneEffect2(std::string_view v) { boneEffect2_ = v; }

    float homeScreenScale() const { return homeScreenScale_; }
    void setHomeScreenScale(float v) { homeScreenScale_ = v; }

    int tileRange() const { return tileRange_; }
    void setTileRange(int v) { tileRange_ = v; }

    bool isMelee() const { return isMelee_; }
    void setIsMelee(bool v) { isMelee_ = v; }

    bool hasMuchHitpoints() const { return hasMuchHitpoints_; }
    void setHasMuchHitpoints(bool v) { hasMuchHitpoints_ = v; }

    bool useThrowingRightWeaponBoneScaling() const {
        return useThrowingRightWeaponBoneScaling_;
    }
    void setUseThrowingRightWeaponBoneScaling(bool v) {
        useThrowingRightWeaponBoneScaling_ = v;
    }

private:
    int speed_ = 0;
    int hitpoints_ = 0;
    int selfDamagePerSecond_ = 0;
    int autoAttackSpeedMs_ = 0;
    int autoAttackDamage_ = 0;
    int autoAttackBulletsPerShot_ = 0;
    int autoAttackRange_ = 0;
    int regeneratePerSecond_ = 0;
    int autoAttackProjectileSpread_ = 0;

    bool meleeAutoAttackSplashDamage_ = false;
    bool lockedForChronos_ = false;
    bool disabled_ = false;

    std::string itemName_;
    std::string weaponSkill_;
    std::string ultimateSkill_;
    std::string pet_;
    std::string autoAttackMode_;
    std::string autoAttackProjectile_;
    std::string defaultSkinName_;

    std::string idleAnimationName_;
    std::string walkAnimationName_;
    std::string primaryAttackAnimation_;
    std::string primaryRecoilAnimation_;
    std::string reloadAnimation_;
    std::string secondaryAttackAnimation_;
    std::string pushbackAnimationName_;
    std::string sadAnimationName_;
    std::string happyAnimationName_;
    std::string deathSound_;
    std::string ultiSound_;
    std::string attackSound_;
    std::string deathEffect_;
    std::string footstepClip_;
    std::string loopedEffect2_;
    std::string boneEffect2_;

    float homeScreenScale_ = 1.0f;
    int tileRange_ = 0;
    bool isMelee_ = false;
    bool hasMuchHitpoints_ = false;
    bool useThrowingRightWeaponBoneScaling_ = false;
};

} // namespace titan
