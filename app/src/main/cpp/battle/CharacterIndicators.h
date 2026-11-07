#pragma once

#include "CombatHUD.h"
#include "BattleSceneCamera.h"
#include "OriginalBattleAssets.h"

namespace titan::battle {

class CharacterIndicators {
public:
    bool create(SupercellSWF& ui, const CharacterAssets& character,
                const std::string& playerName, std::string& error);
    void reset();
    void setHitpoints(int current, int maximum);
    void setAmmoCharge(int charge);
    bool render(const Stage& stage, float x, float y, float mapWidth, float mapHeight,
                bool ground, float seconds, const HomeScreen::Submit& submit,
                NativeFont* font, const TextField::Draw& textDraw, float pointSize, const BattleCameraMatrices& camera);

private:
    std::unique_ptr<MovieClip> top_;
    std::unique_ptr<MovieClip> bottom_;
    int offsetY_ = 0;
    int ammoCount_ = 0;
    int ammoSegments_ = 0;
    MovieClip* reload_ = nullptr;
    bool showWholeCharge_ = false;
    float spawnArrowSecondsRemaining_ = 0.0f;
    float circleScale_ = 1.0f;
};

}
