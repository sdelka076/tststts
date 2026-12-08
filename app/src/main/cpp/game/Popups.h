#pragma once

#include "OfflineGameRuntime.h"
#include "HeroScreens.h"
#include "EventCatalog.h"
#include "PopupTypes.h"

#include <array>
#include <cstdint>
#include <functional>
#include <memory>
#include <optional>
#include <string>
#include <string_view>
#include <unordered_map>
#include <unordered_set>
#include <vector>

namespace titan {

class LogicGemOffer;

struct PopupBattleLaunchRequest {
    std::string modeName;
    std::string mapName;
    std::string themeName;
};

struct ThumbnailEntry {
    std::string name;
    std::string exportName;
    int requiredLevel = 0;
    int requiredTrophies = 0;
    std::string requiredHero;
};

struct NameColorEntry {
    std::string name;
    std::string hexRgb; // 6-char hex RRGGBB
};

struct ClubBadgeEntry {
    std::string name;
    std::string exportName;
};

struct MilestoneEntry {
    int type = 0;
    int index = 0;
    int progressStart = 0;
    int progress = 0;
    int season = 0;
    int league = 0;
    int tier = 0;
    int rewardType = -1;
    int rewardCount = 0;
    std::string rewardData;
    std::string rewardExtra;
    int secondaryType = -1;
    int secondaryCount = 0;
    std::string secondaryData;
};

struct RegionEntry {
    std::string code;
    std::string displayName;
};

struct HeroAbilityEntry {
    std::string cardName;
    std::string heroName;
    std::string iconExport;
    std::string tid;
    int metaType = 0; // 4 = Star Power, 5 = Gadget
    int charges = 3;
};

struct RankedRankEntry {
    int rank = 1;
    std::string tid;
    std::string hexRgb;
    std::string frameLabel;
    std::string textFieldName;
    std::string tierTid;
};

struct MapEnvironmentEntry {
    std::string name;
    std::string tid;
    std::string modeVariation;
    std::string locationTheme;
    std::string mapTemplate;
};

struct EmoteEntry {
    std::string name;
    std::string character;
    std::string exportName;
    int rarity = 0;
};

class PopupDataCatalog {
public:
    static const PopupDataCatalog& instance();
    bool ensureLoaded() const;

    const std::vector<ThumbnailEntry>& thumbnails() const { return thumbnails_; }
    const std::vector<NameColorEntry>& nameColors() const { return nameColors_; }
    const std::vector<ClubBadgeEntry>& clubBadges() const { return clubBadges_; }
    const std::vector<MilestoneEntry>& trophyRoadMilestones() const { return trophyRoad_; }
    const std::vector<MilestoneEntry>& brawlPassFreeTiers() const { return bpFree_; }
    const std::vector<MilestoneEntry>& brawlPassPremiumTiers() const { return bpPremium_; }
    const std::vector<RegionEntry>& countries() const { return countries_; }
    const std::vector<HeroAbilityEntry>& gadgetsFor(std::string_view hero) const;
    const std::vector<HeroAbilityEntry>& starPowersFor(std::string_view hero) const;
    const std::vector<RankedRankEntry>& rankedRanks() const { return rankedRanks_; }
    const std::vector<MapEnvironmentEntry>& mapEnvironments() const { return mapEnvironments_; }
    const std::vector<EmoteEntry>& emotes() const { return emotes_; }
    const std::vector<std::string>& credits() const { return credits_; }

private:
    mutable bool loaded_ = false;
    mutable std::vector<ThumbnailEntry> thumbnails_;
    mutable std::vector<NameColorEntry> nameColors_;
    mutable std::vector<ClubBadgeEntry> clubBadges_;
    mutable std::vector<MilestoneEntry> trophyRoad_;
    mutable std::vector<MilestoneEntry> bpFree_;
    mutable std::vector<MilestoneEntry> bpPremium_;
    mutable std::vector<RegionEntry> countries_;
    mutable std::unordered_map<std::string, std::vector<HeroAbilityEntry>> gadgetsByHero_;
    mutable std::unordered_map<std::string, std::vector<HeroAbilityEntry>> starPowersByHero_;
    mutable std::vector<RankedRankEntry> rankedRanks_;
    mutable std::vector<MapEnvironmentEntry> mapEnvironments_;
    mutable std::vector<EmoteEntry> emotes_;
    mutable std::vector<std::string> credits_;
};

struct ShopOfferItem {
    std::string id;
    std::string title;
    std::string subtitle;
    std::string cardExport;
    std::string iconExport;
    std::string rewardHero;
    std::string rewardSkin;
    int section = 0; // 0=Special, 1=Daily, 2=Skins, 3=Resources/StarShop
    int currency = 0; // 0=Free, 1=Gems, 2=Coins, 3=StarPoints
    int price = 0; // цена в валюте (алмазы/монеты/звёзды)
    int usdCents = 0; // цена в центах USD для покупок за реальные деньги (billing)
    int amount = 1;
    int imageFrame = 0;
    int rewardCoins = 0;
    int rewardGems = 0;
    // --- Card state (pseudocode: setSkinOfferState / setOfferState) ---
    int cardState = 0; // 0=normal, 1=new, 2=purchased, 3=coming_soon, 4=expired, 5=active
    std::string cardStateText; // localized text to show on the card
    int cardStateFrame = -1; // gotoAndStop frame index for the card clip
    int cardTimerSeconds = 0; // countdown timer for limited-time offers
    // --- Custom offer support (не из CSV) ---
    bool isCustom = false; // true = кастомный оффер, не из shop_items.csv
    std::string customLabel; // надпись на карточке (POPULAR, BEST VALUE и т.д.)
};

struct FriendEntryData {
    std::string name;
    std::string tag;
    std::string clubName;
    std::string statusText;
    std::string thumbnailExport;
    std::string colorHex;
    int trophies = 0;
    int rankIndex = 0;
    bool online = true;
};

struct ClubListingData {
    std::string name;
    std::string tag;
    std::string desc;
    std::string badgeExport;
    std::string countryCode;
    int trophies = 0;
    int members = 1;
    int minTrophies = 0;
    int typeIndex = 0; // 0=Open, 1=Invite Only, 2=Closed
    bool familyFriendly = true;
};

// One row of a leaderboard (players / clubs / brawlers), shared between the
// leaderboard screen and the profile popup it opens.
struct LeaderboardEntryData {
    std::string name;
    std::string tag;
    std::string clubName;
    std::string thumbnailExport;
    std::string heroIcon;
    std::string heroName;
    int rank = 1;
    int score = 0;
    int wins3v3 = 0;
    int soloWins = 0;
    int duoWins = 0;
    int highestTrophies = 0;
    int rankedIndex = 0;
    int memberCount = 30;
    bool club = false;
    bool own = false;
};

struct ChatMessageData {
    std::string sender;
    std::string body;
    std::string timeAgo;
    bool own = false;
};

struct InboxMessageData {
    int id = 0;
    int tab = 1; // 0 = Club Mail, 1 = Personal
    std::string sender;
    std::string body;
    std::string timeAgo;
    int rewardGems = 0;
    int rewardCoins = 0;
    int rewardStarPoints = 0;
    bool isNew = false;
};

struct BattleLogRecord {
    std::string modeName;
    std::string modeTid;
    std::string modeIcon;
    std::string mapTid;
    std::string mapName;
    std::string timeAgo;
    int result = 0; // 0=Victory, 1=Defeat, 2=Draw
    int trophyDelta = 8;
    std::string durationText = "1m 48s";
    std::array<std::string, 6> playerNames;
    std::array<std::string, 6> heroIcons;
    int mvpIndex = 0;
};

class PopupAccountState {
public:
    static PopupAccountState& instance();
    void syncFromAvatar(const LogicClientAvatar& avatar, const EventCatalog& events);

    std::string formattedPlayerName() const;

    std::uint64_t revision = 1;
    bool synced = false;

    std::string playerName = "Brawler";
    std::string playerTag = "#2PP9RVL0";
    std::string colorHex = "ffffff";
    int nameColorIndex = 0;
    std::string thumbnailExport = "player_icon_00";
    std::string countryCode = "DE";
    std::string countryName = "Germany";

    int trophies = 14500;
    int highestTrophies = 14820;
    int xpLevel = 84;
    int xpProgress = 640;
    int xpMax = 1000;
    int gold = 5000;
    int diamonds = 360;
    int powerPoints = 240;
    int starPoints = 4500;
    int victories3v3 = 1284;
    int victoriesSolo = 412;
    int victoriesDuo = 296;
    int challengeWins = 15;

    int brawlPassSeason = 6;
    int brawlPassTier = 24;
    int brawlPassTokens = 320;
    int brawlPassTokensMax = 500;
    bool brawlPassPremium = false;
    std::string creatorCode;

    bool inClub = true;
    ClubListingData ownClub{
        "BrawlClient v36", "#8LQ9YC2",
        "Official Brawl Stars v36 Offline Club! Jurassic Splash Season 6.",
        "clan_badge_01_05", "DE", 248600, 28, 4000, 0, true
    };
    std::vector<ClubListingData> recommendedClubs;

    std::string teamCode = "X7BQ92";
    bool teamChatMuted = false;
    bool teamInvitesMuted = false;
    std::array<bool, 6> friendlyBots{{true, true, true, true, true, true}};
    bool friendlyUseGadgets = true;

    int birthYear = 2004;
    int birthMonth = 6;
    int birthDay = 15;
    bool lockedMovementControls = false;
    bool swappedControls = false;
    int joystickScalePercent = 100;
    int controlsOpacityPercent = 100;
    bool scidConnected = true;
    bool googlePlayConnected = false;

    std::unordered_set<int> claimedTrophyRoad;
    std::unordered_set<int> claimedBpFree;
    std::unordered_set<int> claimedBpPremium;
    std::unordered_set<std::string> purchasedOffers;
    std::unordered_set<int> claimedInbox;

    std::unordered_set<std::string> inventoryHeroes;
    std::unordered_set<std::string> unlockedSkins;
    std::unordered_set<std::string> unlockedEmotes;
    std::unordered_map<std::string, int> heroPowerLevels;
    std::unordered_map<std::string, std::string> equippedGadget;
    std::unordered_map<std::string, std::string> equippedStarPower;
    std::array<std::string, 5> equippedPins{};

    std::vector<ShopOfferItem> shopOffers;
    // LogicGemOffer по ID оффера (псевдокод L): описывает содержимое покупки.
    std::unordered_map<std::string, LogicGemOffer> gemOffers;
    std::vector<FriendEntryData> friends;
    std::vector<FriendEntryData> suggestedFriends;
    std::vector<FriendEntryData> friendRequests;
    std::vector<ChatMessageData> clubChat;
    std::vector<ChatMessageData> teamChat;
    std::vector<InboxMessageData> inboxMessages;
    std::vector<BattleLogRecord> battleLog;

    int heroLevelFor(std::string_view hero) const;
    std::string gadgetFor(std::string_view hero) const;
    std::string starPowerFor(std::string_view hero) const;
    void recordBattle(const LogicClientAvatar& avatar, const EventCatalog& events,
                      std::string_view modeName, const EventLocation& location);
    // Gatcha boxes that the shop can open: offers whose card is a box.
    int gatchaBoxCount() const;
    const ShopOfferItem* offerById(std::string_view id) const;
};

struct PopupContext {
    SupercellSWF& ui;
    SupercellSWF& theme;
    const char* themeExport = "";
    const LogicClientAvatar& avatar;
    const EventCatalog& events;
    std::string selectedEventMode;
    EventLocation selectedEventLocation;
    const Stage& stage;
};

class PopupCanvas {
public:
    struct ContainerEntry {
        std::unique_ptr<GUIContainer> container;
        std::string rootId;
    };

    GUIContainer* add(SupercellSWF& swf, const char* exportName, int bank,
                      float x, float y, int layer, std::string& error,
                      Sprite* parent = nullptr, std::string* outRootId = nullptr);
    GUIContainer* addCentered(SupercellSWF& swf, const char* exportName, int bank,
                              const Stage& stage, int layer, std::string& error,
                              float topMargin = 0.0f, float bottomMargin = 0.0f,
                              std::string* outRootId = nullptr);
    bool background(SupercellSWF& theme, const char* exportName, const Stage& stage, std::string& error);
    GUIContainer* screenHeader(SupercellSWF& ui, const Stage& stage, const std::string& title,
                               std::string& error, bool showHomeButton = true);
    void setContainerMatrix(GUIContainer* container, const std::array<float, 6>& matrix);
    bool hit(const GUIContainer* container, std::string_view subPath, float x, float y) const;
    bool hitContainer(const GUIContainer* container, float x, float y) const;
    bool hitExport(std::string_view exportAndPath, float x, float y) const;
    bool render(float seconds, const HomeScreen::Submit& submit, NativeFont* font,
                const TextField::Draw& textDraw, float pointSize);

    UIButtonAnimations buttonAnimations;
    GUI gui;
    std::vector<ContainerEntry> entries;
};

// Smart display tree helpers tolerant of UIButtonAnimations child_0 wrappers
MovieClip* popupFindClip(MovieClip* root, std::string_view path);
TextField* popupFindText(MovieClip* root, std::string_view path);
void popupSetText(MovieClip* root, std::string_view path, const std::string& value,
                  bool buttonLayout = false, bool multiLine = false);
void popupHide(MovieClip* root, std::initializer_list<const char*> paths);
void popupSetTabActive(MovieClip* tabClip, bool active);
std::array<float, 4> popupBounds(const MovieClip& clip,
                                 const std::array<float, 6>& matrix = {1, 0, 0, 1, 0, 0},
                                 std::string_view subPath = {});
bool popupContains(const std::array<float, 4>& box, float x, float y);
bool popupReplaceIcon(MovieClip& parent, std::string_view holderPath,
                      SupercellSWF& ui, std::string_view iconExport,
                      float scaleMul = 1.0f);
std::string popupLoc(std::string_view tid, std::string_view fallback = {});

class PopupManager;

class TitanPopup {
public:
    virtual ~TitanPopup() = default;
    virtual bool isFullScreen() const { return true; }
    virtual bool enter(PopupManager& manager, const PopupContext& ctx, std::string& error) = 0;
    virtual void refresh(PopupManager& manager, const PopupContext& ctx) {
        static_cast<void>(manager);
        static_cast<void>(ctx);
    }
    virtual void update(float seconds) { canvas.buttonAnimations.update(); static_cast<void>(seconds); }
    virtual bool pointerDown(PopupManager& manager, const PopupContext& ctx, float x, float y, int id);
    virtual bool pointerMove(PopupManager& manager, const PopupContext& ctx, float x, float y, int id);
    virtual bool pointerUp(PopupManager& manager, const PopupContext& ctx, float x, float y, int id);
    virtual void pointerCancel(int id);
    virtual bool onTap(PopupManager& manager, const PopupContext& ctx, float x, float y) = 0;
    virtual bool render(float seconds, const HomeScreen::Submit& submit, NativeFont* font,
                        const TextField::Draw& textDraw, float pointSize);

    PopupCanvas canvas;

protected:
    enum class ScrollAxis : std::uint8_t { None, Vertical, Horizontal };
    struct ScrollEntry {
        GUIContainer* container = nullptr;
        std::string rootId;
        std::string payload;
        int index = -1;
        float baseX = 0.0f;
        float baseY = 0.0f;
    };

    void setupScroll(ScrollAxis axis, const std::array<float, 4>& clipRect, float totalContentSpan);
    void setScrollOffset(float offset);
    int scrollEntryAt(float x, float y) const;

    ClippedSprite scrollViewport_;
    ScrollAxis scrollAxis_ = ScrollAxis::None;
    std::array<float, 4> scrollClip_{0, 0, 0, 0};
    std::vector<ScrollEntry> scrollEntries_;
    float scrollOffset_ = 0.0f;
    float scrollMax_ = 0.0f;

    int activePointer_ = -1;
    float startX_ = 0.0f;
    float startY_ = 0.0f;
    float lastX_ = 0.0f;
    float lastY_ = 0.0f;
    bool dragged_ = false;
};

class PopupManager {
public:
    PopupManager() = default;
    ~PopupManager() = default;

    bool open(const PopupRequest& request, const PopupContext& ctx, bool clearExisting = false);
    bool pushGenericDialog(const PopupContext& ctx, std::string title, std::string body,
                           std::string okLabel = {}, std::function<void()> onConfirm = {});
    void pop(const PopupContext* ctx = nullptr);
    void closeAll();

    bool isOpen() const { return !stack_.empty(); }
    bool hasFullScreenPopup() const;

    void update(float seconds);
    // Rebuilds the top popup in place (after a bought item, a typed name or a
    // claimed reward changed the account state).
    void refresh(const PopupContext& ctx);
    bool pointerDown(const PopupContext& ctx, float x, float y, int id);
    bool pointerMove(const PopupContext& ctx, float x, float y, int id);
    bool pointerUp(const PopupContext& ctx, float x, float y, int id);
    bool pointerCancel(int id);
    bool back(const PopupContext& ctx);
    bool render(float seconds, const HomeScreen::Submit& submit, NativeFont* font,
                const TextField::Draw& textDraw, float pointSize);

    void requestHome() { closeAll(); homeRequested_ = true; }
    // The brawler-profile page needs the character, so the request carries it.
    void requestHeroList(std::string hero = {}) {
        closeAll();
        heroListRequest_ = std::move(hero);
    }
    void requestEventList() { closeAll(); eventListRequested_ = true; }
    void requestBattle(PopupBattleLaunchRequest req) {
        closeAll();
        battleLaunchRequest_ = std::move(req);
    }

    bool consumeHomeRequest() { return std::exchange(homeRequested_, false); }
    std::optional<std::string> consumeHeroListRequest() {
        return std::exchange(heroListRequest_, std::nullopt);
    }
    bool consumeEventListRequest() { return std::exchange(eventListRequested_, false); }
    std::optional<PopupBattleLaunchRequest> consumeBattleRequest() {
        return std::exchange(battleLaunchRequest_, std::nullopt);
    }

private:
    std::unique_ptr<TitanPopup> createPopup(const PopupRequest& request);
    std::vector<std::unique_ptr<TitanPopup>> stack_;
    bool homeRequested_ = false;
    std::optional<std::string> heroListRequest_;
    bool eventListRequested_ = false;
    std::optional<PopupBattleLaunchRequest> battleLaunchRequest_;
};

// Factory functions implemented across PopupsProgressionAndShop.cpp & PopupsSocialAndModes.cpp
std::unique_ptr<TitanPopup> createGenericDialogPopup(std::string title, std::string body,
                                                     std::string okLabel,
                                                     std::function<void()> onConfirm = {});
std::unique_ptr<TitanPopup> createGatchaDropPopup(std::string offerId,
                                                  std::string forcedDrops = {},
                                                  std::unique_ptr<LogicGemOffer> gemOffer = {});
std::unique_ptr<TitanPopup> createProgressionOrShopPopup(const PopupRequest& request);
std::unique_ptr<TitanPopup> createSocialOrModePopup(const PopupRequest& request);

} // namespace titan
