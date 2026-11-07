#pragma once

#include "OriginalBattleAssets.h"
#include "HeroRotation.h"
#include "SCWSkinnedModelRenderer.h"
#include "SCWSceneRenderer.h"
#include <unordered_map>

class Stage;

namespace titan::battle {

class LobbyCharacterRenderer {
public:
    bool prepare(const OriginalBattleAssets& assets, std::string& error, bool heroScreen = false);
    bool render(const Stage& stage, const std::array<float, 4>& viewport);
    void update(float seconds);
    // Brawler eyes: the *Face scene (`faces.csv`) authored on the head bone.
    bool renderFace(const Stage& stage, const std::array<float, 4>& viewport);
    HeroRotation& rotation() { return rotation_; }
    void reset();
    bool prepared() const;

private:
    std::unordered_map<std::string, SCWFileDecoder> animations_;
    SCWSkinnedModelRenderer renderer_;
    SCWSceneRenderer faceRenderer_;
    SCWFileDecoder faceScene_;
    std::string faceExport_;
    int faceWidth_ = 0;
    int faceHeight_ = 0;
    std::string animation_;
    std::string loopAnimation_;
    float introDuration_ = 0;
    float elapsed_ = 0;
    HeroRotation rotation_;
};

}
