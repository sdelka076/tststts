#pragma once

#include <cstdint>
#include <functional>
#include <span>
#include <string>

#include "Shape.h"

namespace titan {

// Popup identifiers are kept in a dependency-free header so the home runtime
// can request popups without including the whole popup implementation.
enum class PopupKind : std::uint8_t {
    None = 0,
    GenericDialog,
    Profile,
    PlayerThumbnailSelect,
    PlayerNameColorSelect,
    ChangeName,
    TrophyRoad,
    SeasonRewards,
    LegendaryTrophiesInfo,
    CurrencyInfo,
    LeaderboardProfile,
    Shop,
    BrawlBoxInfo,
    GatchaDrop,
    PurchaseConfirmation,
    CreatorCode,
    BrawlPass,
    Quests,
    BrawlPassPurchase,
    SocialClub,
    SocialFriends,
    ClanSettings,
    ClanBadgeSelect,
    ClubMail,
    FriendsOnline,
    Chat,
    EmoteConfig,
    TeamUp,
    LookForGame,
    JoinTeamCode,
    BattleLog,
    Leaderboards,
    ProLeague,
    ProLeagueInfo,
    BrawlTv,
    Inbox,
    News,
    FriendlyGame,
    MapMakerCreate,
    ChampionshipChallenge,
    EventDetails,
    HeroStatDetails,
    HeroGadgets,
    HeroStarPowers,
    CountrySelect,
    Credits,
    EnterBirthday,
    EditControls,
    TermsInfo,
    LatencyInfo,
    SupercellId,
    WaitingPopup,
    BattleEnd
};

struct PopupContext;
struct PopupBattleLaunchRequest;

// TexturePreview draws the 3D lobby model when it meets the first draw call of a
// non-theme bank. Pages that submit on demand (HomeScreen does not rebuild its
// scene every frame) therefore have to feed the overlay pass their vertices
// directly, otherwise the model would paint over the popup.
using PopupOverlaySink = std::function<void(std::uint8_t bank, std::uint8_t alpha,
                                            std::span<const Shape::Vertex> vertices)>;

struct PopupRequest {
    PopupKind kind = PopupKind::None;
    std::string primaryParam;
    std::string secondaryParam;
    int intParam = 0;
    std::string tertiaryParam;
    std::string quaternaryParam;
    int battleScore = 0;
    int battleBotsKilled = 0;
    int battleWaveReached = 0;
    int battleDamageDealt = 0;

    PopupRequest() = default;
    PopupRequest(PopupKind kindValue) : kind(kindValue) {} // NOLINT: implicit by design
    PopupRequest(PopupKind kindValue, std::string primary, std::string secondary = {}, int param = 0)
        : kind(kindValue), primaryParam(std::move(primary)),
          secondaryParam(std::move(secondary)), intParam(param) {}
};

} // namespace titan
