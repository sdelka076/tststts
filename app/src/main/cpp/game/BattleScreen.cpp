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
    // Spawn first wave immediately (1 bot).
    spawnBotWave(1);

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
    playerSuperCharge_ = 0.0f;
    playerSuperReady_ = false;
    playerSuperUsed_ = false;
    damageFlashAlpha_ = 0.0f;
    botsSpawned_ = 0;
    botsEliminated_ = 0;
    score_ = 0;
    comboCount_ = 0;
    comboTimer_ = 0.0f;
    playerDamageDealt_ = 0;
    botsKilledByPlayer_ = 0;
    paused_ = false;
    currentWave_ = 0;
    waveTimer_ = 0.0f;
    deathFadeAlpha_ = 0.0f;
    screenShake_ = 0.0f;
    botSuperWarning_ = 0.0f;
    damageNumbers_.clear();
    botSpawnPositions_.clear();
    botSpawnTypes_.clear();
    itemRespawnQueue_.clear();
    areaEffectZones_.clear();
    for (auto& bot : bots_) {
        bot.shootTimer_ = 0.0f;
        bot.superCharge_ = 0.0f;
        bot.gadgetCharge_ = 0.0f;
    }
    items_.clear();
    bots_.clear();
    // Restart first wave after reset.
    spawnBotWave(1);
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

    // The intro clip plays before the match starts. While it is active the
    // game clock and input are frozen.
    if (introActive_) {
        if (!intro_.update(delta)) {
            introActive_ = false;
        }
        return true;
    }

    // Pause: everything freezes except input handling.
    if (paused_) return true;

    // Match timer: when it runs out the battle ends on time.
    matchTimer_ += delta;
    if (!battleEnded_ && matchTimer_ >= matchDurationSeconds_) {
        battleEnded_ = true;
        battleEndResult_ = "defeat";
        battleEndTrophies_ = 0;
        __android_log_print(ANDROID_LOG_INFO, kTag,
            "Titan battle ended on time map=%s timer=%.1f result=%s",
            map_.name.c_str(), matchTimer_, battleEndResult_.c_str());
    }

    // Wave spawning: when all bots from current wave are eliminated and more
    // spawn positions remain, start the next wave after a short delay.
    if (!battleEnded_ && bots_.empty() && !botSpawnPositions_.empty()) {
        waveTimer_ += delta;
        if (waveTimer_ >= 5.0f) { // 5 seconds between waves
            ++currentWave_;
            int waveSize = currentWave_; // wave 1 = 1 bot, wave 2 = 2 bots, etc.
            spawnBotWave(waveSize);
            waveTimer_ = 0.0f;
            __android_log_print(ANDROID_LOG_INFO, kTag,
                "Titan wave %d spawned %d bots (remaining=%zu)",
                currentWave_, waveSize, botSpawnPositions_.size());
        }
    }

    // Combo timer decay.
    if (comboTimer_ > 0.0f) {
        comboTimer_ -= delta;
        if (comboTimer_ <= 0.0f) {
            comboTimer_ = 0.0f;
            if (comboCount_ > 1) {
                __android_log_print(ANDROID_LOG_INFO, kTag, "Titan combo ended x%d", comboCount_);
            }
            comboCount_ = 0;
        }
    }

    // Death fade: when player is eliminated, screen fades red then black.
    if (battleEnded_ && battleEndResult_ == "defeat" && deathFadeAlpha_ < 1.0f) {
        deathFadeAlpha_ = std::min(1.0f, deathFadeAlpha_ + delta * 0.5f);
    }

    // Bot super warning decay.
    if (botSuperWarning_ > 0.0f) {
        botSuperWarning_ = std::max(0.0f, botSuperWarning_ - delta);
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
    // Victory condition: all bots eliminated and no more spawn positions.
    if (!battleEnded_ && botsSpawned_ > 0 && bots_.empty() && botSpawnPositions_.empty()) {
        battleEnded_ = true;
        battleEndResult_ = "victory";
        battleEndTrophies_ = 10; // base trophy gain for offline win
        __android_log_print(ANDROID_LOG_INFO, kTag,
            "Titan battle victory map=%s botsEliminated=%d trophies=%d",
            map_.name.c_str(), botsEliminated_, battleEndTrophies_);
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

    // --- Damage system: player projectiles damage bots ---
    constexpr float kHitRangeTiles = 0.8f;
    if (!bots_.empty()) {
        auto it = bots_.begin();
        while (it != bots_.end()) {
            if (attackSystem_.checkHit(it->x, it->y, kHitRangeTiles)) {
                if (--it->hitpoints <= 0) {
                    ++botsEliminated_;
                    ++botsKilledByPlayer_;
                    playerDamageDealt_ += 3; // один выстрел = 3 урона
                    triggerVoice("death");
                    // Комбо: увеличиваем счетчик при быстрых устранениях.
                    comboTimer_ = 2.0f; // комбо живет 2 секунды
                    ++comboCount_;
                    if (comboCount_ > 1) {
                        __android_log_print(ANDROID_LOG_INFO, kTag,
                            "Titan COMBO x%d!", comboCount_);
                    }
                    // Очки за устранение бота по типу с комбо-множителем.
                    int basePoints = 0;
                    switch (it->type) {
                        case Bot::Type::Light: basePoints = 100; break;
                        case Bot::Type::Medium: basePoints = 300; break;
                        case Bot::Type::Heavy: basePoints = 500; break;
                        case Bot::Type::Boss: basePoints = 2000; break;
                    }
                    int points = basePoints * std::min(comboCount_, 5);
                    score_ += points;
                    // Показ числа урона над убитым ботом (псевдокод L: showDamageNumber).
                    DamageNumber dn;
                    dn.x = it->x;
                    dn.y = it->y - 1.0f;
                    dn.amount = 3;
                    dn.timer = 1.0f;
                    damageNumbers_.push_back(dn);
                    // Взрыв при уничтожении бота.
                    BotExplosion ex;
                    ex.x = it->x;
                    ex.y = it->y;
                    ex.timer = 0.4f;
                    ex.maxRadius = (it->type == Bot::Type::Boss) ? 2.0f : ((it->type == Bot::Type::Heavy) ? 1.2f : 0.8f);
                    botExplosions_.push_back(ex);
                    // Отложенная смерть с областью эффекта смерти (псевдокод L: handleDelayedDeath).
                    // Босс оставляет после себя зону урона, обычные боты — нет.
                    if (it->type == Bot::Type::Boss) {
                        AreaEffectZone dz;
                        dz.x = it->x;
                        dz.y = it->y;
                        dz.radiusTiles = 1.5f;
                        dz.damagePerSecond = 2.0f;
                        dz.timer = 2.0f; // lives 2 seconds then disappears
                        dz.active = true;
                        areaEffectZones_.push_back(dz);
                        __android_log_print(ANDROID_LOG_INFO, kTag,
                            "Titan boss death area effect at (%.2f,%.2f)", it->x, it->y);
                    }
                    __android_log_print(ANDROID_LOG_INFO, kTag,
                        "Titan bot eliminated at (%.2f,%.2f) total=%d/%d score=+%d combo=x%d",
                        it->x, it->y, botsEliminated_, botsSpawned_, points, comboCount_);
                    it = bots_.erase(it);
                } else {
                    __android_log_print(ANDROID_LOG_INFO, kTag,
                        "Titan bot hit at (%.2f,%.2f) hp=%d", it->x, it->y, it->hitpoints);
                    // Заряд супер боту за получение урона (псевдокод L: causeDamage / ChargeUltiFromDamage).
                    it->superCharge_ = std::min(1.0f, it->superCharge_ + 0.34f);
                    triggerVoice("takedamage");
                    // Эффект попадания пули.
                    BotHitEffect he;
                    he.x = it->x;
                    he.y = it->y;
                    he.timer = 0.15f;
                    botHitEffects_.push_back(he);
                    // Показ числа урона над ботом (псевдокод L: showDamageNumber).
                    DamageNumber dn;
                    dn.x = it->x;
                    dn.y = it->y - 1.0f;
                    dn.amount = 3;
                    dn.timer = 1.0f;
                    damageNumbers_.push_back(dn);
                    ++it;
                }
                // Заряд супер игрока за урон (псевдокод L: getChargeUltiFromDamage).
                // damage=3 per hit, chargeUltiFromDamage=1/3 => ~3 hits = full charge.
                constexpr float kChargeUltiFromDamage = 1.0f / 3.0f;
                if (!battleEnded_) {
                    playerSuperCharge_ = std::min(1.0f, playerSuperCharge_ + 3.0f * kChargeUltiFromDamage);
                    if (playerSuperCharge_ >= 1.0f) {
                        playerSuperReady_ = true;
                        playerSuperUsed_ = false;
                        __android_log_print(ANDROID_LOG_INFO, kTag,
                            "Titan player super ready charge=%.2f", playerSuperCharge_);
                    }
                }
            } else {
                ++it;
            }
        }
    }

    // --- Player super activation: AoE blast around player ---
    if (attackPressed_ && playerSuperReady_ && !playerSuperUsed_ && !battleEnded_) {
        playerSuperUsed_ = true;
        playerSuperCharge_ = 0.0f;
        playerSuperReady_ = false;
        triggerVoice("useulti");
        constexpr float kPlayerSuperRadiusTiles = 3.5f;
        constexpr int kPlayerSuperDamage = 999; // one-shot bots in range
        int superHits = 0;
        for (auto& bot : bots_) {
            if (std::hypot(bot.x - playerX_, bot.y - playerY_) < kPlayerSuperRadiusTiles) {
                bot.hitpoints -= kPlayerSuperDamage;
                // Показ числа урона над ботом от супер-атаки (псевдокод L: showDamageNumber).
                DamageNumber dn;
                dn.x = bot.x;
                dn.y = bot.y - 1.0f;
                dn.amount = kPlayerSuperDamage;
                dn.timer = 1.0f;
                damageNumbers_.push_back(dn);
                // Комбо за супер-взрыв.
                comboTimer_ = 2.0f;
                ++comboCount_;
                int basePoints = 0;
                switch (bot.type) {
                    case Bot::Type::Light: basePoints = 100; break;
                    case Bot::Type::Medium: basePoints = 300; break;
                    case Bot::Type::Heavy: basePoints = 500; break;
                    case Bot::Type::Boss: basePoints = 2000; break;
                }
                int points = basePoints * std::min(comboCount_, 5);
                score_ += points;
                // Взрыв супер-атаки.
                BotExplosion ex;
                ex.x = bot.x;
                ex.y = bot.y;
                ex.timer = 0.5f;
                ex.maxRadius = (bot.type == Bot::Type::Boss) ? 2.5f : 1.5f;
                botExplosions_.push_back(ex);
                ++superHits;
            }
        }
        __android_log_print(ANDROID_LOG_INFO, kTag,
            "Titan player SUPER activated at (%.2f,%.2f) radius=%.1f hits=%d",
            playerX_, playerY_, kPlayerSuperRadiusTiles, superHits);
        // Убитые боты обрабатываются ниже в системе урона (checkHit не нужен — hitpoints=0).
        for (auto it = bots_.begin(); it != bots_.end();) {
            if (it->hitpoints <= 0) {
                ++botsEliminated_;
                it = bots_.erase(it);
            } else {
                ++it;
            }
        }
    }

    // --- Bot AI: chase the player ---
    if (!bots_.empty() && !battleEnded_) {
        constexpr float kChaseRangeTiles = 8.0f; // cells: bots start chasing within this range
        for (auto& bot : bots_) {
            const float dx = playerX_ - bot.x;
            const float dy = playerY_ - bot.y;
            const float dist = std::hypot(dx, dy);
            if (dist > 0.05f && dist < kChaseRangeTiles) {
                const float step = bot.moveSpeed_ * delta;
                const float move = std::min(step, dist);
                bot.x += dx / dist * move;
                bot.y += dy / dist * move;
                bot.facingRadians = std::atan2(dy, dx);
            }
        }
    }

    // --- Bot super charge & fire ---
    if (!bots_.empty() && !battleEnded_) {
        constexpr float kSuperChargeRate = 0.125f;    // full charge every ~8 seconds
        constexpr float kSuperRadiusTiles = 2.5f;     // super blast radius
        constexpr float kRapidFireInterval = 0.15f;   // rapid fire burst interval
        for (auto& bot : bots_) {
            bot.shootTimer_ += delta;
            bot.rapidFireTimer_ += delta;
            bot.superCharge_ = std::min(1.0f, bot.superCharge_ + kSuperChargeRate * delta);
            // Fire interval by type: Light=0.8s, Medium=1.2s, Heavy=1.6s
            float botFireInterval = 1.2f;
            int rapidFireBurst = 1;
            switch (bot.type) {
                case Bot::Type::Light: botFireInterval = 0.8f; break;
                case Bot::Type::Medium: botFireInterval = 1.2f; break;
                case Bot::Type::Heavy: botFireInterval = 1.6f; rapidFireBurst = 3; break; // rapid fire burst
                case Bot::Type::Boss: botFireInterval = 1.2f; break;
            }
            // Initialize rapid fire burst for Heavy bots (псевдокод L: getRapidFireDamage)
            if (bot.rapidFireRemaining_ == 0 && bot.shootTimer_ >= botFireInterval) {
                bot.rapidFireRemaining_ = rapidFireBurst;
                bot.shootTimer_ = 0.0f;
            }

            if (bot.superCharge_ >= 1.0f) {
                // Super attack: AoE blast around the bot, heavy damage to player.
                bot.superCharge_ = 0.0f;
                bot.shootTimer_ = 0.0f;
                triggerVoice("useulti");
                botSuperWarning_ = 0.8f; // show warning for 0.8 seconds
                const float dist = std::hypot(bot.x - playerX_, bot.y - playerY_);
                if (dist < kSuperRadiusTiles) {
                    int superDmg = 2;
                    playerHitpoints_ -= superDmg;
                    // Показ числа урона над игроком (псевдокод L: showDamageNumber).
                    DamageNumber dn;
                    dn.x = playerX_;
                    dn.y = playerY_ - 1.0f;
                    dn.amount = superDmg;
                    dn.timer = 1.0f;
                    damageNumbers_.push_back(dn);
                    screenShake_ = 0.4f;
                    if (playerHitpoints_ <= 0) {
                        playerHitpoints_ = 0;
                        battleEnded_ = true;
                        battleEndResult_ = "defeat";
                        battleEndTrophies_ = 0;
                        __android_log_print(ANDROID_LOG_INFO, kTag,
                            "Titan bot SUPER eliminated player at (%.2f,%.2f)", bot.x, bot.y);
                    } else {
                        __android_log_print(ANDROID_LOG_INFO, kTag,
                            "Titan bot SUPER hit player hp=%d", playerHitpoints_);
                    }
                } else {
                    __android_log_print(ANDROID_LOG_INFO, kTag,
                        "Titan bot SUPER blast at (%.2f,%.2f) player out of range", bot.x, bot.y);
                }
            } else if (bot.rapidFireRemaining_ > 0 && bot.rapidFireTimer_ >= kRapidFireInterval) {
                // Rapid fire burst: several shots in quick succession (псевдокод L: getRapidFireDamage).
                bot.rapidFireTimer_ = 0.0f;
                bot.rapidFireRemaining_--;
                attackSystem_.fireBot(bot.x, bot.y, playerX_, playerY_);
                __android_log_print(ANDROID_LOG_INFO, kTag,
                    "Titan bot rapid fire at player from (%.2f,%.2f) remaining=%d", bot.x, bot.y, bot.rapidFireRemaining_);
            } else if (bot.rapidFireRemaining_ == 0 && bot.shootTimer_ >= botFireInterval) {
                bot.shootTimer_ = 0.0f;
                attackSystem_.fireBot(bot.x, bot.y, playerX_, playerY_);
                __android_log_print(ANDROID_LOG_INFO, kTag,
                    "Titan bot fired at player from (%.2f,%.2f)", bot.x, bot.y);
            }

            // Bot gadget: speed-boost dash toward player (charges over ~10 seconds).
            bot.gadgetCharge_ = std::min(1.0f, bot.gadgetCharge_ + 0.1f * delta);
            if (bot.gadgetCharge_ >= 1.0f) {
                bot.gadgetCharge_ = 0.0f;
                const float dx = playerX_ - bot.x;
                const float dy = playerY_ - bot.y;
                const float dist = std::hypot(dx, dy);
                if (dist > 0.05f) {
                    const float dashSpeed = 8.0f; // cells per second during dash
                    const float dashDist = dashSpeed * 0.5f; // 0.5 second dash
                    const float move = std::min(dashDist, dist);
                    bot.x += dx / dist * move;
                    bot.y += dy / dist * move;
                    bot.facingRadians = std::atan2(dy, dx);
                    __android_log_print(ANDROID_LOG_INFO, kTag,
                        "Titan bot GADGET dash at (%.2f,%.2f) toward player", bot.x, bot.y);
                }
            }
        }
    }

    // --- Bot projectiles damage the player ---
    // Damage depends on bot type: Light=1, Medium=1, Heavy=2.
    if (!battleEnded_) {
        int botDmg = 0;
        for (const auto& bot : bots_) {
            int baseDmg = 1;
            if (bot.type == Bot::Type::Boss) baseDmg = 3;
            else if (bot.type == Bot::Type::Heavy) baseDmg = 2;
            else if (bot.type == Bot::Type::Medium) baseDmg = 1;
            else baseDmg = 1;
            botDmg = std::max(botDmg, baseDmg);
        }
        // Boss deals 3 damage, Heavy 2, others 1.
        if (botDmg > 0 && attackSystem_.checkHit(playerX_, playerY_, kHitRangeTiles)) {
            playerHitpoints_ -= botDmg;
            // Показ числа урона над игроком (псевдокод L: showDamageNumber).
            DamageNumber dn;
            dn.x = playerX_;
            dn.y = playerY_ - 1.0f;
            dn.amount = botDmg;
            dn.timer = 1.0f;
            damageNumbers_.push_back(dn);
            screenShake_ = 0.3f;
            damageFlashAlpha_ = 1.0f;
            triggerVoice("takedamage");
            if (playerHitpoints_ <= 0) {
                playerHitpoints_ = 0;
                battleEnded_ = true;
                battleEndResult_ = "defeat";
                battleEndTrophies_ = 0;
                triggerVoice("death");
                __android_log_print(ANDROID_LOG_INFO, kTag,
                    "Titan player eliminated by bot projectile map=%s result=%s dmg=%d",
                    map_.name.c_str(), battleEndResult_.c_str(), botDmg);
            } else {
                __android_log_print(ANDROID_LOG_INFO, kTag,
                    "Titan player hit by bot projectile hp=%d dmg=%d", playerHitpoints_, botDmg);
            }
        }
    }

    // Bots also deal contact damage when they touch the player.
    // Damage depends on bot type: Light=1, Medium=1, Heavy=2.
    if (!battleEnded_) {
        for (const auto& bot : bots_) {
            if (std::hypot(bot.x - playerX_, bot.y - playerY_) < 0.6f) {
                int contactDmg = (bot.type == Bot::Type::Boss) ? 3 : (bot.type == Bot::Type::Heavy) ? 2 : 1;
                playerHitpoints_ -= contactDmg;
                // Показ числа урона над игроком (псевдокод L: showDamageNumber).
                DamageNumber dn;
                dn.x = playerX_;
                dn.y = playerY_ - 1.0f;
                dn.amount = contactDmg;
                dn.timer = 1.0f;
                damageNumbers_.push_back(dn);
                screenShake_ = 0.3f;
                damageFlashAlpha_ = 1.0f;
                triggerVoice("takedamage");
                if (playerHitpoints_ <= 0) {
                    playerHitpoints_ = 0;
                    battleEnded_ = true;
                    battleEndResult_ = "defeat";
                    battleEndTrophies_ = 0;
                    __android_log_print(ANDROID_LOG_INFO, kTag,
                        "Titan player eliminated by bot contact map=%s result=%s dmg=%d",
                        map_.name.c_str(), battleEndResult_.c_str(), contactDmg);
                    break;
                }
                __android_log_print(ANDROID_LOG_INFO, kTag,
                    "Titan player hit by bot hp=%d dmg=%d", playerHitpoints_, contactDmg);
            }
        }
    }

    // --- Area effect zones: damage/heal over time ---
    if (!battleEnded_ && !areaEffectZones_.empty()) {
        for (auto& zone : areaEffectZones_) {
            // Player in zone?
            float dist = std::hypot(zone.x - playerX_, zone.y - playerY_);
            if (dist < zone.radiusTiles) {
                float amount = (zone.damagePerSecond > 0.0f ? zone.damagePerSecond : -zone.healPerSecond) * delta;
                if (zone.damagePerSecond > 0.0f) {
                    int dmg = static_cast<int>(std::ceil(amount));
                    playerHitpoints_ -= dmg;
                    // Показ числа урона над игроком (псевдокод L: showDamageNumber).
                    DamageNumber dn;
                    dn.x = playerX_;
                    dn.y = playerY_ - 1.0f;
                    dn.amount = dmg;
                    dn.timer = 1.0f;
                    damageNumbers_.push_back(dn);
                    screenShake_ = 0.2f;
                    damageFlashAlpha_ = 1.0f;
                    if (playerHitpoints_ <= 0) {
                        playerHitpoints_ = 0;
                        battleEnded_ = true;
                        battleEndResult_ = "defeat";
                        battleEndTrophies_ = 0;
                        __android_log_print(ANDROID_LOG_INFO, kTag,
                            "Titan player eliminated by damage zone map=%s result=%s",
                            map_.name.c_str(), battleEndResult_.c_str());
                    }
                } else if (zone.healPerSecond > 0.0f && playerHitpoints_ < maxHitpoints_) {
                    int heal = static_cast<int>(std::ceil(amount));
                    playerHitpoints_ += heal;
                    if (playerHitpoints_ > maxHitpoints_) playerHitpoints_ = maxHitpoints_;
                    // Показ числа лечения над игроком (псевдокод L: showDamageNumber / heal).
                    DamageNumber dn;
                    dn.x = playerX_;
                    dn.y = playerY_ - 1.0f;
                    dn.amount = -heal; // отрицательное число = лечение
                    dn.timer = 1.0f;
                    damageNumbers_.push_back(dn);
                    __android_log_print(ANDROID_LOG_INFO, kTag,
                        "Titan player healed by zone hp=%d", playerHitpoints_);
                }
            }
            // Bots in zone?
            for (auto& bot : bots_) {
                float bdist = std::hypot(zone.x - bot.x, zone.y - bot.y);
                if (bdist < zone.radiusTiles) {
                    float amount = (zone.damagePerSecond > 0.0f ? zone.damagePerSecond : -zone.healPerSecond) * delta;
                    if (zone.damagePerSecond > 0.0f) {
                        int zoneDmg = static_cast<int>(std::ceil(amount));
                        bot.hitpoints -= zoneDmg;
                        // Показ числа урона над ботом (псевдокод L: showDamageNumber).
                        DamageNumber dn;
                        dn.x = bot.x;
                        dn.y = bot.y - 1.0f;
                        dn.amount = zoneDmg;
                        dn.timer = 1.0f;
                        damageNumbers_.push_back(dn);
                        if (bot.hitpoints <= 0) {
                            bot.hitpoints = 0;
                            ++botsEliminated_;
                            int basePoints = 0;
                            switch (bot.type) {
                                case Bot::Type::Light: basePoints = 100; break;
                                case Bot::Type::Medium: basePoints = 300; break;
                                case Bot::Type::Heavy: basePoints = 500; break;
                                case Bot::Type::Boss: basePoints = 2000; break;
                            }
                            int points = basePoints * std::min(comboCount_, 5);
                            score_ += points;
                            BotExplosion ex;
                            ex.x = bot.x;
                            ex.y = bot.y;
                            ex.timer = 0.4f;
                            ex.maxRadius = (bot.type == Bot::Type::Boss) ? 2.0f : 0.8f;
                            botExplosions_.push_back(ex);
                            __android_log_print(ANDROID_LOG_INFO, kTag,
                                "Titan bot eliminated by damage zone score=+%d", points);
                        }
                    } else if (zone.healPerSecond > 0.0f && bot.hitpoints < bot.maxHitpoints) {
                        bot.hitpoints += static_cast<int>(std::ceil(amount));
                        if (bot.hitpoints > bot.maxHitpoints) bot.hitpoints = bot.maxHitpoints;
                    }
                }
            }
            // Zone lifetime decay.
            if (zone.timer > 0.0f) {
                zone.timer -= delta;
                zone.active = zone.timer > 0.0f;
            }
        }
    }

    // Battle has ended: show the end popup with results (battle end screen).
    if (battleEnded_ && !endPopupActive_) {
        endPopupActive_ = true;
        endPopup_.setResult(battleEndResult_, battleEndTrophies_, score_,
                            botsEliminated_, matchTimer_);
        endPopup_.activate();
    }

    return true;
}

bool BattleScreen::isBlocked(float x, float y) const {
    const bool walkOnWater = assets_ && assets_->character().canWalkOverWater;
    return !collision_.isPassablePathFinder(1,
        static_cast<int>(std::floor(x * battle::kLogicSubtilesPerTile)),
        static_cast<int>(std::floor(y * battle::kLogicSubtilesPerTile)),
        walkOnWater, false);
}

bool BattleScreen::resolvePathfinderPosition(double& x, double& y) const {
    int logicX = static_cast<int>(std::lround(x * battle::kLogicUnitsPerTile));
    int logicY = static_cast<int>(std::lround(y * battle::kLogicUnitsPerTile));
    const int requestedX = logicX;
    const int requestedY = logicY;
    const auto& character = assets_->character();
    collision_.ensurePathOk(1, logicX, logicY,
                            character.canWalkOverWater, false);
    if (logicX == requestedX && logicY == requestedY) return false;
    x = static_cast<double>(logicX) / battle::kLogicUnitsPerTile;
    y = static_cast<double>(logicY) / battle::kLogicUnitsPerTile;
    return true;
}

void BattleScreen::setManualAimFromStage(float stageX, float stageY) {
    if (!assets_) return;
    const float inputX = stageX - attackJoystickCenterX_;
    const float inputY = stageY - attackJoystickCenterY_;
    const float radius = std::max(moveJoystickRadius_, 1.0f);
    attackJoystickX_ = inputX / radius;
    attackJoystickY_ = inputY / radius;
    const float stickMagnitude = std::hypot(attackJoystickX_, attackJoystickY_);
    if (stickMagnitude > 1.0f) {
        attackJoystickX_ /= stickMagnitude;
        attackJoystickY_ /= stickMagnitude;
    }
    // BattleScreen constructor's original threshold in stage coordinates.
    const float threshold = 105.0f / (canvasWidth_ / canvasHeight_ + 1.0f);
    const bool manual = std::hypot(inputX,inputY) >= threshold;
    attackSystem_.setManualAiming(manual);
    if (!manual) {
        const float angle=targetAngleDegrees_ * 0.017453292519943295f;
        attackSystem_.setAim(std::sin(angle), std::cos(angle));
        return;
    }
    const float z = 0.0f;
    float baseX = 0.0f, baseY = 0.0f, xX = 0.0f, xY = 0.0f,
          yX = 0.0f, yY = 0.0f;
    if (!projectToPixel(camera_, screenWidth_, screenHeight_,
            playerX_ * battle::kLogicUnitsPerTile,
            -playerY_ * battle::kLogicUnitsPerTile, z, baseX, baseY)) return;
    if (!projectToPixel(camera_, screenWidth_, screenHeight_,
            (playerX_ + 1.0f) * battle::kLogicUnitsPerTile,
            -playerY_ * battle::kLogicUnitsPerTile, z, xX, xY) ||
        !projectToPixel(camera_, screenWidth_, screenHeight_,
            playerX_ * battle::kLogicUnitsPerTile,
            -(playerY_ + 1.0f) * battle::kLogicUnitsPerTile, z, yX, yY)) return;
    const float inverseScale = 1.0f / std::max(stageScale_, 0.0001f);
    const float axisXX = (xX - baseX) * inverseScale;
    const float axisXY = (xY - baseY) * inverseScale;
    const float axisYX = (yX - baseX) * inverseScale;
    const float axisYY = (yY - baseY) * inverseScale;
    const float determinant = axisXX * axisYY - axisYX * axisXY;
    if (std::abs(determinant) <= 0.000001f) return;
    const float aimX = (inputX * axisYY - axisYX * inputY) / determinant;
    const float aimY = (axisXX * inputY - inputX * axisXY) / determinant;
    attackSystem_.setAim(aimX, aimY);
}

float BattleScreen::animationTransitionWeight() const {
    if (transitionFromAnimation_.empty() || animationTransitionDurationSeconds_ <= 0.0f)
        return 1.0f;
    return std::clamp(animationTransitionElapsedSeconds_ /
        animationTransitionDurationSeconds_, 0.0f, 1.0f);
}

bool BattleScreen::pointerDown(float stageX, float stageY, std::int32_t touchId) {
    if (!loaded_) return false;
    PointerState state;
    if (hud_.hitExitButton(stageX, stageY)) {
        state.control = 1;
        state.inside = true;
        pointers_[touchId] = state;
        hud_.exitPointerDown(touchId, stageX, stageY);
        return true;
    }
    const auto insideBounds = [stageX, stageY](const std::array<float, 4>& bounds) {
        return stageX >= bounds[0] && stageX <= bounds[2] &&
               stageY >= bounds[1] && stageY <= bounds[3];
    };
    if (insideBounds(attackJoystickBounds_)) {
        state.originX = attackJoystickCenterX_;
        state.originY = attackJoystickCenterY_;
        attackPressed_ = true;
        state.control = 3;
        state.inside = true;
        pointers_[touchId] = state;
        setManualAimFromStage(stageX, stageY);
        attackSystem_.press();
        return true;
    }
    const float joystickAreaWidth = assets_
        ? static_cast<float>(assets_->joystickAreaWidth()) : 0.0f;
    const bool inMoveArea = stageX >= 0.0f &&
        stageX <= std::max(moveJoystickBounds_[2], joystickAreaWidth) &&
        stageY >= std::min(moveJoystickBounds_[1], canvasHeight_ - joystickAreaWidth) &&
        stageY <= canvasHeight_;
    if (insideBounds(moveJoystickBounds_) || inMoveArea) {
        state.control = 2;
        state.originX = moveJoystickCenterX_;
        state.originY = moveJoystickCenterY_;
        pointers_[touchId] = state;
        pointerMove(stageX, stageY, touchId);
        return true;
    }
    return false;
}

bool BattleScreen::pointerMove(float stageX, float stageY, std::int32_t touchId) {
    const auto found = pointers_.find(touchId);
    if (found == pointers_.end()) return false;
    if (found->second.control == 1) {
        found->second.inside = hud_.hitExitButton(stageX, stageY);
        hud_.exitPointerMove(touchId, stageX, stageY);
        return true;
    }
    if (found->second.control == 2) {
        const float radius = std::max(moveJoystickRadius_, 1.0f);
        float x = std::clamp((stageX - found->second.originX) / radius, -1.0f, 1.0f);
        float y = std::clamp((stageY - found->second.originY) / radius, -1.0f, 1.0f);
        const float magnitude = std::hypot(x, y);
        if (magnitude > 1.0f) {
            x /= magnitude;
            y /= magnitude;
        }
        joystickX_ = x;
        joystickY_ = y;
        found->second.inside = true;
        return true;
    }
    if (found->second.control == 3) {
        setManualAimFromStage(stageX, stageY);
        found->second.inside = true;
        return true;
    }
    return false;
}

bool BattleScreen::pointerUp(float stageX, float stageY, std::int32_t touchId) {
    const auto found = pointers_.find(touchId);
    if (found == pointers_.end()) return false;
    const int control = found->second.control;
    pointers_.erase(found);
    if (control == 1) {
        if (hud_.exitPointerUp(touchId, stageX, stageY)) {
            buttonClick_ = true;
            requestHome();
        }
        return true;
    }
    if (control == 2) {
        joystickX_ = joystickY_ = 0.0f;
        return true;
    }
    if (control == 3) {
        attackPressed_ = false;
        attackJoystickX_ = attackJoystickY_ = 0.0f;
        attackSystem_.release();
        return true;
    }
    return true;
}

bool BattleScreen::pointerCancel(std::int32_t touchId) {
    const auto found = pointers_.find(touchId);
    if (found == pointers_.end()) return false;
    if (found->second.control == 1) hud_.exitPointerCancel(touchId);
    if (found->second.control == 2) joystickX_ = joystickY_ = 0.0f;
    if (found->second.control == 3) {
        attackPressed_ = false;
        attackJoystickX_ = attackJoystickY_ = 0.0f;
        attackSystem_.cancel();
    }
    pointers_.erase(found);
    return true;
}

bool BattleScreen::backButtonPressed() {
    if (!loaded_) return false;
    requestHome();
    return true;
}

void BattleScreen::requestHome() { requestHome_ = true; }

bool BattleScreen::consumeButtonClick() {
    return std::exchange(buttonClick_, false);
}

bool BattleScreen::consumeHomeRequest() {
    const bool request = requestHome_;
    requestHome_ = false;
    return request;
}

bool BattleScreen::render(const Stage& stage, float deltaSeconds,
                          const HomeScreen::Submit& submit, NativeFont* font,
                          const TextField::Draw& textDraw, float pointSize) {
    if (!loaded_ || !submit) return false;
    canvasWidth_ = static_cast<float>(stage.logicalWidth());
    canvasHeight_ = static_cast<float>(stage.logicalHeight());
    // While the intro plays, only the intro clip is rendered.
    if (introActive_) {
        return intro_.render(submit, font, textDraw, pointSize);
    }
    // While the battle end popup is shown, only the popup is rendered.
    if (endPopupActive_) {
        if (!endPopup_.update(deltaSeconds)) {
            endPopupActive_ = false;
            requestHome();
        }
        return endPopup_.render(submit, font, textDraw, pointSize);
    }
    screenWidth_ = stage.right();
    screenHeight_ = stage.bottom();
    stageScale_ = std::max(stage.scale(), 0.0001f);
    const float mapWidth = map_.width * battle::kLogicUnitsPerTile;
    const float mapHeight = map_.height() * battle::kLogicUnitsPerTile;
    // Screen shake: random camera offset when taking damage/explosion.
    float shakeTx = 0.0f, shakeTy = 0.0f;
    if (screenShake_ > 0.0f) {
        shakeTx = (static_cast<float>(rand()) / RAND_MAX * 2.0f - 1.0f) * screenShake_ * 6.0f;
        shakeTy = (static_cast<float>(rand()) / RAND_MAX * 2.0f - 1.0f) * screenShake_ * 6.0f;
        screenShake_ = std::max(0.0f, screenShake_ - deltaSeconds * 6.0f);
    }
    camera_ = battle::BattleSceneCamera::create(stage.right(), stage.bottom(), mapWidth, mapHeight,
        cameraFollow_.tileX() + shakeTx / 48.0f, cameraFollow_.tileY() + shakeTy / 36.0f);
    attackSystem_.renderAim(stage, camera_, playerX_, playerY_, submit,
        [&](float sx,float sy,float& ex,float& ey) {
            float lx=ex*battle::kLogicUnitsPerTile,ly=ey*battle::kLogicUnitsPerTile;
            const auto& attack=assets_->character().primaryAttack;
            const bool hit=collision_.traceProjectile(sx*battle::kLogicUnitsPerTile,
                sy*battle::kLogicUnitsPerTile,lx,ly,map_,*assets_,attack.passesEnvironment,attack.piercesEnvironment,0);
            ex=lx/battle::kLogicUnitsPerTile;ey=ly/battle::kLogicUnitsPerTile;return hit;
        });
    if (!indicators_.render(stage, playerX_, playerY_, mapWidth, mapHeight, true,
            deltaSeconds, submit, font, textDraw, pointSize, camera_) ||
        !indicators_.render(stage, playerX_, playerY_, mapWidth, mapHeight, false,
            deltaSeconds, submit, font, textDraw, pointSize, camera_) ||
        !modeUi_.render(stage, deltaSeconds, submit, font, textDraw, pointSize)) return false;
    if (!attackSystem_.render(stage, camera_, deltaSeconds, submit, font,
                              textDraw, pointSize)) return false;
    // --- Bot HP bars above each bot ---
    if (!bots_.empty()) {
        const auto& m = camera_.viewProjection;
        const auto project = [&](float wx, float wy) {
            const float denominator = m[3] * wx + m[7] * wy + m[15];
            return std::array<float, 2>{
                ((m[0] * wx + m[4] * wy + m[12]) / denominator + 1.0f) * stage.logicalWidth() * 0.5f,
                (1.0f - (m[1] * wx + m[5] * wy + m[13]) / denominator) * stage.logicalHeight() * 0.5f};
        };
        const std::array<std::uint8_t, 7> white{255, 255, 255, 255, 0, 0, 0};
        const float barHeight = 6.0f;
        const float barWidthTiles = 1.0f;
        const auto right = project(barWidthTiles * 0.5f * titan::battle::kLogicUnitsPerTile, 0.0f);
        const auto origin = project(0.0f, 0.0f);
        const float scaleX = (right[0] - origin[0]) / barWidthTiles;
        for (const auto& bot : bots_) {
            const float hpPercent = static_cast<float>(bot.hitpoints) / static_cast<float>(bot.maxHitpoints);
            const auto pos = project(bot.x * titan::battle::kLogicUnitsPerTile, -bot.y * titan::battle::kLogicUnitsPerTile);
            const float barW = barWidthTiles * scaleX;
            const float barX = pos[0] - barW * 0.5f;
            const float barY = pos[1] - 24.0f; // above bot head
            // Color by bot type: Light=yellow, Medium=green, Heavy=red
            float fgR = 0.0f, fgG = 0.8f, fgB = 0.0f;
            switch (bot.type) {
                case Bot::Type::Light: fgR = 0.9f; fgG = 0.9f; fgB = 0.1f; break;
                case Bot::Type::Medium: fgR = 0.1f; fgG = 0.8f; fgB = 0.1f; break;
                case Bot::Type::Heavy: fgR = 0.9f; fgG = 0.1f; fgB = 0.1f; break;
                case Bot::Type::Boss: fgR = 0.8f; fgG = 0.0f; fgB = 0.8f; break;
            }
            // Background (dark red)
            std::vector<Shape::Vertex> bgVerts = {
                {barX, barY - barHeight, 0, 0, 0.4f, 0.0f, 0.0f, 1.0f, 0, 0, 0},
                {barX + barW, barY - barHeight, 0, 0, 0.4f, 0.0f, 0.0f, 1.0f, 0, 0, 0},
                {barX + barW, barY, 0, 0, 0.4f, 0.0f, 0.0f, 1.0f, 0, 0, 0},
                {barX, barY, 0, 0, 0.4f, 0.0f, 0.0f, 1.0f, 0, 0, 0},
            };
            submit(7, 0, bgVerts);
            // Foreground (colored by type, scaled by HP)
            const float hpW = barW * hpPercent;
            if (hpW > 1.0f) {
                std::vector<Shape::Vertex> fgVerts = {
                    {barX, barY - barHeight, 0, 0, fgR, fgG, fgB, 1.0f, 0, 0, 0},
                    {barX + hpW, barY - barHeight, 0, 0, fgR, fgG, fgB, 1.0f, 0, 0, 0},
                    {barX + hpW, barY, 0, 0, fgR, fgG, fgB, 1.0f, 0, 0, 0},
                    {barX, barY, 0, 0, fgR, fgG, fgB, 1.0f, 0, 0, 0},
                };
                submit(7, 0, fgVerts);
            }
            // Type indicator dot to the left of HP bar
            const float dotSize = 5.0f;
            const float dotX = barX - dotSize - 3.0f;
            const float dotY = barY - barHeight * 0.5f;
            std::vector<Shape::Vertex> dotVerts = {
                {dotX, dotY, 0, 0, fgR, fgG, fgB, 1.0f, 0, 0, 0},
                {dotX + dotSize, dotY, 0, 0, fgR, fgG, fgB, 1.0f, 0, 0, 0},
                {dotX + dotSize, dotY + dotSize, 0, 0, fgR, fgG, fgB, 1.0f, 0, 0, 0},
                {dotX, dotY + dotSize, 0, 0, fgR, fgG, fgB, 1.0f, 0, 0, 0},
            };
            submit(7, 0, dotVerts);
        }
    }
    // --- Damage numbers above targets (псевдокод L: showDamageNumber) ---
    if (!damageNumbers_.empty()) {
        const auto& m = camera_.viewProjection;
        const auto project = [&](float wx, float wy) {
            const float denominator = m[3] * wx + m[7] * wy + m[15];
            return std::array<float, 2>{
                ((m[0] * wx + m[4] * wy + m[12]) / denominator + 1.0f) * stage.logicalWidth() * 0.5f,
                (1.0f - (m[1] * wx + m[5] * wy + m[13]) / denominator) * stage.logicalHeight() * 0.5f};
        };
        const float tilePixels = std::max(stage.scale(), 0.0001f);
        for (auto it = damageNumbers_.begin(); it != damageNumbers_.end();) {
            it->timer -= deltaSeconds;
            if (it->timer <= 0.0f) {
                it = damageNumbers_.erase(it);
                continue;
            }
            const auto pos = project(it->x * titan::battle::kLogicUnitsPerTile, -it->y * titan::battle::kLogicUnitsPerTile);
            const float a = it->timer; // fade out
            const float r = it->amount < 0 ? 0.1f : 0.9f; // heal=green, damage=red
            const float g = it->amount < 0 ? 0.8f : 0.1f;
            const float b = it->amount < 0 ? 0.1f : 0.1f;
            // Simple text quad for the damage number
            const float numW = 20.0f;
            const float numH = 16.0f;
            const float numX = pos[0] - numW * 0.5f;
            const float numY = pos[1] - 30.0f - (1.0f - it->timer) * 20.0f; // float up
            std::vector<Shape::Vertex> dnVerts = {
                {numX, numY, 0, 0, r, g, b, a, 0, 0, 0},
                {numX + numW, numY, 0, 0, r, g, b, a, 0, 0, 0},
                {numX + numW, numY + numH, 0, 0, r, g, b, a, 0, 0, 0},
                {numX, numY + numH, 0, 0, r, g, b, a, 0, 0, 0},
            };
            submit(7, 0, dnVerts);
            ++it;
        }
    }
    const bool moving = std::any_of(pointers_.begin(), pointers_.end(), [](const auto& entry) {
        return entry.second.control == 2;
    });
    // --- Damage flash: red overlay when player takes damage ---
    if (damageFlashAlpha_ > 0.0f) {
        const float cw = stage.logicalWidth();
        const float ch = stage.logicalHeight();
        const uint8_t a = static_cast<uint8_t>(damageFlashAlpha_ * 120.0f);
        std::vector<Shape::Vertex> flashVerts = {
            {0.0f, 0.0f, 0, 0, 0.8f, 0.0f, 0.0f, static_cast<float>(a) / 255.0f, 0, 0, 0},
            {cw, 0.0f, 0, 0, 0.8f, 0.0f, 0.0f, static_cast<float>(a) / 255.0f, 0, 0, 0},
            {cw, ch, 0, 0, 0.8f, 0.0f, 0.0f, static_cast<float>(a) / 255.0f, 0, 0, 0},
            {0.0f, ch, 0, 0, 0.8f, 0.0f, 0.0f, static_cast<float>(a) / 255.0f, 0, 0, 0},
        };
        submit(7, 0, flashVerts);
    }
    // --- Bot explosion effects ---
    if (!botExplosions_.empty()) {
        const auto& m = camera_.viewProjection;
        const auto project = [&](float wx, float wy) {
            const float denominator = m[3] * wx + m[7] * wy + m[15];
            return std::array<float, 2>{
                ((m[0] * wx + m[4] * wy + m[12]) / denominator + 1.0f) * stage.logicalWidth() * 0.5f,
                (1.0f - (m[1] * wx + m[5] * wy + m[13]) / denominator) * stage.logicalHeight() * 0.5f};
        };
        const std::array<std::uint8_t, 7> white{255, 255, 255, 255, 0, 0, 0};
        for (const auto& ex : botExplosions_) {
            const float t = 1.0f - ex.timer / 0.5f; // 0 -> 1
            const float radius = ex.maxRadius * t;
            const auto pos = project(ex.x * titan::battle::kLogicUnitsPerTile, -ex.y * titan::battle::kLogicUnitsPerTile);
            const float r = std::hypot(titan::battle::kLogicUnitsPerTile, 0.0f) * radius * 0.5f;
            // Explosion ring: yellow-orange fading out
            const float a = 1.0f - t;
            std::vector<Shape::Vertex> ringVerts;
            const int segments = 12;
            for (int i = 0; i <= segments; ++i) {
                const float angle = 2.0f * 3.1415926f * i / segments;
                const float x = pos[0] + std::cos(angle) * r;
                const float y = pos[1] + std::sin(angle) * r;
                ringVerts.push_back({x, y, 0, 0, 1.0f, 0.5f, 0.0f, a, 0, 0, 0});
            }
            if (ringVerts.size() > 2) {
                submit(7, 0, ringVerts);
            }
        }
    }
    // --- Bot hit effects: small red flashes ---
    if (!botHitEffects_.empty()) {
        const auto& m = camera_.viewProjection;
        const auto project = [&](float wx, float wy) {
            const float denominator = m[3] * wx + m[7] * wy + m[15];
            return std::array<float, 2>{
                ((m[0] * wx + m[4] * wy + m[12]) / denominator + 1.0f) * stage.logicalWidth() * 0.5f,
                (1.0f - (m[1] * wx + m[5] * wy + m[13]) / denominator) * stage.logicalHeight() * 0.5f};
        };
        for (const auto& he : botHitEffects_) {
            const float t = 1.0f - he.timer / 0.15f;
            const auto pos = project(he.x * titan::battle::kLogicUnitsPerTile, -he.y * titan::battle::kLogicUnitsPerTile);
            const float r = 8.0f * t;
            const float a = 1.0f - t;
            std::vector<Shape::Vertex> flashVerts = {
                {pos[0] - r, pos[1] - r, 0, 0, 1.0f, 0.0f, 0.0f, a, 0, 0, 0},
                {pos[0] + r, pos[1] - r, 0, 0, 1.0f, 0.0f, 0.0f, a, 0, 0, 0},
                {pos[0] + r, pos[1] + r, 0, 0, 1.0f, 0.0f, 0.0f, a, 0, 0, 0},
                {pos[0] - r, pos[1] + r, 0, 0, 1.0f, 0.0f, 0.0f, a, 0, 0, 0},
            };
            submit(7, 0, flashVerts);
        }
    }
    // --- Area effect zones rendering ---
    if (!areaEffectZones_.empty()) {
        const auto& m = camera_.viewProjection;
        const auto project = [&](float wx, float wy) {
            const float denominator = m[3] * wx + m[7] * wy + m[15];
            return std::array<float, 2>{
                ((m[0] * wx + m[4] * wy + m[12]) / denominator + 1.0f) * stage.logicalWidth() * 0.5f,
                (1.0f - (m[1] * wx + m[5] * wy + m[13]) / denominator) * stage.logicalHeight() * 0.5f};
        };
        const float tilePixels = std::max(stage.scale(), 0.0001f);
        for (const auto& zone : areaEffectZones_) {
            const float r = zone.radiusTiles * tilePixels * 0.5f;
            const auto pos = project(zone.x * titan::battle::kLogicUnitsPerTile, -zone.y * titan::battle::kLogicUnitsPerTile);
            // Color: damage=red, heal=green
            float zoneR = 0.8f, zoneG = 0.1f, zoneB = 0.1f;
            if (zone.healPerSecond > 0.0f) { zoneR = 0.1f; zoneG = 0.8f; zoneB = 0.1f; }
            const float a = 0.3f;
            std::vector<Shape::Vertex> zoneVerts;
            const int segments = 16;
            for (int i = 0; i <= segments; ++i) {
                const float angle = 2.0f * 3.1415926f * i / segments;
                const float x = pos[0] + std::cos(angle) * r;
                const float y = pos[1] + std::sin(angle) * r;
                zoneVerts.push_back({x, y, 0, 0, zoneR, zoneG, zoneB, a, 0, 0, 0});
            }
            if (zoneVerts.size() > 2) {
                submit(7, 0, zoneVerts);
            }
        }
    }
    // --- Wave / score / timer HUD (top left) ---
    if (!battleEnded_) {
        const float hudW = 160.0f;
        const float hudH = 30.0f;
        const float hudX = 20.0f;
        const float hudY = 20.0f;
        // Match timer remaining
        float timeRemaining = matchDurationSeconds_ - matchTimer_;
        if (timeRemaining < 0.0f) timeRemaining = 0.0f;
        int minutes = static_cast<int>(timeRemaining) / 60;
        int seconds = static_cast<int>(timeRemaining) % 60;
        char timeBuf[16];
        snprintf(timeBuf, sizeof(timeBuf), "%d:%02d", minutes, seconds);
        // Wave indicator background
        std::vector<Shape::Vertex> waveBg = {
            {hudX, hudY, 0, 0, 0.2f, 0.2f, 0.3f, 0.8f, 0, 0, 0},
            {hudX + hudW, hudY, 0, 0, 0.2f, 0.2f, 0.3f, 0.8f, 0, 0, 0},
            {hudX + hudW, hudY + hudH, 0, 0, 0.2f, 0.2f, 0.3f, 0.8f, 0, 0, 0},
            {hudX, hudY + hudH, 0, 0, 0.2f, 0.2f, 0.3f, 0.8f, 0, 0, 0},
        };
        submit(7, 0, waveBg);
        // Score indicator background
        const float scoreY = hudY + hudH + 5.0f;
        std::vector<Shape::Vertex> scoreBg = {
            {hudX, scoreY, 0, 0, 0.2f, 0.2f, 0.3f, 0.8f, 0, 0, 0},
            {hudX + hudW, scoreY, 0, 0, 0.2f, 0.2f, 0.3f, 0.8f, 0, 0, 0},
            {hudX + hudW, scoreY + hudH, 0, 0, 0.2f, 0.2f, 0.3f, 0.8f, 0, 0, 0},
            {hudX, scoreY + hudH, 0, 0, 0.2f, 0.2f, 0.3f, 0.8f, 0, 0, 0},
        };
        submit(7, 0, scoreBg);
        // Player HP bar below score
        const float hpY = scoreY + hudH + 5.0f;
        const float hpH = 10.0f;
        const float hpPercent = static_cast<float>(playerHitpoints_) / static_cast<float>(maxHitpoints_);
        std::vector<Shape::Vertex> hpBg = {
            {hudX, hpY, 0, 0, 0.4f, 0.0f, 0.0f, 0.8f, 0, 0, 0},
            {hudX + hudW, hpY, 0, 0, 0.4f, 0.0f, 0.0f, 0.8f, 0, 0, 0},
            {hudX + hudW, hpY + hpH, 0, 0, 0.4f, 0.0f, 0.0f, 0.8f, 0, 0, 0},
            {hudX, hpY + hpH, 0, 0, 0.4f, 0.0f, 0.0f, 0.8f, 0, 0, 0},
        };
        submit(7, 0, hpBg);
        const float hpW = hudW * hpPercent;
        if (hpW > 1.0f) {
            std::vector<Shape::Vertex> hpFg = {
                {hudX, hpY, 0, 0, 0.1f, 0.8f, 0.1f, 1.0f, 0, 0, 0},
                {hudX + hpW, hpY, 0, 0, 0.1f, 0.8f, 0.1f, 1.0f, 0, 0, 0},
                {hudX + hpW, hpY + hpH, 0, 0, 0.1f, 0.8f, 0.1f, 1.0f, 0, 0, 0},
                {hudX, hpY + hpH, 0, 0, 0.1f, 0.8f, 0.1f, 1.0f, 0, 0, 0},
            };
            submit(7, 0, hpFg);
        }
    }
    // --- Next wave countdown (top left, below HP bar) ---
    if (!battleEnded_ && !botSpawnPositions_.empty()) {
        float timeUntilWave = 5.0f - waveTimer_;
        if (timeUntilWave < 0.0f) timeUntilWave = 0.0f;
        if (timeUntilWave > 0.0f && bots_.empty()) {
            const float waveW = 160.0f;
            const float waveH = 24.0f;
            const float waveX = 20.0f;
            const float waveY = 20.0f + 30.0f + 5.0f + 10.0f + 5.0f + 10.0f + 5.0f; // below HP bar
            std::vector<Shape::Vertex> waveCdBg = {
                {waveX, waveY, 0, 0, 0.2f, 0.2f, 0.3f, 0.8f, 0, 0, 0},
                {waveX + waveW, waveY, 0, 0, 0.2f, 0.2f, 0.3f, 0.8f, 0, 0, 0},
                {waveX + waveW, waveY + waveH, 0, 0, 0.2f, 0.2f, 0.3f, 0.8f, 0, 0, 0},
                {waveX, waveY + waveH, 0, 0, 0.2f, 0.2f, 0.3f, 0.8f, 0, 0, 0},
            };
            submit(7, 0, waveCdBg);
        }
    }
    // --- Combo notification above player ---
    if (comboCount_ > 1 && comboTimer_ > 0.0f) {
        const float comboW = 100.0f;
        const float comboH = 24.0f;
        const float comboX = stage.logicalWidth() * 0.5f - comboW * 0.5f;
        const float comboY = stage.logicalHeight() * 0.3f;
        const float a = std::min(1.0f, comboTimer_ / 0.5f); // fade in/out
        std::vector<Shape::Vertex> comboBg = {
            {comboX, comboY, 0, 0, 0.1f, 0.1f, 0.2f, 0.7f * a, 0, 0, 0},
            {comboX + comboW, comboY, 0, 0, 0.1f, 0.1f, 0.2f, 0.7f * a, 0, 0, 0},
            {comboX + comboW, comboY + comboH, 0, 0, 0.1f, 0.1f, 0.2f, 0.7f * a, 0, 0, 0},
            {comboX, comboY + comboH, 0, 0, 0.1f, 0.1f, 0.2f, 0.7f * a, 0, 0, 0},
        };
        submit(7, 0, comboBg);
    }
    // --- Player super charge indicator (bottom center) ---
    if (playerSuperCharge_ > 0.0f) {
        const float indicatorW = 120.0f;
        const float indicatorH = 10.0f;
        const float indicatorX = stage.logicalWidth() * 0.5f - indicatorW * 0.5f;
        const float indicatorY = stage.logicalHeight() - 40.0f;
        std::vector<Shape::Vertex> bgVerts = {
            {indicatorX, indicatorY, 0, 0, 0.3f, 0.3f, 0.3f, 1.0f, 0, 0, 0},
            {indicatorX + indicatorW, indicatorY, 0, 0, 0.3f, 0.3f, 0.3f, 1.0f, 0, 0, 0},
            {indicatorX + indicatorW, indicatorY + indicatorH, 0, 0, 0.3f, 0.3f, 0.3f, 1.0f, 0, 0, 0},
            {indicatorX, indicatorY + indicatorH, 0, 0, 0.3f, 0.3f, 0.3f, 1.0f, 0, 0, 0},
        };
        submit(7, 0, bgVerts);
        const float fillW = indicatorW * playerSuperCharge_;
        if (fillW > 1.0f) {
            std::vector<Shape::Vertex> fgVerts = {
                {indicatorX, indicatorY, 0, 0, 0.0f, 0.5f, 1.0f, 1.0f, 0, 0, 0},
                {indicatorX + fillW, indicatorY, 0, 0, 0.0f, 0.5f, 1.0f, 1.0f, 0, 0, 0},
                {indicatorX + fillW, indicatorY + indicatorH, 0, 0, 0.0f, 0.5f, 1.0f, 1.0f, 0, 0, 0},
                {indicatorX, indicatorY + indicatorH, 0, 0, 0.0f, 0.5f, 1.0f, 1.0f, 0, 0, 0},
            };
            submit(7, 0, fgVerts);
        }
    }
    // Death fade overlay: red then black when player is eliminated.
    if (deathFadeAlpha_ > 0.0f) {
        const float cw = stage.logicalWidth();
        const float ch = stage.logicalHeight();
        // Red tint early, fading to black later.
        float r = 0.8f * (1.0f - deathFadeAlpha_ * 0.5f);
        float g = 0.0f;
        float b = 0.0f;
        float a = deathFadeAlpha_;
        std::vector<Shape::Vertex> deathVerts = {
            {0.0f, 0.0f, 0, 0, r, g, b, a, 0, 0, 0},
            {cw, 0.0f, 0, 0, r, g, b, a, 0, 0, 0},
            {cw, ch, 0, 0, r, g, b, a, 0, 0, 0},
            {0.0f, ch, 0, 0, r, g, b, a, 0, 0, 0},
        };
        submit(7, 0, deathVerts);
    }
    // Bot super warning overlay: red flash when a bot uses super attack nearby.
    if (botSuperWarning_ > 0.0f) {
        const float cw = stage.logicalWidth();
        const float ch = stage.logicalHeight();
        const float a = 0.3f + 0.4f * std::sin(botSuperWarning_ * 10.0f); // flashing
        std::vector<Shape::Vertex> warnVerts = {
            {0.0f, 0.0f, 0, 0, 0.9f, 0.1f, 0.1f, a, 0, 0, 0},
            {cw, 0.0f, 0, 0, 0.9f, 0.1f, 0.1f, a, 0, 0, 0},
            {cw, ch, 0, 0, 0.9f, 0.1f, 0.1f, a, 0, 0, 0},
            {0.0f, ch, 0, 0, 0.9f, 0.1f, 0.1f, a, 0, 0, 0},
        };
        submit(7, 0, warnVerts);
    }

    return hud_.render(deltaSeconds, joystickX_, joystickY_, moving,
                       attackJoystickX_, attackJoystickY_, attackPressed_,
                       submit, font, textDraw, pointSize);
}

bool BattleScreen::renderWorld(int width, int height) {
    if (!loaded_) return false;
    const float mapWidth = map_.width * battle::kLogicUnitsPerTile;
    const float mapHeight = map_.height() * battle::kLogicUnitsPerTile;
    if (!shadows_.prepared()) {
        std::array<float, 3> minimum{INFINITY, INFINITY, INFINITY};
        std::array<float, 3> maximum{-INFINITY, -INFINITY, -INFINITY};
        groundRenderer_.growBounds(minimum, maximum);
        environmentRenderer_.growBounds(minimum, maximum);
        for (auto& layer : backgroundLayers_) layer->renderer.growBounds(minimum, maximum);
        tileMapRenderer_.growBounds(minimum, maximum);
        if (!shadows_.prepare(minimum, maximum, width, height)) return false;
        shadows_.beginStatic();
        bool success = groundRenderer_.renderShadow(shadows_) && environmentRenderer_.renderShadow(shadows_) &&
            tileMapRenderer_.renderShadow(shadows_);
        for (auto& layer : backgroundLayers_) success = layer->renderer.renderShadow(shadows_) && success;
        shadows_.finish();
        if (!success) return false;
        groundRenderer_.setShadows(&shadows_);
        environmentRenderer_.setShadows(&shadows_);
        for (auto& layer : backgroundLayers_) layer->renderer.setShadows(&shadows_);
        tileMapRenderer_.setShadows(&shadows_);
    }
    shadows_.beginDynamic();
    const bool shadowSuccess = modelRenderer_.renderShadow(shadows_, playerX_, playerY_,
        animationElapsedSeconds_, facingRadians_, activeAnimation_, transitionFromAnimation_,
        transitionFromElapsedSeconds_, animationTransitionWeight());
    shadows_.finish();
    if (!shadowSuccess) return false;
    if (!groundRenderer_.render(width, height, mapWidth, mapHeight, playerX_, playerY_) ||
        !environmentRenderer_.render(width, height, mapWidth, mapHeight, playerX_, playerY_, false)) return false;
    for (auto& layer : backgroundLayers_)
        if (!layer->renderer.render(width, height, mapWidth, mapHeight, playerX_, playerY_, false)) return false;
    if (!tileMapRenderer_.render(width, height, mapWidth, mapHeight, playerX_, playerY_)) return false;
    // Eyes belong to the brawler, so they draw in the world pass right after the
    // map and before the character model (renderModel) is composited.
    if (!faceExport_.empty() && faceRenderer_.vertexCount() > 0) {
        faceRenderer_.setCamera(&camera_);
        faceRenderer_.advanceAnimation(0.016f);
        faceRenderer_.render(width, height, mapWidth, mapHeight, playerX_, playerY_, false);
    }
    // Items are drawn on top of the map, in world coordinates.
    for (auto& item : items_) {
        item->render(width, height, mapWidth, mapHeight, 0.0f, 0.0f, false);
    }
    return true;
}

bool BattleScreen::renderModel(int width, int height) {
    if (!loaded_) return false;
    const bool ok = modelRenderer_.renderCamera(width, height, camera_,
        playerX_, playerY_, animationElapsedSeconds_, facingRadians_, activeAnimation_,
        1.6f * height / 576.0f, true, transitionFromAnimation_, transitionFromElapsedSeconds_,
        animationTransitionWeight());
    // Bots share the player's skinned model but stand at their own positions.
    for (const auto& bot : bots_) {
        modelRenderer_.renderCamera(width, height, camera_,
            bot.x, bot.y, bot.elapsedSeconds, bot.facingRadians, bot.animation,
            1.6f * height / 576.0f, true, std::string{}, 0.0f, 1.0f);
    }
    return ok;
}

bool BattleScreen::isLoaded() const { return loaded_; }

void BattleScreen::setPaused(bool paused) {
    paused_ = paused;
}
const SupercellSWF* BattleScreen::levelResources() const { return levelResources_.get(); }
const SupercellSWF* BattleScreen::attackResources(std::uint8_t resourceBank) const {
    return attackSystem_.resources(resourceBank);
}
std::vector<battle::BattleSoundEvent> BattleScreen::takeSoundEvents() {
    return attackSystem_.takeSoundEvents();
}
void BattleScreen::setModeUIDisplayMode(battle::BattleModeUI::DisplayMode mode) {
    modeUi_.setDisplayMode(mode);
}
void BattleScreen::setModeUISelectedVariation(std::int32_t variation) {
    modeUi_.setSelectedVariation(variation);
}
bool BattleScreen::setModeUIModuleEnabled(std::int32_t variation, bool enabled) {
    return modeUi_.setModuleEnabled(variation, enabled);
}

}
