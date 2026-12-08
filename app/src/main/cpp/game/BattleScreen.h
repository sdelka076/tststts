#pragma once

#include "game/OfflineGameRuntime.h"
#include "battle/SCWSkinnedModelRenderer.h"
#include "battle/SCWSceneRenderer.h"
#include "battle/OriginalBattleAssets.h"
#include "battle/BattleAttackSystem.h"
#include "battle/OriginalTileMapRenderer.h"
#include "battle/CombatHUD.h"
#include "battle/BattleIntro.h"
#include "battle/BattleEndPopup.h"
#include "battle/BattleModeUI.h"
#include "battle/Item.h"
#include "battle/CharacterIndicators.h"
#include "battle/LogicTileCollision.h"

#include <array>
#include <cstdint>
#include <deque>
#include <functional>
#include <memory>
#include <string>
#include <unordered_map>
#include <vector>

class MovieClip;
class NativeFont;
class SupercellSWF;
class Stage;
class TextField;
class Shape;

namespace titan {

// Один сообщение боя (чат).
struct BattleChatMessage {
    std::string sender;
    std::string text;
    float timestamp = 0.0f;
};

// Состояние матча 1v1.
enum class MatchState : std::uint8_t {
    Intro = 0,     // интро перед боем (VS экран)
    Round = 1,     // раунд идёт
    RoundEnd = 2,  // раунд закончился, пауза между раундами
    BattleEnd = 3, // весь матч закончился
};

class BattleScreen {
public:
    bool enter(const battle::OriginalBattleAssets& assets,
               SupercellSWF& ui,
               const Stage& stage, const std::string& playerName,
               std::string_view mapName, std::string_view themeName,
               std::int32_t variation, std::string& error,
               const std::function<void(float)>& progress = {});
    void exit();
    bool update(float deltaSeconds);
    bool pointerDown(float stageX, float stageY, std::int32_t touchId);
    bool pointerMove(float stageX, float stageY, std::int32_t touchId);
    bool pointerUp(float stageX, float stageY, std::int32_t touchId);
    bool pointerCancel(std::int32_t touchId);
    bool backButtonPressed();
    bool consumeHomeRequest();
    bool consumeButtonClick();
    // Returns true once the battle has ended (time expired or a game-over
    // condition was reached). The result/trophies are read via battleEndResult
    // / battleEndTrophies before the flag is consumed.
    bool consumeBattleEnd() { return std::exchange(battleEnded_, false); }
    const std::string& battleEndResult() const { return battleEndResult_; }
    int battleEndTrophies() const { return battleEndTrophies_; }
    bool render(const Stage& stage, float deltaSeconds,
                const HomeScreen::Submit& submit, NativeFont* font,
                const TextField::Draw& textDraw, float pointSize);
    bool renderModel(int width, int height);
    bool renderWorld(int width, int height);
    bool isLoaded() const;
    const SupercellSWF* levelResources() const;
    void setModeUIDisplayMode(battle::BattleModeUI::DisplayMode mode);
    void setModeUISelectedVariation(std::int32_t variation);
    bool setModeUIModuleEnabled(std::int32_t variation, bool enabled);
    const SupercellSWF* attackResources(std::uint8_t resourceBank) const;
    std::vector<battle::BattleSoundEvent> takeSoundEvents();
    // Plays a brawler voice line (`DeathSoundVO`, `TakeDamage...`) from the
    // battle loop; the slots are the ones loaded by OriginalBattleAssets.
    void triggerVoice(const char* slot, float cooldownSeconds = 0.5f) {
        attackSystem_.triggerVoice(slot, cooldownSeconds);
    }
    // The brawler voice machine runs in GameStateManager, which observes these.
    const std::string& activeModelAnimation() const { return activeAnimation_; }

    // --- 1v1 match state ---
    MatchState matchState() const { return matchState_; }
    int currentRound() const { return currentRound_; }
    int maxRounds() const { return maxRounds_; }
    int playerWins() const { return playerWins_; }
    int opponentWins() const { return opponentWins_; }
    int playerHP() const { return playerHitpoints_; }
    int opponentHP() const { return opponentHitpoints_; }
    float roundTimeLeft() const { return roundTimer_; }
    const std::string& opponentName() const { return opponentName_; }
    const std::deque<BattleChatMessage>& battleChat() const { return battleChat_; }
    void addBattleChat(std::string sender, std::string text);

private:
    friend class GameStateManager;

    struct PointerState {
        int control = 0;
        bool inside = false;
        float originX = 0.0f;
        float originY = 0.0f;
    };

    bool isBlocked(float x, float y) const;
    bool resolvePathfinderPosition(double& x, double& y) const;
    float animationTransitionWeight() const;
    bool buildHud(SupercellSWF& ui, const Stage& stage, std::string& error);
    // 1v1 match flow.
    void startMatch();
    void startRound();
    void endRound(bool playerWon);
    void endBattle(bool playerWon);
    void applyDamageToOpponent(int amount);
    void applyDamageToPlayer(int amount);
    void spawnOpponent();
    void updateOpponentAI(float deltaSeconds);
    // Legacy wave spawning (kept for compilation; unused in 1v1 mode).
    void spawnBotWave(int count);
    // Pause/resume the battle.
    void setPaused(bool paused);
    bool isPaused() const { return paused_; }
    bool loadLevelResources(std::string& error);
    // Brawler eyes: the `*Face` exports of sc/characters.sc (csv_client/faces.csv)
    // are 3D scenes that live on the head bone, so they are rendered next to the
    // skinned model instead of being painted over it.
    bool prepareFaceRenderer(std::string& error);
    void setManualAimFromStage(float stageX, float stageY);
    void resetMatchState();
    void requestHome();

    const battle::OriginalBattleAssets* assets_ = nullptr;
    SupercellSWF* uiResources_ = nullptr;
    battle::OriginalMap map_;
    battle::LogicTileCollision collision_;
    battle::LocationThemeAssets locationTheme_;
    battle::SCWSkinnedModelRenderer modelRenderer_;
    battle::SCWSkinnedModelRenderer opponentModelRenderer_;
    battle::SCWFileDecoder groundScene_;
    battle::SCWFileDecoder environmentScene_;
    std::unordered_map<std::string, battle::SCWFileDecoder> animationScenes_;
    battle::BattleCameraFollow cameraFollow_;
    battle::BattleCameraMatrices camera_;
    battle::SceneShadowMap shadows_;
    battle::SCWSceneRenderer faceRenderer_;
    battle::SCWFileDecoder faceScene_;
    std::string faceExport_;
    std::string faceAnimationState_;
    float faceSeconds_ = 0.0f;
    battle::SCWSceneRenderer groundRenderer_;
    battle::SCWSceneRenderer environmentRenderer_;
    struct BackgroundLayer {
        battle::SCWFileDecoder scene;
        battle::SCWSceneRenderer renderer;
    };
    std::vector<std::unique_ptr<BackgroundLayer>> backgroundLayers_;
    battle::OriginalTileMapRenderer tileMapRenderer_;
    std::unique_ptr<SupercellSWF> levelResources_;
    battle::CombatHUD hud_;
    battle::BattleAttackSystem attackSystem_;
    battle::BattleModeUI modeUi_;
    battle::CharacterIndicators indicators_;
    battle::BattleIntro intro_;
    bool introActive_ = false;
    battle::BattleEndPopup endPopup_;
    bool endPopupActive_ = false;
    // --- 1v1 match ---
    MatchState matchState_ = MatchState::Intro;
    int currentRound_ = 1;
    int maxRounds_ = 3;
    int playerWins_ = 0;
    int opponentWins_ = 0;
    float roundTimer_ = 0.0f;
    float roundDurationSeconds_ = 90.0f;
    float roundBreakTimer_ = 0.0f;
    float roundBreakDurationSeconds_ = 5.0f;
    float matchTimer_ = 0.0f;
    float matchDurationSeconds_ = 180.0f;
    bool battleEnded_ = false;
    std::string battleEndResult_ = "victory";
    int battleEndTrophies_ = 0;
    std::string playerName_;
    std::string opponentName_ = "Opponent";
    // Чат боя (последние N сообщений).
    std::deque<BattleChatMessage> battleChat_;
    float chatInputTimer_ = 0.0f;
    std::unordered_map<std::int32_t, PointerState> pointers_;
    double spawnX_ = 8.0;
    double spawnY_ = 24.0;
    double logicPositionX_ = 8.0;
    double logicPositionY_ = 24.0;
    float playerX_ = 8.0f;
    float playerY_ = 24.0f;
    float opponentX_ = 16.0f;
    float opponentY_ = 24.0f;
    float facingRadians_ = 0.0f;
    std::string activeAnimation_;
    float modelAngleDegrees_ = 0.0f;
    bool attackPressed_ = false;
    int targetAngleDegrees_ = 0;
    float animationElapsedSeconds_ = 0.0f;
    std::string locomotionAnimation_;
    float locomotionElapsedSeconds_ = 0.0f;
    std::string transitionFromAnimation_;
    float transitionFromElapsedSeconds_ = 0.0f;
    float animationTransitionElapsedSeconds_ = 0.0f;
    float animationTransitionDurationSeconds_ = 0.0f;
    float joystickX_ = 0.0f;
    float joystickY_ = 0.0f;
    float attackJoystickX_ = 0.0f;
    float attackJoystickY_ = 0.0f;
    float moveJoystickCenterX_ = 0.0f;
    float moveJoystickCenterY_ = 0.0f;
    float moveJoystickRadius_ = 0.0f;
    float moveJoystickTravel_ = 0.0f;
    float attackJoystickCenterX_ = 0.0f;
    float attackJoystickCenterY_ = 0.0f;
    std::array<float, 4> moveJoystickBounds_{};
    std::array<float, 4> attackJoystickBounds_{};
    float canvasWidth_ = 1024.0f;
    float canvasHeight_ = 576.0f;
    int screenWidth_ = 1024;
    int screenHeight_ = 576;
    float stageScale_ = 1.0f;
    float moveSpeedCellsPerSecond_ = 0.0f;
    float movementTelemetryElapsedSeconds_ = 0.0f;
    float movementTelemetryDistanceCells_ = 0.0f;
    float movementTelemetryMagnitudeSeconds_ = 0.0f;
    int maxHitpoints_ = 0;
    int playerHitpoints_ = 0;
    int opponentHitpoints_ = 0;
    float playerSuperCharge_ = 0.0f; // 0.0..1.0 player super charge
    bool playerSuperReady_ = false;  // супер заряжен и готов к использованию
    bool playerSuperUsed_ = false;   // супер уже использован в этом заряде
    int score_ = 0;
    int comboCount_ = 0; // текущий комбо-множитель
    float comboTimer_ = 0.0f; // таймер комбо (секунды)
    float damageFlashAlpha_ = 0.0f; // красная вспышка при уроне игрока, затухает
    int playerDamageDealt_ = 0; // урон, нанесенный игроку/противнику
    int botsSpawned_ = 0;
    int botsEliminated_ = 0;
    int currentWave_ = 0;
    float waveTimer_ = 0.0f;
    bool loaded_ = false;
    bool requestHome_ = false;
    bool buttonClick_ = false;
    bool paused_ = false; // бой на паузе
    float deathFadeAlpha_ = 0.0f; // эффект смерти игрока (красный -> черный)
    float screenShake_ = 0.0f; // экранная встряска при уроне/взрыве
    float botSuperWarning_ = 0.0f; // предупреждение о супер-атаке соперника
    // Pick-up items spawned on the map (gems, boosts, ...).
    std::vector<std::unique_ptr<battle::Item>> items_;
    // Item respawn queue: picked-up items reappear after a delay.
    struct ItemRespawnEntry {
        float x = 0.0f;
        float y = 0.0f;
        std::string exportName = "item_gem";
        std::string itemType = "gem"; // gem, health, super
        float respawnTimer = 0.0f;
    };
    std::vector<ItemRespawnEntry> itemRespawnQueue_;
    // Один противник в режиме 1v1.
    struct Opponent {
        std::string name;
        std::string skin;
        int hitpoints = 0;
        int maxHitpoints = 0;
        float x = 0.0f;
        float y = 0.0f;
        float facingRadians = 0.0f;
        float moveSpeed_ = 2.0f;
        float shootTimer_ = 0.0f;
        float superCharge_ = 0.0f;
        bool alive = true;
        std::string locomotionAnimation_;
        float locomotionElapsedSeconds_ = 0.0f;
    };
    Opponent opponent_;
    // Bot brawlers (legacy wave system, kept for compilation compatibility).
    struct Bot {
        enum class Type { Light, Medium, Heavy, Boss };
        Type type = Type::Medium;
        std::string animation;
        int hitpoints = 3;
        int maxHitpoints = 3;
        float elapsedSeconds = 0.0f;
        float x = 0.0f;
        float y = 0.0f;
        float facingRadians = 0.0f;
        float shootTimer_ = 0.0f;
        float rapidFireTimer_ = 0.0f;
        int rapidFireRemaining_ = 0;
        float moveSpeed_ = 2.5f;
        float superCharge_ = 0.0f;
        float gadgetCharge_ = 0.0f;
    };
    std::vector<Bot> bots_;
    std::vector<Bot::Type> botSpawnTypes_;
    std::vector<std::pair<float, float>> botSpawnPositions_;
    // Short-lived explosion effects when bots are eliminated.
    struct BotExplosion {
        float x = 0.0f;
        float y = 0.0f;
        float timer = 0.0f;
        float maxRadius = 0.0f;
    };
    std::vector<BotExplosion> botExplosions_;
    // Short-lived hit effect when a bot is hit by a projectile.
    struct BotHitEffect {
        float x = 0.0f;
        float y = 0.0f;
        float timer = 0.0f;
    };
    std::vector<BotHitEffect> botHitEffects_;
    // Damage numbers shown above targets (псевдокод L: showDamageNumber).
    struct DamageNumber {
        float x = 0.0f;
        float y = 0.0f;
        int amount = 0;
        float timer = 0.0f;
    };
    std::vector<DamageNumber> damageNumbers_;
    // Area effect zones on the map (damage/heal zones like Showdown gas/poison).
    struct AreaEffectZone {
        float x = 0.0f;
        float y = 0.0f;
        float radiusTiles = 2.0f;
        float damagePerSecond = 0.0f;
        float healPerSecond = 0.0f;
        float timer = 0.0f; // remaining lifetime, 0 = permanent
        bool active = true;
    };
    std::vector<AreaEffectZone> areaEffectZones_;
};

}
