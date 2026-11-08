#pragma once

#include "OriginalBattleAssets.h"
#include "BattleSceneCamera.h"
#include "Shape.h"
#include "TextField.h"

#include <cstdint>
#include <functional>
#include <memory>
#include <span>
#include <string>
#include <unordered_map>
#include <vector>

class MovieClip;
class NativeFont;
class Shape;
class Stage;
class SupercellSWF;
class TextField;

namespace titan::battle {

struct BattleSoundEvent {
    std::string assetPath;
    float volume = 1.0f;
    float pitch = 1.0f;
    int delayMilliseconds = 0;
};

class BattleAttackSystem {
public:
    bool prepare(const CharacterAssets& character, std::string& error);
    void reset();
    void resetMatch();
    void setAim(float x, float y);
    void setManualAiming(bool active);
    void press();
    void release();
    void cancel();
    void renderAim(const Stage& stage, const BattleCameraMatrices& camera,
        float playerX, float playerY,
        const std::function<void(std::uint8_t, std::uint8_t, std::span<const Shape::Vertex>)>& submit,
        const std::function<bool(float, float, float&, float&)>& trace) const;
    void update(float seconds, float playerX, float playerY,
                const std::function<bool(float, float, float&, float&)>& projectileBlocked);
    bool render(const Stage& stage, const BattleCameraMatrices& camera,
                float seconds,
                const std::function<void(std::uint8_t, std::uint8_t,
                    std::span<const Shape::Vertex>)>& submit,
                NativeFont* font, const TextField::Draw& textDraw,
                float pointSize);
    int ammo() const;
    int maxAmmo() const;
    int ammoCharge() const;
    bool reloading() const;
    const std::string& activeAttackAnimation() const;
    const std::string& activeReloadAnimation() const;
    bool takeAttackAnimationFinished();
    bool takeFiredDirection(float& x, float& y);
    std::vector<BattleSoundEvent> takeSoundEvents();
    const SupercellSWF* resources(std::uint8_t resourceBank) const;
    std::size_t activeProjectileCount() const;
    // Read-only access to in-flight projectiles so the battle loop can test
    // hits against bots and the player.
    // Returns true if an in-flight projectile is within `radius` of (x, y);
    // the hitting projectile is marked completed so it disappears.
    bool checkHit(float x, float y, float radius);
    // Public hook for the battle loop: combat events (damage, death, super, kill
    // streak) live in GameStateManager, not here, so it drives the same voice
    // table through this call. Slots are the `*SoundVO` names lower-cased with
    // the suffix stripped: start, attack, useulti, takedamage, death,
    // killcelebration, inleadcelebration, unlock.
    void triggerVoice(const char* slot, float cooldownSeconds = 0.5f);

    // Super (secondary skill): charges over time, unleashed with useSuper().
    void updateSuper(float seconds);
    bool isSuperReady() const;
    void useSuper(float playerX, float playerY);
    float superChargePercent() const;
    void resetSuper();
    // Gadget: limited-use special ability (2-3 charges per match).
    bool hasGadgetCharges() const;
    void useGadget();
    int gadgetCharges() const;

private:
    struct Projectile {
        std::unique_ptr<MovieClip> clip;
        float x = 0.0f;
        float y = 0.0f;
        float previousX = 0.0f;
        float previousY = 0.0f;
        float directionX = 0.0f;
        float directionY = 0.0f;
        float travelled = 0.0f;
        float maximumDistance = 0.0f;
        int startX = 0, startY = 0, endX = 0, endY = 0;
        int ageTicks = 0, travelTicks = 1;
        int lastRenderLoggedAge = -1;
        bool completed = false;
    };

    struct EffectClip {
        std::unique_ptr<MovieClip> clip;
        float x = 0.0f;
        float y = 0.0f;
        float z = 0.0f;
        float angle = 0.0f;
        float scalePercent = 100.0f;
        std::uint8_t resourceBank = 6;
    };

    bool loadSwf(const std::string& path, std::string& error);
    std::unique_ptr<MovieClip> createClip(const std::string& path,
                                          const std::string& exportName,
                                          std::string& error);
    void advanceProjectile(Projectile& projectile, const std::function<bool(float, float, float&, float&)>& blocked);
    void fire(float playerX, float playerY,
              const std::function<bool(float, float, float&, float&)>& projectileBlocked,
              bool continuation = false);
    void tick(float playerX, float playerY,
              const std::function<bool(float, float, float&, float&)>& projectileBlocked);
    void queueSound(const std::string& path, int minimumVolume, int maximumVolume,
                    int minimumPitch, int maximumPitch, int minimumDelayMilliseconds,
                    int maximumDelayMilliseconds);
    // Plays a brawler voice line (skin_confs/characters `*SoundVO`) once per
    // event; `cooldownSeconds` stops the same line from spamming every tick.
    void queueVoice(const char* slot, float cooldownSeconds);
    void updateVoiceCooldowns(float seconds);

    const CharacterAssets* character_ = nullptr;
    const CharacterAssets::Attack* attack_ = nullptr;
    std::unordered_map<std::string, std::unique_ptr<SupercellSWF>> swfs_;
    std::vector<Projectile> projectiles_;
    std::vector<EffectClip> effects_;
    std::vector<BattleSoundEvent> soundEvents_;
    std::string projectileSwfPath_;
    std::string attackEffectSwfPath_;
    std::uint8_t attackEffectResourceBank_ = 6;
    std::string activeAttackAnimation_;
    std::string activeReloadAnimation_;
    float aimX_ = 0.0f;
    float aimY_ = 1.0f;
    float tickAccumulator_ = 0.0f;
    float attackCooldownSeconds_ = 0.0f;
    float queuedShotDelaySeconds_ = 0.0f;
    float attackAnimationSeconds_ = 0.0f;
    float recoilAnimationSeconds_ = 0.0f;
    float reloadRemainingSeconds_ = 0.0f;
    float reloadAnimationSeconds_ = 0.0f;
    float firedDirectionX_ = 0.0f, firedDirectionY_ = 1.0f;
    bool firedDirectionPending_ = false;
    bool reloadAnimationTriggered_ = false;
    float maximumRangeTiles_ = 0.0f;
    std::uint32_t randomSeed_ = 0;
    int ammo_ = 0;
    int ammoSinceLastShot_ = 0;
    int queuedShotsRemaining_ = 0;
    float queuedAimX_ = 0.0f;
    float queuedAimY_ = 1.0f;
    bool manualAiming_ = false;
    bool held_ = false;
    bool fireRequested_ = false;
    bool failedSoundSent_ = false;
    std::unordered_map<std::string, float> voiceCooldowns_;
    bool attackAnimationFinished_ = false;
    // Super (secondary skill) charge: 0.0f..1.0f, charges over time and is
    // consumed by useSuper(). `superCooldownSeconds_` is the recharge time.
    float superCharge_ = 0.0f;
    float superCooldownSeconds_ = 8.0f;
    bool superActive_ = false;
    float superActiveSeconds_ = 0.0f;
    // Gadget charges (2-3 per match, typical for v36 brawlers).
    int gadgetCharges_ = 2;
};

}
