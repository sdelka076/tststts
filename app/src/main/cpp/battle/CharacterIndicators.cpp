#include "CharacterIndicators.h"

#include "BattleSceneCamera.h"
#include "Stage.h"

#include <algorithm>
#include <cmath>

namespace titan::battle {

bool CharacterIndicators::create(SupercellSWF& ui, const CharacterAssets& character,
                                  const std::string& playerName, std::string& error) {
    reset();
    top_ = createUIClip(ui, character.healthBarTopExport, error);
    bottom_ = createUIClip(ui, character.healthBarBottomExport, error);
    if (!top_ || !bottom_) return false;
    top_->stopAllTimelines();
    bottom_->stopAllTimelines();
    spawnArrowSecondsRemaining_ = 5.0f;
    for (const char* name : {"stars", "reload", "reload_2", "reload_3", "arrow", "wanted_star",
                            "wanted_blue_star", "special_timer", "player_buffs", "frost_stack",
                            "leon_warning", "surge_upgrade_level", "shield_stack", "bolts_count"}) {
        top_->setChildVisible(name, false);
        // These HUD elements are timeline clips; make them visible and advance
        // their authored timelines instead of leaving them frozen on frame 0.
        if (auto* child = top_->getMovieClipByName(name)) child->playAll();
    }
    for (const char* name : {"ulti_ring", "ulti_ready", "special"})
        bottom_->setChildVisible(name, false);
    if (auto* circle = bottom_->getMovieClipByName("player_circle"))
        circle->setColorTransform({0, 0, 0, 255, 72, 224, 52});
    if (auto* name = top_->getTextFieldByName("player_name")) name->setText(playerName);
    offsetY_ = character.healthBarOffsetY;
    ammoCount_ = character.maxAmmo;
    // Character constructor, +1972: >=5 uses reload_3 (one continuous bar),
    // four uses reload_2, otherwise the authored three-segment reload.
    ammoSegments_ = ammoCount_ >= 5 ? 1 : ammoCount_ == 4 ? 4 : 3;
    reload_ = top_->getMovieClipByName(ammoCount_ >= 5 ? "reload_3" : ammoCount_ == 4 ? "reload_2" : "reload");
    showWholeCharge_ = character.primaryAttack.showWholeCharge;
    if (reload_) reload_->setVisible(true);
    circleScale_ = std::max(character.collisionRadius * 0.006f, 1.0f);
    if (ammoCount_ < 1 || !reload_) {
        error = "selected character has no original ammo container";
        return false;
    }
    setHitpoints(character.hitpoints, character.hitpoints);
    setAmmoCharge(ammoCount_ * 1000);
    return true;
}

void CharacterIndicators::reset() {
    reload_ = nullptr;
    spawnArrowSecondsRemaining_ = 0.0f;
    top_.reset();
    bottom_.reset();
}

void CharacterIndicators::setHitpoints(int current, int maximum) {
    if (!top_) return;
    auto* health = top_->getMovieClipByName("health_bar");
    if (!health) return;
    for (const char* name : {"bar1", "bar2"}) {
        if (auto* bar = health->getMovieClipByName(name)) {
            const int last = static_cast<int>(bar->totalFrames()) - 1;
            const int frame = maximum > 0 ? last - last * std::clamp(current, 0, maximum) / maximum : last;
            bar->gotoAndStopFrameIndex(frame);
        }
    }
    if (auto* number = health->getTextFieldByName("hpNumber"))
        number->setText(std::to_string(current));
}

void CharacterIndicators::setAmmoCharge(int charge) {
    if (!top_) return;
    auto* reload = reload_;
    if (!reload) return;
    for (int i = 0; i < ammoSegments_; ++i) {
        if (auto* segment = reload->getMovieClipByName(("attack_" + std::to_string(i + 1)).c_str())) {
            segment->setVisible(i < ammoCount_ || ammoSegments_ == 1);
            const int last = static_cast<int>(segment->totalFrames()) - 1;
            const int segmentCharge = (showWholeCharge_ || ammoCount_ >= 5)
                ? charge / ammoCount_ : charge - i * 1000;
            const int frame = last * std::clamp(segmentCharge, 0, 1000) / 1000;
            segment->gotoAndStopFrameIndex(frame);
            if (auto* bar = segment->getMovieClipByName("bar"))
                bar->setColorTransform({255,255,255,255,0,0,0});
        }
    }
}

bool CharacterIndicators::render(const Stage& stage, float x, float y,
                                  float mapWidth, float mapHeight, bool ground,
                                  float seconds, const HomeScreen::Submit& submit,
                                  NativeFont* font, const TextField::Draw& textDraw,
                                  float pointSize, const BattleCameraMatrices& camera) {
    MovieClip* clip = ground ? bottom_.get() : top_.get();
    if (!clip) return false;
    if (!ground) {
        spawnArrowSecondsRemaining_ = std::max(0.0f, spawnArrowSecondsRemaining_ - seconds);
        top_->setChildVisible("arrow", spawnArrowSecondsRemaining_ > 0.0f);
    }
    const auto& m = camera.viewProjection;
    const auto project = [&](float wx, float wy) {
        const float denominator = m[3] * wx + m[7] * wy + m[15];
        return std::array<float, 2>{
            ((m[0] * wx + m[4] * wy + m[12]) / denominator + 1.0f) * stage.logicalWidth() * 0.5f,
            (1.0f - (m[1] * wx + m[5] * wy + m[13]) / denominator) * stage.logicalHeight() * 0.5f
        };
    };
    const auto origin = project(x * kLogicUnitsPerTile, -y * kLogicUnitsPerTile);
    const auto right = project(x * kLogicUnitsPerTile + kLogicUnitsPerTile,
                               -y * kLogicUnitsPerTile);
    const float scale = (right[0] - origin[0]) / 48.0f;
    const float objectScale = ground ? scale * circleScale_ : scale;
    const std::array<float, 6> matrix{objectScale, 0, 0, objectScale,
        origin[0], origin[1] + (ground ? 0.0f : offsetY_ * scale)};
    const std::array<std::uint8_t, 7> white{255, 255, 255, 255, 0, 0, 0};
    const Shape::Draw draw = [&](std::uint8_t texture, std::span<const Shape::Vertex> vertices) {
        submit(ground ? 4 : 1, texture, vertices);
    };
    return clip->render(matrix, white, seconds, draw, font, textDraw, pointSize);
}

}
