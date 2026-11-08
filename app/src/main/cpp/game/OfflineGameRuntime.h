#pragma once

#include "UIButtonAnimations.h"

#include "Shape.h"
#include "TextField.h"
#include "Sprite.h"
#include "ClippedSprite.h"
#include "battle/BattleAttackSystem.h"
#include "HeroSelection.h"
#include "EventCatalog.h"
#include "PopupTypes.h"

#include <array>
#include <atomic>
#include <cstdint>
#include <functional>
#include <future>
#include <memory>
#include <optional>
#include <span>
#include <string>
#include <string_view>
#include <unordered_map>
#include <unordered_set>
#include <vector>

class MovieClip;
class NativeFont;
class Stage;
class SupercellSWF;

namespace titan {

extern std::string pendingLanguageChangeCode;
// Region selection runs through the same confirm-and-restart flow as the
// language picker: the JNI layer shows the stock two button dialog and restarts
// the process so the new region is picked up by every screen.
extern std::string pendingRegionChangeCode;
// Text entry: Titan raises the platform keyboard for chat, club names and
// tags. The popup layer records the request here, the JNI touch pump forwards
// it to the activity and the typed text comes back through `submitTextEntry`.
extern bool pendingTextEntryActive;
extern std::string pendingTextEntryHint;
extern int pendingTextEntryMaxLength;
void requestTextEntry(std::string hint, int maxLength);
// Returns false when no entry is in flight; on success `text` carries the value.
bool submitTextEntry(const std::string& text);
// Text field callbacks are consumed by whichever popup asked for the entry.
void setTextEntryCallback(std::function<void(const std::string&)> callback);
// Clears a pending text entry request (cancel).
void cancelTextEntry();
class BattleScreen;
class PopupManager;
class HeroScreenNavigator;
class EventSelectionScreen;
}

namespace titan::battle {
class OriginalBattleAssets;
class LobbyCharacterRenderer;
}

namespace titan {

struct ClientPreferences {
    bool musicEnabled = true;
    bool sfxEnabled = true;
    bool blockFriendRequests = false;
};

ClientPreferences& clientPreferences();

class AssetTable {
public:
    bool load(const char* path, std::string& error);
    const std::vector<std::string>* row(std::string_view keyColumn,
                                        std::string_view key) const;
    std::string value(const std::vector<std::string>& row,
                      std::string_view column) const;
    std::size_t rowCount() const;
    const std::vector<std::vector<std::string>>& rows() const;

private:
    std::vector<std::string> columns_;
    std::vector<std::vector<std::string>> rows_;
};

struct HeroDefinition {
    std::string characterName;
    std::string defaultSkinName;
    std::string unlockCardName;
    bool unlocked = false;
};

class LogicClientAvatar {
public:
    const std::string& name() const;
    int getScore() const;
    int getGold() const;
    int getDiamonds() const;
    int getStarPoints() const;
    int getHeroLevel(std::string_view characterName) const;
    const HeroDefinition* getSelectedHero() const;
    const std::vector<HeroDefinition>& heroes() const;
    const std::unordered_map<std::string, int>& resources() const;
    bool isValid() const;
    const HeroCatalog& heroCatalog() const { return *heroCatalog_; }
    HeroSelectionStore& selectionStore() const { return *selectionStore_; }
    void applySelection();

private:
    friend class OfflineGameDataAdapter;
    std::string name_;
    std::string selectedCharacter_;
    std::string selectedSkin_;
    int score_ = 0;
    int starPoints_ = 0;
    std::vector<HeroDefinition> heroes_;
    std::unordered_map<std::string, int> resources_;
    bool initialized_ = false;
    std::shared_ptr<HeroCatalog> heroCatalog_;
    std::shared_ptr<HeroSelectionStore> selectionStore_;
};

class LogicClientHome {
public:
    const std::string& themeName() const;
    const std::string& themeFileName() const;
    const std::string& themeExportName() const;
    const std::string& themeMusicName() const;
    const std::string& themeMusicFileName() const;
    bool themeMusicLoops() const;
    float themeMusicVolume() const;
    const LogicClientAvatar* getPlayerAvatar() const;
    bool isValid() const;

private:
    friend class OfflineGameDataAdapter;
    friend class GameStateManager;
    std::string themeName_;
    std::string themeFileName_;
    std::string themeExportName_;
    std::string themeMusicName_;
    std::string themeMusicFileName_;
    bool themeMusicLoops_ = false;
    float themeMusicVolume_ = 1.0f;
    std::shared_ptr<LogicClientAvatar> avatar_;
    bool initialized_ = false;
};

enum class GameDataSourceMode : std::uint8_t {
    Offline,
    Online
};

struct GameDataBundle {
    std::shared_ptr<LogicClientHome> home;
    std::shared_ptr<LogicClientAvatar> avatar;
    std::shared_ptr<battle::OriginalBattleAssets> battleAssets;
    std::int32_t startTimeSeconds = 0;
};

class GameDataSource {
public:
    virtual ~GameDataSource() = default;
    virtual GameDataSourceMode mode() const = 0;
    virtual bool load(GameDataBundle& data, std::string& error) = 0;
};

class OfflineGameDataAdapter final : public GameDataSource {
public:
    GameDataSourceMode mode() const override;
    bool load(GameDataBundle& data, std::string& error) override;
};

struct HomeResources {
    std::unique_ptr<SupercellSWF> ui;
    std::unique_ptr<SupercellSWF> theme;
    std::shared_ptr<std::atomic<std::uint32_t>> completedResourceFiles;
    std::string error;
};

class LogicHomeMode {
public:
    bool loadHomeState(std::shared_ptr<LogicClientHome> home,
                       std::shared_ptr<LogicClientAvatar> avatar,
                       std::int32_t startTimeSeconds);
    const LogicClientHome* getHome() const;
    const LogicClientAvatar* getPlayerAvatar() const;
    std::int32_t startTimeSeconds() const;
    bool isLoaded() const;

private:
    std::shared_ptr<LogicClientHome> home_;
    std::shared_ptr<LogicClientAvatar> avatar_;
    std::int32_t startTimeSeconds_ = 0;
    bool loaded_ = false;
};

class GUIContainer final : public Sprite {
public:
    bool load(SupercellSWF& swf, std::uint8_t resourceBank,
              const char* exportName, std::string& error);
    bool wrapInButtonTimeline(SupercellSWF& swf, std::string& error);
    MovieClip* movieClip() const;
    std::uint8_t resourceBank() const;
    const std::string& exportName() const;

private:
    std::string exportName_;
    std::uint8_t resourceBank_ = 0;
    std::unique_ptr<MovieClip> movieClip_;
};

class GUI {
public:
    using Submit = std::function<void(std::uint8_t, std::uint8_t,
                                     std::span<const Shape::Vertex>)>;

    Sprite& layer(std::size_t index);
    bool render(float deltaSeconds, const Submit& submit,
                NativeFont* font, const TextField::Draw& textDraw,
                float pointSize);

private:
    std::array<Sprite, 6> layers_;
};

class HomePage final : public Sprite {
public:
    bool enter(const LogicHomeMode& logic, SupercellSWF& ui,
               MovieClip* pageBackground, const Stage& stage, std::string& error);
    void exit();
    bool update(float deltaSeconds);
    bool pointerDown(float stageX, float stageY, std::int32_t touchId);
    bool pointerMove(float stageX, float stageY, std::int32_t touchId);
    bool pointerUp(float stageX, float stageY, std::int32_t touchId);
    bool pointerCancel(std::int32_t touchId);
    bool backButtonPressed();
    bool consumeBattleRequest();
    bool consumeHeroListRequest();
    bool consumeEventListRequest();
    void setSelectedEvent(const EventMode& mode, const EventLocation& location);
    const std::array<float, 4>& heroViewport() const;
    const std::array<float, 4>& heroTouchBounds() const;
    bool settingsOverlayOpen() const;
    void setPopupSink(std::function<void(const PopupRequest&)> sink);
    void syncAccountHud();

private:
    bool routePopupButton(std::string_view path);
    void requestPopup(PopupKind kind);
    void syncHudValues();
    bool addContainer(SupercellSWF& swf, std::uint8_t resourceBank,
                      const char* exportName, float x, float y,
                      std::string& error);
    bool initializeButtons(SupercellSWF& swf, std::string& error);
    MovieClip* buttonAtPath(std::string_view path) const;
    bool setButtonState(std::string_view path, int state);
    bool buttonContainsPoint(std::string_view path, float stageX, float stageY) const;
    bool openSettings();
    void closeSettings();
    bool openLanguagePicker();
    bool openRegionPicker();
    bool openSelector(bool regionMode);
    void closeLanguagePicker();
    bool populateLanguageList();
    void updateLanguageScroll(float offset);
    bool overlayContainsPoint(const GUIContainer& container, float stageX, float stageY,
                              std::string_view* hitPath = nullptr) const;
    void updateSettingsVisuals();
    void applyLocalization();
    void applySelectedEvent();

    std::vector<std::unique_ptr<GUIContainer>> containers_;
    std::unique_ptr<GUIContainer> settingsContainer_;
    std::unique_ptr<GUIContainer> settingsHeaderContainer_;
    std::unique_ptr<GUIContainer> languageContainer_;
    UIButtonAnimations settingsButtonAnimations_;
    UIButtonAnimations languageButtonAnimations_;
    std::unique_ptr<ClippedSprite> languageContent_;
    struct LanguageItem {
        std::unique_ptr<MovieClip> clip;
        std::string code;
        std::string hitPath;
        std::array<float, 4> bounds{};
        float x = 0.0f;
        float y = 0.0f;
    };
    std::vector<LanguageItem> languageItems_;
    SupercellSWF* uiResources_ = nullptr;
    MovieClip* pageBackground_ = nullptr;
    struct PressedButton {
        std::string path;
        bool inside = false;
    };
    std::unordered_map<std::int32_t, PressedButton> pressedButtons_;
    std::unordered_map<std::string, int> buttonStates_;
    std::unordered_map<std::string, MovieClip*> buttonTimelines_;
    std::unordered_set<std::int32_t> hamburgerBlockedTouches_;
    bool hamburgerOpen_ = false;
    bool settingsOpen_ = false;
    bool languagePickerOpen_ = false;
    bool regionMode_ = false;
    float centerX_ = 0.0f;
    float centerY_ = 0.0f;
    float languageNaviHeight_ = 0.0f;
    float languageViewportBottom_ = 0.0f;
    float languageScrollOffset_ = 0.0f;
    float languageMaximumScroll_ = 0.0f;
    float languageTouchStartY_ = 0.0f;
    float languageScrollStart_ = 0.0f;
    bool languageDragging_ = false;
    bool languageWasDragged_ = false;
    std::string pressedOverlayPath_;
    bool pressedOverlayInside_ = false;
    bool loaded_ = false;
    bool battleRequested_ = false;
    bool heroListRequested_ = false;
    bool eventListRequested_ = false;
    std::string selectedEventModeTid_;
    std::string selectedEventLocationTid_;
    std::string selectedEventIcon_;
    MovieClip* appliedEventIconInstance_ = nullptr;
    std::array<float, 4> heroViewport_{};
    std::array<float, 4> heroTouchBounds_{};
    std::function<void(const PopupRequest&)> popupSink_;
    std::uint64_t hudRevision_ = 0;
};

class HomeScreen {
public:
    using Submit = GUI::Submit;
    using PlayMusic = std::function<void(const std::string&, bool, float)>;

    bool enter(const LogicHomeMode& logic, SupercellSWF& ui,
               SupercellSWF& theme, const Stage& stage,
               const PlayMusic& playMusic, std::string& error);
    void exit();
    bool update(float deltaSeconds);
    bool pointerDown(float stageX, float stageY, std::int32_t touchId);
    bool pointerMove(float stageX, float stageY, std::int32_t touchId);
    bool pointerUp(float stageX, float stageY, std::int32_t touchId);
    bool pointerCancel(std::int32_t touchId);
    bool backButtonPressed();
    bool consumeBattleRequest();
    bool consumeHeroListRequest();
    bool consumeEventListRequest();
    void setSelectedEvent(const EventMode& mode, const EventLocation& location);
    bool render(const Stage& stage, float deltaSeconds,
                const Submit& submit, NativeFont* font,
                const TextField::Draw& textDraw, float pointSize);
    const std::array<float, 4>& heroViewport() const;
    const std::array<float, 4>& heroTouchBounds() const;
    bool isLoaded() const;
    bool settingsOverlayOpen() const;
    void setPopupSink(std::function<void(const PopupRequest&)> sink);
    void syncAccountHud();
    const std::string& themeMusicFileName() const;

private:
    GUI gui_;
    std::unique_ptr<MovieClip> background_;
    std::unique_ptr<HomePage> homePage_;
    std::string themeMusicFileName_;
    bool loaded_ = false;
};

class HomeMode;

class GameScreen {
public:
    bool enter(HomeMode& mode, const Stage& stage,
               const HomeScreen::PlayMusic& playMusic,
               std::string& error);
    void exit();
    bool update(float deltaSeconds);
    bool pointerDown(float stageX, float stageY, std::int32_t touchId);
    bool pointerMove(float stageX, float stageY, std::int32_t touchId);
    bool pointerUp(float stageX, float stageY, std::int32_t touchId);
    bool pointerCancel(std::int32_t touchId);
    bool backButtonPressed();
    bool consumeBattleRequest();
    bool consumeHeroListRequest();
    bool consumeEventListRequest();
    void setSelectedEvent(const EventMode& mode, const EventLocation& location);
    bool render(const Stage& stage, float deltaSeconds,
                const HomeScreen::Submit& submit, NativeFont* font,
                const TextField::Draw& textDraw, float pointSize);
    const std::array<float, 4>& heroViewport() const;
    const std::array<float, 4>& heroTouchBounds() const;
    bool isLoaded() const;
    bool settingsOverlayOpen() const;
    void setPopupSink(std::function<void(const PopupRequest&)> sink);
    void syncAccountHud();

private:
    friend class HomeMode;
    std::unique_ptr<HomeScreen> homeScreen_;
    std::function<void(const PopupRequest&)> popupSinkForward_;
    bool entered_ = false;
};

class HomeMode {
public:
    enum class Phase : std::uint8_t {
        Entered = 0,
        LoadingResources = 4,
        WaitingForGameData = 5,
        CreatingScreen = 6,
        Loaded = 7,
        Failed = 8
    };

    HomeMode();
    ~HomeMode();
    bool enter();
    void exit();
    void updateLoadingEf(class GameStateManager& manager,
                         float deltaSeconds,
                         const Stage& stage,
                         const HomeScreen::PlayMusic& playMusic);
    bool pointerDown(float stageX, float stageY, std::int32_t touchId);
    bool pointerMove(float stageX, float stageY, std::int32_t touchId);
    bool pointerUp(float stageX, float stageY, std::int32_t touchId);
    bool pointerCancel(std::int32_t touchId);
    bool backButtonPressed();
    bool consumeBattleRequest();
    bool consumeHeroListRequest();
    bool consumeEventListRequest();
    void setSelectedEvent(const EventMode& mode, const EventLocation& location);
    bool settingsOverlayOpen() const;
    void setPopupSink(std::function<void(const PopupRequest&)> sink);
    void syncAccountHud();
    bool isLoaded() const;
    bool hasFailed() const;
    float getLoadingProgress() const;
    const std::string& error() const;
    const LogicHomeMode& getLogicHomeMode() const;
    friend class GameStateManager;
    SupercellSWF* uiResources() const;
    SupercellSWF* themeResources() const;
    GameScreen* gameScreen() const;
    Phase phase() const;

private:
    static HomeResources loadResources(
        const LogicClientHome* home,
        std::shared_ptr<std::atomic<std::uint32_t>> completedResourceFiles);

    Phase phase_ = Phase::Entered;
    LogicHomeMode logicHomeMode_;
    std::future<HomeResources> pendingResources_;
    std::unique_ptr<HomeResources> resources_;
    std::shared_ptr<std::atomic<std::uint32_t>> completedResourceFiles_;
    std::unique_ptr<GameScreen> gameScreen_;
    std::string error_;
};

class InitState {
public:
    bool enter(GameDataSource& source, class GameStateManager& manager);
    void updateLoading(class GameStateManager& manager);
    bool resourcesLoaded() const;
    bool hasFailed() const;
    const std::string& error() const;

private:
    bool resourcesLoaded_ = false;
    bool hasFailed_ = false;
    std::string error_;
};

class GameStateManager {
public:
    enum class StateId : std::int32_t {
        Init = 2,
        Home = 4,
        Loading = 6,
        Battle = 8
    };

    GameStateManager();
    ~GameStateManager();

    bool startOffline();
    void update(float deltaSeconds, bool splashPlaying,
                const Stage& stage,
                const HomeScreen::PlayMusic& playMusic);
    bool pointerDown(float stageX, float stageY, std::int32_t touchId);
    bool pointerMove(float stageX, float stageY, std::int32_t touchId);
    bool pointerUp(float stageX, float stageY, std::int32_t touchId);
    bool pointerCancel(std::int32_t touchId);
    bool backButtonPressed();
    bool render(const Stage& stage, float deltaSeconds,
                const HomeScreen::Submit& submit, NativeFont* font,
                const TextField::Draw& textDraw, float pointSize);
    bool renderBattleModel(int width, int height);
    bool renderBattleWorld(int width, int height);
    bool renderHomeModel(const Stage& stage);
    bool renderWithPopups(const Stage& stage, float deltaSeconds,
                          const HomeScreen::Submit& submit, NativeFont* font,
                          const TextField::Draw& textDraw, float pointSize);
    bool setGameData(std::shared_ptr<LogicClientHome> home,
                     std::shared_ptr<LogicClientAvatar> avatar,
                     std::shared_ptr<battle::OriginalBattleAssets> battleAssets,
                     std::int32_t startTimeSeconds);
    bool hasGameData() const;
    bool isHomeScreenVisible() const;
    bool isBattleScreenVisible() const;
    float getLoadingProgress() const;
    bool isFailed() const;
    const std::string& error() const;
    StateId currentState() const;
    const LogicClientHome* getHome() const;
    const LogicClientAvatar* getPlayerAvatar() const;
    const battle::OriginalBattleAssets* battleAssets() const;
    HomeMode* homeMode();
    const SupercellSWF* battleLevelResources() const;
    const SupercellSWF* battleAttackResources(std::uint8_t resourceBank) const;
    std::vector<battle::BattleSoundEvent> takeBattleSoundEvents();
    bool popupOpen() const;
    bool openPopup(const PopupRequest& request);
    bool consumeBattleButtonClick();
    bool consumeHeroSelectionSound();
    bool dataLoaded() const;

private:
    friend class HomeMode;
    friend class InitState;
    friend class GameScreen;
    void changeToState(StateId state, const Stage& stage,
                       const HomeScreen::PlayMusic& playMusic);
    bool openHeroList();
    bool openHeroList(const std::string& heroName);
    bool openEventList();
    void processEventNavigation();
    void updateHomeSelectedEvent();
    void processHeroNavigation();
    bool openPopupInternal(const PopupRequest& request);
    void processPopupRequests();
    void routePopupSink(const PopupRequest& request);
    PopupContext popupContext();
    bool popupContextReady() const;
    bool launchPopupBattle(const PopupBattleLaunchRequest& request);
    std::optional<PopupRequest> pendingPopup_;
    std::string popupThemeExport_;
    std::string popupEventMode_;
    // Set when the battle ended (timer or game-over) and the end popup has been
    // opened; once the popup closes the state machine returns to Home.
    bool battleEndPending_ = false;
    // Set when WaitingPopup was opened after pressing Play; once it closes the
    // state machine starts the battle.
    bool battleAfterMatchmaking_ = false;

    OfflineGameDataAdapter offlineDataSource_;
    InitState initState_;
    std::unique_ptr<HomeMode> homeMode_;
    std::unique_ptr<BattleScreen> battleScreen_;
    // Brawler voice lines are event driven: GameStateManager owns the battle
    // loop, so it watches the active model animation and fires the matching
    // `*SoundVO` line once per transition, like Titan's avatar state machine.
    void updateBattleVoice(BattleScreen& battle, float deltaSeconds);
    std::string battleVoiceAnimation_;
    std::unique_ptr<battle::LobbyCharacterRenderer> lobbyCharacter_;
    std::unique_ptr<HeroScreenNavigator> heroScreens_;
    std::unique_ptr<EventSelectionScreen> eventScreen_;
    std::unique_ptr<PopupManager> popupManager_;
    std::function<void(const PopupRequest&)> popupSink_;
    std::unique_ptr<Stage> lastStage_;
    int heroTouchId_ = -1;
    float heroTouchX_ = 0, heroTouchY_ = 0;
    bool heroTouchMoved_ = false;
    std::shared_ptr<LogicClientHome> home_;
    std::shared_ptr<LogicClientAvatar> avatar_;
    std::shared_ptr<battle::OriginalBattleAssets> battleAssets_;
    EventCatalog eventCatalog_;
    std::string selectedEventMode_;
    EventLocation selectedHomeLocation_;
    EventLocation activeBattleLocation_;
    std::int32_t startTimeSeconds_ = 0;
    StateId currentState_ = StateId::Init;
    StateId pendingState_ = StateId::Init;
    StateId loadingTarget_ = StateId::Battle;
    std::atomic<float> loadingProgress_{0.0f};
    bool loadingPreparationComplete_ = false;
    bool loadingPreparationStarted_ = false;
    float homeExitLoadingElapsed_ = 0.0f;
    bool hasPendingState_ = false;
    bool started_ = false;
    bool failed_ = false;
    bool heroSelectionSoundPending_ = false;
    std::string error_;
    std::future<bool> battlePreparationFuture_;
};

}
