#pragma once

#include "OriginalBattleAssets.h"
#include "HeroRotation.h"
#include "SCWSkinnedModelRenderer.h"
#include <unordered_map>

class Stage;

namespace titan::battle {

class LobbyCharacterRenderer {
public:
    bool prepare(const OriginalBattleAssets& assets, std::string& error, bool heroScreen = false);
    bool render(const Stage& stage, const std::array<float, 4>& viewport);
    void update(float seconds);
    HeroRotation& rotation() { return rotation_; }
    void reset();
    bool prepared() const;

private:
    std::unordered_map<std::string, SCWFileDecoder> animations_;
    SCWSkinnedModelRenderer renderer_;
    std::string animation_;
    std::string loopAnimation_;
    float introDuration_ = 0;
    float elapsed_ = 0;
    HeroRotation rotation_;
};

}
