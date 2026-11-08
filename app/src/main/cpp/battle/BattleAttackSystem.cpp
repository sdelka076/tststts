#include "BattleAttackSystem.h"

#include "MovieClip.h"
#include "ScAssetDecode.h"
#include "Shape.h"
#include "Stage.h"
#include "SupercellSWF.h"
#include "TextField.h"

#include <android/log.h>

#include <algorithm>
#include <array>
#include <cmath>
#include <iterator>
#include <limits>
#include <random>
#include <string_view>

namespace titan::battle {

namespace {

constexpr const char* kTag = "BrawlClientv36";
constexpr float kLogicTickSeconds = 0.05f;
constexpr float kPi = 3.14159265358979323846f;
constexpr std::array<float, 6> kIdentityMatrix{1, 0, 0, 1, 0, 0};
constexpr std::array<std::uint8_t, 7> kWhite{255, 255, 255, 255, 0, 0, 0};

bool project(const BattleCameraMatrices& camera, int width, int height,
             float x, float y, float z, float& screenX, float& screenY) {
    const auto& m = camera.viewProjection;
    const float clipX = m[0] * x + m[4] * y + m[8] * z + m[12];
    const float clipY = m[1] * x + m[5] * y + m[9] * z + m[13];
    const float clipW = m[3] * x + m[7] * y + m[11] * z + m[15];
    if (std::abs(clipW) < 0.000001f) return false;
    const float ndcX = clipX / clipW;
    const float ndcY = clipY / clipW;
    screenX = (ndcX + 1.0f) * static_cast<float>(width) * 0.5f;
    screenY = (1.0f - ndcY) * static_cast<float>(height) * 0.5f;
    return std::isfinite(screenX) && std::isfinite(screenY);
}



}

bool BattleAttackSystem::prepare(const CharacterAssets& character, std::string& error) {
    reset();
    character_ = &character;
    attack_ = &character.primaryAttack;
    if (attack_->behaviorType != 1 || attack_->maxAmmo <= 0 ||
        attack_->projectileSpeed <= 0 || attack_->projectileName.empty()) {
        error = "selected character primary skill is not a supported CSV Attack with a projectile";
        reset();
        return false;
    }
    if (!loadSwf(attack_->projectileFile, error)) {
        reset();
        return false;
    }
    if (!attack_->effectFile.empty() && attack_->effectFile != attack_->projectileFile &&
        !loadSwf(attack_->effectFile, error)) {
        reset();
        return false;
    }
    if (!attack_->projectileBlueExport.empty() &&
        !createClip(attack_->projectileFile, attack_->projectileBlueExport, error)) {
        reset();
        return false;
    }
    if (!attack_->effectExport.empty() && attack_->attackEffectType == "SWF" &&
        !createClip(attack_->effectFile, attack_->effectExport, error)) {
        reset();
        return false;
    }
    projectileSwfPath_ = attack_->projectileFile;
    attackEffectSwfPath_ = attack_->effectFile;
    // Spawn/start VO (`StartSoundVO`): Titan plays it when the brawler enters.
    queueVoice("start", 0.0f);
    attackEffectResourceBank_ = attackEffectSwfPath_.empty() ||
        attackEffectSwfPath_ == projectileSwfPath_ ? 5 : 6;
    maximumRangeTiles_ = static_cast<float>(attack_->castingRangeTiles) *
        kLogicUnitsPerSubtile / kLogicUnitsPerTile;
    ammo_ = attack_->maxAmmo;
    ammoSinceLastShot_ = ammo_;
    std::random_device seedSource;
    randomSeed_ = seedSource();
    if (randomSeed_ == 0) randomSeed_ = 0xffffffffu;
    if (character_->projectileStartRadius < 0)
        __android_log_print(ANDROID_LOG_WARN, kTag,
            "Titan fidelity unresolved: getProjectileStartRadius body absent; no inferred CollisionRadius alias applied");
    __android_log_print(ANDROID_LOG_INFO, kTag,
        "Titan primary skill loaded skill=%s projectile=%s export=%s ammo=%d reloadMs=%d damage=%d pellets=%d spread=%d speed=%d rangeTiles=%d rangeVisual=%d rangeVisualAdd=%d projectileStartRadius=%d projectileSpreadMin=%d shotByHero=%d earlyTicks=%d effect=%s animation=%s recoil=%s reloadAnimation=%s",
        attack_->skillName.c_str(), attack_->projectileName.c_str(),
        attack_->projectileBlueExport.c_str(), attack_->maxAmmo, attack_->rechargeMs,
        attack_->damage, attack_->pellets, attack_->spread, attack_->projectileSpeed,
        attack_->castingRangeTiles, attack_->visualCastingRange,
        attack_->castingRangeVisualAdd, character_->projectileStartRadius,
        attack_->projectileMinimumDistanceForSpread, attack_->shotByHero,
        attack_->projectileEarlyTicks, attack_->attackEffectName.c_str(),
        character.primaryAttackAnimation.c_str(), character.primaryRecoilAnimation.c_str(),
        character.reloadAnimation.c_str());
    return true;
}

void BattleAttackSystem::reset() {
    character_ = nullptr;
    attack_ = nullptr;
    swfs_.clear();
    projectiles_.clear();
    effects_.clear();
    soundEvents_.clear();
    voiceCooldowns_.clear();
    projectileSwfPath_.clear();
    attackEffectSwfPath_.clear();
    attackEffectResourceBank_ = 6;
    activeAttackAnimation_.clear();
    activeReloadAnimation_.clear();
    aimX_ = 0.0f;
    aimY_ = 1.0f;
    tickAccumulator_ = 0.0f;
    attackCooldownSeconds_ = 0.0f;
    queuedShotDelaySeconds_ = 0.0f;
    attackAnimationSeconds_ = 0.0f;
    recoilAnimationSeconds_ = 0.0f;
    reloadRemainingSeconds_ = 0.0f;
    reloadAnimationSeconds_ = 0.0f;
    firedDirectionPending_ = false;
    reloadAnimationTriggered_ = false;
    maximumRangeTiles_ = 0.0f;
    randomSeed_ = 0;
    ammo_ = 0;
    ammoSinceLastShot_ = 0;
    queuedShotsRemaining_ = 0;
    queuedAimX_ = 0.0f;
    queuedAimY_ = 1.0f;
    manualAiming_ = false;
    held_ = fireRequested_ = failedSoundSent_ = attackAnimationFinished_ = false;
}

void BattleAttackSystem::resetMatch() {
    projectiles_.clear();
    effects_.clear();
    soundEvents_.clear();
    activeAttackAnimation_.clear();
    activeReloadAnimation_.clear();
    tickAccumulator_ = 0.0f;
    attackCooldownSeconds_ = 0.0f;
    queuedShotDelaySeconds_ = 0.0f;
    attackAnimationSeconds_ = 0.0f;
    recoilAnimationSeconds_ = 0.0f;
    reloadRemainingSeconds_ = 0.0f;
    reloadAnimationSeconds_ = 0.0f;
    firedDirectionPending_ = false;
    reloadAnimationTriggered_ = false;
    ammo_ = attack_ ? attack_->maxAmmo : 0;
    ammoSinceLastShot_ = ammo_;
    queuedShotsRemaining_ = 0;
    queuedAimX_ = 0.0f;
    queuedAimY_ = 1.0f;
    manualAiming_ = false;
    held_ = fireRequested_ = failedSoundSent_ = attackAnimationFinished_ = false;
}

void BattleAttackSystem::setAim(float x, float y) {
    const float length = std::hypot(x, y);
    if (length <= 0.0001f) return;
    aimX_ = x / length;
    aimY_ = y / length;
}

void BattleAttackSystem::setManualAiming(bool active) { manualAiming_ = active; }

void BattleAttackSystem::press() {
    held_ = true;
    fireRequested_ = false;
    failedSoundSent_ = false;
}

void BattleAttackSystem::release() {
    fireRequested_ = held_;
    held_ = false;
    failedSoundSent_ = false;
}

void BattleAttackSystem::cancel() {
    held_ = fireRequested_ = false;
}

void BattleAttackSystem::update(float seconds, float playerX, float playerY,
    const std::function<bool(float, float, float&, float&)>& projectileBlocked) {
    if (!attack_) return;
    tickAccumulator_ += std::max(seconds, 0.0f);
    while (tickAccumulator_ + 0.000001f >= kLogicTickSeconds) {
        tickAccumulator_ -= kLogicTickSeconds;
        tick(playerX, playerY, projectileBlocked);
    }
}

void BattleAttackSystem::tick(float playerX, float playerY,
    const std::function<bool(float, float, float&, float&)>& projectileBlocked) {
    if (reloadAnimationSeconds_ > 0.0f) {
        reloadAnimationSeconds_ = std::max(0.0f, reloadAnimationSeconds_ - kLogicTickSeconds);
        if (reloadAnimationSeconds_ < 0.000001f) reloadAnimationSeconds_ = 0.0f;
        if (reloadAnimationSeconds_ == 0.0f) activeReloadAnimation_.clear();
    }
    attackCooldownSeconds_ = std::max(0.0f, attackCooldownSeconds_ - kLogicTickSeconds);
    if (attackCooldownSeconds_ < 0.000001f) attackCooldownSeconds_ = 0;
    if (queuedShotsRemaining_ > 0) {
        queuedShotDelaySeconds_ = std::max(0.0f,
            queuedShotDelaySeconds_ - kLogicTickSeconds);
        if (queuedShotDelaySeconds_ <= 0.000001f) {
            const float currentAimX = aimX_;
            const float currentAimY = aimY_;
            aimX_ = queuedAimX_;
            aimY_ = queuedAimY_;
            fire(playerX, playerY, projectileBlocked, true);
            aimX_ = currentAimX;
            aimY_ = currentAimY;
            --queuedShotsRemaining_;
            queuedShotDelaySeconds_ = static_cast<float>(attack_->msBetweenAttacks) * 0.001f;
        }
    }
    if (attackAnimationSeconds_ > 0.0f) {
        attackAnimationSeconds_ = std::max(0.0f, attackAnimationSeconds_ - kLogicTickSeconds);
        if (attackAnimationSeconds_ < 0.000001f) attackAnimationSeconds_ = 0.0f;
        if (attackAnimationSeconds_ <= 0.0f) {
            activeAttackAnimation_ = character_->primaryRecoilAnimation;
            const auto start = character_->animationStartFrames.find(activeAttackAnimation_);
            const auto end = character_->animationEndFrames.find(activeAttackAnimation_);
            const auto rate = character_->animationFrameRates.find(activeAttackAnimation_);
            const auto speed = character_->animationSpeeds.find(activeAttackAnimation_);
            if (start != character_->animationStartFrames.end() &&
                end != character_->animationEndFrames.end() &&
                rate != character_->animationFrameRates.end() && rate->second > 0.0f) {
                const int frames = std::max(0, end->second - start->second);
                recoilAnimationSeconds_ = static_cast<float>(frames) / rate->second *
                    (speed == character_->animationSpeeds.end() ? 1.0f : 1.0f / speed->second);
            } else {
                recoilAnimationSeconds_ = 0.0f;
                activeAttackAnimation_.clear();
            }
            attackAnimationFinished_ = true;
        }
    } else if (recoilAnimationSeconds_ > 0.0f) {
        recoilAnimationSeconds_ = std::max(0.0f, recoilAnimationSeconds_ - kLogicTickSeconds);
        if (recoilAnimationSeconds_ <= 0.0f) activeAttackAnimation_.clear();
    }
    if (ammo_ < attack_->maxAmmo) {
        if (reloadRemainingSeconds_ <= 0.0f)
            reloadRemainingSeconds_ = static_cast<float>(attack_->rechargeMs) * 0.001f;
        reloadRemainingSeconds_ = std::max(0.0f, reloadRemainingSeconds_ - kLogicTickSeconds);
        // LogicCharacterClient::getSkillRechargeMs exposes the next charge
        // only once its deficit is <= 200000 / rechargeTime (charge units).
        // Character3D::update then starts the original reload animation once.
        const int deficit = 1000 - ammoCharge() % 1000;
        if (!reloadAnimationTriggered_ && attack_->rechargeMs > 0 &&
            deficit <= 200000 / attack_->rechargeMs) {
            activeReloadAnimation_ = character_->reloadAnimation;
            const auto start = character_->animationStartFrames.find(activeReloadAnimation_);
            const auto end = character_->animationEndFrames.find(activeReloadAnimation_);
            const auto fps = character_->animationFrameRates.find(activeReloadAnimation_);
            const auto speed = character_->animationSpeeds.find(activeReloadAnimation_);
            if (start != character_->animationStartFrames.end() &&
                end != character_->animationEndFrames.end() &&
                fps != character_->animationFrameRates.end() && fps->second > 0) {
                reloadAnimationSeconds_ = std::max(0, end->second - start->second) /
                    (fps->second * (speed == character_->animationSpeeds.end() ? 1.0f : speed->second));
            }
            reloadAnimationTriggered_ = true;
        }
        if (reloadRemainingSeconds_ <= 0.000001f) {
            reloadRemainingSeconds_ = 0;
            ++ammo_;
            ammoSinceLastShot_ = ammo_;
            queueSound(attack_->reloadSoundFile, attack_->reloadMinVolume,
                attack_->reloadMaxVolume, attack_->reloadMinPitch,
                attack_->reloadMaxPitch, attack_->reloadStartDelayMinMs,
                attack_->reloadStartDelayMaxMs);
            if (ammo_ < attack_->maxAmmo)
                reloadRemainingSeconds_ = static_cast<float>(attack_->rechargeMs) * 0.001f;
            reloadAnimationTriggered_ = false;
            __android_log_print(ANDROID_LOG_INFO, kTag,
                "Titan ammo reloaded skill=%s ammo=%d/%d nextMs=%.0f",
                attack_->skillName.c_str(), ammo_, attack_->maxAmmo,
                reloadRemainingSeconds_ * 1000.0f);
        }
    }

    updateVoiceCooldowns(kLogicTickSeconds);
    for (auto& projectile : projectiles_) advanceProjectile(projectile, projectileBlocked);
    if (fireRequested_ && queuedShotsRemaining_ == 0 && attackCooldownSeconds_ <= 0.0f) {
        if (ammo_ > 0) {
            fire(playerX, playerY, projectileBlocked);
        } else if (!failedSoundSent_) {
            queueSound(attack_->outOfAmmoSoundFile, attack_->outOfAmmoMinVolume,
                attack_->outOfAmmoMaxVolume, attack_->outOfAmmoMinPitch,
                attack_->outOfAmmoMaxPitch, attack_->outOfAmmoStartDelayMinMs,
                attack_->outOfAmmoStartDelayMaxMs);
            failedSoundSent_ = true;
            __android_log_print(ANDROID_LOG_INFO, kTag,
                "Titan skill press ignored: ammo empty skill=%s",
                attack_->skillName.c_str());
        }
        fireRequested_ = false;
    }


    projectiles_.erase(std::remove_if(projectiles_.begin(), projectiles_.end(),
        [](const Projectile& projectile) { return projectile.completed; }), projectiles_.end());
}

void BattleAttackSystem::advanceProjectile(Projectile& p,
    const std::function<bool(float, float, float&, float&)>& blocked) {
    if (p.completed) return;
    p.previousX = p.x;
    p.previousY = p.y;
    p.ageTicks = std::min(p.ageTicks + 1, p.travelTicks);
    const int remaining = p.travelTicks - p.ageTicks;
    const float x = (remaining * p.startX / p.travelTicks +
        p.ageTicks * p.endX / p.travelTicks) / static_cast<float>(kLogicUnitsPerTile);
    const float y = (remaining * p.startY / p.travelTicks +
        p.ageTicks * p.endY / p.travelTicks) / static_cast<float>(kLogicUnitsPerTile);
    float targetX=x, targetY=y;
    if (blocked && blocked(p.x,p.y,targetX,targetY)) {
        p.x=targetX; p.y=targetY; p.completed=true;
        __android_log_print(ANDROID_LOG_INFO,kTag,
            "Titan projectile blocked logic=(%.0f,%.0f) age=%d/%d",
            p.x*kLogicUnitsPerTile,p.y*kLogicUnitsPerTile,p.ageTicks,p.travelTicks);
        return;
    }
    p.x=targetX; p.y=targetY;
    p.travelled = std::hypot(p.x - p.startX / kLogicUnitsPerTile,
        p.y - p.startY / kLogicUnitsPerTile);
    p.completed = p.ageTicks >= p.travelTicks;
}

// AttackRadiusSprite::initTruncatedArcShape, original image/range.png (2 x 32).
void BattleAttackSystem::renderAim(const Stage& stage, const BattleCameraMatrices& camera,
    float playerX, float playerY,
    const std::function<void(std::uint8_t, std::uint8_t, std::span<const Shape::Vertex>)>& submit,
    const std::function<bool(float, float, float&, float&)>& trace) const {
    if (!held_ || !manualAiming_ || !attack_ || !submit) return;
    // BattleScreen::calculateProjectilePath, LABEL_31: narrow direct shots use
    // a traced PathSprite. The broad cone branch deliberately ignores walls.
    if (attack_->spread < 26 && attack_->projectileGravity == 0 && !attack_->bouncing && attack_->travelType == 0) {
        float endX=playerX + aimX_*maximumRangeTiles_, endY=playerY+aimY_*maximumRangeTiles_;
        bool hit=false;
        if (trace) hit=trace(playerX,playerY,endX,endY);
        if (!hit) {
            const float extra=attack_->castingRangeVisualAdd/static_cast<float>(kLogicUnitsPerTile);
            endX+=aimX_*extra;endY+=aimY_*extra;
        }
        const float startX=playerX+aimX_*.5f,startY=playerY+aimY_*.5f;
        if ((endX-startX)*aimX_+(endY-startY)*aimY_<=0) return;
        // PathSprite::initShape: half width=50 logic units, UV=(0,0.2).
        const float nx=-aimY_*50.0f/kLogicUnitsPerTile,ny=aimX_*50.0f/kLogicUnitsPerTile;
        std::vector<Shape::Vertex> path;
        for (const auto& p : std::array<std::array<float,2>,4>{{{startX+nx,startY+ny},{startX-nx,startY-ny},{endX+nx,endY+ny},{endX-nx,endY-ny}}}) {
            float px,py;
            if (!project(camera,stage.right(),stage.bottom(),p[0]*kLogicUnitsPerTile,-p[1]*kLogicUnitsPerTile,0,px,py))return;
            const float scale=std::max(stage.scale(),.0001f);
            path.push_back({(px-stage.x())/scale,(py-stage.y())/scale,0,.2f,1,1,1,1,0,0,0});
        }
        submit(7,0,path);return;
    }
    if (attack_->spread < 26 || attack_->projectileGravity != 0 || attack_->bouncing || attack_->travelType == 6) return;
    const float inner = 24.0f;
    // BattleScreen::calculateProjectilePath uses VisualCastingRange when set,
    // then adds the SkillData projectile-radius adjustment in SC coordinates.
    const int visualRange = attack_->visualCastingRange > 0
        ? attack_->visualCastingRange : attack_->castingRangeTiles;
    const float outer = static_cast<float>(visualRange) * 16.0f +
        static_cast<float>(attack_->castingRangeVisualAdd) * 0.16f;
    // LogicGamePlayUtil::weaponSpreadToAngleRad; Spread is not degrees.
    const float cone = attack_->spread * 0.008f;
    if (outer <= inner || cone <= 0.0f) return;
    const float band = std::min(std::min(outer - inner, inner * 6.2832f) * .5f, 32.0f);
    const auto segments = [cone](float radius) {
        int n = std::max(1, static_cast<int>(cone * .020833f * radius + .99f));
        if (cone / n > .098175f) n = std::max(1, static_cast<int>(cone * 10.186f + .99f));
        return n;
    };
    const int no = segments(outer), ni = segments(inner);
    const float half = cone * .5f, start = std::atan2(aimY_, aimX_) - half;
    const float insetOuter = outer - band;
    float insetInner = insetOuter, angleOuter = half, angleInner = half;
    const float edge = cone < 1.5708f ? band / std::sin(half) : band;
    if (edge <= insetOuter) {
        angleOuter = std::asin(band / insetOuter);
        if (edge <= inner + band) {
            angleInner = std::asin(band / (inner + band));
            insetInner = inner + band;
        } else insetInner = edge;
    }
    std::vector<Shape::Vertex> vertices;
    vertices.reserve(2 * (no + ni) + 6);
    const auto append = [&](float radius, float angle, float v) {
        // The wide-spread indicator is still a radial sector, but each ray
        // ends at its own first blocking tile instead of drawing through it.
        if (trace && radius > 0.0f) {
            float endX = playerX + std::cos(angle) * radius / 48.0f;
            float endY = playerY + std::sin(angle) * radius / 48.0f;
            if (trace(playerX, playerY, endX, endY)) {
                radius = std::hypot(endX - playerX, endY - playerY) * 48.0f;
            }
        }
        float px, py;
        if (!project(camera, stage.right(), stage.bottom(),
            playerX * kLogicUnitsPerTile + std::cos(angle) * radius * kLogicUnitsPerTile / 48.0f,
            -playerY * kLogicUnitsPerTile - std::sin(angle) * radius * kLogicUnitsPerTile / 48.0f,
            0, px, py)) return;
        const float scale = std::max(stage.scale(), .0001f);
        vertices.push_back({(px-stage.x())/scale, (py-stage.y())/scale,
            0, v, 1,1,1,1,0,0,0});
    };
    for (int i=0; i<=no; ++i) {
        append(outer, start + cone * i / no, 0);
        append(insetOuter, start + angleOuter + (cone-2*angleOuter)*i/no, band/32.0f);
    }
    for (int i=ni; i>=0; --i) {
        append(inner, start + cone * i / ni, 0);
        append(insetInner, start + angleInner + (cone-2*angleInner)*i/ni, band/32.0f);
    }
    if (vertices.size() >= 2) {
        const auto a=vertices[0], b=vertices[1];
        vertices.push_back(a); vertices.push_back(b);
        submit(7,0,vertices);
    }
}

void BattleAttackSystem::fire(float playerX, float playerY,
    const std::function<bool(float, float, float&, float&)>& projectileBlocked,
    bool continuation) {
    if (!attack_ || (!continuation && ammo_ <= 0)) return;
    if (!continuation) {
        const int chargeBeforeAttack = ammoCharge();
        --ammo_;
        ammoSinceLastShot_ = ammo_;
        attackCooldownSeconds_ = static_cast<float>(attack_->cooldownMs) * 0.001f;
        reloadRemainingSeconds_ = ammo_ < attack_->maxAmmo
            ? static_cast<float>(attack_->rechargeMs) * 0.001f : 0.0f;
        reloadAnimationTriggered_ = false;
        firedDirectionX_ = aimX_;
        firedDirectionY_ = aimY_;
        firedDirectionPending_ = true;
        activeAttackAnimation_ = character_->primaryAttackAnimation;
        attackAnimationSeconds_ = static_cast<float>(attack_->activeTimeMs) * 0.001f;
        recoilAnimationSeconds_ = 0.0f;
        attackAnimationFinished_ = false;
        failedSoundSent_ = false;

        const int interval = attack_->msBetweenAttacks;
        int shotCount = attack_->executeFirstAttackImmediately &&
                attack_->activeTimeMs > 0 && interval > 0
            ? attack_->activeTimeMs / interval : 1;
        if (attack_->multiShot && chargeBeforeAttack >= 2000)
            shotCount *= chargeBeforeAttack / 1000;
        queuedShotsRemaining_ = std::max(0, shotCount - 1);
        queuedShotDelaySeconds_ = queuedShotsRemaining_ > 0
            ? static_cast<float>(interval) * 0.001f : 0.0f;
        queuedAimX_ = aimX_;
        queuedAimY_ = aimY_;
    }

    const float range = maximumRangeTiles_;
    const int targetX = static_cast<int>(aimX_ * range * kLogicUnitsPerTile);
    const int targetY = static_cast<int>(aimY_ * range * kLogicUnitsPerTile);
    const int distanceUnits = static_cast<int>(std::hypot(targetX,targetY));
    // LogicProjectileServer::getSpreadMax: ConstantFlyTime uses three times the
    // signed shot spread. Other beams use at least MinDistanceForSpread before
    // applying the /300 spread conversion.
    int spreadDistance = distanceUnits;
    if (attack_->isBeam)
        spreadDistance = std::max(spreadDistance,
            attack_->projectileMinimumDistanceForSpread);
    const int spreadRadius = attack_->constantFlyTime
        ? 3 * std::abs(attack_->spread)
        : spreadDistance * std::abs(attack_->spread) / 300;
    const int pelletCount = std::max(1, attack_->pellets);
    int createdPellets = 0;
    std::string clipError;
    for (int pellet = 0; pellet < pelletCount; ++pellet) {
        int endX = targetX;
        int endY = targetY;
        const bool orderedSpread = pelletCount > 1 && attack_->attackPattern == 0;
        const int signedSpread = orderedSpread
            ? -attack_->spread + (2 * attack_->spread / (pelletCount - 1)) * pellet
            : attack_->spread;
        const int pelletSpreadRadius = attack_->constantFlyTime ? 3 * std::abs(signedSpread)
            : spreadDistance * std::abs(signedSpread) / 300;
        if (orderedSpread && pelletSpreadRadius >= 3) {
            // LogicCharacterServer::attack passes ordered signed spread and
            // a11=true to shootProjectile. Rotate by exactly 90 degrees, then
            // scale the perpendicular vector using integer division.
            const int perpendicularX = -targetY;
            const int perpendicularY = targetX;
            const int perpendicularLength = static_cast<int>(std::hypot(perpendicularX, perpendicularY));
            const int sign = signedSpread < 0 ? -1 : 1;
            endX += sign * (perpendicularX * pelletSpreadRadius / perpendicularLength);
            endY += sign * (perpendicularY * pelletSpreadRadius / perpendicularLength);
        } else if (!orderedSpread && pelletSpreadRadius >= 3) {
            const auto randomInt = [this](int rangeValue) {
                if (rangeValue < 1) return 0;
                std::uint32_t seed = randomSeed_ ? randomSeed_ : 0xffffffffu;
                std::uint32_t value = seed ^ (seed << 13);
                value ^= static_cast<std::uint32_t>(static_cast<std::int32_t>(value) >> 17);
                value ^= value << 5;
                randomSeed_ = value;
                const std::int32_t signedValue = static_cast<std::int32_t>(value);
                const std::int64_t magnitude = signedValue < 0
                    ? -static_cast<std::int64_t>(signedValue) : signedValue;
                return static_cast<int>(magnitude % rangeValue);
            };
            endX += 2 * randomInt(pelletSpreadRadius) - (pelletSpreadRadius - 1);
            endY += 2 * randomInt(pelletSpreadRadius) - (pelletSpreadRadius - 1);
        }
        if (pelletSpreadRadius >= 3) {
            const int actualLength = static_cast<int>(std::hypot(endX,endY));
            if (actualLength > 0) {
                endX = endX * distanceUnits / actualLength;
                endY = endY * distanceUnits / actualLength;
            }
        }
        const float length = std::hypot(endX, endY);
        if (length <= 0.0001f) continue;
        Projectile projectile;
        projectile.clip = createClip(attack_->projectileFile,
            attack_->projectileBlueExport, clipError);
        if (!projectile.clip) {
            __android_log_print(ANDROID_LOG_ERROR, kTag,
                "Titan projectile MovieClip creation failed: %s", clipError.c_str());
            continue;
        }
        const int ownerX = static_cast<int>(playerX * kLogicUnitsPerTile);
        const int ownerY = static_cast<int>(playerY * kLogicUnitsPerTile);
        const int targetLength = static_cast<int>(std::hypot(endX, endY));
        if (targetLength <= 0) continue;
        const int startRadius = std::max(0, character_->projectileStartRadius);
        const int startOffsetX = endX * startRadius / targetLength;
        const int startOffsetY = endY * startRadius / targetLength;
        projectile.startX = ownerX + startOffsetX;
        projectile.startY = ownerY + startOffsetY;
        projectile.endX = ownerX + endX;
        projectile.endY = ownerY + endY;
        const int directionDeltaX = projectile.endX - projectile.startX;
        const int directionDeltaY = projectile.endY - projectile.startY;
        const float directionLength = std::hypot(
            static_cast<float>(directionDeltaX), static_cast<float>(directionDeltaY));
        if (directionLength <= 0.0001f) continue;
        projectile.directionX = directionDeltaX / directionLength;
        projectile.directionY = directionDeltaY / directionLength;
        projectile.x = projectile.startX / static_cast<float>(kLogicUnitsPerTile);
        projectile.y = projectile.startY / static_cast<float>(kLogicUnitsPerTile);
        projectile.previousX = projectile.x;
        projectile.previousY = projectile.y;
        projectile.maximumDistance = std::hypot(projectile.endX - projectile.startX,
            projectile.endY - projectile.startY) / kLogicUnitsPerTile;
        // LogicProjectileServer::init/getPosAtTick: integer endpoint interpolation at 20 Hz.
        const int distanceLogic = static_cast<int>(std::hypot(
            projectile.endX-projectile.startX, projectile.endY-projectile.startY));
        int speedReduction = 0;
        if (orderedSpread && pelletCount >= 4) {
            const int phase = pellet % (pelletCount == 5 ? 2 : 3);
            speedReduction = phase == 2 ? attack_->projectileSpeed / 7
                : phase == 1 ? (attack_->projectileSpeed / 7) / 2 : 0;
        }
        projectile.travelTicks = std::max(1, (attack_->constantFlyTime ? 18000
            : 20 * distanceLogic) / std::max(1, attack_->projectileSpeed - speedReduction));
        __android_log_print(ANDROID_LOG_INFO,kTag,
            "Titan projectile spawn export=%s owner=(%d,%d) start=(%d,%d) end=(%d,%d) distance=%d spreadRadius=%d travelTicks=%d earlyTicks=%d",
            attack_->projectileBlueExport.c_str(),ownerX,ownerY,
            projectile.startX,projectile.startY,projectile.endX,projectile.endY,
            distanceLogic,pelletSpreadRadius,projectile.travelTicks,attack_->projectileEarlyTicks);
        for (int i = 0; i < attack_->projectileEarlyTicks && !projectile.completed; ++i)
            advanceProjectile(projectile, projectileBlocked);
        if (projectile.completed) continue;
        projectile.isPlayerProjectile = true; // only the player fires for now
        projectiles_.push_back(std::move(projectile));
        ++createdPellets;
    }

    if (attack_->attackEffectType == "SWF" && !attack_->effectExport.empty()) {
        EffectClip effect;
        effect.clip = createClip(attack_->effectFile, attack_->effectExport, clipError);
        if (effect.clip) {
            effect.clip->playOnceRecursive();
            effect.x = playerX + aimX_ * character_->attackStartEffectOffset /
                36.0f;
            effect.y = playerY + aimY_ * character_->attackStartEffectOffset /
                36.0f;
            effect.z = static_cast<float>(attack_->attackEffectZ);
            effect.angle = std::atan2(aimY_, aimX_);
            effect.scalePercent = static_cast<float>(attack_->attackEffectScalePercent);
            effect.resourceBank = attackEffectResourceBank_;
            effects_.push_back(std::move(effect));
        }
    }

    queueSound(attack_->fireSoundFile, attack_->fireMinVolume, attack_->fireMaxVolume,
        attack_->fireMinPitch, attack_->fireMaxPitch, attack_->fireStartDelayMinMs,
        attack_->fireStartDelayMaxMs);
    // Titan plays the brawler's own attack VO together with the weapon effect.
    queueVoice("attack", 0.35f);
    __android_log_print(ANDROID_LOG_INFO, kTag,
        "Titan skill fired skill=%s ammo=%d/%d pellets=%d queuedRemaining=%d aim=(%.3f,%.3f) spreadMaxLogic=%d projectileSpeed=%d rangeTiles=%.2f animation=%s effect=%s sound=%s",
        attack_->skillName.c_str(), ammo_, attack_->maxAmmo,
        createdPellets, queuedShotsRemaining_, aimX_, aimY_, spreadRadius,
        attack_->projectileSpeed, maximumRangeTiles_,
        character_->primaryAttackAnimation.c_str(), attack_->attackEffectName.c_str(),
        attack_->fireSoundFile.c_str());
}

bool BattleAttackSystem::render(const Stage& stage, const BattleCameraMatrices& camera,
    float seconds,
    const std::function<void(std::uint8_t, std::uint8_t,
        std::span<const Shape::Vertex>)>& submit, NativeFont* font,
    const TextField::Draw& textDraw, float pointSize) {
    if (!submit || !character_ || !attack_) return false;
    const auto renderClip = [&](MovieClip& clip, float worldX, float worldY, float z,
                                float worldAngle, float scalePercent,
                                std::uint8_t resourceBank, float rotationOffset) {
        // RenderSystem::getRenderCoordinate: y = 36 * (tileY - tileZ / 2).
        worldY -= z * .5f / kLogicUnitsPerTile;
        z = 0;
        float px = 0.0f, py = 0.0f, pxX = 0.0f, pyX = 0.0f,
              pxY = 0.0f, pyY = 0.0f;
        if (!project(camera, stage.right(), stage.bottom(), worldX * kLogicUnitsPerTile,
                     -worldY * kLogicUnitsPerTile, z, px, py) ||
            !project(camera, stage.right(), stage.bottom(), (worldX + 1.0f) * kLogicUnitsPerTile,
                     -worldY * kLogicUnitsPerTile, z, pxX, pyX) ||
            !project(camera, stage.right(), stage.bottom(), worldX * kLogicUnitsPerTile,
                     -(worldY + 1.0f) * kLogicUnitsPerTile, z, pxY, pyY)) return false;
        const float stageScale = std::max(stage.scale(), 0.0001f);
        const float centerX = (px - static_cast<float>(stage.x())) / stageScale;
        const float centerY = (py - static_cast<float>(stage.y())) / stageScale;
        const float tilePixelsX = std::hypot(pxX - px, pyX - py) / stageScale;
        const float tilePixelsY = std::hypot(pxY - px, pyY - py) / stageScale;
        // SC uses 48 authoring pixels per 300 logic units. Preserve the authored pivot.
        const float localScale = tilePixelsX / 48.0f * scalePercent * 0.01f;
        const float dx = std::cos(worldAngle), dy = std::sin(worldAngle);
        const float screenAngle = std::atan2(dx * (pyX - py) + dy * (pyY - py),
            dx * (pxX - px) + dy * (pxY - px)) + rotationOffset;
        const float c = std::cos(screenAngle) * localScale;
        const float s = std::sin(screenAngle) * localScale;
        clip.setMatrix({c, s, -s, c, centerX, centerY});
        const Shape::Draw draw = [&](std::uint8_t texture,
                                     std::span<const Shape::Vertex> vertices) {
            submit(resourceBank, texture, vertices);
        };
        return clip.render(kIdentityMatrix, kWhite, seconds, draw, font, textDraw, pointSize);
    };

    for (auto& effect : effects_) {
        if (!effect.clip || !renderClip(*effect.clip, effect.x, effect.y, effect.z,
                effect.angle, effect.scalePercent, effect.resourceBank, 0.0f)) return false;
    }
    effects_.erase(std::remove_if(effects_.begin(), effects_.end(),
        [](const EffectClip& effect) {
            return !effect.clip || !effect.clip->isPlayingRecursive();
        }), effects_.end());
    for (auto& projectile : projectiles_) {
        if (!projectile.clip) continue;
        const float angle = std::atan2(projectile.directionY, projectile.directionX);
        const float interpolation = std::clamp(
            tickAccumulator_ / kLogicTickSeconds, 0.0f, 1.0f);
        const float renderX = projectile.previousX +
            (projectile.x - projectile.previousX) * interpolation;
        const float renderY = projectile.previousY +
            (projectile.y - projectile.previousY) * interpolation;
        const float progress = std::clamp(
            (static_cast<float>(projectile.ageTicks - 1) + interpolation) /
                static_cast<float>(std::max(1, projectile.travelTicks)),
            0.0f, 1.0f);
        const int progressPermille = static_cast<int>(progress * 1000.0f);
        const int modifiedScale = attack_->projectileScaleStartPercent == 100 &&
                attack_->projectileScaleEndPercent == 100 ? 100 :
            attack_->projectileScaleEndPercent *
                progressPermille / 1000 +
            attack_->projectileScaleStartPercent * (1000 - progressPermille) / 1000;
        const float scalePercent = static_cast<float>(attack_->projectileScalePercent) *
            static_cast<float>(modifiedScale) * 0.01f;
        if (projectile.lastRenderLoggedAge != projectile.ageTicks &&
            (projectile.ageTicks == attack_->projectileEarlyTicks ||
             projectile.ageTicks == 6 || projectile.ageTicks == 12)) {
            float screenX, screenY;
            if (project(camera, stage.right(), stage.bottom(), renderX * kLogicUnitsPerTile,
                    -renderY * kLogicUnitsPerTile + character_->projectileStartZ * .5f,
                    0, screenX, screenY))
                __android_log_print(ANDROID_LOG_INFO, kTag,
                    "Titan projectile visual logic=(%.1f,%.1f) ground=(%.1f,%.1f) screen=(%.1f,%.1f) age=%d/%d scale=%.1f",
                    projectile.x * kLogicUnitsPerTile, projectile.y * kLogicUnitsPerTile,
                    renderX * kLogicUnitsPerTile, renderY * kLogicUnitsPerTile,
                    screenX, screenY, projectile.ageTicks, projectile.travelTicks, scalePercent);
            projectile.lastRenderLoggedAge = projectile.ageTicks;
        }
        if (!renderClip(*projectile.clip, renderX, renderY,
                        static_cast<float>(character_->projectileStartZ), angle,
                        scalePercent, 5, -kPi)) return false;
    }
    return true;
}

int BattleAttackSystem::ammo() const { return ammo_; }
int BattleAttackSystem::maxAmmo() const { return attack_ ? attack_->maxAmmo : 0; }
int BattleAttackSystem::ammoCharge() const {
    if (!attack_) return 0;
    int charge = ammo_ * 1000;
    if (ammo_ < attack_->maxAmmo && attack_->rechargeMs > 0) {
        const float duration = static_cast<float>(attack_->rechargeMs) * 0.001f;
        const float elapsed = duration - reloadRemainingSeconds_;
        charge += static_cast<int>(std::clamp(elapsed / duration * 1000.0f,
            0.0f, 999.0f));
    }
    return std::min(charge, attack_->maxAmmo * 1000);
}
bool BattleAttackSystem::reloading() const { return attack_ && ammo_ < attack_->maxAmmo; }
const std::string& BattleAttackSystem::activeAttackAnimation() const {
    return activeAttackAnimation_;
}
const std::string& BattleAttackSystem::activeReloadAnimation() const {
    return activeReloadAnimation_;
}
bool BattleAttackSystem::takeAttackAnimationFinished() {
    const bool finished = attackAnimationFinished_;
    attackAnimationFinished_ = false;
    return finished;
}

bool BattleAttackSystem::takeFiredDirection(float& x, float& y) {
    if (!firedDirectionPending_) return false;
    firedDirectionPending_ = false;
    x = firedDirectionX_; y = firedDirectionY_;
    return true;
}
std::vector<BattleSoundEvent> BattleAttackSystem::takeSoundEvents() {
    std::vector<BattleSoundEvent> result;
    result.swap(soundEvents_);
    return result;
}
const SupercellSWF* BattleAttackSystem::resources(std::uint8_t resourceBank) const {
    const std::string& path = resourceBank == 5 ? projectileSwfPath_ : attackEffectSwfPath_;
    const auto found = swfs_.find(path);
    return found == swfs_.end() ? nullptr : found->second.get();
}
std::size_t BattleAttackSystem::activeProjectileCount() const { return projectiles_.size(); }

bool BattleAttackSystem::loadSwf(const std::string& path, std::string& error) {
    if (path.empty()) {
        error = "CSV skill dependency has an empty SC MovieClip file";
        return false;
    }
    if (swfs_.contains(path)) return true;
    std::vector<std::uint8_t> bytes;
    if (!decodeScAsset(path.c_str(), bytes, error)) return false;
    auto swf = std::make_unique<SupercellSWF>();
    if (!swf->loadInternal(bytes)) {
        error = path + ": " + swf->error();
        return false;
    }
    const std::size_t extension = path.rfind(".sc");
    const std::string texturePath = extension == std::string::npos ? std::string{}
        : path.substr(0, extension) + "_tex.sc";
    if (texturePath.empty() || !decodeScAsset(texturePath.c_str(), bytes, error) ||
        !swf->loadTextureTags(bytes)) {
        error = texturePath + ": " + (swf->error().empty() ? error : swf->error());
        return false;
    }
    __android_log_print(ANDROID_LOG_INFO, kTag,
        "Titan attack SC resource loaded path=%s exports=%zu clips=%zu textures=%zu",
        path.c_str(), swf->exportNames().size(), swf->movieClips().size(),
        swf->textures().size());
    swfs_.emplace(path, std::move(swf));
    return true;
}

std::unique_ptr<MovieClip> BattleAttackSystem::createClip(const std::string& path,
    const std::string& exportName, std::string& error) {
    const auto resource = swfs_.find(path);
    if (resource == swfs_.end() || exportName.empty()) {
        error = "Titan MovieClip dependency is unavailable: " + path + ":" + exportName;
        return nullptr;
    }
    const auto found = std::find(resource->second->exportNames().begin(),
        resource->second->exportNames().end(), exportName);
    if (found == resource->second->exportNames().end()) {
        error = "original Titan SC export is unavailable: " + path + ":" + exportName;
        return nullptr;
    }
    const auto index = static_cast<std::size_t>(found - resource->second->exportNames().begin());
    const auto* original = resource->second->getOriginalMovieClip(
        resource->second->exportIds()[index]);
    auto clip = original ? MovieClip::createMovieClip(*original, *resource->second) : nullptr;
    if (!clip) error = "could not instantiate original Titan SC MovieClip: " + exportName;
    return clip;
}

void BattleAttackSystem::updateVoiceCooldowns(float seconds) {
    for (auto it = voiceCooldowns_.begin(); it != voiceCooldowns_.end();) {
        it->second -= seconds;
        it = it->second <= 0.0f ? voiceCooldowns_.erase(it) : std::next(it);
    }
}

void BattleAttackSystem::triggerVoice(const char* slot, float cooldownSeconds) {
    queueVoice(slot, cooldownSeconds);
}

void BattleAttackSystem::queueVoice(const char* slot, float cooldownSeconds) {
    if (!character_ || !slot) return;
    const auto found = character_->voiceSounds.find(slot);
    if (found == character_->voiceSounds.end() || !found->second.valid()) return;
    if (voiceCooldowns_.find(slot) != voiceCooldowns_.end()) return;
    if (cooldownSeconds > 0.0f) voiceCooldowns_[slot] = cooldownSeconds;
    const auto& voice = found->second;
    const auto randomValue = [this](int low, int high) {
        if (high < low) std::swap(low, high);
        if (low == high) return low;
        std::uint32_t value = randomSeed_ ? randomSeed_ : 0xffffffffu;
        value ^= value << 13;
        value ^= static_cast<std::uint32_t>(static_cast<std::int32_t>(value) >> 17);
        value ^= value << 5;
        randomSeed_ = value;
        return low + static_cast<int>(value % static_cast<std::uint32_t>(high - low + 1));
    };
    soundEvents_.push_back({voice.file,
        static_cast<float>(randomValue(voice.minVolume, voice.maxVolume)) * 0.01f,
        static_cast<float>(randomValue(voice.minPitch, voice.maxPitch)) * 0.01f,
        std::max(randomValue(voice.startDelayMinMs, voice.startDelayMaxMs), 0)});
}

void BattleAttackSystem::queueSound(const std::string& path, int minimumVolume,
    int maximumVolume, int minimumPitch, int maximumPitch, int minimumDelayMilliseconds,
    int maximumDelayMilliseconds) {
    if (path.empty()) return;
    const auto randomValue = [this](int low, int high) {
        if (high < low) std::swap(low, high);
        if (low == high) return low;
        std::uint32_t value = randomSeed_ ? randomSeed_ : 0xffffffffu;
        value ^= value << 13;
        value ^= static_cast<std::uint32_t>(static_cast<std::int32_t>(value) >> 17);
        value ^= value << 5;
        randomSeed_ = value;
        const std::uint32_t span = static_cast<std::uint32_t>(high - low + 1);
        return low + static_cast<int>(value % span);
    };
    const float volume = static_cast<float>(randomValue(minimumVolume, maximumVolume)) * 0.01f;
    const float pitch = static_cast<float>(randomValue(minimumPitch, maximumPitch)) * 0.01f;
    soundEvents_.push_back({path, volume, pitch,
        std::max(randomValue(minimumDelayMilliseconds, maximumDelayMilliseconds), 0)});
}

bool BattleAttackSystem::checkHit(float x, float y, float radius) {
    if (projectiles_.empty()) return false;
    const float radiusSq = radius * radius;
    std::size_t hitIndex = projectiles_.size();
    float bestDistSq = radiusSq;
    for (std::size_t i = 0; i < projectiles_.size(); ++i) {
        const auto& p = projectiles_[i];
        if (p.completed) continue;
        const float dx = p.x - x;
        const float dy = p.y - y;
        const float distSq = dx * dx + dy * dy;
        if (distSq < bestDistSq) {
            bestDistSq = distSq;
            hitIndex = i;
        }
    }
    if (hitIndex != projectiles_.size()) {
        projectiles_[hitIndex].completed = true;
        __android_log_print(ANDROID_LOG_INFO, kTag,
            "Titan projectile hit target at (%.2f,%.2f) radius=%.2f", x, y, radius);
        return true;
    }
    return false;
}

void BattleAttackSystem::fireBot(float botX, float botY, float targetX, float targetY) {
    if (!attack_) return;

    // Direction from bot to target (player).
    const float dx = targetX - botX;
    const float dy = targetY - botY;
    const float dist = std::hypot(dx, dy);
    if (dist <= 0.0001f) return;
    const float dirX = dx / dist;
    const float dirY = dy / dist;

    const float range = maximumRangeTiles_;
    const int targetXLogic = static_cast<int>(dirX * range * kLogicUnitsPerTile);
    const int targetYLogic = static_cast<int>(dirY * range * kLogicUnitsPerTile);

    const int spreadRadius = attack_->constantFlyTime
        ? 3 * std::abs(attack_->spread)
        : static_cast<int>(range * kLogicUnitsPerTile * std::abs(attack_->spread) / 300);
    const int pelletCount = std::max(1, attack_->pellets);

    std::string clipError;
    for (int pellet = 0; pellet < pelletCount; ++pellet) {
        int endX = targetXLogic;
        int endY = targetYLogic;
        if (pelletCount > 1 && spreadRadius >= 3) {
            const auto randomInt = [this](int rangeValue) {
                if (rangeValue < 1) return 0;
                std::uint32_t seed = randomSeed_ ? randomSeed_ : 0xffffffffu;
                seed ^= seed << 13;
                seed ^= static_cast<std::uint32_t>(static_cast<std::int32_t>(seed) >> 17);
                seed ^= seed << 5;
                randomSeed_ = seed;
                const std::int32_t signedValue = static_cast<std::int32_t>(seed);
                const std::int64_t magnitude = signedValue < 0
                    ? -static_cast<std::int64_t>(signedValue) : signedValue;
                return static_cast<int>(magnitude % rangeValue);
            };
            endX += 2 * randomInt(spreadRadius) - (spreadRadius - 1);
            endY += 2 * randomInt(spreadRadius) - (spreadRadius - 1);
        }

        Projectile projectile;
        projectile.clip = createClip(attack_->projectileFile,
            attack_->projectileBlueExport, clipError);
        if (!projectile.clip) {
            __android_log_print(ANDROID_LOG_ERROR, kTag,
                "Titan bot projectile MovieClip creation failed: %s", clipError.c_str());
            continue;
        }

        const int ownerX = static_cast<int>(botX * kLogicUnitsPerTile);
        const int ownerY = static_cast<int>(botY * kLogicUnitsPerTile);
        const int targetLength = static_cast<int>(std::hypot(endX, endY));
        if (targetLength <= 0) continue;
        const int startRadius = std::max(0, character_->projectileStartRadius);
        const int startOffsetX = endX * startRadius / targetLength;
        const int startOffsetY = endY * startRadius / targetLength;
        projectile.startX = ownerX + startOffsetX;
        projectile.startY = ownerY + startOffsetY;
        projectile.endX = ownerX + endX;
        projectile.endY = ownerY + endY;
        const int directionDeltaX = projectile.endX - projectile.startX;
        const int directionDeltaY = projectile.endY - projectile.startY;
        const float directionLength = std::hypot(
            static_cast<float>(directionDeltaX), static_cast<float>(directionDeltaY));
        if (directionLength <= 0.0001f) continue;
        projectile.directionX = directionDeltaX / directionLength;
        projectile.directionY = directionDeltaY / directionLength;
        projectile.x = projectile.startX / static_cast<float>(kLogicUnitsPerTile);
        projectile.y = projectile.startY / static_cast<float>(kLogicUnitsPerTile);
        projectile.previousX = projectile.x;
        projectile.previousY = projectile.y;
        projectile.maximumDistance = std::hypot(projectile.endX - projectile.startX,
            projectile.endY - projectile.startY) / kLogicUnitsPerTile;
        const int distanceLogic = static_cast<int>(std::hypot(
            projectile.endX - projectile.startX, projectile.endY - projectile.startY));
        projectile.travelTicks = std::max(1, (attack_->constantFlyTime ? 18000
            : 20 * distanceLogic) / std::max(1, attack_->projectileSpeed));
        projectile.isPlayerProjectile = false; // bot projectile
        projectiles_.push_back(std::move(projectile));
    }
}

}
