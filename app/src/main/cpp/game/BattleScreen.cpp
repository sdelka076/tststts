#include "battle/HeroRotation.h"
#include "BattleScreen.h"

#include "MovieClip.h"
#include "ScAssetDecode.h"
#include "Stage.h"
#include "SupercellSWF.h"
#include "TextField.h"

#include <android/log.h>

#include <algorithm>
#include <chrono>
#include <cmath>
#include <cstdio>
#include <limits>
#include <utility>

namespace titan {

namespace {

constexpr const char* kTag = "BrawlClientv36";
constexpr std::array<std::uint8_t, 7> kWhite{255, 255, 255, 255, 0, 0, 0};

bool loadSwf(std::string_view path, std::unique_ptr<SupercellSWF>& swf,
             std::string& error) {
    std::vector<std::uint8_t> bytes;
    const std::string swfPath(path);
    const std::string texturePath = swfPath.substr(0, swfPath.rfind(".sc")) + "_tex.sc";
    if (!decodeScAsset(swfPath.c_str(), bytes, error)) return false;
    auto candidate = std::make_unique<SupercellSWF>();
    if (!candidate->loadInternal(bytes)) {
        error = swfPath + ": " + candidate->error();
        return false;
    }
    if (!decodeScAsset(texturePath.c_str(), bytes, error) || !candidate->loadTextureTags(bytes)) {
        error = texturePath + ": " + (candidate->error().empty() ? error : candidate->error());
        return false;
    }
    __android_log_print(ANDROID_LOG_INFO, kTag,
        "Battle map SWF loaded path=%s exports=%zu clips=%zu textures=%zu",
        swfPath.c_str(), candidate->exportNames().size(), candidate->movieClips().size(),
        candidate->textures().size());
    swf = std::move(candidate);
    return true;
}

bool projectToPixel(const battle::BattleCameraMatrices& camera, int width, int height,
                    float x, float y, float z, float& pixelX, float& pixelY) {
    const auto& m = camera.viewProjection;
    const float clipX = m[0] * x + m[4] * y + m[8] * z + m[12];
    const float clipY = m[1] * x + m[5] * y + m[9] * z + m[13];
    const float clipW = m[3] * x + m[7] * y + m[11] * z + m[15];
    if (std::abs(clipW) < 0.000001f) return false;
    pixelX = (clipX / clipW + 1.0f) * static_cast<float>(width) * 0.5f;
    pixelY = (1.0f - clipY / clipW) * static_cast<float>(height) * 0.5f;
    return std::isfinite(pixelX) && std::isfinite(pixelY);
}

}

bool BattleScreen::enter(const battle::OriginalBattleAssets& assets,
                         SupercellSWF& ui, const Stage& stage,
                         const std::string& playerName,
                         std::string_view mapName, std::string_view themeName,
                         std::int32_t variation, std::string& error,
                         const std::function<void(float)>& progress) {
    exit();
    if (progress) progress(0.0f);
    playerName_ = playerName;
    if (!assets.isLoaded()) {
        error = "BattleScreen requires the original character and map CSV catalog";
        return false;
    }
    assets_ = &assets;
    uiResources_ = &ui;
    if (!assets_->loadMap(mapName, map_, error) ||
        !assets_->loadLocationTheme(themeName, locationTheme_, error)) {
        exit();
        return false;
    }
    if (!tileMapRenderer_.beginPrepare(map_, *assets_, locationTheme_, variation, error)) {
        exit();
        return false;
    }
    const auto& character = assets_->character();
    std::vector<std::string> animationNames;
    animationNames.reserve(5);
    for (const std::string& animationName :
         {character.idleAnimationName, character.walkAnimationName,
          character.primaryAttackAnimation, character.primaryRecoilAnimation,
          character.reloadAnimation, character.secondaryAttackAnimation,
          character.pushbackAnimationName, character.sadAnimationName,
          character.happyAnimationName}) {
        if (!animationName.empty() &&
            std::find(animationNames.begin(), animationNames.end(), animationName) ==
                animationNames.end())
            animationNames.push_back(animationName);
    }
    const std::size_t totalPreparationUnits =
        9 + tileMapRenderer_.sceneCount() + animationNames.size();
    std::size_t completedPreparationUnits = 2;
    const auto reportProgress = [&]() {
        if (progress) progress(static_cast<float>(completedPreparationUnits) /
            static_cast<float>(totalPreparationUnits));
    };
    reportProgress();
    if (!loadLevelResources(error)) {
        exit();
        return false;
    }
    ++completedPreparationUnits;
    reportProgress();
    canvasWidth_ = static_cast<float>(stage.logicalWidth());
    canvasHeight_ = static_cast<float>(stage.logicalHeight());
    screenWidth_ = stage.right();
    screenHeight_ = stage.bottom();
    stageScale_ = std::max(stage.scale(), 0.0001f);
    if (locationTheme_.groundScw.empty() || locationTheme_.environmentScw.empty() ||
        !groundScene_.load(locationTheme_.groundScw.c_str(), error) ||
        !environmentScene_.load(locationTheme_.environmentScw.c_str(), error) ||
        !groundRenderer_.prepare(groundScene_, error)) {
        if (error.empty()) error = locationTheme_.name + " original GroundSCW or EnvironmentSCW is unavailable";
        exit();
        return false;
    }
    ++completedPreparationUnits;
    reportProgress();
    if (!environmentRenderer_.prepare(environmentScene_, error)) {
        exit();
        return false;
    }
    for (const auto* paths : {&locationTheme_.groundScws, &locationTheme_.environmentScws}) {
        for (std::size_t index = 1; index < paths->size(); ++index) {
            auto layer = std::make_unique<BackgroundLayer>();
            if (!layer->scene.load((*paths)[index].c_str(), error) ||
                !layer->renderer.prepare(layer->scene, error)) { exit(); return false; }
            backgroundLayers_.push_back(std::move(layer));
        }
    }
    ++completedPreparationUnits;
    reportProgress();
    collision_.prepare(map_, *assets_);
    if (!attackSystem_.prepare(character, error)) {
        exit();
        return false;
    }
    ++completedPreparationUnits;
    reportProgress();
    while (!tileMapRenderer_.isPrepared()) {
        if (!tileMapRenderer_.prepareNextScene(error)) {
            exit();
            return false;
        }
        ++completedPreparationUnits;
        reportProgress();
    }
    if (!buildHud(ui, stage, error)) {
        exit();
        return false;
    }
    modeUi_.setSelectedVariation(variation);
    ++completedPreparationUnits;
    reportProgress();
    // Battle intro plays before the match timer starts.
    introActive_ = true;
    if (!intro_.create(ui, stage, error)) {
        error = "Battle intro could not be created: " + error;
        exit();
        return false;
    }
    intro_.setOnFinished([this]() {
        introActive_ = false;
        matchTimer_ = 0.0f;
    });
    matchTimer_ = 0.0f;
    // Battle end popup: shows victory/defeat results when the match finishes.
    if (!endPopup_.create(ui, stage, error)) {
        error = "Battle end popup could not be created: " + error;
        exit();
        return false;
    }
    endPopup_.setOnFinished([this]() {
        endPopupActive_ = false;
    });
    animationScenes_.clear();
    for (const std::string& animationName : animationNames) {
        const auto animationPath = character.animationFiles.find(animationName);
        if (animationPath == character.animationFiles.end()) {
            error = "character skin configuration references missing animation " + animationName;
            exit();
            return false;
        }
        battle::SCWFileDecoder decoder;
        if (!decoder.load(animationPath->second.c_str(), error)) {
            exit();
            return false;
        }
        animationScenes_.emplace(animationName, std::move(decoder));
        ++completedPreparationUnits;
        reportProgress();
    }
    std::unordered_map<std::string, const battle::SCWFileDecoder*> animationSources;
    animationSources.reserve(animationScenes_.size());
    for (const auto& [name, decoder] : animationScenes_)
        animationSources.emplace(name, &decoder);
    maxHitpoints_ = character.hitpoints;
    playerHitpoints_ = maxHitpoints_;
    moveSpeedCellsPerSecond_ = static_cast<float>(character.movementSpeed) /
        static_cast<float>(battle::kLogicUnitsPerTile);
    movementTelemetryElapsedSeconds_ = 0.0f;
    movementTelemetryDistanceCells_ = 0.0f;
    movementTelemetryMagnitudeSeconds_ = 0.0f;
    bool spawnFound = false;
    for (std::size_t y = map_.height(); y > 0 && !spawnFound; --y) {
        const std::size_t row = y - 1;
        for (std::size_t x = 0; x < map_.width; ++x) {
            if (map_.cellAt(x, row) == ((variation == 12 || variation == 13) ? '0' : '1')) {
                playerX_ = static_cast<float>(x) + 0.5f;
                playerY_ = static_cast<float>(row) + 0.5f;
                spawnX_ = playerX_;
                spawnY_ = playerY_;
                spawnFound = true;
                break;
            }
        }
    }
    if (!spawnFound) {
        error = map_.name + " contains no original player spawn marker";
        exit();
        return false;
    }
    const int spawnSubtileX = static_cast<int>(std::floor(
        playerX_ * battle::kLogicSubtilesPerTile));
    const int spawnSubtileY = static_cast<int>(std::floor(
        playerY_ * battle::kLogicSubtilesPerTile));
    const bool spawnPassable = collision_.isPassablePathFinder(1, spawnSubtileX,
        spawnSubtileY, character.canWalkOverWater, false);
    __android_log_print(ANDROID_LOG_INFO, kTag,
        "Titan spawn marker map=%s variation=%d pos=(%.1f,%.1f) cell=%c passable=%d",
        map_.name.c_str(), variation, playerX_, playerY_,
        map_.cellAt(static_cast<std::size_t>(playerX_),
                    static_cast<std::size_t>(playerY_)), spawnPassable ? 1 : 0);
    std::string texturePath;
    const auto texture = character.originalTextureFiles.find("BlueTexture");
    if (texture != character.originalTextureFiles.end()) {
        texturePath = texture->second;
        if (!texturePath.starts_with("sc3d/")) texturePath = "sc3d/" + texturePath;
        if (texturePath.ends_with(".pvr")) {
            texturePath.replace(texturePath.size() - 4, 4, ".ktx");
            __android_log_print(ANDROID_LOG_INFO, kTag,
                "Battle texture loader followed Titan PVR-to-KTX fallback path=%s",
                texturePath.c_str());
        }
    }
    // Titan skins may have no `BlueTexture` at all (MinigunDudeDefault, the GLB
    // brawlers such as SpeedyHermes, ...). The renderer then keeps the diffuse
    // atlas the model/materials file references, so an empty path is valid and
    // must not abort the battle.
    if (texturePath.empty()) {
        __android_log_print(ANDROID_LOG_INFO, kTag,
            "Battle character texture: skin=%s has no BlueTexture, using material atlas",
            character.skinName.c_str());
    }
    if (!modelRenderer_.prepare(
            assets_->modelScw(), assets_->characterMaterialsScw(), animationSources,
            character.animationStartFrames, character.animationEndFrames,
            character.animationSpeeds, character.animationTransitionInSeconds,
            character.animationTransitionOutSeconds, character.animationLooping,
            texturePath, character.modelScale, error, character.modelMeshes)) {
        exit();
        return false;
    }
    ++completedPreparationUnits;
    reportProgress();
    groundRenderer_.setCamera(&camera_);
    modelRenderer_.configureAnimationLayers(character.animationPriorities,
        character.animationAutoFadeSeconds);
    {
        std::string faceError;
        prepareFaceRenderer(faceError);
    }
    // --- Opponent model: same brawler mesh, different skin texture ---
    {
        std::string opponentTexturePath;
        auto opponentTex = character.originalTextureFiles.find("RedTexture");
        if (opponentTex == character.originalTextureFiles.end()) {
            opponentTex = character.originalTextureFiles.find("BlueTexture");
        }
        if (opponentTex != character.originalTextureFiles.end()) {
            opponentTexturePath = opponentTex->second;
            if (!opponentTexturePath.starts_with("sc3d/")) opponentTexturePath = "sc3d/" + opponentTexturePath;
            if (opponentTexturePath.ends_with(".pvr")) {
                opponentTexturePath.replace(opponentTexturePath.size() - 4, 4, ".ktx");
            }
        }
        if (!opponentModelRenderer_.prepare(
                assets_->modelScw(), assets_->characterMaterialsScw(), animationSources,
                character.animationStartFrames, character.animationEndFrames,
                character.animationSpeeds, character.animationTransitionInSeconds,
                character.animationTransitionOutSeconds, character.animationLooping,
                opponentTexturePath, character.modelScale, error, character.modelMeshes)) {
            exit();
            return false;
        }
        ++completedPreparationUnits;
        reportProgress();
    }
    environmentRenderer_.setCamera(&camera_);
    for (auto& layer : backgroundLayers_) layer->renderer.setCamera(&camera_);
    tileMapRenderer_.setCamera(&camera_);
    cameraFollow_ = {};
    cameraFollow_.update(0, playerX_, playerY_, canvasWidth_, canvasHeight_,
        map_.width * battle::kLogicUnitsPerTile, map_.height() * battle::kLogicUnitsPerTile);
    activeAnimation_ = character.idleAnimationName;
    animationElapsedSeconds_ = 0.0f;
    transitionFromAnimation_.clear();
    transitionFromElapsedSeconds_ = 0.0f;
    animationTransitionElapsedSeconds_ = 0.0f;
    animationTransitionDurationSeconds_ = 0.0f;
    logicPositionX_ = spawnX_;
    logicPositionY_ = spawnY_;
    facingRadians_ = 0.0f;
    modelAngleDegrees_ = 0.0f;
    targetAngleDegrees_ = 0;
    loaded_ = true;
    ++completedPreparationUnits;
    reportProgress();

    // --- Items: best-effort spawn from sc/items.sc around the player spawn ---
    {
        battle::SCWFileDecoder itemScene;
        std::string itemError;
        if (itemScene.load("sc/items.sc", itemError)) {
            const std::array<std::pair<float, float>, 4> itemSpawns{{
                {playerX_ + 2.0f, playerY_ + 2.0f},
                {playerX_ - 2.0f, playerY_ + 2.0f},
                {playerX_ + 2.0f, playerY_ - 2.0f},
                {playerX_ - 2.0f, playerY_ - 2.0f},
            }};
            const std::array<std::string, 3> itemTypes{{"gem", "health", "super"}};
            for (std::size_t i = 0; i < itemSpawns.size(); ++i) {
                const auto& [ix, iy] = itemSpawns[i];
                const std::string& itemType = itemTypes[i % itemTypes.size()];
                std::string exportName = "item_gem";
                if (itemType == "health") exportName = "item_health";
                else if (itemType == "super") exportName = "item_super";
                battle::SCWFileDecoder itemScene;
                std::string itemError;
                if (!itemScene.load("sc/items.sc", itemError)) continue;
                auto item = std::make_unique<battle::Item>();
                item->setExport(exportName);
                item->setPosition(ix, iy);
                item->setLifetime(60.0f);
                item->setCanBePickedUp(true);
                if (item->load(std::move(itemScene), itemError)) {
                    items_.push_back(std::move(item));
                }
            }
            if (!items_.empty()) {
                __android_log_print(ANDROID_LOG_INFO, kTag,
                    "BattleScreen spawned %zu items on map=%s", items_.size(), map_.name.c_str());
            }
        }
    }

    // --- Bots: collect all spawn positions from map markers '2'..'6' ---
    // Marker type mapping: '2'=Light(1hp,fast), '3'=Medium(3hp,normal),
    // '4'=Heavy(5hp,slow,big dmg), '5'=Medium, '6'=Heavy.
    botSpawnPositions_.clear();
    botSpawnTypes_.clear();
    for (char marker = '2'; marker <= '6'; ++marker) {
        Bot::Type botType = Bot::Type::Medium;
        switch (marker) {
            case '2': botType = Bot::Type::Light; break;
            case '3': botType = Bot::Type::Medium; break;
            case '4': botType = Bot::Type::Heavy; break;
            case '5': botType = Bot::Type::Medium; break;
            case '6': botType = Bot::Type::Heavy; break;
        }
        for (std::size_t y = map_.height(); y > 0; --y) {
            const std::size_t row = y - 1;
            for (std::size_t x = 0; x < map_.width; ++x) {
                if (map_.cellAt(x, row) == marker) {
                    botSpawnPositions_.emplace_back(
                        static_cast<float>(x) + 0.5f,
                        static_cast<float>(row) + 0.5f);
                    botSpawnTypes_.push_back(botType);
                }
            }
        }
    }
    if (!botSpawnPositions_.empty()) {
        __android_log_print(ANDROID_LOG_INFO, kTag,
            "BattleScreen found %zu bot spawn positions on map=%s",
            botSpawnPositions_.size(), map_.name.c_str());
    }
    // --- 1v1 Opponent: spawn a single opponent on the far side of the map ---
    spawnOpponent();

    // --- Area effect zones: damage/heal zones on the map ---
    areaEffectZones_.clear();
    const int numZones = 3;
    for (int i = 0; i < numZones; ++i) {
        AreaEffectZone zone;
        zone.x = static_cast<float>(rand() % static_cast<int>(map_.width));
        zone.y = static_cast<float>(rand() % static_cast<int>(map_.height()));
        zone.radiusTiles = 2.0f;
        // Zone type: 0=damage, 1=heal, 2=damage
        if (i % 3 == 1) {
            zone.healPerSecond = 1.0f; // heal zone
            __android_log_print(ANDROID_LOG_INFO, kTag,
                "Titan heal zone at (%.1f,%.1f) radius=%.1f", zone.x, zone.y, zone.radiusTiles);
        } else {
            zone.damagePerSecond = 1.0f; // damage zone
            __android_log_print(ANDROID_LOG_INFO, kTag,
                "Titan damage zone at (%.1f,%.1f) radius=%.1f", zone.x, zone.y, zone.radiusTiles);
        }
        areaEffectZones_.push_back(zone);
    }

    __android_log_print(ANDROID_LOG_INFO, kTag,
        "BattleScreen entered map=%s size=%zux%zu theme=%s hero=%s speed=%d hitpoints=%d spawn=(%.1f,%.1f)",
        map_.name.c_str(), map_.width, map_.height(), locationTheme_.name.c_str(),
        character.characterName.c_str(), character.movementSpeed, maxHitpoints_,
        playerX_, playerY_);
    return true;
}

void BattleScreen::spawnBotWave(int count) {
    int spawned = 0;
    while (spawned < count && !botSpawnPositions_.empty()) {
        auto [bx, by] = botSpawnPositions_.back();
        botSpawnPositions_.pop_back();
        auto botType = botSpawnTypes_.back();
        botSpawnTypes_.pop_back();
        // Не спавним бота слишком близко к игроку (минимум 2 клетки).
        if (std::hypot(bx - playerX_, by - playerY_) < 2.0f) {
            continue;
        }
        // Every 5th wave: boss instead of normal bot.
        if (currentWave_ % 5 == 0 && spawned == 0 && !botSpawnPositions_.empty()) {
            botType = Bot::Type::Boss;
        }
        Bot bot;
        bot.x = bx;
        bot.y = by;
        bot.animation = "idle";
        bot.type = botType;
        // Базовые характеристики по типу бота (как в LogicCharacterData CSV).
        switch (botType) {
            case Bot::Type::Light:
                bot.hitpoints = 1;
                bot.maxHitpoints = 1;
                bot.moveSpeed_ = 3.5f; // fast
                bot.superCharge_ = 0.3f; // charges super faster
                break;
            case Bot::Type::Medium:
                bot.hitpoints = 3;
                bot.maxHitpoints = 3;
                bot.moveSpeed_ = 2.5f;
                bot.superCharge_ = 0.0f;
                break;
            case Bot::Type::Heavy:
                bot.hitpoints = 5;
                bot.maxHitpoints = 5;
                bot.moveSpeed_ = 1.5f; // slow
                bot.superCharge_ = 0.0f;
                break;
            case Bot::Type::Boss:
                bot.hitpoints = 20;
                bot.maxHitpoints = 20;
                bot.moveSpeed_ = 2.0f; // slower but tanky
                bot.superCharge_ = 0.0f;
                break;
        }
        bots_.push_back(bot);
        ++botsSpawned_;
        ++spawned;
    }
    if (spawned > 0) {
        __android_log_print(ANDROID_LOG_INFO, kTag,
            "BattleScreen wave %d spawned %d bots (remaining=%zu)",
            currentWave_, spawned, botSpawnPositions_.size());
    }
}

void BattleScreen::exit() {
    loaded_ = false;
    items_.clear();
    itemRespawnQueue_.clear();
    areaEffectZones_.clear();
    bots_.clear();
    intro_.reset();
    endPopup_.reset();
    endPopupActive_ = false;
    shadows_.reset();
    requestHome_ = false;
    buttonClick_ = false;
    pointers_.clear();
    tileMapRenderer_.reset();
    hud_.reset();
    attackSystem_.reset();
    modeUi_.reset();
    indicators_.reset();
    attackPressed_ = false;
    groundRenderer_.reset();
    environmentRenderer_.reset();
    backgroundLayers_.clear();
    groundScene_ = {};
    environmentScene_ = {};
    levelResources_.reset();
    modelRenderer_.reset();
    faceRenderer_.reset();
    faceScene_ = {};
    faceExport_.clear();
    animationScenes_.clear();
    assets_ = nullptr;
    uiResources_ = nullptr;
    map_ = {};
    locationTheme_ = {};
    joystickX_ = joystickY_ = 0.0f;
    attackJoystickX_ = attackJoystickY_ = 0.0f;
    facingRadians_ = 0.0f;
    modelAngleDegrees_ = 0.0f;
    targetAngleDegrees_ = 0;
    animationElapsedSeconds_ = 0.0f;
    transitionFromAnimation_.clear();
    transitionFromElapsedSeconds_ = 0.0f;
    animationTransitionElapsedSeconds_ = 0.0f;
    animationTransitionDurationSeconds_ = 0.0f;
    logicPositionX_ = spawnX_;
    logicPositionY_ = spawnY_;
    playerX_ = static_cast<float>(spawnX_);
    playerY_ = static_cast<float>(spawnY_);
    activeAnimation_.clear();
    moveJoystickCenterX_ = moveJoystickCenterY_ = moveJoystickRadius_ = moveJoystickTravel_ = 0.0f;
    attackJoystickCenterX_ = attackJoystickCenterY_ = 0.0f;
    moveJoystickBounds_ = {};
    attackJoystickBounds_ = {};
}

void BattleScreen::resetMatchState() {
    if (!loaded_) return;
    intro_.reset();
    endPopup_.reset();
    endPopupActive_ = false;
    introActive_ = false;
    matchTimer_ = 0.0f;
    battleEnded_ = false;
    battleEndResult_ = "victory";
    battleEndTrophies_ = 0;
    playerHitpoints_ = maxHitpoints_;
    opponentHitpoints_ = opponent_.maxHitpoints;
    playerSuperCharge_ = 0.0f;
    playerSuperReady_ = false;
    playerSuperUsed_ = false;
    damageFlashAlpha_ = 0.0f;
    score_ = 0;
    playerDamageDealt_ = 0;
    paused_ = false;
    currentRound_ = 1;
    playerWins_ = 0;
    opponentWins_ = 0;
    roundTimer_ = roundDurationSeconds_;
    roundBreakTimer_ = 0.0f;
    matchState_ = MatchState::Intro;
    deathFadeAlpha_ = 0.0f;
    screenShake_ = 0.0f;
    botSuperWarning_ = 0.0f;
    damageNumbers_.clear();
    itemRespawnQueue_.clear();
    areaEffectZones_.clear();
    opponent_.shootTimer_ = 0.0f;
    opponent_.superCharge_ = 0.0f;
    opponent_.alive = true;
    opponent_.x = 16.0f;
    opponent_.y = 24.0f;
    items_.clear();
    battleChat_.clear();
    pointers_.clear();
    joystickX_ = joystickY_ = 0.0f;
    attackJoystickX_ = attackJoystickY_ = 0.0f;
    attackPressed_ = false;
    attackSystem_.resetMatch();
    requestHome_ = false;
    buttonClick_ = false;
    logicPositionX_ = spawnX_;
    logicPositionY_ = spawnY_;
    playerX_ = static_cast<float>(logicPositionX_);
    playerY_ = static_cast<float>(logicPositionY_);
    facingRadians_ = 0.0f;
    modelAngleDegrees_ = 0.0f;
    targetAngleDegrees_ = 0;
    animationElapsedSeconds_ = 0.0f;
    activeAnimation_ = assets_ ? assets_->character().idleAnimationName : std::string{};
    transitionFromAnimation_.clear();
    transitionFromElapsedSeconds_ = 0.0f;
    animationTransitionElapsedSeconds_ = 0.0f;
    animationTransitionDurationSeconds_ = 0.0f;
    cameraFollow_ = {};
    cameraFollow_.update(0.0f, playerX_, playerY_, canvasWidth_, canvasHeight_,
        map_.width * battle::kLogicUnitsPerTile, map_.height() * battle::kLogicUnitsPerTile);
    // Start the match after reset: intro -> first round.
    startMatch();
}

void BattleScreen::startMatch() {
    matchState_ = MatchState::Intro;
    currentRound_ = 1;
    playerWins_ = 0;
    opponentWins_ = 0;
    roundTimer_ = roundDurationSeconds_;
    roundBreakTimer_ = 0.0f;
    introActive_ = true;
    intro_.reset();
    intro_.setOnFinished([this]() {
        introActive_ = false;
        startRound();
    });
}

void BattleScreen::startRound() {
    matchState_ = MatchState::Round;
    roundTimer_ = roundDurationSeconds_;
    roundBreakTimer_ = 0.0f;
    playerHitpoints_ = maxHitpoints_;
    opponentHitpoints_ = opponent_.maxHitpoints;
    opponent_.alive = true;
    opponent_.x = 16.0f;
    opponent_.y = 24.0f;
    opponent_.shootTimer_ = 0.0f;
    opponent_.superCharge_ = 0.0f;
    // Reset player position to spawn.
    logicPositionX_ = spawnX_;
    logicPositionY_ = spawnY_;
    playerX_ = static_cast<float>(logicPositionX_);
    playerY_ = static_cast<float>(logicPositionY_);
    facingRadians_ = 0.0f;
    activeAnimation_ = assets_ ? assets_->character().idleAnimationName : std::string{};
    cameraFollow_ = {};
    cameraFollow_.update(0.0f, playerX_, playerY_, canvasWidth_, canvasHeight_,
        map_.width * battle::kLogicUnitsPerTile, map_.height() * battle::kLogicUnitsPerTile);
    __android_log_print(ANDROID_LOG_INFO, kTag,
        "Round %d/%d started: player vs %s", currentRound_, maxRounds_,
        opponent_.name.c_str());
}

void BattleScreen::endRound(bool playerWon) {
    matchState_ = MatchState::RoundEnd;
    if (playerWon) {
        ++playerWins_;
    } else {
        ++opponentWins_;
    }
    roundBreakTimer_ = roundBreakDurationSeconds_;
    __android_log_print(ANDROID_LOG_INFO, kTag,
        "Round ended: playerWon=%d score %d-%d",
        playerWon ? 1 : 0, playerWins_, opponentWins_);
    // Check if match is over (best of maxRounds_).
    int roundsNeeded = (maxRounds_ / 2) + 1;
    if (playerWins_ >= roundsNeeded || opponentWins_ >= roundsNeeded) {
        endBattle(playerWins_ > opponentWins_);
    }
}

void BattleScreen::endBattle(bool playerWon) {
    matchState_ = MatchState::BattleEnd;
    battleEnded_ = true;
    battleEndResult_ = playerWon ? "victory" : "defeat";
    battleEndTrophies_ = playerWon ? 12 : -8;
    score_ = playerWon ? 1000 : 250;
    endPopupActive_ = true;
    endPopup_.setResult(battleEndResult_, battleEndTrophies_, score_, botsEliminated_, matchTimer_);
    __android_log_print(ANDROID_LOG_INFO, kTag,
        "Battle ended: result=%s trophies=%d score=%d",
        battleEndResult_.c_str(), battleEndTrophies_, score_);
}

void BattleScreen::spawnOpponent() {
    // Find a spawn position away from the player.
    float bx = 16.0f, by = 24.0f;
    bool found = false;
    // Prefer map markers '2'..'6' for opponent spawn.
    for (char marker = '2'; marker <= '6' && !found; ++marker) {
        for (std::size_t y = map_.height(); y > 0; --y) {
            const std::size_t row = y - 1;
            for (std::size_t x = 0; x < map_.width; ++x) {
                if (map_.cellAt(x, row) == marker) {
                    float cx = static_cast<float>(x) + 0.5f;
                    float cy = static_cast<float>(row) + 0.5f;
                    if (std::hypot(cx - playerX_, cy - playerY_) > 4.0f) {
                        bx = cx;
                        by = cy;
                        found = true;
                        break;
                    }
                }
            }
            if (found) break;
        }
    }
    opponent_.name = opponentName_;
    opponent_.skin = "opponent_default";
    opponent_.maxHitpoints = maxHitpoints_;
    opponent_.hitpoints = opponent_.maxHitpoints;
    opponent_.x = bx;
    opponent_.y = by;
    opponent_.alive = true;
    opponent_.shootTimer_ = 0.0f;
    opponent_.superCharge_ = 0.0f;
    __android_log_print(ANDROID_LOG_INFO, kTag,
        "Opponent spawned at (%.1f,%.1f) hp=%d", bx, by, opponent_.hitpoints);
}

void BattleScreen::updateOpponentAI(float deltaSeconds) {
    if (!opponent_.alive) return;
    // Simple AI: move toward player and shoot when in range.
    opponent_.shootTimer_ += deltaSeconds;
    opponent_.superCharge_ += deltaSeconds * 0.2f;
    if (opponent_.superCharge_ > 1.0f) opponent_.superCharge_ = 1.0f;
    float dx = playerX_ - opponent_.x;
    float dy = playerY_ - opponent_.y;
    float dist = std::hypot(dx, dy);
    if (dist > 0.0f) {
        float moveStep = opponent_.moveSpeed_ * deltaSeconds;
        opponent_.x += (dx / dist) * moveStep;
        opponent_.y += (dy / dist) * moveStep;
        opponent_.facingRadians = atan2f(dy, dx);
    }
    // Shoot at player when close enough.
    if (dist < 6.0f && opponent_.shootTimer_ > 1.5f) {
        opponent_.shootTimer_ = 0.0f;
        applyDamageToPlayer(1);
        __android_log_print(ANDROID_LOG_INFO, kTag,
            "Opponent shot player! playerHP=%d", playerHitpoints_);
        if (playerHitpoints_ <= 0) {
            endRound(false);
        }
    }
}

void BattleScreen::applyDamageToOpponent(int amount) {
    if (!opponent_.alive) return;
    opponent_.hitpoints -= amount;
    playerDamageDealt_ += amount;
    if (opponent_.hitpoints <= 0) {
        opponent_.hitpoints = 0;
        opponent_.alive = false;
        endRound(true);
    }
}

void BattleScreen::applyDamageToPlayer(int amount) {
    playerHitpoints_ -= amount;
    damageFlashAlpha_ = 0.5f;
    if (playerHitpoints_ <= 0) {
        playerHitpoints_ = 0;
        endRound(false);
    }
}

void BattleScreen::addBattleChat(std::string sender, std::string text) {
    BattleChatMessage msg;
    msg.sender = std::move(sender);
    msg.text = std::move(text);
    msg.timestamp = matchTimer_;
    battleChat_.push_back(msg);
    // Keep only the last 8 messages.
    while (battleChat_.size() > 8) battleChat_.pop_front();
}

bool BattleScreen::loadLevelResources(std::string& error) {
    return loadSwf("sc/level.sc", levelResources_, error);
}

// The brawler's eyes are a separate authored scene paired with the *Face
// export from csv_client/faces.csv (IdleFace / WalkFace / HappyFace ...). It is
// attached to the head bone, therefore it renders as its own small scene rather
// than as a texture on the skinned mesh.
bool BattleScreen::prepareFaceRenderer(std::string& error) {
    faceRenderer_.reset();
    faceScene_ = {};
    faceExport_.clear();
    if (!assets_) return false;
    const auto& faces = assets_->character().faceExports;
    const auto idle = faces.find("Idle");
    if (idle == faces.end() || idle->second.empty()) {
        __android_log_print(ANDROID_LOG_INFO, kTag,
            "Titan face renderer skipped hero=%s reason=no faces.csv mapping",
            assets_->character().characterName.c_str());
        return false;
    }
    faceExport_ = idle->second;
    if (!faceScene_.load("sc/characters.sc", error)) {
        __android_log_print(ANDROID_LOG_WARN, kTag,
            "Titan face renderer could not decode characters.sc: %s", error.c_str());
        return false;
    }
    std::array<battle::SCWSceneInstance, 1> instances{};
    instances[0].x = 0.0f;
    instances[0].y = 0.0f;
    instances[0].angleDegrees = 0.0f;
    if (!faceRenderer_.prepare(faceScene_, instances, error, faceExport_)) {
        __android_log_print(ANDROID_LOG_WARN, kTag,
            "Titan face renderer could not bind export=%s: %s",
            faceExport_.c_str(), error.c_str());
        return false;
    }
    __android_log_print(ANDROID_LOG_INFO, kTag,
        "Titan face renderer ready hero=%s export=%s",
        assets_->character().characterName.c_str(), faceExport_.c_str());
    return true;
}

bool BattleScreen::buildHud(SupercellSWF& ui, const Stage& stage, std::string& error) {
    if (!modeUi_.create(ui, error) || !hud_.create(ui, stage, error) ||
        !indicators_.create(ui, assets_->character(), playerName_, error)) return false;
    moveJoystickCenterX_ = hud_.moveCenter()[0];
    moveJoystickCenterY_ = hud_.moveCenter()[1];
    moveJoystickRadius_ = hud_.stickRadius();
    moveJoystickTravel_ = moveJoystickRadius_;
    attackJoystickCenterX_ = hud_.attackCenter()[0];
    attackJoystickCenterY_ = hud_.attackCenter()[1];
    const auto bounds = [&](float x, float y) {
        return std::array<float, 4>{x - moveJoystickRadius_, y - moveJoystickRadius_,
                                    x + moveJoystickRadius_, y + moveJoystickRadius_};
    };
    moveJoystickBounds_ = bounds(moveJoystickCenterX_, moveJoystickCenterY_);
    attackJoystickBounds_ = bounds(attackJoystickCenterX_, attackJoystickCenterY_);
    return true;
}

bool BattleScreen::update(float deltaSeconds) {
    if (!loaded_) return false;
    const float delta = std::max(deltaSeconds, 0.0f);

    // Match state machine: Intro -> Round -> RoundEnd -> BattleEnd
    if (matchState_ == MatchState::Intro) {
        if (introActive_) {
            if (!intro_.update(delta)) {
                introActive_ = false;
            }
        } else {
            startRound();
        }
        return true;
    }

    if (matchState_ == MatchState::RoundEnd) {
        roundBreakTimer_ -= delta;
        if (roundBreakTimer_ <= 0.0f) {
            if (playerWins_ >= (maxRounds_ / 2) + 1 || opponentWins_ >= (maxRounds_ / 2) + 1) {
                endBattle(playerWins_ > opponentWins_);
            } else {
                ++currentRound_;
                startRound();
            }
        }
        return true;
    }

    if (matchState_ == MatchState::BattleEnd) {
        return true;
    }

    // Pause: everything freezes except input handling.
    if (paused_) return true;

    // Round timer.
    matchTimer_ += delta;
    roundTimer_ -= delta;
    if (roundTimer_ <= 0.0f) {
        // Time expired: player with more HP wins the round.
        endRound(playerHitpoints_ >= opponentHitpoints_);
        return true;
    }

    // Combo timer decay (kept for scoring).
    if (comboTimer_ > 0.0f) {
        comboTimer_ -= delta;
        if (comboTimer_ <= 0.0f) {
            comboTimer_ = 0.0f;
            comboCount_ = 0;
        }
    }

    // Death fade: when player is eliminated, screen fades red then black.
    if (deathFadeAlpha_ < 1.0f && playerHitpoints_ <= 0) {
        deathFadeAlpha_ = std::min(1.0f, deathFadeAlpha_ + delta * 0.5f);
    }

    // Damage flash decay.
    if (damageFlashAlpha_ > 0.0f) {
        damageFlashAlpha_ = std::max(0.0f, damageFlashAlpha_ - delta * 2.0f);
    }

    // Bot explosion effects decay.
    if (!botExplosions_.empty()) {
        auto it = botExplosions_.begin();
        while (it != botExplosions_.end()) {
            it->timer -= delta;
            if (it->timer <= 0.0f) {
                it = botExplosions_.erase(it);
            } else {
                ++it;
            }
        }
    }

    // Bot hit effects decay.
    if (!botHitEffects_.empty()) {
        auto it = botHitEffects_.begin();
        while (it != botHitEffects_.end()) {
            it->timer -= delta;
            if (it->timer <= 0.0f) {
                it = botHitEffects_.erase(it);
            } else {
                ++it;
            }
        }
    }

    groundRenderer_.advanceAnimation(delta);
    environmentRenderer_.advanceAnimation(delta);
    for (auto& layer : backgroundLayers_) layer->renderer.advanceAnimation(delta);
    tileMapRenderer_.advanceAnimation(delta);
    const float magnitude = std::sqrt(joystickX_ * joystickX_ + joystickY_ * joystickY_);
    const auto& character = assets_->character();
    attackSystem_.update(delta, playerX_, playerY_, [&](float sx, float sy, float& ex, float& ey) {
        float logicX=ex*battle::kLogicUnitsPerTile, logicY=ey*battle::kLogicUnitsPerTile;
        const bool hit=collision_.traceProjectile(sx*battle::kLogicUnitsPerTile,
            sy*battle::kLogicUnitsPerTile,logicX,logicY,map_,*assets_,
            character.primaryAttack.passesEnvironment, character.primaryAttack.piercesEnvironment);
        ex=logicX/battle::kLogicUnitsPerTile; ey=logicY/battle::kLogicUnitsPerTile;
        return hit;
    });
    indicators_.setAmmoCharge(attackSystem_.ammoCharge());
    const double previousX = logicPositionX_;
    const double previousY = logicPositionY_;
    if (magnitude > 0.05f && delta > 0.0f) {
        const float normalX = joystickX_ / magnitude;
        const float normalY = joystickY_ / magnitude;
        targetAngleDegrees_ = (90 - static_cast<int>(std::atan2(normalY, normalX) * 57.29577951308232f) + 360) % 360;
        const double distance = static_cast<double>(moveSpeedCellsPerSecond_) * delta;
        const double dx = static_cast<double>(normalX) * distance;
        const double dy = static_cast<double>(normalY) * distance;
        const int steps = std::max(1, static_cast<int>(std::ceil(
            std::max(std::abs(dx), std::abs(dy)) * battle::kLogicSubtilesPerTile)));
        for (int step = 0; step < steps; ++step) {
            const double previousStepX = logicPositionX_;
            const double previousStepY = logicPositionY_;
            logicPositionX_ += dx / steps;
            logicPositionY_ += dy / steps;
            const auto& character = assets_->character();
            const int subX = static_cast<int>(std::floor(
                logicPositionX_ * battle::kLogicSubtilesPerTile));
            const int subY = static_cast<int>(std::floor(
                logicPositionY_ * battle::kLogicSubtilesPerTile));
            if (!collision_.isPassablePathFinder(1, subX, subY,
                    character.canWalkOverWater, false)) {
                // Try each axis independently when a diagonal step meets a
                // blocked tile. This lets the character slide along corners
                // instead of snapping to the subtile center and getting stuck.
                const int xOnly = static_cast<int>(std::floor(
                    logicPositionX_ * battle::kLogicSubtilesPerTile));
                const int yOnly = static_cast<int>(std::floor(
                    previousStepY * battle::kLogicSubtilesPerTile));
                const int xPrev = static_cast<int>(std::floor(
                    previousStepX * battle::kLogicSubtilesPerTile));
                const int yCandidate = static_cast<int>(std::floor(
                    logicPositionY_ * battle::kLogicSubtilesPerTile));
                const bool canSlideX = collision_.isPassablePathFinder(1, xOnly, yOnly,
                    character.canWalkOverWater, false);
                const bool canSlideY = collision_.isPassablePathFinder(1, xPrev, yCandidate,
                    character.canWalkOverWater, false);
                if (canSlideX && (!canSlideY || std::abs(dx) >= std::abs(dy))) {
                    logicPositionY_ = previousStepY;
                } else if (canSlideY) {
                    logicPositionX_ = previousStepX;
                } else {
                    logicPositionX_ = previousStepX;
                    logicPositionY_ = previousStepY;
                }
            }
        }
    }
    playerX_ = static_cast<float>(logicPositionX_);
    playerY_ = static_cast<float>(logicPositionY_);
    const double movedX = logicPositionX_ - previousX;
    const double movedY = logicPositionY_ - previousY;
    const bool moved = movedX * movedX + movedY * movedY > 1e-12;
    if (magnitude > 0.05f && delta > 0.0f) {
        movementTelemetryElapsedSeconds_ += delta;
        movementTelemetryDistanceCells_ += static_cast<float>(std::hypot(movedX, movedY));
        movementTelemetryMagnitudeSeconds_ += magnitude * delta;
        if (movementTelemetryElapsedSeconds_ >= 0.5f) {
            const float elapsed = movementTelemetryElapsedSeconds_;
            __android_log_print(ANDROID_LOG_INFO, kTag,
                "Titan movement telemetry joystickMagnitude=%.3f requestedSpeed=%.0f actualSpeed=%.1f logic=(%.3f,%.3f)",
                movementTelemetryMagnitudeSeconds_ / elapsed,
                moveSpeedCellsPerSecond_ * battle::kLogicUnitsPerTile,
                movementTelemetryDistanceCells_ / elapsed * battle::kLogicUnitsPerTile,
                logicPositionX_, logicPositionY_);
            movementTelemetryElapsedSeconds_ = 0.0f;
            movementTelemetryDistanceCells_ = 0.0f;
            movementTelemetryMagnitudeSeconds_ = 0.0f;
        }
    } else {
        movementTelemetryElapsedSeconds_ = 0.0f;
        movementTelemetryDistanceCells_ = 0.0f;
        movementTelemetryMagnitudeSeconds_ = 0.0f;
    }
    const std::string& attackAnimation = attackSystem_.activeAttackAnimation();
    const std::string baseAnimation = moved && !character.walkAnimationName.empty()
        ? character.walkAnimationName : character.idleAnimationName;
    if (baseAnimation != locomotionAnimation_) {
        locomotionAnimation_ = baseAnimation;
        locomotionElapsedSeconds_ = 0.0f;
    }
    locomotionElapsedSeconds_ += delta;
    modelRenderer_.setLocomotionAnimation(locomotionAnimation_, locomotionElapsedSeconds_);
    const std::string nextAnimation = !attackAnimation.empty() ? attackAnimation
        : (!attackSystem_.activeReloadAnimation().empty()
            ? attackSystem_.activeReloadAnimation() : baseAnimation);
    if (nextAnimation != activeAnimation_) {
        __android_log_print(ANDROID_LOG_INFO, kTag,
            "Titan animation transition from=%s to=%s base=%s",
            activeAnimation_.c_str(), nextAnimation.c_str(), baseAnimation.c_str());
        transitionFromAnimation_ = activeAnimation_;
        transitionFromElapsedSeconds_ = animationElapsedSeconds_;
        animationTransitionElapsedSeconds_ = 0.0f;
        const auto transitionOut = character.animationTransitionOutSeconds.find(activeAnimation_);
        const auto transitionIn = character.animationTransitionInSeconds.find(nextAnimation);
        const float outDuration = transitionOut == character.animationTransitionOutSeconds.end()
            ? 0.0f : transitionOut->second;
        const float inDuration = transitionIn == character.animationTransitionInSeconds.end()
            ? 0.0f : transitionIn->second;
        animationTransitionDurationSeconds_ = std::max(outDuration, inDuration);
        activeAnimation_ = nextAnimation;
        animationElapsedSeconds_ = 0.0f;
        if (animationTransitionDurationSeconds_ <= 0.0f)
            transitionFromAnimation_.clear();
    }
    animationElapsedSeconds_ += delta;
    if (!transitionFromAnimation_.empty()) {
        transitionFromElapsedSeconds_ += delta;
        animationTransitionElapsedSeconds_ += delta;
        if (animationTransitionElapsedSeconds_ >= animationTransitionDurationSeconds_) {
            transitionFromAnimation_.clear();
            animationTransitionElapsedSeconds_ = animationTransitionDurationSeconds_;
        }
    }
    float firedX, firedY;
    if (attackSystem_.takeFiredDirection(firedX, firedY)) {
        targetAngleDegrees_ = (90 - static_cast<int>(std::atan2(firedY, firedX) *
            57.29577951308232f) + 360) % 360;
        __android_log_print(ANDROID_LOG_INFO, kTag,
            "Titan attack facing committed angle=%d", targetAngleDegrees_);
    }
    modelAngleDegrees_ = battle::turnAngleTowards(modelAngleDegrees_, targetAngleDegrees_,
        (moved ? 2500.0f : 1000.0f) * delta);
    facingRadians_ = modelAngleDegrees_ * 0.017453292519943295f;
    cameraFollow_.update(delta, playerX_, playerY_, canvasWidth_, canvasHeight_,
        map_.width * battle::kLogicUnitsPerTile, map_.height() * battle::kLogicUnitsPerTile);

    // Items: advance lifetime and pick-up (player walks over the item).
    if (!items_.empty()) {
        const float pickRange = 1.2f;
        auto it = items_.begin();
        while (it != items_.end()) {
            (*it)->advance(delta);
            if ((*it)->isExpired()) {
                it = items_.erase(it);
            } else if ((*it)->canBePickedUp() &&
                       std::hypot((*it)->x() - playerX_, (*it)->y() - playerY_) < pickRange) {
                // Item picked up: apply effect by type, schedule respawn after 10 seconds.
                std::string itemType = "gem";
                const auto& exportName = (*it)->exportName();
                if (exportName == "item_health") itemType = "health";
                else if (exportName == "item_super") itemType = "super";

                if (itemType == "health" && playerHitpoints_ < maxHitpoints_) {
                    ++playerHitpoints_;
                    __android_log_print(ANDROID_LOG_INFO, kTag,
                        "Titan health item picked up hp=%d", playerHitpoints_);
                } else if (itemType == "super") {
                    playerSuperCharge_ = std::min(1.0f, playerSuperCharge_ + 0.5f);
                    if (playerSuperCharge_ >= 1.0f) {
                        playerSuperReady_ = true;
                        playerSuperUsed_ = false;
                    }
                    __android_log_print(ANDROID_LOG_INFO, kTag,
                        "Titan super item picked up charge=%.2f", playerSuperCharge_);
                } else {
                    score_ += 100;
                    __android_log_print(ANDROID_LOG_INFO, kTag,
                        "Titan gem item picked up score=+100");
                }

                ItemRespawnEntry entry;
                entry.x = (*it)->x();
                entry.y = (*it)->y();
                entry.exportName = exportName;
                entry.itemType = itemType;
                entry.respawnTimer = 10.0f;
                itemRespawnQueue_.push_back(std::move(entry));
                __android_log_print(ANDROID_LOG_INFO, kTag,
                    "Titan item picked up at (%.2f,%.2f) type=%s respawn in 10s", entry.x, entry.y, itemType.c_str());
                it = items_.erase(it);
            } else {
                ++it;
            }
        }
    }

    // Item respawn queue: spawn items when their timer expires.
    if (!itemRespawnQueue_.empty()) {
        auto rit = itemRespawnQueue_.begin();
        while (rit != itemRespawnQueue_.end()) {
            rit->respawnTimer -= delta;
            if (rit->respawnTimer <= 0.0f) {
                battle::SCWFileDecoder itemScene;
                std::string itemError;
                if (itemScene.load("sc/items.sc", itemError)) {
                    auto item = std::make_unique<battle::Item>();
                    item->setExport(rit->exportName);
                    item->setPosition(rit->x, rit->y);
                    item->setLifetime(60.0f);
                    item->setCanBePickedUp(true);
                    if (item->load(std::move(itemScene), itemError)) {
                        items_.push_back(std::move(item));
                        __android_log_print(ANDROID_LOG_INFO, kTag,
                            "Titan item respawned at (%.2f,%.2f) type=%s", rit->x, rit->y, rit->itemType.c_str());
                    }
                }
                rit = itemRespawnQueue_.erase(rit);
            } else {
                ++rit;
            }
        }
    }

    // --- Damage system: player projectiles damage opponent (1v1) ---
    constexpr float kHitRangeTiles = 0.8f;
    if (opponent_.alive && attackSystem_.checkHit(opponent_.x, opponent_.y, kHitRangeTiles)) {
        applyDamageToOpponent(3); // один выстрел = 3 урона
        triggerVoice("death");
        comboTimer_ = 2.0f;
        ++comboCount_;
        if (comboCount_ > 1) {
            __android_log_print(ANDROID_LOG_INFO, kTag,
                "Titan COMBO x%d!", comboCount_);
        }
        int points = 100 * std::min(comboCount_, 5);
        score_ += points;
        DamageNumber dn;
        dn.x = opponent_.x;
        dn.y = opponent_.y - 1.0f;
        dn.amount = 3;
        dn.timer = 1.0f;
        damageNumbers_.push_back(dn);
        BotExplosion ex;
        ex.x = opponent_.x;
        ex.y = opponent_.y;
        ex.timer = 0.4f;
        ex.maxRadius = 0.8f;
        botExplosions_.push_back(ex);
        __android_log_print(ANDROID_LOG_INFO, kTag,
            "Titan opponent hit at (%.2f,%.2f) hp=%d score=+%d combo=x%d",
            opponent_.x, opponent_.y, opponent_.hitpoints, points, comboCount_);
    }

    // --- Player super activation: AoE blast around player ---
    if (attackPressed_ && playerSuperReady_ && !playerSuperUsed_ && !battleEnded_) {
        playerSuperUsed_ = true;
        playerSuperCharge_ = 0.0f;
        playerSuperReady_ = false;
        triggerVoice("useulti");
        constexpr float kPlayerSuperRadiusTiles = 3.5f;
        constexpr int kPlayerSuperDamage = 999; // one-shot opponent in range
        if (opponent_.alive &&
            std::hypot(opponent_.x - playerX_, opponent_.y - playerY_) < kPlayerSuperRadiusTiles) {
            applyDamageToOpponent(kPlayerSuperDamage);
            __android_log_print(ANDROID_LOG_INFO, kTag,
                "Titan player super hit opponent! hp=%d", opponent_.hitpoints);
        }
    }

    // --- Opponent AI: chase player and shoot ---
    updateOpponentAI(delta);

    // --- Opponent projectiles damage the player ---
    if (opponent_.alive && !battleEnded_) {
        constexpr float kOpponentShootRangeTiles = 6.0f;
        float dist = std::hypot(opponent_.x - playerX_, opponent_.y - playerY_);
        if (dist < kOpponentShootRangeTiles && opponent_.shootTimer_ >= 1.5f) {
            opponent_.shootTimer_ = 0.0f;
            applyDamageToPlayer(1);
            triggerVoice("takedamage");
            __android_log_print(ANDROID_LOG_INFO, kTag,
                "Titan opponent shot player at dist=%.1f hp=%d", dist, playerHitpoints_);
        }
    }

    // --- Renderer animation advance ---
    groundRenderer_.advanceAnimation(delta);
    environmentRenderer_.advanceAnimation(delta);
    for (auto& layer : backgroundLayers_) layer->renderer.advanceAnimation(delta);
    tileMapRenderer_.advanceAnimation(delta);

    // --- Damage numbers decay ---
    if (!damageNumbers_.empty()) {
        auto it = damageNumbers_.begin();
        while (it != damageNumbers_.end()) {
            it->timer -= delta;
            if (it->timer <= 0.0f) {
                it = damageNumbers_.erase(it);
            } else {
                ++it;
            }
        }
    }

    // --- Area effect zones ---
    if (!areaEffectZones_.empty()) {
        auto it = areaEffectZones_.begin();
        while (it != areaEffectZones_.end()) {
            if (it->timer > 0.0f) {
                it->timer -= delta;
                if (it->timer <= 0.0f) {
                    it = areaEffectZones_.erase(it);
                    continue;
                }
            }
            // Apply zone damage/heal to player and opponent
            float pDist = std::hypot(it->x - playerX_, it->y - playerY_);
            if (pDist < it->radiusTiles) {
                if (it->damagePerSecond > 0.0f) playerHitpoints_ -= static_cast<int>(it->damagePerSecond * delta);
                if (it->healPerSecond > 0.0f && playerHitpoints_ < maxHitpoints_) ++playerHitpoints_;
            }
            float oDist = std::hypot(it->x - opponent_.x, it->y - opponent_.y);
            if (oDist < it->radiusTiles && opponent_.alive) {
                if (it->damagePerSecond > 0.0f) opponent_.hitpoints -= static_cast<int>(it->damagePerSecond * delta);
                if (it->healPerSecond > 0.0f && opponent_.hitpoints < opponent_.maxHitpoints) ++opponent_.hitpoints;
                if (opponent_.hitpoints <= 0) {
                    opponent_.hitpoints = 0;
                    opponent_.alive = false;
                    endRound(true);
                }
            }
            ++it;
        }
    }

    // --- Chat input timer: periodic system messages ---
    chatInputTimer_ += delta;
    if (chatInputTimer_ > 3.0f) {
        addBattleChat("System", "Round " + std::to_string(currentRound_) + " of " + std::to_string(maxRounds_));
        chatInputTimer_ = 0.0f;
    }

    return true;
}

bool BattleScreen::render(const Stage& stage, float deltaSeconds,
                          const HomeScreen::Submit& submit, NativeFont* font,
                          const TextField::Draw& textDraw, float pointSize) {
    if (!loaded_) return false;

    const float mapWidth = map_.width * battle::kLogicUnitsPerTile;
    const float mapHeight = map_.height() * battle::kLogicUnitsPerTile;

    // --- World ---
    groundRenderer_.render(screenWidth_, screenHeight_, mapWidth, mapHeight,
        playerX_, playerY_, true);
    environmentRenderer_.render(screenWidth_, screenHeight_, mapWidth, mapHeight,
        playerX_, playerY_, true);
    for (auto& layer : backgroundLayers_)
        layer->renderer.render(screenWidth_, screenHeight_, mapWidth, mapHeight,
            playerX_, playerY_, true);
    tileMapRenderer_.render(screenWidth_, screenHeight_, mapWidth, mapHeight,
        playerX_, playerY_);

    // --- Items ---
    for (auto& item : items_) {
        item->render(screenWidth_, screenHeight_, mapWidth, mapHeight,
            playerX_, playerY_, true);
    }

    // --- Player model ---
    modelRenderer_.render(screenWidth_, screenHeight_, mapWidth, mapHeight,
        playerX_, playerY_, animationElapsedSeconds_, facingRadians_, activeAnimation_);

    // --- Opponent model ---
    if (opponent_.alive) {
        opponentModelRenderer_.render(screenWidth_, screenHeight_, mapWidth, mapHeight,
            opponent_.x, opponent_.y, opponent_.locomotionElapsedSeconds_,
            opponent_.facingRadians, opponent_.locomotionAnimation_);
    }

    // --- Intro ---
    if (introActive_) {
        intro_.render(submit, font, textDraw, pointSize);
    }

    // --- Battle end popup ---
    if (endPopupActive_) {
        endPopup_.render(submit, font, textDraw, pointSize);
    }

    return true;
}

bool BattleScreen::renderModel(int width, int height) {
    if (!loaded_) return false;
    modelRenderer_.render(width, height,
        map_.width * battle::kLogicUnitsPerTile,
        map_.height() * battle::kLogicUnitsPerTile,
        playerX_, playerY_, animationElapsedSeconds_, facingRadians_, activeAnimation_);
    if (opponent_.alive) {
        opponentModelRenderer_.render(width, height,
            map_.width * battle::kLogicUnitsPerTile,
            map_.height() * battle::kLogicUnitsPerTile,
            opponent_.x, opponent_.y, opponent_.locomotionElapsedSeconds_,
            opponent_.facingRadians, opponent_.locomotionAnimation_);
    }
    return true;
}

bool BattleScreen::renderWorld(int width, int height) {
    if (!loaded_) return false;
    const float mapWidth = map_.width * battle::kLogicUnitsPerTile;
    const float mapHeight = map_.height() * battle::kLogicUnitsPerTile;
    groundRenderer_.render(width, height, mapWidth, mapHeight, playerX_, playerY_, true);
    environmentRenderer_.render(width, height, mapWidth, mapHeight, playerX_, playerY_, true);
    for (auto& layer : backgroundLayers_)
        layer->renderer.render(width, height, mapWidth, mapHeight, playerX_, playerY_, true);
    tileMapRenderer_.render(width, height, mapWidth, mapHeight, playerX_, playerY_);
    for (auto& item : items_) {
        item->render(width, height, mapWidth, mapHeight, playerX_, playerY_, true);
    }
    return true;
}

bool BattleScreen::consumeHomeRequest() { return std::exchange(requestHome_, false); }

bool BattleScreen::isLoaded() const { return loaded_; }

bool BattleScreen::pointerDown(float stageX, float stageY, std::int32_t touchId) {
    static_cast<void>(stageX);
    static_cast<void>(stageY);
    static_cast<void>(touchId);
    return false;
}

bool BattleScreen::pointerMove(float stageX, float stageY, std::int32_t touchId) {
    static_cast<void>(stageX);
    static_cast<void>(stageY);
    static_cast<void>(touchId);
    return false;
}

bool BattleScreen::pointerUp(float stageX, float stageY, std::int32_t touchId) {
    static_cast<void>(stageX);
    static_cast<void>(stageY);
    static_cast<void>(touchId);
    return false;
}

bool BattleScreen::pointerCancel(std::int32_t touchId) {
    static_cast<void>(touchId);
    return false;
}

bool BattleScreen::backButtonPressed() { return false; }

const SupercellSWF* BattleScreen::levelResources() const { return levelResources_.get(); }

const SupercellSWF* BattleScreen::attackResources(std::uint8_t resourceBank) const {
    static_cast<void>(resourceBank);
    return nullptr;
}

std::vector<battle::BattleSoundEvent> BattleScreen::takeSoundEvents() {
    return {};
}

bool BattleScreen::consumeButtonClick() { return std::exchange(buttonClick_, false); }

} // namespace titan
