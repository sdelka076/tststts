#include "LobbyCharacterRenderer.h"

#include "Stage.h"
#include <android/log.h>
#include <GLES3/gl3.h>
#include <algorithm>
#include <cmath>

namespace titan::battle {

bool LobbyCharacterRenderer::prepare(const OriginalBattleAssets& assets, std::string& error, bool heroScreen) {
    reset();
    const auto& character = assets.character();
    animation_ = heroScreen ? character.heroScreenAnimationName : character.lobbyLoopAnimationName;
    loopAnimation_ = heroScreen ? character.heroScreenLoopAnimationName : animation_;
    const auto found = character.animationFiles.find(animation_);
    if (found == character.animationFiles.end()) {
        error = "HomePageTeamMember LobbyLoopAnim could not be resolved";
        return false;
    }
    auto& scene = animations_[animation_];
    if (!scene.load(found->second.c_str(), error)) return false;
    std::unordered_map<std::string, const SCWFileDecoder*> sources{{animation_, &scene}};
    if (heroScreen && !loopAnimation_.empty() && loopAnimation_ != animation_) {
        const auto loop = character.animationFiles.find(loopAnimation_);
        if (loop == character.animationFiles.end() || !animations_[loopAnimation_].load(loop->second.c_str(), error)) return false;
        sources[loopAnimation_] = &animations_[loopAnimation_];
        const auto start = character.animationStartFrames.find(animation_);
        const auto end = character.animationEndFrames.find(animation_);
        const auto rate = character.animationFrameRates.find(animation_);
        const auto speed = character.animationSpeeds.find(animation_);
        const int endFrame=end==character.animationEndFrames.end() || end->second<0?scene.animationFrameCount():end->second;
        const float frameRate = rate != character.animationFrameRates.end() && rate->second > 0
            ? rate->second : static_cast<float>(scene.frameRate());
        const float animationSpeed = speed == character.animationSpeeds.end() ? 1.0f : speed->second;
        if (start != character.animationStartFrames.end() && frameRate > 0 &&
            animationSpeed > 0 && endFrame >= start->second)
            introDuration_ = (endFrame - start->second) / (frameRate * animationSpeed);
        __android_log_print(ANDROID_LOG_INFO,"BrawlClientv36",
            "Hero preview animation timing intro=%s loop=%s start=%d end=%d fps=%.2f speed=%.2f introSeconds=%.3f",
            animation_.c_str(),loopAnimation_.c_str(),
            start==character.animationStartFrames.end()?0:start->second,
            endFrame,frameRate,animationSpeed,introDuration_);
    }
    const auto texture = character.originalTextureFiles.find("BlueTexture");
    std::string texturePath = texture == character.originalTextureFiles.end()
        ? std::string() : texture->second;
    if (!texturePath.empty() && !texturePath.starts_with("sc3d/")) texturePath = "sc3d/" + texturePath;
    if (texturePath.ends_with(".pvr")) texturePath.replace(texturePath.size() - 4, 4, ".ktx");
    // The eyes are their own authored scene; a brawler without a faces.csv
    // mapping simply keeps the model's built-in face geometry. The lobby uses the
    // `LobbyFace`/`HeroScreenFace` slot of skin_confs, not the battle IdleFace.
    const char* faceSlot = heroScreen ? "HeroScreen" : "Lobby";
    auto faceIdle = character.faceExports.find(faceSlot);
    if (faceIdle == character.faceExports.end() ||
        faceIdle->second.empty()) faceIdle = character.faceExports.find("Idle");
    if (faceIdle != character.faceExports.end() && !faceIdle->second.empty()) {
        std::string faceError;
        if (faceScene_.load("sc/characters.sc", faceError)) {
            faceExport_ = faceIdle->second;
            std::array<SCWSceneInstance, 1> instances{};
            if (!faceRenderer_.prepare(faceScene_, instances, faceError, faceExport_)) {
                __android_log_print(ANDROID_LOG_WARN, "BrawlClientv36",
                    "Lobby face renderer skipped export=%s reason=%s",
                    faceExport_.c_str(), faceError.c_str());
                faceExport_.clear();
            }
        } else {
            __android_log_print(ANDROID_LOG_WARN, "BrawlClientv36",
                "Lobby face renderer could not decode characters.sc: %s", faceError.c_str());
        }
    }
    return renderer_.prepare(assets.modelScw(), assets.characterMaterialsScw(), sources,
        character.animationStartFrames, character.animationEndFrames, character.animationSpeeds,
        character.animationTransitionInSeconds, character.animationTransitionOutSeconds,
        character.animationLooping, texturePath, heroScreen ? character.fitToBoxScale : character.homeScreenScale, error, character.modelMeshes);
}

void LobbyCharacterRenderer::update(float seconds) { elapsed_ += std::max(seconds, 0.0f); rotation_.update(std::max(seconds, 0.0f)); }
void LobbyCharacterRenderer::reset() {
    renderer_.reset();
    faceRenderer_.reset();
    faceScene_ = {};
    faceExport_.clear();
    animations_.clear();
    animation_.clear();
    loopAnimation_.clear();
    introDuration_ = 0;
    elapsed_ = 0;
    rotation_ = {};
}
bool LobbyCharacterRenderer::prepared() const { return renderer_.isPrepared(); }

bool LobbyCharacterRenderer::renderFace(const Stage& stage, const std::array<float, 4>& viewport) {
    if (faceExport_.empty() || faceRenderer_.vertexCount() == 0) return false;
    const float scale = stage.scale();
    const int x = static_cast<int>(std::lround(stage.x() + viewport[0] * scale));
    const int y = static_cast<int>(std::lround(stage.bottom() - viewport[3] * scale));
    const int width = static_cast<int>(std::lround((viewport[2] - viewport[0]) * scale));
    const int height = static_cast<int>(std::lround((viewport[3] - viewport[1]) * scale));
    if (width <= 0 || height <= 0) return false;
    const int surfaceWidth = stage.right();
    const int surfaceHeight = stage.bottom();
    auto camera = BattleSceneCamera::createLobby(width, height);
    const float sx = static_cast<float>(width) / surfaceWidth;
    const float sy = static_cast<float>(height) / surfaceHeight;
    const float tx = static_cast<float>(2 * x + width) / surfaceWidth - 1;
    const float ty = static_cast<float>(2 * y + height) / surfaceHeight - 1;
    for (std::size_t column = 0; column < 4; ++column) {
        camera.viewProjection[column * 4] = camera.viewProjection[column * 4] * sx + camera.viewProjection[column * 4 + 3] * tx;
        camera.viewProjection[column * 4 + 1] = camera.viewProjection[column * 4 + 1] * sy + camera.viewProjection[column * 4 + 3] * ty;
    }
    faceRenderer_.setCamera(&camera);
    faceRenderer_.advanceAnimation(1.0f / 30.0f);
    return faceRenderer_.render(surfaceWidth, surfaceHeight, 0.0f, 0.0f, 0.0f, 0.0f, false);
}

bool LobbyCharacterRenderer::render(const Stage& stage, const std::array<float, 4>& viewport) {
    const float scale = stage.scale();
    const int x = static_cast<int>(std::lround(stage.x() + viewport[0] * scale));
    const int y = static_cast<int>(std::lround(stage.bottom() - viewport[3] * scale));
    const int width = static_cast<int>(std::lround((viewport[2] - viewport[0]) * scale));
    const int height = static_cast<int>(std::lround((viewport[3] - viewport[1]) * scale));
    if (width <= 0 || height <= 0) return false;
    const int surfaceWidth = stage.right();
    const int surfaceHeight = stage.bottom();
    auto camera = BattleSceneCamera::createLobby(width, height);
    const float sx = static_cast<float>(width) / surfaceWidth;
    const float sy = static_cast<float>(height) / surfaceHeight;
    const float tx = static_cast<float>(2 * x + width) / surfaceWidth - 1;
    const float ty = static_cast<float>(2 * y + height) / surfaceHeight - 1;
    for (std::size_t column = 0; column < 4; ++column) {
        camera.viewProjection[column * 4] = camera.viewProjection[column * 4] * sx + camera.viewProjection[column * 4 + 3] * tx;
        camera.viewProjection[column * 4 + 1] = camera.viewProjection[column * 4 + 1] * sy + camera.viewProjection[column * 4 + 3] * ty;
    }
    const bool looping = introDuration_ > 0 && elapsed_ >= introDuration_;
    const bool modelRendered = renderer_.renderCamera(surfaceWidth, surfaceHeight, camera, 0, 0,
        looping ? elapsed_ - introDuration_ : elapsed_, rotation_.radians(),
        looping ? loopAnimation_ : animation_, 2.0f * scale, false);
    // The eyes are layered on the head after the model, exactly like the SWF
    // home screen does, so they stay visible while the brawler rotates.
    renderFace(stage, viewport);
    return modelRendered;
}

}
