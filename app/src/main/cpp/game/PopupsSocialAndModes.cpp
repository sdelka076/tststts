#include "Popups.h"

#include "MovieClip.h"
#include "SupercellSWF.h"
#include "logic/Localization.h"
#include "stage/Stage.h"

#include <algorithm>
#include <array>
#include <cmath>
#include <string>
#include <vector>

namespace titan {
namespace {

// ---------------------------------------------------------------------------
// Shared layout helpers
// ---------------------------------------------------------------------------

float placeInCell(GUIContainer* container, float cellX, float cellY,
                  float cellW, float cellH, float pad, float maxScale = 1.0f) {
    if (!container || !container->movieClip()) return cellH;
    MovieClip* mc = container->movieClip();
    const auto b = popupBounds(*mc);
    const float w = std::max(1.0f, b[2] - b[0]);
    const float h = std::max(1.0f, b[3] - b[1]);
    const float s = std::min({maxScale,
                              std::max(0.05f, (cellW - pad) / w),
                              std::max(0.05f, (cellH - pad) / h)});
    const float x = cellX + (cellW - w * s) * 0.5f - b[0] * s;
    const float y = cellY + (cellH - h * s) * 0.5f - b[1] * s;
    container->setMatrix({s, 0.0f, 0.0f, s, x, y});
    return y;
}

float placeInRow(GUIContainer* container, float areaX, float rowTop,
                 float areaW, float pad, float maxScale = 1.0f) {
    if (!container || !container->movieClip()) return 48.0f;
    MovieClip* mc = container->movieClip();
    const auto b = popupBounds(*mc);
    const float w = std::max(1.0f, b[2] - b[0]);
    const float h = std::max(1.0f, b[3] - b[1]);
    const float s = std::min(maxScale, std::max(0.05f, (areaW - pad) / w));
    const float x = areaX + (areaW - w * s) * 0.5f - b[0] * s;
    const float y = rowTop - b[1] * s;
    container->setMatrix({s, 0.0f, 0.0f, s, x, y});
    return h * s;
}

std::string rankNameFor(int rankIndex) {
    const auto& ranks = PopupDataCatalog::instance().rankedRanks();
    if (ranks.empty()) return "Diamond I";
    const std::size_t idx = static_cast<std::size_t>(
        std::clamp(rankIndex, 0, static_cast<int>(ranks.size()) - 1));
    return popupLoc(ranks[idx].tid, "Ranked");
}

// Titan text fields are platform inputs: the popup asks for a value, the JNI
// layer shows the field and the result lands back here. `onValue` runs with the
// typed text so the caller can store it and refresh its own panel.
bool promptForText(PopupManager& manager, const PopupContext& context, const std::string& hint,
                   int maxLength, std::function<void(const std::string&)> onValue) {
    if (!onValue) return false;
    // The callback outlives this frame, so the context is stored by value: it only
    // holds references to the loaded SWFs/avatar/stage, which live as long as the
    // popup stack. `manager` belongs to GameStateManager and is safe too.
    const PopupContext ctx = context;
    titan::setTextEntryCallback([&manager, ctx, onValue](const std::string& value) {
        if (value.empty()) return;
        onValue(value);
        manager.refresh(ctx);
    });
    titan::requestTextEntry(hint, maxLength);
    return true;
}

std::string shortTrophies(int value) {
    return std::to_string(std::max(0, value));
}

// ============================================================================
// SocialPopup (`social_tabs` + `band_info` / `band_no_band` / `friends_info`)
// ============================================================================

class SocialPopup final : public TitanPopup {
public:
    explicit SocialPopup(bool friendsTab) : friendsTab_(friendsTab) {}

    bool enter(PopupManager& manager, const PopupContext& ctx, std::string& error) override {
        return rebuild(manager, ctx, error);
    }

    void refresh(PopupManager& manager, const PopupContext& ctx) override {
        const float saved = scrollOffset_;
        std::string error;
        if (rebuild(manager, ctx, error)) setScrollOffset(saved);
    }

    bool onTap(PopupManager& manager, const PopupContext& ctx, float x, float y) override {
        if (tabs_) {
            if (canvas.hit(tabs_, "tab_1", x, y) && friendsTab_ == 1) {
                friendsTab_ = 0;
                std::string err;
                return rebuild(manager, ctx, err);
            }
            if (canvas.hit(tabs_, "tab_2", x, y) && friendsTab_ == 0) {
                friendsTab_ = 1;
                std::string err;
                return rebuild(manager, ctx, err);
            }
        }
        auto& acc = PopupAccountState::instance();

        if (friendsTab_ == 0 && club_) {
            if (canvas.hit(club_, "edit_button", x, y)) return manager.open({PopupKind::ClanSettings}, ctx);
            if (canvas.hit(club_, "badge_ph", x, y)) return manager.open({PopupKind::ClanBadgeSelect}, ctx);
            if (canvas.hit(club_, "mail_button", x, y)) return manager.open({PopupKind::ClubMail}, ctx);
            if (canvas.hit(club_, "search_button", x, y) ||
                canvas.hit(club_, "refresh_button", x, y)) {
                std::string err;
                refresh(manager, ctx);
                return manager.pushGenericDialog(ctx, "FIND A CLUB",
                    std::to_string(acc.recommendedClubs.size()) +
                    " clubs found for " + acc.countryName + "!");
            }
            if (canvas.hit(club_, "create_button", x, y) ||
                canvas.hit(club_, "create_txt", x, y)) {
                return createClub(manager, ctx);
            }
            if (canvas.hit(club_, "invite", x, y) || canvas.hit(club_, "button_share", x, y)) {
                return manager.open({PopupKind::FriendsOnline}, ctx);
            }
            if (canvas.hit(club_, "leave_button", x, y)) {
                return manager.pushGenericDialog(ctx, "LEAVE CLUB",
                    "Leave " + acc.ownClub.name + "?", popupLoc("TID_BUTTON_LEAVE", "LEAVE"), [&acc]() {
                        acc.inClub = false;
                        ++acc.revision;
                    });
            }
            if (canvas.hit(club_, "tab1", x, y) || canvas.hit(club_, "tab3", x, y)) {
                return manager.open({PopupKind::ClubMail}, ctx);
            }
            if (canvas.hit(club_, "request_join_button", x, y) || canvas.hit(club_, "join_button", x, y)) {
                return manager.pushGenericDialog(ctx, "JOIN CLUB", "Request sent to " + acc.ownClub.name + "!");
            }
        }

        if (friendsTab_ == 1 && friends_) {
            if (canvas.hit(friends_, "button_new_friend_id", x, y) ||
                canvas.hit(friends_, "txt_add_friend_button", x, y) ||
                canvas.hit(friends_, "txt_input_field_playerid_default", x, y)) {
                return promptForText(manager, ctx,
                    popupLoc("TID_FRIEND_ADD_BUTTON", "ENTER PLAYER TAG"), 12,
                    [](const std::string& value) {
                        auto& account = PopupAccountState::instance();
                        std::string tag = value;
                        if (tag.empty() || tag.front() != '#') tag.insert(tag.begin(), '#');
                        std::transform(tag.begin() + 1, tag.end(), tag.begin() + 1,
                            [](unsigned char c) { return static_cast<char>(std::toupper(c)); });
                        const auto sameTag = [&tag](const FriendEntryData& friend_) {
                            return friend_.tag == tag;
                        };
                        if (std::any_of(account.friends.begin(), account.friends.end(), sameTag) ||
                            std::any_of(account.friendRequests.begin(), account.friendRequests.end(), sameTag))
                            return; // already known, nothing to add
                        FriendEntryData request;
                        request.name = tag;
                        request.tag = tag;
                        request.clubName = "BrawlClient v36";
                        request.statusText = "Invitation sent";
                        request.thumbnailExport = "player_icon_00";
                        request.trophies = 0;
                        request.online = false;
                        account.friendRequests.push_back(std::move(request));
                        ++account.revision;
                    });
            }
            if (canvas.hit(friends_, "button_invite_friend", x, y)) {
                return promptForText(manager, ctx,
                    popupLoc("TID_ALLIANCE_INVITE_TITLE", "INVITE BY PLAYER TAG"), 12,
                    [](const std::string& value) {
                        auto& account = PopupAccountState::instance();
                        std::string tag = value;
                        if (tag.empty() || tag.front() != '#') tag.insert(tag.begin(), '#');
                        account.clubChat.push_back({"System",
                            "Invitation sent to " + tag + " for " + account.ownClub.name + ".",
                            "now", false});
                        ++account.revision;
                    });
            }
            if (canvas.hit(friends_, "tab1", x, y) && friendsTab_ != 0) { friendsTab_ = 0; std::string e; return rebuild(manager, ctx, e); }
            if (canvas.hit(friends_, "tab2", x, y) && friendsTab_ != 1) { friendsTab_ = 1; std::string e; return rebuild(manager, ctx, e); }
            if (canvas.hit(friends_, "tab3", x, y) && friendsTab_ != 2) { friendsTab_ = 2; std::string e; return rebuild(manager, ctx, e); }
            if (canvas.hit(friends_, "invite", x, y)) {
                return manager.pushGenericDialog(ctx, "INVITE TO CLUB",
                    acc.inClub ? ("Invite sent to club " + acc.ownClub.name) : "Join a club first!");
            }
        }

        const int hit = scrollEntryAt(x, y);
        if (hit >= 0 && hit < static_cast<int>(scrollEntries_.size())) {
            const auto& entry = scrollEntries_[static_cast<std::size_t>(hit)];
            if (entry.payload == "__empty__") return false;
            if (entry.container && canvas.hit(entry.container, "button_teamup", x, y)) {
                if (friendsTab_ == 1 && subTab_ == 0) {
                    // PLAY with friend → launch a 1v1 friendly battle directly.
                    const auto& acc = PopupAccountState::instance();
                    if (entry.index >= 0 &&
                        entry.index < static_cast<int>(acc.friends.size())) {
                        const auto& modes = ctx.events.modes();
                        if (!modes.empty()) {
                            PopupBattleLaunchRequest request;
                            request.modeName = modes.front().name;
                            request.mapName = "Hard Rock Mine";
                            request.themeName = "Default";
                            manager.requestBattle(std::move(request));
                            return true;
                        }
                    }
                } else if (friendsTab_ == 1 && subTab_ == 1) {
                    // ACCEPT friend request → falls through to req: payload below.
                } else if (friendsTab_ == 1 && subTab_ == 2) {
                    // ADD suggested friend → falls through to sug: payload below.
                } else {
                    return manager.open({PopupKind::TeamUp}, ctx);
                }
            }
            if (entry.payload.starts_with("club:")) {
                const int idx = entry.index;
                if (idx >= 0 && idx < static_cast<int>(acc.recommendedClubs.size())) {
                    const ClubListingData listing = acc.recommendedClubs[static_cast<std::size_t>(idx)];
                    if (acc.trophies < listing.minTrophies) {
                        return manager.pushGenericDialog(ctx,
                            popupLoc("TID_CLAN_JOIN_TITLE", "JOIN CLUB"),
                            listing.name + " requires " + std::to_string(listing.minTrophies) +
                            " Trophies. You have " + std::to_string(acc.trophies) + ".");
                    }
                    acc.ownClub = listing;
                    acc.ownClub.members = std::min(30, listing.members + 1);
                    acc.inClub = true;
                    acc.clubChat.push_back({"System", "Welcome to " + listing.name + "!", "now", false});
                    ++acc.revision;
                    refresh(manager, ctx);
                    return manager.pushGenericDialog(ctx,
                        popupLoc("TID_CLAN_JOIN_TITLE", "JOIN CLUB"),
                        "You joined " + listing.name + " (" + listing.tag + ")!");
                }
            }
            if (entry.payload.starts_with("req:")) {
                const int idx = entry.index;
                if (idx >= 0 && idx < static_cast<int>(acc.friendRequests.size())) {
                    acc.friends.push_back(acc.friendRequests[static_cast<std::size_t>(idx)]);
                    acc.friendRequests.erase(acc.friendRequests.begin() + idx);
                    ++acc.revision;
                    refresh(manager, ctx);
                    return true;
                }
            }
            if (entry.payload.starts_with("sug:")) {
                const int idx = entry.index;
                if (idx >= 0 && idx < static_cast<int>(acc.suggestedFriends.size())) {
                    acc.friends.push_back(acc.suggestedFriends[static_cast<std::size_t>(idx)]);
                    acc.suggestedFriends.erase(acc.suggestedFriends.begin() + idx);
                    ++acc.revision;
                    refresh(manager, ctx);
                    return true;
                }
            }
            if (entry.payload.starts_with("fri:")) {
                PopupRequest request(PopupKind::LeaderboardProfile);
                request.intParam = entry.index;
                request.primaryParam = "friend:" + entry.payload.substr(4);
                return manager.open(request, ctx);
            }
        }
        return false;
    }

private:
    // Creating a club follows Titan: ask for the name, then for the description,
    // then put the account into that club with itself as the only member.
    bool createClub(PopupManager& manager, const PopupContext& ctx) {
        auto& acc = PopupAccountState::instance();
        const auto& badges = PopupDataCatalog::instance().clubBadges();
        const std::string badge = badges.empty() ? std::string("clan_badge_01_01")
            : badges[static_cast<std::size_t>(acc.revision) % badges.size()].exportName;
        return promptForText(manager, ctx,
            popupLoc("TID_CLAN_INFO_NAME", "CLUB NAME"), 24,
            [this, &manager, ctx, badge](const std::string& name) {
                auto& account = PopupAccountState::instance();
                account.ownClub.name = name;
                account.ownClub.tag = "#" + std::to_string(100000 + (account.revision * 7919) % 899999);
                account.ownClub.desc = "New club created in BrawlClient v36";
                account.ownClub.badgeExport = badge;
                account.ownClub.countryCode = account.countryCode;
                account.ownClub.members = 1;
                account.ownClub.trophies = account.trophies;
                account.ownClub.typeIndex = 0;
                account.ownClub.familyFriendly = true;
                account.inClub = true;
                account.clubChat.clear();
                account.clubChat.push_back({"System", "You created " + name + ". INVITE friends!", "now", false});
                ++account.revision;
                manager.refresh(ctx);
                manager.pushGenericDialog(ctx, "CLUB CREATED",
                    name + " is ready! Tap the badge to change it, or open chat to talk to your club.");
            });
    }

    bool rebuild(PopupManager&, const PopupContext& ctx, std::string& error) {
        canvas = PopupCanvas{};
        scrollViewport_ = ClippedSprite{};
        scrollEntries_.clear();
        scrollAxis_ = ScrollAxis::None;
        tabs_ = club_ = friends_ = nullptr;

        if (!canvas.background(ctx.theme, ctx.themeExport, ctx.stage, error)) return false;
        auto& acc = PopupAccountState::instance();
        const float stageW = static_cast<float>(ctx.stage.logicalWidth());
        const float stageH = static_cast<float>(ctx.stage.logicalHeight());

        tabs_ = canvas.add(ctx.ui, "social_tabs", 1, stageW * 0.5f, 0.0f, 5, error);
        float headerBottom = 62.0f;
        if (tabs_ && tabs_->movieClip()) {
            MovieClip* tmc = tabs_->movieClip();
            popupSetText(tmc, "tab_1/tab_txt", popupLoc("TID_ALLIANCE_TITLE", "CLUB"), true);
            popupSetText(tmc, "tab_2/tab_txt", "FRIENDS", true);
            popupSetTabActive(popupFindClip(tmc, "tab_1"), friendsTab_ == 0);
            popupSetTabActive(popupFindClip(tmc, "tab_2"), friendsTab_ == 1);
            const auto b = popupBounds(*tmc);
            if (b[2] > b[0]) {
                canvas.setContainerMatrix(tabs_, {1, 0, 0, 1, stageW * 0.5f - (b[0] + b[2]) * 0.5f, 8.0f - b[1]});
                headerBottom = (b[3] - b[1]) + 16.0f;
            }
        }

        if (friendsTab_ == 0) {
            if (!acc.inClub) {
                club_ = canvas.addCentered(ctx.ui, "band_no_band", 1, ctx.stage, 1, error,
                                           headerBottom, 12.0f);
                if (!club_ || !club_->movieClip()) return false;
                MovieClip* root = club_->movieClip();
                popupSetText(root, "header_txt", "CLUB", true);
                popupSetText(root, "title_txt", "You do not have a Club yet!");
                popupSetText(root, "title2_txt", "Join a Club to play with friends and earn Club Trophies.");
                popupSetText(root, "band_list_txt", popupLoc("TID_ALLIANCE_SEARCH", "Recommended Clubs"));
                popupSetText(root, "create_txt", "CREATE A CLUB");
                popupSetText(root, "create_button/txt", "CREATE", true);
                popupSetText(root, "search_button/txt", "SEARCH", true);
                popupSetText(root, "refresh_button/txt", "REFRESH", true);

                std::array<float, 4> area{40.0f, headerBottom + 150.0f, stageW - 40.0f, stageH - 72.0f};
                const auto authored = popupBounds(*root, club_->matrix(), "/scroll_area");
                if (authored[2] > authored[0] && authored[3] > authored[1]) {
                    area[0] = std::max(24.0f, authored[0]);
                    area[2] = std::min(stageW - 24.0f, authored[2]);
                    area[1] = std::max(headerBottom + 120.0f, authored[1]);
                    area[3] = std::min(stageH - 64.0f, authored[3]);
                }
                popupHide(root, {"scroll_area"});
                float rowTop = area[1] + 6.0f;
                if (area[2] > area[0] && area[3] > area[1]) {
                    for (std::size_t i = 0; i < acc.recommendedClubs.size(); ++i) {
                        const auto& listing = acc.recommendedClubs[i];
                        std::string rootId;
                        GUIContainer* item = canvas.add(ctx.ui, "band_info", 1, 0.0f, 0.0f, 2,
                                                       error, &scrollViewport_, &rootId);
                        if (!item || !item->movieClip()) continue;
                        MovieClip* imc = item->movieClip();
                        popupHide(imc, {"list_bg", "scroll_area", "bg", "search_button", "mail_button",
                                        "invite", "button_share", "edit_button", "leave_button",
                                        "request_join_button", "tab1", "tab3", "type_stat", "tag_stat",
                                        "required_trophies", "required_trophies_txt",
                                        "fmaily_friendly_bg", "icon_family_friendly", "family_friendly_txt"});
                        popupSetText(imc, "band_name_txt", listing.name, true);
                        popupSetText(imc, "desc_txt", listing.desc);
                        popupSetText(imc, "members_stat/value_txt",
                                     std::to_string(listing.members) + "/30", true);
                        popupSetText(imc, "members_stat/label_txt",
                                     popupLoc("TID_ALLIANCE_MEMBERS", "MEMBERS"));
                        popupSetText(imc, "band_trophies/txt", std::to_string(listing.trophies), true);
                        popupReplaceIcon(*imc, "badge_ph", ctx.ui, listing.badgeExport);
                        popupSetText(imc, "join_button/txt", popupLoc("TID_BUTTON_JOIN", "JOIN"), true);
                        const float used = placeInRow(item, area[0], rowTop, area[2] - area[0], 12.0f, 0.34f);
                        // Give the flat authored clip a card-shaped footprint.
                        auto m = item->matrix();
                        item->setMatrix(m);
                        canvas.buttonAnimations.setRootMatrix(rootId, m);
                        scrollEntries_.push_back({item, rootId, "club:" + std::to_string(i), static_cast<int>(i),
                                                  m[4], m[5]});
                        rowTop += used + 14.0f;
                    }
                    if (scrollEntries_.empty()) {
                        popupSetText(root, "no_friends_txt", "No clubs found");
                    }
                    setupScroll(ScrollAxis::Vertical, area, rowTop - area[1] + 24.0f);
                }
                return true;
            }

            club_ = canvas.addCentered(ctx.ui, "band_info", 1, ctx.stage, 1, error, headerBottom, 8.0f);
            if (!club_ || !club_->movieClip()) return false;
            MovieClip* root = club_->movieClip();
            popupHide(root, {"list_bg", "scroll_area", "bg",
                             "request_join_button", "edit_button"});
            popupSetText(root, "band_name_txt", acc.ownClub.name, true);
            popupSetText(root, "desc_txt", acc.ownClub.desc);
            popupSetText(root, "band_trophies/txt", std::to_string(acc.ownClub.trophies), true);
            popupSetText(root, "required_trophies/txt", std::to_string(acc.ownClub.minTrophies), true);
            popupSetText(root, "required_trophies_txt", popupLoc("TID_CLAN_INFO_MIN_TROPHIES", "REQUIRED TROPHIES"));
            popupSetText(root, "members_stat/value_txt",
                         std::to_string(acc.ownClub.members) + "/30", true);
            popupSetText(root, "members_stat/label_txt", popupLoc("TID_ALLIANCE_MEMBERS", "MEMBERS"));
            popupSetText(root, "type_stat/label_txt", popupLoc("TID_CLAN_INFO_TYPE", "TYPE"));
            popupSetText(root, "type_stat/value_txt",
                         acc.ownClub.typeIndex == 0 ? "Open" : (acc.ownClub.typeIndex == 1 ? "Invite Only" : "Closed"));
            popupSetText(root, "tag_stat/label_txt", popupLoc("TID_CLAN_TAG", "TAG"));
            popupSetText(root, "tag_stat/value_txt", acc.ownClub.tag, true);
            popupSetText(root, "family_friendly_txt", popupLoc("TID_FAMILY_FRIENDLY", "FAMILY FRIENDLY"));
            popupReplaceIcon(*root, "badge_ph", ctx.ui, acc.ownClub.badgeExport);
            popupSetText(root, "search_button/txt", "SEARCH", true);
            popupSetText(root, "join_button/txt", "INVITE", true);
            popupSetText(root, "leave_button/txt", popupLoc("TID_BUTTON_LEAVE", "LEAVE"), true);
            popupSetText(root, "invite/txt", "INVITE", true);
            popupSetText(root, "invite/txt_2", "Copy Club Tag", true);
            popupSetText(root, "button_share/txt", "SHARE", true);
            popupSetText(root, "tab1/label_txt", popupLoc("TID_ALLIANCE_INFO", "INFO"));
            popupSetText(root, "tab1/value_txt", std::to_string(acc.ownClub.members), true);
            popupSetText(root, "tab3/txt", "MAIL", true);

            const auto area = popupBounds(*root, club_->matrix(), "/scroll_area");
            popupHide(root, {"scroll_area"});
            if (area[2] > area[0] && area[3] > area[1]) {
                // Fill the authored member list with the club roster (self + friends).
                std::vector<const FriendEntryData*> roster;
                for (const auto& f : acc.friends) roster.push_back(&f);
                for (const auto& s : acc.suggestedFriends) roster.push_back(&s);
                float rowTop = area[1] + 6.0f;
                const float rowH = std::max(64.0f, (area[3] - area[1]) / 6.0f);
                for (std::size_t i = 0; i < roster.size() && i < 12; ++i) {
                    std::string rootId;
                    GUIContainer* item = canvas.add(ctx.ui, "member_item_small", 1, 0.0f, 0.0f, 2,
                                                    error, &scrollViewport_, &rootId);
                    if (!item || !item->movieClip()) continue;
                    MovieClip* imc = item->movieClip();
                    popupHide(imc, {"invite_player", "invite_pending", "swap_hilite", "button_slot_switch",
                                    "icon_roomleader", "sp_ani"});
                    popupSetText(imc, "name_txt", roster[i]->name, true);
                    popupSetText(imc, "status_txt", roster[i]->statusText);
                    popupReplaceIcon(*imc, "image_ph", ctx.ui, roster[i]->thumbnailExport);
                    if (MovieClip* ph = popupFindClip(imc, "item_ph")) ph->setVisible(false);
                    if (MovieClip* sp = popupFindClip(imc, "star_power_ph")) sp->setVisible(false);
                    const auto b = popupBounds(*imc);
                    const float w = std::max(1.0f, b[2] - b[0]);
                    const float h = std::max(1.0f, b[3] - b[1]);
                    const float colW = (area[2] - area[0]) * 0.5f;
                    const float s = std::min(1.4f, std::max(0.1f, (colW - 12.0f) / w));
                    const float x = area[0] + static_cast<float>(i % 2) * colW + 6.0f - b[0] * s;
                    const float y = rowTop + static_cast<float>(i / 2) * rowH - b[1] * s;
                    item->setMatrix({s, 0.0f, 0.0f, s, x, y});
                    canvas.buttonAnimations.setRootMatrix(rootId, item->matrix());
                    scrollEntries_.push_back({item, rootId, "fri:" + roster[i]->name, static_cast<int>(i), x, y});
                    static_cast<void>(h);
                }
                const float rows = std::ceil(static_cast<float>(std::min<std::size_t>(roster.size(), 12)) / 2.0f);
                setupScroll(ScrollAxis::Vertical, area, rows * rowH + 24.0f);
            }
            return true;
        }

        // Friends tab
        friendsTab_ = 1;
        friends_ = canvas.addCentered(ctx.ui, "friends_info", 1, ctx.stage, 1, error, headerBottom, 8.0f);
        if (!friends_ || !friends_->movieClip()) return false;
        MovieClip* root = friends_->movieClip();
        popupHide(root, {"list_bg", "bg", "button_fb_connect", "button_kakao_connect",
                         "button_line_connect", "txt_option_or"});
        popupSetText(root, "header_txt", "FRIENDS", true);
        popupSetText(root, "txt_playerid_you", acc.playerTag, true);
        popupSetText(root, "friends_txt", "FRIENDS LIST");
        popupSetText(root, "txt_add_friend_button", "ADD FRIEND", true);
        popupSetText(root, "txt_input_field_playerid_default", "Enter player tag", true);
        popupSetText(root, "invite/txt", popupLoc("TID_BUTTON_INVITE", "INVITE"), true);
        popupSetText(root, "button_invite_friend/txt", "INVITE FRIENDS", true);
        popupSetText(root, "tab1/txt", "FRIENDS", true);
        popupSetText(root, "tab2/txt", "REQUESTS", true);
        popupSetText(root, "tab3/txt", "SUGGESTED", true);
        popupSetTabActive(popupFindClip(root, "tab1"), subTab_ == 0);
        popupSetTabActive(popupFindClip(root, "tab2"), subTab_ == 1);
        popupSetTabActive(popupFindClip(root, "tab3"), subTab_ == 2);
        if (MovieClip* n2 = popupFindClip(root, "tab2/notification"))
            n2->setVisible(!acc.friendRequests.empty());
        if (MovieClip* n3 = popupFindClip(root, "tab3/notification"))
            n3->setVisible(!acc.suggestedFriends.empty());

        const auto area = popupBounds(*root, friends_->matrix(), "/scroll_area");
        popupHide(root, {"scroll_area"});

        std::vector<const FriendEntryData*> list;
        std::string prefix = "fri:";
        if (subTab_ == 0) { for (const auto& f : acc.friends) list.push_back(&f); }
        else if (subTab_ == 1) { prefix = "req:"; for (const auto& f : acc.friendRequests) list.push_back(&f); }
        else { prefix = "sug:"; for (const auto& f : acc.suggestedFriends) list.push_back(&f); }

        if (list.empty()) {
            popupSetText(root, "no_friends_txt", subTab_ == 0 ? "No friends yet" : "Nothing here right now");
        } else {
            popupHide(root, {"no_friends_txt"});
        }

        if (area[2] > area[0] && area[3] > area[1] && !list.empty()) {
            float rowTop = area[1] + 6.0f;
            float rowH = 82.0f;
            for (std::size_t i = 0; i < list.size(); ++i) {
                std::string rootId;
                GUIContainer* item = canvas.add(ctx.ui, "friend_online_entry", 1, 0.0f, 0.0f, 2,
                                                error, &scrollViewport_, &rootId);
                if (!item || !item->movieClip()) continue;
                MovieClip* imc = item->movieClip();
                popupHide(imc, {"icon_gamecenter", "icon_line", "icon_kakao", "icon_fb",
                                "spectate_icon", "trophy_icon"});
                popupSetText(imc, "name_txt", list[i]->name, true);
                popupSetText(imc, "real_name", list[i]->clubName);
                popupSetText(imc, "status", list[i]->statusText);
                popupSetText(imc, "trophy_txt", shortTrophies(list[i]->trophies), true);
                popupReplaceIcon(*imc, "player_icon/thumbnail_ph", ctx.ui, list[i]->thumbnailExport);
                popupSetText(imc, "player_icon/legendary_lvl_txt",
                             std::to_string(std::max(1, list[i]->rankIndex / 3 + 1)), true);
                if (MovieClip* team = popupFindClip(imc, "button_teamup")) {
                    popupSetText(team, "action_txt",
                                 subTab_ == 0 ? popupLoc("TID_CHAT_LETSPLAY_ITEM", "PLAY") :
                                 (subTab_ == 1 ? "ACCEPT" : "ADD"), true);
                    if (MovieClip* count = popupFindClip(team, "player_count"))
                        count->gotoAndStopFrameIndex(std::clamp(list[i]->rankIndex % 4, 0, 3));
                }
                const float used = placeInRow(item, area[0], rowTop, area[2] - area[0], 8.0f, 0.62f);
                rowH = used + 8.0f;
                auto m = item->matrix();
                canvas.buttonAnimations.setRootMatrix(rootId, m);
                scrollEntries_.push_back({item, rootId, prefix + list[i]->name, static_cast<int>(i), m[4], m[5]});
                rowTop += rowH;
            }
            setupScroll(ScrollAxis::Vertical, area, static_cast<float>(list.size()) * rowH + 24.0f);
        }
        return true;
    }

    int friendsTab_ = 0;
    int subTab_ = 0;
    GUIContainer* tabs_ = nullptr;
    GUIContainer* club_ = nullptr;
    GUIContainer* friends_ = nullptr;
};

// ============================================================================
// ClanSettingsPopup (`band_settings`)
// ============================================================================

class ClanSettingsPopup final : public TitanPopup {
public:
    bool enter(PopupManager& manager, const PopupContext& ctx, std::string& error) override {
        canvas = PopupCanvas{};
        panel_ = canvas.addCentered(ctx.ui, "band_settings", 1, ctx.stage, 3, error, 24.0f, 24.0f);
        if (!panel_ || !panel_->movieClip()) return false;
        auto& acc = PopupAccountState::instance();
        MovieClip* root = panel_->movieClip();
        popupSetText(root, "TID_CLAN_INFO_NAME", popupLoc("TID_CLAN_INFO_NAME", "CLUB NAME"));
        popupSetText(root, "TID_CLAN_INFO_DESC", popupLoc("TID_CLAN_INFO_DESC", "DESCRIPTION"));
        popupSetText(root, "TID_CLAN_INFO_MIN_TROPHIES", popupLoc("TID_CLAN_INFO_MIN_TROPHIES", "REQUIRED TROPHIES"));
        popupSetText(root, "TID_CLAN_INFO_TYPE", popupLoc("TID_CLAN_INFO_TYPE", "TYPE"));
        popupSetText(root, "TID_CLAN_INFO_BADGE", popupLoc("TID_CLAN_INFO_BADGE", "BADGE"));
        popupSetText(root, "TID_ALLIANCE_LOCATION", popupLoc("TID_ALLIANCE_LOCATION", "LOCATION"));
        popupSetText(root, "TID_FAMILY_FRIENDLY", popupLoc("TID_FAMILY_FRIENDLY", "FAMILY FRIENDLY"));
        popupSetText(root, "name_txt", acc.ownClub.name, true);
        popupSetText(root, "desc_txt", acc.ownClub.desc);
        popupSetText(root, "min_trophies_txt", std::to_string(acc.ownClub.minTrophies), true);
        popupSetText(root, "type_txt", acc.ownClub.typeIndex == 0 ? "Open" :
                     (acc.ownClub.typeIndex == 1 ? "Invite Only" : "Closed"), true);
        popupSetText(root, "country_txt", acc.countryName, true);
        popupSetText(root, "button_info/txt", "i", true);
        popupSetText(root, "save_button/txt", popupLoc("TID_BUTTON_SAVE", "SAVE"), true);
        popupSetText(root, "country_button/txt", "CHANGE", true);
        popupSetText(root, "badge_button/txt", "CHANGE", true);
        popupSetText(root, "button_family_toggle/text_on", "ON", true);
        popupSetText(root, "button_family_toggle/text_off", "OFF", true);
        popupSetTabActive(popupFindClip(root, "button_family_toggle"),
                          acc.ownClub.familyFriendly);
        popupReplaceIcon(*root, "badge", ctx.ui, acc.ownClub.badgeExport);
        return true;
    }

    void refresh(PopupManager& manager, const PopupContext& ctx) override {
        // A typed club name / description has to land in the field right away, so
        // the whole panel is rebuilt and re-filled from the account state.
        std::string error;
        static_cast<void>(enter(manager, ctx, error));
    }

    bool onTap(PopupManager& manager, const PopupContext& ctx, float x, float y) override {
        if (!panel_) return false;
        auto& acc = PopupAccountState::instance();
        if (canvas.hit(panel_, "country_button", x, y)) return manager.open({PopupKind::CountrySelect}, ctx);
        if (canvas.hit(panel_, "badge_button", x, y)) return manager.open({PopupKind::ClanBadgeSelect}, ctx);
        if (canvas.hit(panel_, "min_trophies_left_button", x, y)) {
            acc.ownClub.minTrophies = std::max(0, acc.ownClub.minTrophies - 500);
            ++acc.revision;
            refresh(manager, ctx);
            return true;
        }
        if (canvas.hit(panel_, "min_trophies_right_button", x, y)) {
            acc.ownClub.minTrophies = std::min(40000, acc.ownClub.minTrophies + 500);
            ++acc.revision;
            refresh(manager, ctx);
            return true;
        }
        if (canvas.hit(panel_, "type_left_button", x, y) || canvas.hit(panel_, "type_right_button", x, y)) {
            acc.ownClub.typeIndex = (acc.ownClub.typeIndex + 1) % 3;
            ++acc.revision;
            refresh(manager, ctx);
            return true;
        }
        if (canvas.hit(panel_, "button_family_toggle", x, y)) {
            acc.ownClub.familyFriendly = !acc.ownClub.familyFriendly;
            ++acc.revision;
            refresh(manager, ctx);
            return true;
        }
        if (canvas.hit(panel_, "name_txt", x, y)) {
            return promptForText(manager, ctx,
                popupLoc("TID_CLAN_INFO_NAME", "CLUB NAME"), 24,
                [&acc](const std::string& value) {
                    acc.ownClub.name = value;
                    ++acc.revision;
                });
        }
        if (canvas.hit(panel_, "desc_txt", x, y)) {
            return promptForText(manager, ctx,
                popupLoc("TID_CLAN_INFO_DESC", "DESCRIPTION"), 60,
                [&acc](const std::string& value) {
                    acc.ownClub.desc = value;
                    ++acc.revision;
                });
        }
        if (canvas.hit(panel_, "save_button", x, y)) {
            acc.ownClub.countryCode = acc.countryCode;
            ++acc.revision;
            manager.pop(&ctx);
            return manager.pushGenericDialog(ctx, "CLUB UPDATED", "Your Club settings have been saved!");
        }
        if (canvas.hit(panel_, "button_info", x, y)) {
            return manager.pushGenericDialog(ctx, "CLUB SETTINGS",
                "Family Friendly clubs hide player names and chat filter is always on. "
                "Required Trophies gate who can join your Club.");
        }
        return false;
    }

private:
    GUIContainer* panel_ = nullptr;
};

// ============================================================================
// ClanBadgeSelectPopup (`clan_select_badge`)
// ============================================================================

class ClanBadgeSelectPopup final : public TitanPopup {
public:
    bool isFullScreen() const override { return false; }

    bool enter(PopupManager& manager, const PopupContext& ctx, std::string& error) override {
        panel_ = canvas.addCentered(ctx.ui, "clan_select_badge", 1, ctx.stage, 3, error, 24.0f, 24.0f);
        if (!panel_ || !panel_->movieClip()) return false;
        const auto area = popupBounds(*panel_->movieClip(), panel_->matrix(), "/scroll_area");
        popupHide(panel_->movieClip(), {"scroll_area"});
        const auto& badges = PopupDataCatalog::instance().clubBadges();
        if (area[2] > area[0] && area[3] > area[1] && !badges.empty()) {
            const int cols = 5;
            const float cellW = (area[2] - area[0]) / static_cast<float>(cols);
            const float cellH = std::max(72.0f, cellW * 0.92f);
            for (std::size_t i = 0; i < badges.size(); ++i) {
                std::string rootId;
                GUIContainer* item = canvas.add(ctx.ui, badges[i].exportName.c_str(), 1, 0.0f, 0.0f, 4,
                                                error, &scrollViewport_, &rootId);
                if (!item || !item->movieClip()) continue;
                const float cx = area[0] + static_cast<float>(i % cols) * cellW;
                const float cy = area[1] + 8.0f + static_cast<float>(i / cols) * cellH;
                placeInCell(item, cx, cy, cellW, cellH, 10.0f, 1.0f);
                auto m = item->matrix();
                canvas.buttonAnimations.setRootMatrix(rootId, m);
                scrollEntries_.push_back({item, rootId, badges[i].exportName, static_cast<int>(i), m[4], m[5]});
            }
            const float rows = std::ceil(static_cast<float>(badges.size()) / static_cast<float>(cols));
            setupScroll(ScrollAxis::Vertical, area, rows * cellH + 24.0f);
            canvas.gui.layer(4).addChildAt(scrollViewport_, canvas.gui.layer(4).childCount());
        }
        return true;
    }

    bool onTap(PopupManager& manager, const PopupContext& ctx, float x, float y) override {
        const int hit = scrollEntryAt(x, y);
        if (hit >= 0 && hit < static_cast<int>(scrollEntries_.size())) {
            auto& acc = PopupAccountState::instance();
            acc.ownClub.badgeExport = scrollEntries_[static_cast<std::size_t>(hit)].payload;
            ++acc.revision;
            manager.pop(&ctx);
            return true;
        }
        return false;
    }

private:
    GUIContainer* panel_ = nullptr;
};

// ============================================================================
// ClubMailPopup (`club_mail_popup`) — compose Club Mail / join by code
// ============================================================================

class ClubMailPopup final : public TitanPopup {
public:
    bool isFullScreen() const override { return false; }

    bool enter(PopupManager&, const PopupContext& ctx, std::string& error) override {
        panel_ = canvas.addCentered(ctx.ui, "club_mail_popup", 1, ctx.stage, 3, error, 24.0f, 24.0f);
        if (!panel_ || !panel_->movieClip()) return false;
        MovieClip* root = panel_->movieClip();
        popupSetText(root, "popup/title_txt", popupLoc("TID_CLUB_MAIL_TITLE", "CLUB MAIL"), true);
        draft_ = "Season 6 Jurassic Splash — everyone claim your Brawl Pass rewards!";
        popupSetText(root, "team_code_input/teamcode_txt", draft_, true);
        popupSetText(root, "join_button/txt", popupLoc("TID_BUTTON_SEND", "SEND"), true);
        return true;
    }

    bool onTap(PopupManager& manager, const PopupContext& ctx, float x, float y) override {
        if (!panel_) return false;
        if (canvas.hit(panel_, "join_button", x, y)) {
            auto& acc = PopupAccountState::instance();
            acc.clubChat.push_back({acc.playerName, draft_, "now", true});
            while (acc.clubChat.size() > 40) acc.clubChat.erase(acc.clubChat.begin());
            ++acc.revision;
            manager.pop(&ctx);
            return manager.pushGenericDialog(ctx, "MAIL SENT", "Your message was posted to the Club chat!");
        }
        if (canvas.hit(panel_, "team_code_input", x, y)) {
            // The authored field is a real text input in Titan; the draft is the
            // value shown while the platform keyboard is open.
            return promptForText(manager, ctx,
                popupLoc("TID_CLUB_MAIL_TITLE", "CLUB MAIL"), 120,
                [this](const std::string& value) { draft_ = value; });
        }
        return false;
    }

private:
    std::string draft_;
    GUIContainer* panel_ = nullptr;
};

// ============================================================================
// FriendsOnlinePopup (`popup_list_friends_online` + `friend_online_entry`)
// ============================================================================

class FriendsOnlinePopup final : public TitanPopup {
public:
    bool isFullScreen() const override { return false; }

    bool enter(PopupManager&, const PopupContext& ctx, std::string& error) override {
        panel_ = canvas.addCentered(ctx.ui, "popup_list_friends_online", 1, ctx.stage, 3, error, 32.0f, 32.0f);
        if (!panel_ || !panel_->movieClip()) return false;
        MovieClip* root = panel_->movieClip();
        popupHide(root, {"popup_shadow"});
        popupSetText(root, "title_txt", popupLoc("TID_FRIENDS_ONLINE", "FRIENDS ONLINE"), true);
        popupSetText(root, "empty_txt", "No friends online right now");
        popupSetText(root, "button_go/txt", "FIND FRIENDS", true);
        const auto& acc = PopupAccountState::instance();

        const auto area = popupBounds(*root, panel_->matrix(), "/scroll_area");
        popupHide(root, {"scroll_area"});
        std::vector<const FriendEntryData*> online;
        for (const auto& f : acc.friends) if (f.online) online.push_back(&f);
        if (!online.empty()) popupHide(root, {"icon_no_friends_online", "empty_txt", "button_go"});

        if (area[2] > area[0] && area[3] > area[1] && !online.empty()) {
            float rowTop = area[1] + 4.0f;
            float rowH = 82.0f;
            for (std::size_t i = 0; i < online.size(); ++i) {
                std::string rootId;
                GUIContainer* item = canvas.add(ctx.ui, "friend_online_entry", 1, 0.0f, 0.0f, 4,
                                                error, &scrollViewport_, &rootId);
                if (!item || !item->movieClip()) continue;
                MovieClip* imc = item->movieClip();
                popupHide(imc, {"icon_gamecenter", "icon_line", "icon_kakao", "icon_fb", "spectate_icon"});
                popupSetText(imc, "name_txt", online[i]->name, true);
                popupSetText(imc, "real_name", online[i]->clubName);
                popupSetText(imc, "status", online[i]->statusText);
                popupSetText(imc, "trophy_txt", shortTrophies(online[i]->trophies), true);
                popupReplaceIcon(*imc, "player_icon/thumbnail_ph", ctx.ui, online[i]->thumbnailExport);
                if (MovieClip* team = popupFindClip(imc, "button_teamup")) {
                    popupSetText(team, "action_txt", popupLoc("TID_CHAT_LETSPLAY_ITEM", "PLAY"), true);
                    if (MovieClip* count = popupFindClip(team, "player_count"))
                        count->gotoAndStopFrameIndex(std::clamp(online[i]->rankIndex % 4, 0, 3));
                }
                const float used = placeInRow(item, area[0], rowTop, area[2] - area[0], 8.0f, 0.56f);
                rowH = used + 8.0f;
                auto m = item->matrix();
                canvas.buttonAnimations.setRootMatrix(rootId, m);
                scrollEntries_.push_back({item, rootId, online[i]->name, static_cast<int>(i), m[4], m[5]});
                rowTop += rowH;
            }
            setupScroll(ScrollAxis::Vertical, area, static_cast<float>(online.size()) * rowH + 20.0f);
            canvas.gui.layer(4).addChildAt(scrollViewport_, canvas.gui.layer(4).childCount());
        }
        return true;
    }

    bool onTap(PopupManager& manager, const PopupContext& ctx, float x, float y) override {
        if (panel_ && canvas.hit(panel_, "button_go", x, y)) {
            manager.pop(&ctx);
            return manager.open({PopupKind::SocialFriends}, ctx);
        }
        const int hit = scrollEntryAt(x, y);
        if (hit >= 0 && hit < static_cast<int>(scrollEntries_.size())) {
            const auto& entry = scrollEntries_[static_cast<std::size_t>(hit)];
            if (entry.container && canvas.hit(entry.container, "button_teamup", x, y)) {
                return manager.open({PopupKind::TeamUp}, ctx);
            }
            return manager.pushGenericDialog(ctx, "FRIEND", entry.payload + " is in the menus.");
        }
        return false;
    }

private:
    GUIContainer* panel_ = nullptr;
};

// ============================================================================
// ChatPopup (`popup_chat` + `chat_entry_*` + quick chat)
// ============================================================================

class ChatPopup final : public TitanPopup {
public:
    explicit ChatPopup(int tab) : tab_(std::clamp(tab, 0, 2)) {}

    bool enter(PopupManager& manager, const PopupContext& ctx, std::string& error) override {
        return rebuild(manager, ctx, error);
    }

    void refresh(PopupManager& manager, const PopupContext& ctx) override {
        std::string error;
        rebuild(manager, ctx, error);
    }

    bool onTap(PopupManager& manager, const PopupContext& ctx, float x, float y) override {
        auto& acc = PopupAccountState::instance();
        if (root_) {
            if (canvas.hit(root_, "tab", x, y) && tab_ != 0) return switchTab(manager, ctx, 0);
            if (canvas.hit(root_, "tab_2", x, y) && tab_ != 1) return switchTab(manager, ctx, 1);
            if (canvas.hit(root_, "tab_3", x, y) && tab_ != 2) return switchTab(manager, ctx, 2);
            if (canvas.hit(root_, "team_code_container/mute_button", x, y)) {
                acc.teamChatMuted = !acc.teamChatMuted;
                ++acc.revision;
                refresh(manager, ctx);
                return true;
            }
            if (canvas.hit(root_, "team_code_container/button_join", x, y)) {
                return manager.open({PopupKind::JoinTeamCode}, ctx);
            }
            if (canvas.hit(root_, "team_code_container/button_share", x, y)) {
                return manager.pushGenericDialog(ctx, "TEAM CODE SHARED",
                    "Team code " + acc.teamCode + " copied to clipboard!");
            }
            if (canvas.hit(root_, "area", x, y)) {
                return promptForText(manager, ctx,
                    tab_ == 0 ? popupLoc("TID_CHAT_CLUB_PLACEHOLDER", "Message your club")
                              : popupLoc("TID_CHAT_TEAM_PLACEHOLDER", "Message your team"),
                    64, [this](const std::string& text) { sendMessage(text); });
            }
            if (canvas.hit(root_, "area_small", x, y)) {
                return manager.pushGenericDialog(ctx, "QUICK CHAT",
                    "Choose a quick message:\n• Let's play!\n• Good game!\n• Need backup!\n• Well played!");
            }
            if (canvas.hit(root_, "button_go", x, y)) {
                manager.pop(&ctx);
                return manager.open({PopupKind::SocialFriends}, ctx);
            }
        }
        const int hit = scrollEntryAt(x, y);
        if (hit >= 0 && hit < static_cast<int>(scrollEntries_.size())) {
            const auto& entry = scrollEntries_[static_cast<std::size_t>(hit)];
            if (entry.payload == "__quick__") {
                sendMessage(popupLoc("TID_CHAT_LETSPLAY_ITEM", "Let's play!"));
                refresh(manager, ctx);
                return true;
            }
            if (entry.payload == "__invite__") {
                return manager.open({PopupKind::FriendsOnline}, ctx);
            }
            if (entry.payload == "__club__") {
                manager.pop(&ctx);
                return manager.open({PopupKind::SocialClub}, ctx);
            }
        }
        return false;
    }

private:
    void sendMessage(const std::string& text) {
        auto& acc = PopupAccountState::instance();
        if (tab_ == 0) {
            acc.clubChat.push_back({acc.playerName, text, "now", true});
            while (acc.clubChat.size() > 40) acc.clubChat.erase(acc.clubChat.begin());
        } else {
            acc.teamChat.push_back({acc.playerName, text, "now", true});
            while (acc.teamChat.size() > 40) acc.teamChat.erase(acc.teamChat.begin());
        }
        ++acc.revision;
    }

    bool switchTab(PopupManager& manager, const PopupContext& ctx, int tab) {
        tab_ = tab;
        std::string error;
        return rebuild(manager, ctx, error);
    }

    bool rebuild(PopupManager&, const PopupContext& ctx, std::string& error) {
        canvas = PopupCanvas{};
        scrollViewport_ = ClippedSprite{};
        scrollEntries_.clear();
        root_ = nullptr;

        auto& acc = PopupAccountState::instance();

        // The chat popup drops from the top of the home screen, so keep it modal
        // and let the home screen render underneath.
        root_ = canvas.addCentered(ctx.ui, "popup_chat", 1, ctx.stage, 4, error, 16.0f, 40.0f);
        if (!root_ || !root_->movieClip()) return false;
        MovieClip* root = root_->movieClip();
        popupHide(root, {"icon_no_friends_online"});
        popupSetText(root, "tab/txt", "CLUB", true);
        popupSetText(root, "tab_2/txt", "TEAM", true);
        popupSetText(root, "tab_3/txt", "FRIENDS", true);
        popupSetTabActive(popupFindClip(root, "tab"), tab_ == 0);
        popupSetTabActive(popupFindClip(root, "tab_2"), tab_ == 1);
        popupSetTabActive(popupFindClip(root, "tab_3"), tab_ == 2);
        if (MovieClip* n2 = popupFindClip(root, "notification_chat_tab_2")) n2->setVisible(false);
        if (MovieClip* n3 = popupFindClip(root, "notification_chat_tab_3"))
            n3->setVisible(!acc.friendRequests.empty());
        popupSetText(root, "area", "TAP TO TYPE...", true);
        popupSetText(root, "area_small", "QUICK CHAT", true);

        if (MovieClip* code = popupFindClip(root, "team_code_container")) {
            code->setVisible(tab_ == 1);
            popupSetText(code, "label_txt", popupLoc("TID_TEAM_CODE", "TEAM CODE"));
            popupSetText(code, "code_txt", acc.teamCode, true);
            popupSetText(code, "mute_txt", acc.teamChatMuted
                ? popupLoc("TID_CHAT_UNMUTE", "UNMUTE") : popupLoc("TID_CHAT_MUTE", "MUTE"), true);
        }

        const auto areaText = popupBounds(*root, root_->matrix(), "/area");
        const auto areaSmall = popupBounds(*root, root_->matrix(), "/area_small");
        const auto scrollArea = areaText[2] > areaText[0] ? areaText : areaSmall;
        if (scrollArea[2] <= scrollArea[0]) return true;

        std::array<float, 4> area{
            scrollArea[0], scrollArea[1],
            scrollArea[2], scrollArea[3] - 8.0f
        };

        std::vector<ChatMessageData> messages;
        if (tab_ == 0) messages = acc.clubChat;
        else if (tab_ == 1) messages = acc.teamChat;
        if (tab_ == 2 || messages.empty()) {
            const auto& online = acc.friends;
            int shown = 0;
            for (const auto& f : online) {
                if (!f.online) continue;
                ChatMessageData m;
                m.sender = f.name;
                m.body = f.statusText;
                m.timeAgo = f.tag;
                messages.push_back(m);
                if (++shown >= 6) break;
            }
            if (messages.empty()) {
                popupSetText(root, "empty_txt", "No friends online right now");
                if (MovieClip* go = popupFindClip(root, "button_go")) {
                    go->setVisible(true);
                    popupSetText(root, "button_go/txt", "FIND FRIENDS", true);
                }
            } else {
                popupHide(root, {"button_go", "empty_txt"});
            }
        } else {
            popupHide(root, {"button_go", "empty_txt"});
        }

        float rowTop = area[1] + 4.0f;
        float rowH = 64.0f;
        for (const auto& message : messages) {
            std::string rootId;
            GUIContainer* entry = canvas.add(ctx.ui, message.own ? "chat_entry_you" : "chat_entry_others",
                                              1, 0.0f, 0.0f, 4, error, &scrollViewport_, &rootId);
            if (!entry || !entry->movieClip()) continue;
            MovieClip* emc = entry->movieClip();
            popupHide(emc, {"member_status_txt", "wick"});
            popupSetText(emc, "player_name_txt", message.sender, true);
            popupSetText(emc, "body_txt", message.body, false, true);
            popupSetText(emc, "time_txt", message.timeAgo);
            const float used = placeInRow(entry, area[0], rowTop, area[2] - area[0], 8.0f, 0.72f);
            rowH = used + 8.0f;
            auto m = entry->matrix();
            canvas.buttonAnimations.setRootMatrix(rootId, m);
            scrollEntries_.push_back({entry, rootId, {}, -1, m[4], m[5]});
            rowTop += rowH;
        }

        // Quick-chat shortcut strip pinned at the bottom of the quick-chat list.
        {
            std::string rootId;
            GUIContainer* quick = canvas.add(ctx.ui, "button_chat_item", 1, 0.0f, 0.0f, 4,
                                             error, &scrollViewport_, &rootId);
            if (quick && quick->movieClip()) {
                popupSetText(quick->movieClip(), "txt",
                             popupLoc("TID_CHAT_LETSPLAY_ITEM", "Let's play!"), true);
                const float used = placeInRow(quick, area[0], rowTop, area[2] - area[0], 8.0f, 0.7f);
                rowH = used + 8.0f;
                auto m = quick->matrix();
                canvas.buttonAnimations.setRootMatrix(rootId, m);
                scrollEntries_.push_back({quick, rootId, "__quick__", -1, m[4], m[5]});
                rowTop += rowH;
            }
        }

        setupScroll(ScrollAxis::Vertical, area, rowTop - area[1] + 16.0f);
        setScrollOffset(scrollMax_);
        canvas.gui.layer(4).addChildAt(scrollViewport_, canvas.gui.layer(4).childCount());
        return true;
    }

    int tab_ = 0;
    GUIContainer* root_ = nullptr;
};

// ============================================================================
// EmoteConfigPopup (`emote_config_popup` + `emote_config_item`)
// ============================================================================

class EmoteConfigPopup final : public TitanPopup {
public:
    bool isFullScreen() const override { return false; }

    bool enter(PopupManager&, const PopupContext& ctx, std::string& error) override {
        panel_ = canvas.addCentered(ctx.ui, "emote_config_popup", 1, ctx.stage, 3, error, 24.0f, 24.0f);
        if (!panel_ || !panel_->movieClip()) return false;
        MovieClip* root = panel_->movieClip();
        auto& acc = PopupAccountState::instance();
        popupSetText(root, "title_txt", popupLoc("TID_EMOTES_TITLE", "EMOTES"), true);
        popupSetText(root, "panel/txt", "Equip up to 5 Pins", false, true);
        popupSetText(root, "panel/shared_pins_txt", "SHARED PINS");
        popupSetText(root, "panel/brawler_pins_txt", "BRAWLER PINS");
        for (int i = 0; i < 5; ++i) {
            const int slot = acc.ownClub.members + i;
            static_cast<void>(slot);
            const std::string& pin = acc.equippedPins[static_cast<std::size_t>(i)];
            popupSetText(root, "panel/emote_" + std::to_string(i + 1) + "_txt",
                         pin.empty() ? "EMPTY" : ("PIN " + std::to_string(i + 1)), true);
            if (!pin.empty()) {
                popupReplaceIcon(*root, "panel/emote_" + std::to_string(i + 1), ctx.ui, pin);
            }
        }

        const auto area = popupBounds(*root, panel_->matrix(), "/scroll_area");
        popupHide(root, {"scroll_area"});
        const auto& emotes = PopupDataCatalog::instance().emotes();
        if (area[2] > area[0] && area[3] > area[1] && !emotes.empty()) {
            const int cols = 6;
            const float cellW = (area[2] - area[0]) / static_cast<float>(cols);
            const float cellH = std::max(72.0f, cellW * 0.9f);
            for (std::size_t i = 0; i < emotes.size(); ++i) {
                std::string rootId;
                GUIContainer* item = canvas.add(ctx.ui, "emote_config_item", 1, 0.0f, 0.0f, 4,
                                                error, &scrollViewport_, &rootId);
                if (!item || !item->movieClip()) continue;
                MovieClip* imc = item->movieClip();
                popupHide(imc, {"emote_shadow_ph", "emote_empty_ph", "emote_in_use_ph", "emote_highlight_ph"});
                if (MovieClip* rarity = popupFindClip(imc, "rarity_bg"))
                    rarity->gotoAndStopFrameIndex(std::clamp(emotes[i].rarity, 0, 4));
                if (MovieClip* hl = popupFindClip(imc, "rarity_bg_highlight")) hl->setVisible(false);
                popupReplaceIcon(*imc, "emote_ph", ctx.ui, emotes[i].exportName);
                const float cx = area[0] + static_cast<float>(i % cols) * cellW;
                const float cy = area[1] + 6.0f + static_cast<float>(i / cols) * cellH;
                placeInCell(item, cx, cy, cellW, cellH, 10.0f, 1.0f);
                auto m = item->matrix();
                canvas.buttonAnimations.setRootMatrix(rootId, m);
                scrollEntries_.push_back({item, rootId, emotes[i].exportName, static_cast<int>(i), m[4], m[5]});
            }
            const float rows = std::ceil(static_cast<float>(emotes.size()) / static_cast<float>(cols));
            setupScroll(ScrollAxis::Vertical, area, rows * cellH + 20.0f);
            canvas.gui.layer(4).addChildAt(scrollViewport_, canvas.gui.layer(4).childCount());
        }
        return true;
    }

    bool onTap(PopupManager& manager, const PopupContext& ctx, float x, float y) override {
        const int hit = scrollEntryAt(x, y);
        if (hit < 0 || hit >= static_cast<int>(scrollEntries_.size())) return false;
        auto& acc = PopupAccountState::instance();
        const std::string pin = scrollEntries_[static_cast<std::size_t>(hit)].payload;
        acc.equippedPins[static_cast<std::size_t>(nextSlot_)] = pin;
        nextSlot_ = (nextSlot_ + 1) % 5;
        ++acc.revision;
        refresh(manager, ctx);
        return true;
    }

private:
    int nextSlot_ = 0;
    GUIContainer* panel_ = nullptr;
};

// ============================================================================
// TeamUpPopup (`team_up_window`)
// ============================================================================

class TeamUpPopup final : public TitanPopup {
public:
    bool isFullScreen() const override { return false; }

    bool enter(PopupManager&, const PopupContext& ctx, std::string& error) override {
        panel_ = canvas.addCentered(ctx.ui, "team_up_window", 1, ctx.stage, 4, error, 40.0f, 40.0f);
        if (!panel_ || !panel_->movieClip()) return false;
        auto& acc = PopupAccountState::instance();
        MovieClip* root = panel_->movieClip();
        popupHide(root, {"icon_no_friends_online", "bg_left"});
        popupSetText(root, "title_txt", popupLoc("TID_TEAM_TITLE", "TEAM UP"), true);
        popupSetText(root, "title_code_txt", popupLoc("TID_TEAM_CODE", "TEAM CODE"), true);
        popupSetText(root, "team_up_buttons/code_txt", acc.teamCode, true);
        popupSetText(root, "team_up_buttons/label_txt", "Share this code to invite friends");
        popupSetText(root, "team_up_buttons/button_create_code/txt", "NEW CODE", true);
        popupSetText(root, "team_up_buttons/button_join/txt", popupLoc("TID_BUTTON_JOIN", "JOIN"), true);
        popupSetText(root, "team_up_buttons/button_share/txt", "SHARE", true);
        popupSetText(root, "options/mute_chat_txt", acc.teamChatMuted ? "CHAT MUTED" : "MUTE CHAT", true);
        popupSetText(root, "options/mute_txt", acc.teamInvitesMuted ? "INVITES MUTED" : "MUTE INVITES", true);
        if (MovieClip* muteChat = popupFindClip(root, "options/mute_chat_button/state"))
            muteChat->gotoAndStopFrameIndex(acc.teamChatMuted ? 1 : 0);
        if (MovieClip* muteInv = popupFindClip(root, "options/mute_button/state"))
            muteInv->gotoAndStopFrameIndex(acc.teamInvitesMuted ? 1 : 0);
        popupSetText(root, "empty_txt", "Invite friends to team up");

        const auto area = popupBounds(*root, panel_->matrix(), "/scroll_area");
        popupHide(root, {"scroll_area"});
        if (area[2] > area[0] && area[3] > area[1]) {
            float rowTop = area[1] + 4.0f;
            float rowH = 40.0f;
            for (std::size_t i = 0; i < acc.friends.size() && i < 4; ++i) {
                std::string rootId;
                GUIContainer* item = canvas.add(ctx.ui, "friend_online_entry", 1, 0.0f, 0.0f, 4,
                                                error, &scrollViewport_, &rootId);
                if (!item || !item->movieClip()) continue;
                MovieClip* imc = item->movieClip();
                popupHide(imc, {"icon_gamecenter", "icon_line", "icon_kakao", "icon_fb", "spectate_icon",
                                "button_teamup"});
                popupSetText(imc, "name_txt", acc.friends[i].name, true);
                popupSetText(imc, "status", acc.friends[i].statusText);
                popupSetText(imc, "trophy_txt", shortTrophies(acc.friends[i].trophies), true);
                popupReplaceIcon(*imc, "player_icon/thumbnail_ph", ctx.ui, acc.friends[i].thumbnailExport);
                const float used = placeInRow(item, area[0], rowTop, area[2] - area[0], 8.0f, 0.42f);
                rowH = used + 6.0f;
                auto m = item->matrix();
                canvas.buttonAnimations.setRootMatrix(rootId, m);
                scrollEntries_.push_back({item, rootId, acc.friends[i].name, static_cast<int>(i), m[4], m[5]});
                rowTop += rowH;
            }
            setupScroll(ScrollAxis::Vertical, area, rowTop - area[1] + 12.0f);
            canvas.gui.layer(4).addChildAt(scrollViewport_, canvas.gui.layer(4).childCount());
        }
        return true;
    }

    bool onTap(PopupManager& manager, const PopupContext& ctx, float x, float y) override {
        if (!panel_) return false;
        auto& acc = PopupAccountState::instance();
        if (canvas.hit(panel_, "team_up_buttons/button_create_code", x, y)) {
            static const char* chars = "ABCDEFGHJKLMNPQRSTUVWXYZ0123456789";
            std::string code;
            for (int i = 0; i < 6; ++i)
                code.push_back(chars[(static_cast<std::size_t>(i) * 7u + acc.revision * 3u + 5u) % 34u]);
            acc.teamCode = code;
            ++acc.revision;
            refresh(manager, ctx);
            return true;
        }
        if (canvas.hit(panel_, "team_up_buttons/button_join", x, y)) {
            return manager.open({PopupKind::JoinTeamCode}, ctx);
        }
        if (canvas.hit(panel_, "team_up_buttons/button_share", x, y)) {
            return manager.pushGenericDialog(ctx, "CODE SHARED",
                "Team code " + acc.teamCode + " copied to clipboard!");
        }
        if (canvas.hit(panel_, "options/mute_chat_button", x, y)) {
            acc.teamChatMuted = !acc.teamChatMuted;
            ++acc.revision;
            refresh(manager, ctx);
            return true;
        }
        if (canvas.hit(panel_, "options/mute_button", x, y)) {
            acc.teamInvitesMuted = !acc.teamInvitesMuted;
            ++acc.revision;
            refresh(manager, ctx);
            return true;
        }
        if (canvas.hit(panel_, "button_go", x, y)) {
            manager.pop(&ctx);
            return manager.open({PopupKind::SocialFriends}, ctx);
        }
        const int hit = scrollEntryAt(x, y);
        if (hit >= 0 && hit < static_cast<int>(scrollEntries_.size())) {
            return manager.pushGenericDialog(ctx, "INVITE SENT",
                "Invited " + scrollEntries_[static_cast<std::size_t>(hit)].payload + " to your team.");
        }
        return false;
    }

private:
    GUIContainer* panel_ = nullptr;
};

// ============================================================================
// LookForGamePopup (`popup_lfg`)
// ============================================================================

class LookForGamePopup final : public TitanPopup {
public:
    bool isFullScreen() const override { return false; }

    bool enter(PopupManager&, const PopupContext& ctx, std::string& error) override {
        panel_ = canvas.addCentered(ctx.ui, "popup_lfg", 1, ctx.stage, 4, error, 60.0f, 60.0f);
        if (!panel_ || !panel_->movieClip()) return false;
        MovieClip* root = panel_->movieClip();
        popupSetText(root, "title_txt", popupLoc("TID_LFG_TITLE", "LOOKING FOR A GAME"), true);
        popupSetText(root, "txt", "Your team is ready! Tap search to find opponents.", false, true);
        popupSetText(root, "event_slot", popupLoc("TID_EVENT_SLOT", "EVENT"), false, true);
        popupSetText(root, "event_txt",
                     ctx.selectedEventMode.empty()
                        ? (ctx.events.modes().empty() ? "" : popupLoc(ctx.events.modes().front().tid,
                                                                     ctx.events.modes().front().name))
                        : popupLoc(ctx.selectedEventMode, ctx.selectedEventMode), true);
        popupSetText(root, "search_button/txt", popupLoc("TID_BUTTON_SEARCH", "SEARCH"), true);
        return true;
    }

    bool onTap(PopupManager& manager, const PopupContext& ctx, float x, float y) override {
        if (!panel_) return false;
        if (canvas.hit(panel_, "search_button", x, y)) {
            const std::string mode = ctx.selectedEventMode.empty()
                ? (ctx.events.modes().empty() ? std::string("GemGrab") : ctx.events.modes().front().name)
                : ctx.selectedEventMode;
            // Fake matchmaking: open the waiting popup instead of starting the
            // battle immediately. The player can quit the search at any time.
            PopupRequest request{PopupKind::WaitingPopup};
            request.intParam = 1;   // players
            request.secondaryParam = "8"; // maxPlayers
            manager.open(request, ctx);
            return true;
        }
        return false;
    }

private:
    GUIContainer* panel_ = nullptr;
};

// ============================================================================
// JoinTeamCodePopup (`gameroom_joincode_popup`)
// ============================================================================

class JoinTeamCodePopup final : public TitanPopup {
public:
    bool isFullScreen() const override { return false; }

    bool enter(PopupManager&, const PopupContext& ctx, std::string& error) override {
        panel_ = canvas.addCentered(ctx.ui, "gameroom_joincode_popup", 1, ctx.stage, 4, error, 24.0f, 24.0f);
        if (!panel_ || !panel_->movieClip()) return false;
        MovieClip* root = panel_->movieClip();
        popupSetText(root, "popup/title_txt", popupLoc("TID_TEAM_JOIN_TITLE", "JOIN TEAM"), true);
        popupSetText(root, "team_code_input/teamcode_txt", code_, true);
        popupSetText(root, "join_button/txt", popupLoc("TID_BUTTON_JOIN", "JOIN"), true);
        return true;
    }

    bool onTap(PopupManager& manager, const PopupContext& ctx, float x, float y) override {
        if (!panel_) return false;
        if (canvas.hit(panel_, "team_code_input", x, y)) {
            return promptForText(manager, ctx,
                popupLoc("TID_TEAM_CODE", "TEAM CODE"), 8,
                [this](const std::string& value) {
                    code_ = value;
                    std::transform(code_.begin(), code_.end(), code_.begin(),
                        [](unsigned char c) { return static_cast<char>(std::toupper(c)); });
                });
        }
        if (canvas.hit(panel_, "join_button", x, y)) {
            auto& acc = PopupAccountState::instance();
            acc.teamCode = code_;
            acc.teamChat.push_back({"System", "Joined team room " + code_ + ".", "now", false});
            ++acc.revision;
            manager.pop(&ctx);
            return manager.pushGenericDialog(ctx, "TEAM JOINED",
                "You joined team room " + code_ + "!\nInvite friends or tap Search for a game.");
        }
        return false;
    }

private:
    int codeIndex_ = 0;
    std::string code_ = "X7BQ92";
    GUIContainer* panel_ = nullptr;
};

// ============================================================================
// BattleLogPopup (`battlelog_popup` + `battlelog_tvst_entry`)
// ============================================================================

class BattleLogPopup final : public TitanPopup {
public:
    bool enter(PopupManager&, const PopupContext& ctx, std::string& error) override {
        canvas = PopupCanvas{};
        scrollViewport_ = ClippedSprite{};
        scrollEntries_.clear();
        panel_ = nullptr;

        if (!canvas.background(ctx.theme, ctx.themeExport, ctx.stage, error)) return false;
        canvas.screenHeader(ctx.ui, ctx.stage, popupLoc("TID_BATTLE_LOG_TITLE", "BATTLE LOG"), error);
        panel_ = canvas.addCentered(ctx.ui, "battlelog_popup", 1, ctx.stage, 1, error, 56.0f, 10.0f);
        if (!panel_ || !panel_->movieClip()) return false;
        MovieClip* root = panel_->movieClip();
        popupHide(root, {"list_bg"});
        popupSetText(root, "popup/title_txt", popupLoc("TID_BATTLE_LOG_TITLE", "BATTLE LOG"), true);
        popupSetText(root, "popup/title2_txt", "Recent battles in BrawlClient v36");
        const auto& acc = PopupAccountState::instance();
        if (acc.battleLog.empty()) {
            popupSetText(root, "no_entries_txt", "No battles played yet");
        } else {
            popupHide(root, {"no_entries_txt"});
        }

        const auto authored = popupBounds(*root, panel_->matrix(), "/list_container");
        popupHide(root, {"list_container"});
        std::array<float, 4> area{
            24.0f, 96.0f,
            static_cast<float>(ctx.stage.logicalWidth()) - 24.0f,
            static_cast<float>(ctx.stage.logicalHeight()) - 24.0f
        };
        if (authored[2] > authored[0] && authored[3] > authored[1]) {
            area[0] = authored[0];
            area[1] = authored[1];
            area[2] = authored[2];
            area[3] = authored[3];
        }

        float rowTop = area[1] + 6.0f;
        float rowH = 150.0f;
        for (std::size_t i = 0; i < acc.battleLog.size(); ++i) {
            const auto& rec = acc.battleLog[i];
            std::string rootId;
            GUIContainer* entry = canvas.add(ctx.ui, "battlelog_tvst_entry", 1, 0.0f, 0.0f, 2,
                                             error, &scrollViewport_, &rootId);
            if (!entry || !entry->movieClip()) continue;
            MovieClip* emc = entry->movieClip();
            popupHide(emc, {"replay_button", "no_replay_txt", "pro_league_container", "versus_txt"});
            popupSetText(emc, "gamemode_txt", popupLoc(rec.modeTid, rec.modeName), true);
            popupSetText(emc, "location_txt", rec.mapName);
            popupSetText(emc, "result_txt",
                         rec.result == 0 ? popupLoc("TID_BATTLE_RESULT_VICTORY", "VICTORY") :
                         (rec.result == 1 ? popupLoc("TID_BATTLE_RESULT_DEFEAT", "DEFEAT")
                                          : popupLoc("TID_BATTLE_RESULT_DRAW", "DRAW")), true);
            if (TextField* result = popupFindText(emc, "result_txt")) {
                result->setOutlineColor(rec.result == 0 ? 0xff4ddba2u
                                       : (rec.result == 1 ? 0xffff6b6bu : 0xffffcc00u));
            }
            popupSetText(emc, "trophy_txt",
                         (rec.trophyDelta >= 0 ? "+" : "") + std::to_string(rec.trophyDelta), true);
            popupSetText(emc, "time_txt", rec.timeAgo);
            popupSetText(emc, "game_time_txt", rec.durationText, true);
            if (MovieClip* mode = popupFindClip(emc, "mode")) {
                mode->gotoAndStopFrameIndex(1);
                if (MovieClip* pvp = popupFindClip(mode, "pvp")) pvp->setVisible(true);
                if (MovieClip* friendly = popupFindClip(mode, "friendly")) friendly->setVisible(false);
            }
            if (!rec.modeIcon.empty() && !popupReplaceIcon(*emc, "game_mode_icon", ctx.ui, rec.modeIcon)) {
                // keep authored placeholder when the mode icon is unavailable
            }
            for (int p = 1; p <= 6; ++p) {
                MovieClip* playerClip = popupFindClip(emc, "player_" + std::to_string(p));
                if (!playerClip) continue;
                const std::size_t idx = static_cast<std::size_t>(p - 1);
                popupSetText(playerClip, "name_txt", rec.playerNames[idx], true);
                popupSetText(playerClip, "own_name_txt", rec.playerNames[idx], true);
                popupHide(playerClip, {"trophy_container", "pro_league_container", "score_bg"});
                if (MovieClip* mvp = popupFindClip(playerClip, "mvp"))
                    mvp->setVisible(rec.mvpIndex == static_cast<int>(idx));
                popupReplaceIcon(*playerClip, "image_ph", ctx.ui, rec.heroIcons[idx]);
                if (MovieClip* level = popupFindClip(playerClip, "level_container")) {
                    popupSetText(level, "txt", "9", true);
                }
            }
            const float used = placeInRow(entry, area[0], rowTop, area[2] - area[0], 10.0f, 0.82f);
            rowH = used + 10.0f;
            auto m = entry->matrix();
            canvas.buttonAnimations.setRootMatrix(rootId, m);
            scrollEntries_.push_back({entry, rootId, rec.mapName, static_cast<int>(i), m[4], m[5]});
            rowTop += rowH;
        }
        setupScroll(ScrollAxis::Vertical, area, rowTop - area[1] + 16.0f);
        return true;
    }

    bool onTap(PopupManager& manager, const PopupContext& ctx, float x, float y) override {
        const int hit = scrollEntryAt(x, y);
        if (hit < 0 || hit >= static_cast<int>(scrollEntries_.size())) return false;
        const auto& acc = PopupAccountState::instance();
        const int idx = scrollEntries_[static_cast<std::size_t>(hit)].index;
        if (idx < 0 || idx >= static_cast<int>(acc.battleLog.size())) return false;
        const auto& rec = acc.battleLog[static_cast<std::size_t>(idx)];
        std::string body = popupLoc(rec.modeTid, rec.modeName) + " • " + rec.mapName + "\n";
        body += "Duration: " + rec.durationText + "  |  Trophies: " +
                (rec.trophyDelta >= 0 ? "+" : "") + std::to_string(rec.trophyDelta) + "\n\n";
        for (std::size_t i = 0; i < rec.playerNames.size(); ++i) {
            body += rec.playerNames[i];
            if (static_cast<int>(i) == rec.mvpIndex) body += " (MVP)";
            body += "\n";
        }
        return manager.pushGenericDialog(ctx, "BATTLE DETAILS", body);
    }

private:
    GUIContainer* panel_ = nullptr;
};

// ============================================================================
// LeaderboardsPopup (`leaderboards_screen_header` + `leaderboards_popup`)
// ============================================================================

class LeaderboardsPopup final : public TitanPopup {
public:
    bool enter(PopupManager& manager, const PopupContext& ctx, std::string& error) override {
        return rebuild(manager, ctx, error);
    }

    void refresh(PopupManager& manager, const PopupContext& ctx) override {
        const float saved = scrollOffset_;
        std::string error;
        if (rebuild(manager, ctx, error)) setScrollOffset(saved);
    }

    bool onTap(PopupManager& manager, const PopupContext& ctx, float x, float y) override {
        if (header_) {
            if (canvas.hit(header_, "tabs/button_trophies", x, y) && leagueMode_) {
                leagueMode_ = false;
                std::string err;
                return rebuild(manager, ctx, err);
            }
            if (canvas.hit(header_, "tabs/button_leagues", x, y) && !leagueMode_) {
                leagueMode_ = true;
                std::string err;
                return rebuild(manager, ctx, err);
            }
        }
        if (panel_) {
            if (canvas.hit(panel_, "total_trophies_button", x, y) && tab_ != 0) {
                tab_ = 0; std::string e; return rebuild(manager, ctx, e);
            }
            if (canvas.hit(panel_, "bands_button", x, y) && tab_ != 1) {
                tab_ = 1; std::string e; return rebuild(manager, ctx, e);
            }
            if (canvas.hit(panel_, "brawlers_button", x, y) && tab_ != 2) {
                tab_ = 2; std::string e; return rebuild(manager, ctx, e);
            }
            if (canvas.hit(panel_, "brawler_select/swipe_area", x, y) ||
                canvas.hit(panel_, "brawler_select", x, y)) {
                const auto& heroes = ctx.avatar.heroCatalog().heroes();
                if (!heroes.empty()) {
                    heroIndex_ = (heroIndex_ + 1) % static_cast<int>(heroes.size());
                    std::string e;
                    return rebuild(manager, ctx, e);
                }
            }
            if (canvas.hit(panel_, "tab1", x, y) || canvas.hit(panel_, "tab2", x, y)) {
                localOnly_ = !localOnly_;
                std::string e;
                return rebuild(manager, ctx, e);
            }
            if (canvas.hit(panel_, "season_end_button", x, y)) {
                return manager.open({PopupKind::ProLeagueInfo}, ctx);
            }
        }
        const int hit = scrollEntryAt(x, y);
        if (hit >= 0 && hit < static_cast<int>(scrollEntries_.size())) {
            const auto& entry = scrollEntries_[static_cast<std::size_t>(hit)];
            if (entry.index < 0) return true; // own position / dividers
            PopupRequest request(PopupKind::LeaderboardProfile);
            request.intParam = entry.index;
            request.primaryParam = leagueMode_ ? "league"
                : (tab_ == 1 ? "clubs" : (tab_ == 2 ? "brawlers" : "players"));
            request.secondaryParam = std::to_string(heroIndex_);
            return manager.open(request, ctx);
        }
        return false;
    }

private:
    // Believable top lists. Titan fills the leaderboard with the real top player
    // names of the region, so we keep the well known pro tags but give every row
    // a full profile (club, tag, wins, ranked medal, icon, brawler) instead of a
    // bare name + score. The list is deterministic per mode/region so it does
    // not shuffle on every rebuild.
    std::vector<LeaderboardEntryData> buildRoster(const PopupContext& ctx,
                                                  const std::vector<CatalogHero>& heroes) const {
        static const char* kProNames[] = {
            "Hyra", "Eqwaak", "MMA", "Sitetampo", "Tensai", "Symantec", "CryingMan",
            "SpenLC", "Tom", "KairosTime", "Lex", "BrawlV36", "Gurge", "Rzm64",
            "TwistiTwik", "Joker", "Skrapi", "Bobby", "Sunny", "Drage"
        };
        static const char* kClubs[] = {
            "Tribe Gaming", "SK Gaming", "Navi Esports", "ZETA Division", "Team Queso",
            "Nova Esports", "FUT Esports", "STMN", "Reply Totem", "Chasmac"
        };
        static const char* kTags[] = {
            "#2PP9RVL0", "#8LQ9YC2", "#Y9C4L0P", "#Q2R8LV9", "#7UL2M9K", "#9PV2QR8",
            "#2G8YVPL", "#P0L8J2X", "#RGQYV8L", "#L2Y8QC9", "#8VRQL2Y", "#VQ2Y9L8",
            "#C9L8Q2V", "#J2QV8LY", "#Q8L2VY9", "#L2Y9VQ8", "#VQ8L2Y9", "#Y9VQ8L2",
            "#2YVQ8L9", "#8L2VQY9"
        };
        const auto& acc = PopupAccountState::instance();
        const auto& countries = PopupDataCatalog::instance().countries();
        const int regionSeed = [&]() {
            for (std::size_t i = 0; i < countries.size(); ++i)
                if (countries[i].code == acc.countryCode) return static_cast<int>(i) + 1;
            return 1;
        }();
        const auto& thumbs = PopupDataCatalog::instance().thumbnails();
        std::vector<LeaderboardEntryData> rows;
        const std::size_t count = std::size(kProNames);
        rows.reserve(count);
        for (std::size_t i = 0; i < count; ++i) {
            LeaderboardEntryData row;
            row.rank = static_cast<int>(i) + 1;
            row.club = tab_ == 1 && !leagueMode_;
            if (row.club) {
                row.name = kClubs[i % std::size(kClubs)];
                row.tag = kTags[i % std::size(kTags)];
                row.score = 1045200 - static_cast<int>(i) * 21300;
                row.memberCount = 30 - static_cast<int>(i % 6);
                row.thumbnailExport = thumbs.empty() ? "clan_badge_01_01"
                    : thumbs[i % thumbs.size()].exportName;
            } else if (tab_ == 2 && !heroes.empty()) {
                const std::size_t heroStart = static_cast<std::size_t>(
                    std::clamp(heroIndex_, 0, static_cast<int>(heroes.size()) - 1));
                const auto& hero = heroes[(heroStart + i) % heroes.size()];
                row.name = kProNames[i];
                row.tag = kTags[i % std::size(kTags)];
                row.clubName = kClubs[i % std::size(kClubs)];
                row.heroName = popupLoc(hero.tid, hero.name);
                row.heroIcon = hero.icon;
                row.score = 1250 - static_cast<int>(i) * 42;
                row.wins3v3 = 900 - static_cast<int>(i) * 27;
                row.thumbnailExport = thumbs.empty() ? acc.thumbnailExport
                    : thumbs[(i * 7) % thumbs.size()].exportName;
            } else {
                row.name = kProNames[i];
                row.tag = kTags[i % std::size(kTags)];
                row.clubName = kClubs[(i + 2) % std::size(kClubs)];
                row.score = (leagueMode_ ? 24850 : 48250) - static_cast<int>(i) * 780 -
                            (regionSeed - 1) * 40;
                row.wins3v3 = 1240 - static_cast<int>(i) * 36;
                row.soloWins = 640 - static_cast<int>(i) * 18;
                row.duoWins = 410 - static_cast<int>(i) * 12;
                row.highestTrophies = row.score + 240;
                row.rankedIndex = std::clamp(19 - static_cast<int>(i), 0, 20);
                row.thumbnailExport = thumbs.empty() ? acc.thumbnailExport
                    : thumbs[(i * 5) % thumbs.size()].exportName;
                if (!heroes.empty()) row.heroIcon = heroes[i % heroes.size()].icon;
            }
            if (i == 8 && !leagueMode_ && tab_ == 0) {
                // The player themselves is listed in the local top.
                row.own = true;
                row.name = acc.playerName;
                row.tag = acc.playerTag;
                row.clubName = acc.inClub ? acc.ownClub.name : std::string("No Club");
                row.score = acc.trophies;
                row.highestTrophies = acc.highestTrophies;
                row.wins3v3 = acc.victories3v3;
                row.soloWins = acc.victoriesSolo;
                row.duoWins = acc.victoriesDuo;
                row.thumbnailExport = acc.thumbnailExport;
            }
            rows.push_back(std::move(row));
        }
        return rows;
    }

    bool rebuild(PopupManager&, const PopupContext& ctx, std::string& error) {
        canvas = PopupCanvas{};
        scrollViewport_ = ClippedSprite{};
        scrollEntries_.clear();
        header_ = panel_ = nullptr;

        if (!canvas.background(ctx.theme, ctx.themeExport, ctx.stage, error)) return false;
        const float stageW = static_cast<float>(ctx.stage.logicalWidth());
        const auto& acc = PopupAccountState::instance();

        header_ = canvas.add(ctx.ui, "leaderboards_screen_header", 1, stageW * 0.5f, 0.0f, 5, error);
        float headerBottom = 64.0f;
        if (header_ && header_->movieClip()) {
            MovieClip* hmc = header_->movieClip();
            popupHide(hmc, {"header_bgr"});
            popupSetTabActive(popupFindClip(hmc, "tabs/button_trophies"), !leagueMode_);
            popupSetTabActive(popupFindClip(hmc, "tabs/button_leagues"), leagueMode_);
            if (MovieClip* back = hmc->getMovieClipByName("button_back")) {
                auto m = back->matrix(); m[4] = -stageW * 0.5f + 34.0f; back->setMatrix(m);
            }
            if (MovieClip* home = hmc->getMovieClipByName("button_home")) {
                auto m = home->matrix(); m[4] = stageW * 0.5f - 34.0f; home->setMatrix(m);
            }
            const auto hb = popupBounds(*hmc);
            if (hb[3] > hb[1]) {
                canvas.setContainerMatrix(header_, {1, 0, 0, 1, stageW * 0.5f, -hb[1]});
                headerBottom = hb[3] - hb[1];
            }
        }

        panel_ = canvas.addCentered(ctx.ui, leagueMode_ ? "proleague_popup" : "leaderboards_popup",
                                    1, ctx.stage, 1, error, headerBottom + 4.0f, 8.0f);
        if (!panel_ || !panel_->movieClip()) return false;
        MovieClip* root = panel_->movieClip();
        popupHide(root, {"list_bg"});
        if (leagueMode_) {
            popupSetTabActive(popupFindClip(root, "global_tab"), !localOnly_);
            popupSetTabActive(popupFindClip(root, "local_tab"), localOnly_);
            popupSetTabActive(popupFindClip(root, "current_season_tab"), true);
            popupSetTabActive(popupFindClip(root, "previous_season_tab"), false);
            popupSetText(root, "leaderboards_label_txt", popupLoc("TID_LEADERBOARD_TITLE", "POWER LEAGUE"));
            popupSetText(root, "info_txt",
                         "Season 6 • " + std::to_string(acc.starPoints) + " Star Points", false, true);
            popupSetText(root, "season_end_button/season_end_txt", "INFO", true);
            popupSetText(root, "season_end_button/timer_txt", "27d 14h", true);
            popupSetText(root, "player_position/personal_score", std::to_string(24580), true);
        } else {
            popupSetTabActive(popupFindClip(root, "tab1"), tab_ != 1);
            popupSetTabActive(popupFindClip(root, "tab2"), tab_ == 1);
            popupSetText(root, "total_trophies_button/txt", popupLoc("TID_LEADERBOARD_PLAYERS", "PLAYERS"), true);
            popupSetText(root, "bands_button/txt", popupLoc("TID_LEADERBOARD_CLUBS", "CLUBS"), true);
            popupSetText(root, "brawlers_button/txt", popupLoc("TID_LEADERBOARD_BRAWLERS", "BRAWLERS"), true);
            if (MovieClip* lt = popupFindClip(root, "leaderboard_tabs")) {
                popupSetText(lt, "totaltrophies_txt", "TOTAL TROPHIES", true);
                popupSetText(lt, "bands_txt", "CLUBS", true);
                popupSetText(lt, "brawlers_txt", "BRAWLERS", true);
                const int frame = tab_ == 0 ? lt->getFrameIndex("0") : (tab_ == 1 ? lt->getFrameIndex("4")
                                                                                  : lt->getFrameIndex("9"));
                lt->gotoAndStopFrameIndex(std::max(0, frame));
            }
            popupSetText(root, "player_position/personal_score", std::to_string(acc.trophies), true);
            const auto& heroes = ctx.avatar.heroCatalog().heroes();
            if (MovieClip* select = popupFindClip(root, "brawler_select")) {
                select->setVisible(tab_ == 2 && !heroes.empty());
                if (tab_ == 2 && !heroes.empty()) {
                    const auto& hero = heroes[static_cast<std::size_t>(
                        std::clamp(heroIndex_, 0, static_cast<int>(heroes.size()) - 1))];
                    popupSetText(select, "name_txt", popupLoc(hero.tid, hero.name), true);
                    popupReplaceIcon(*select, "hero_ph", ctx.ui, hero.icon);
                }
            }
            popupSetText(root, "brawler", tab_ == 2 ? "BRAWLER TROPHIES" : "", true);
        }

        const auto authored = popupBounds(*root, panel_->matrix(), "/list_container");
        popupHide(root, {"list_container"});
        std::array<float, 4> area{24.0f, headerBottom + 130.0f, stageW - 24.0f,
                                  static_cast<float>(ctx.stage.logicalHeight()) - 32.0f};
        if (authored[2] > authored[0] && authored[3] > authored[1]) {
            area[0] = std::max(16.0f, authored[0]);
            area[1] = std::max(headerBottom + 100.0f, authored[1]);
            area[2] = std::min(stageW - 16.0f, authored[2]);
            area[3] = std::min(static_cast<float>(ctx.stage.logicalHeight()) - 24.0f, authored[3]);
        }

        const auto& heroes = ctx.avatar.heroCatalog().heroes();
        const std::vector<LeaderboardEntryData> rows = buildRoster(ctx, heroes);

        float rowTop = area[1] + 6.0f;
        float rowH = 74.0f;
        for (std::size_t i = 0; i < rows.size(); ++i) {
            const bool band = (tab_ == 1 && !leagueMode_);
            std::string rootId;
            GUIContainer* item = canvas.add(ctx.ui, band ? "leaderboard_band_item" : "leaderboard_player_item",
                                            1, 0.0f, 0.0f, 2, error, &scrollViewport_, &rootId);
            if (!item || !item->movieClip()) continue;
            MovieClip* imc = item->movieClip();
            popupHide(imc, {"spectate_icon", "pro_league_points", "icon_family_friendly"});
            popupSetText(imc, "order_txt", std::to_string(i + 1), true);
            if (MovieClip* bg = popupFindClip(imc, "bg"))
                bg->gotoAndStopFrameIndex(i == 0 ? 0 : (i % 2 == 0 ? 1 : 2));
            if (band) {
                popupSetText(imc, "clan_name_txt", rows[i].name, true);
                popupSetText(imc, "trophies/trophies_txt", std::to_string(rows[i].score), true);
                popupSetText(imc, "member_count_txt",
                             std::to_string(rows[i].memberCount) + "/30", true);
                popupSetText(imc, "members_title_txt", "MEMBERS");
                popupSetText(imc, "online_txt", "12 ONLINE");
                if (i < acc.recommendedClubs.size())
                    popupReplaceIcon(*imc, "clan_badge_ph", ctx.ui, acc.recommendedClubs[i].badgeExport);
                popupHide(imc, {"trophies"});
            } else {
                const auto& row = rows[i];
                popupSetText(imc, "player_name_txt", row.name, true);
                popupSetText(imc, "clan_name_txt", row.clubName);
                popupSetText(imc, "trophies/trophies_txt", std::to_string(row.score), true);
                popupSetText(imc, "stat_name_txt_1", tab_ == 2 ? "TROPHIES" : "3v3 WINS");
                popupSetText(imc, "stat_txt_1",
                             std::to_string(tab_ == 2 ? row.score : row.wins3v3), true);
                popupSetText(imc, "stat_name_txt_2", "RANKED");
                popupSetText(imc, "stat_txt_2", rankNameFor(row.rankedIndex));
                popupReplaceIcon(*imc, "player_icon/thumbnail_ph", ctx.ui, row.thumbnailExport);
                if (MovieClip* rank = popupFindClip(imc, "rank_icon")) {
                    const int frames = std::max(1, static_cast<int>(rank->totalFrames()));
                    rank->gotoAndStopFrameIndex(std::clamp(
                        (row.rankedIndex * frames) / 20, 0, frames - 1));
                }
                if (tab_ == 2 && !row.heroIcon.empty()) {
                    popupReplaceIcon(*imc, "player_icon/thumbnail_ph", ctx.ui, row.heroIcon);
                }
                if (row.own) imc->setColorTransform({255, 245, 190, 255, 0, 0, 0});
            }
            const float used = placeInRow(item, area[0], rowTop, area[2] - area[0], 8.0f, 0.66f);
            rowH = used + 6.0f;
            auto m = item->matrix();
            canvas.buttonAnimations.setRootMatrix(rootId, m);
            scrollEntries_.push_back({item, rootId, rows[i].tag,
                                      static_cast<int>(i), m[4], m[5]});
            rowTop += rowH;
        }
        setupScroll(ScrollAxis::Vertical, area, rowTop - area[1] + 20.0f);
        return true;
    }

    bool leagueMode_ = false;
    bool localOnly_ = false;
    int tab_ = 0;
    int heroIndex_ = 0;
    GUIContainer* header_ = nullptr;
    GUIContainer* panel_ = nullptr;
};

// ============================================================================
// LeaderboardProfilePopup (`popup_player_profile`) — the real profile of the
// player tapped in a leaderboard row. Same authored screen Titan opens from
// every social list, filled with that player's stats instead of the account's.
// ============================================================================

class LeaderboardProfilePopup final : public TitanPopup {
public:
    explicit LeaderboardProfilePopup(int rowIndex) : rowIndex_(rowIndex) {}
    LeaderboardProfilePopup(int rowIndex, std::string source)
        : rowIndex_(rowIndex), source_(std::move(source)) {}

    bool enter(PopupManager&, const PopupContext& ctx, std::string& error) override {
        canvas = PopupCanvas{};
        scrollEntries_.clear();
        scrollAxis_ = ScrollAxis::None;
        panel_ = nullptr;
        if (!canvas.background(ctx.theme, ctx.themeExport, ctx.stage, error)) return false;

        const auto& acc = PopupAccountState::instance();
        // A friend / club member row carries its own source string because the
        // profile is also opened from the social lists, not only from a
        // leaderboard, and those rosters are built differently.
        LeaderboardEntryData fallback;
        if (source_.starts_with("friend:")) {
            const std::string name = source_.substr(7);
            const auto fill = [&name](const FriendEntryData& friend_, LeaderboardEntryData& out) {
                if (friend_.name != name) return false;
                out.name = friend_.name;
                out.tag = friend_.tag;
                out.clubName = friend_.clubName;
                out.thumbnailExport = friend_.thumbnailExport;
                out.score = friend_.trophies;
                out.highestTrophies = friend_.trophies;
                out.wins3v3 = friend_.trophies / 4;
                out.soloWins = friend_.trophies / 30;
                out.duoWins = friend_.trophies / 40;
                out.rankedIndex = std::clamp(friend_.rankIndex, 0, 19);
                return true;
            };
            bool found = false;
            for (const auto& friend_ : acc.friends) found = fill(friend_, fallback) || found;
            for (const auto& friend_ : acc.friendRequests) found = fill(friend_, fallback) || found;
            for (const auto& friend_ : acc.suggestedFriends) found = fill(friend_, fallback) || found;
            if (!found) {
                fallback = LeaderboardEntryData{};
                fallback.name = name;
                fallback.tag = acc.playerTag;
                fallback.thumbnailExport = "player_icon_00";
            }
        } else {
            const auto& rows = buildRoster(ctx);
            if (rowIndex_ >= 0 && rowIndex_ < static_cast<int>(rows.size()))
                fallback = rows[static_cast<std::size_t>(rowIndex_)];
        }
        const LeaderboardEntryData& player = fallback;

        canvas.screenHeader(ctx.ui, ctx.stage, player.name, error);
        panel_ = canvas.addCentered(ctx.ui, "popup_player_profile", 1, ctx.stage, 1, error, 56.0f, 10.0f);
        if (!panel_ || !panel_->movieClip()) return false;
        MovieClip* root = panel_->movieClip();
        MovieClip* stats = popupFindClip(root, "profile_stats");
        if (!stats) return false;

        popupReplaceIcon(*stats, "thumbnail_container/thumbnail_ph", ctx.ui, player.thumbnailExport);
        popupSetText(stats, "thumbnail_container/level_txt", std::to_string(1 + player.rank % 99), true);
        popupHide(stats, {"thumbnail_container/legendary_lvl_txt"});
        popupSetText(stats, "tag_txt", player.tag + "  |  " + acc.countryName);
        popupSetText(root, "skins_button/label_txt",
                     popupLoc("TID_FRIEND_ADD_BUTTON", "ADD FRIEND"), true);
        popupSetText(root, "profile_stats/name_button/label_txt", player.name, true);
        popupSetText(root, "profile_stats/name_color_button/txt",
                     popupLoc("TID_LEADERBOARD_TAB_HEROES", "BRAWLERS"), true);
        popupHide(root, {"profile_stats/name_color_button/edit_pic_icon"});

        if (MovieClip* trophy = popupFindClip(stats, "trophy_container")) {
            popupSetText(trophy, "progress_txt", std::to_string(player.score) + "/" +
                std::to_string(std::max(player.score, player.highestTrophies) + 1), true);
            if (MovieClip* rank = popupFindClip(trophy, "rank_icon")) {
                const int frames = std::max(1, static_cast<int>(rank->totalFrames()));
                rank->gotoAndStopFrameIndex(std::clamp(
                    (player.rankedIndex * frames) / 20, 0, frames - 1));
            }
        }
        if (MovieClip* xp = popupFindClip(stats, "xp_container")) {
            const int progress = 200 + (player.rank * 37) % 800;
            popupSetText(xp, "progress_txt", std::to_string(progress) + "/1000", true);
            if (MovieClip* bar = popupFindClip(xp, "progress_bar"))
                bar->gotoAndStopFrameIndex(std::clamp((progress * 99) / 1000, 0, 99));
        }
        if (MovieClip* clan = popupFindClip(stats, "clan_container")) {
            popupSetText(clan, "clan_name_txt", player.club ? player.name : player.clubName);
            popupSetText(clan, "clan_role_txt", player.club ? "MEMBER" : "MEMBER");
            const auto& badges = PopupDataCatalog::instance().clubBadges();
            if (!badges.empty())
                popupReplaceIcon(*clan, "clan_badge_ph", ctx.ui,
                                 badges[static_cast<std::size_t>(player.rank) % badges.size()].exportName);
        }

        const std::array<std::pair<const char*, std::string>, 10> values{{
            {"stats_container/stat_1_container", std::to_string(player.wins3v3)},
            {"stats_container/stat_2_container", std::to_string(player.soloWins)},
            {"stats_container/stat_3_container", std::to_string(player.duoWins)},
            {"stats_container/stat_5_container", std::to_string(player.highestTrophies)},
            {"stats_container/stat_6_container", std::to_string(player.wins3v3 / 60)},
            {"stats_container/stat_7_container", "LVL " + std::to_string(8 + player.rank % 13)},
            {"stats_container/stat_9_container", "LVL " + std::to_string(4 + player.rank % 17)},
            {"stats_container/stat_10_container", "LVL " + std::to_string(6 + player.rank % 11)},
            {"stats_container/stat_11_container", rankNameFor(player.rankedIndex)},
            {"stats_container/stat_12_container", rankNameFor(std::max(0, player.rankedIndex - 2))},
        }};
        static const std::array<const char*, 10> kStatTids{{
            "TID_PLAYER_STAT_1", "TID_PLAYER_STAT_8", "TID_PLAYER_STAT_11", "TID_PLAYER_STAT_4",
            "TID_PLAYER_STAT_15", "TID_PLAYER_STAT_9", "TID_PLAYER_STAT_12", "TID_PLAYER_STAT_16",
            "TID_PLAYER_STAT_17", "TID_PLAYER_STAT_18"
        }};
        for (std::size_t i = 0; i < values.size(); ++i) {
            if (MovieClip* c = popupFindClip(stats, values[i].first)) {
                popupSetText(c, "txt", popupLoc(kStatTids[i], "STAT"));
                popupSetText(c, "txt2", values[i].second, true);
            }
        }
        return true;
    }

    bool onTap(PopupManager& manager, const PopupContext& ctx, float x, float y) override {
        if (!panel_) return false;
        if (canvas.hit(panel_, "skins_button", x, y)) {
            return manager.pushGenericDialog(ctx,
                popupLoc("TID_FRIEND_ADDED", "FRIEND REQUEST SENT"),
                popupLoc("TID_FRIENDS_SUGGESTIONS_SEND_REQUEST",
                         "A friend request was sent. Requests are delivered when the network is available."));
        }
        if (canvas.hit(panel_, "profile_stats/name_button", x, y)) {
            return manager.pushGenericDialog(ctx,
                popupLoc("TID_LEADERBOARD_TAB_HEROES", "BRAWLERS"),
                popupLoc("TID_LEADERBOARD_HIGHEST_SCORE",
                         "Brawler lists of other players are hidden. Only the owner can open their brawler list."));
        }
        if (canvas.hit(panel_, "profile_stats/clan_container", x, y)) {
            return manager.pushGenericDialog(ctx,
                popupLoc("TID_LEADERBOARD_TAB_CLANS", "CLUB"),
                popupLoc("TID_ALLIANCE_LEADERBOARD",
                         "This club can be viewed from the club leaderboard."));
        }
        return false;
    }

private:
    std::vector<LeaderboardEntryData> buildRoster(const PopupContext& ctx) const {
        std::vector<LeaderboardEntryData> rows;
        const auto& heroes = ctx.avatar.heroCatalog().heroes();
        const auto& acc = PopupAccountState::instance();
        const auto& thumbs = PopupDataCatalog::instance().thumbnails();
        static const char* kNames[] = {
            "Hyra", "Eqwaak", "MMA", "Sitetampo", "Tensai", "Symantec", "CryingMan",
            "SpenLC", "Tom", "KairosTime", "Lex", "BrawlV36", "Gurge", "Rzm64",
            "TwistiTwik", "Joker", "Skrapi", "Bobby", "Sunny", "Drage"
        };
        static const char* kClubs[] = {
            "Tribe Gaming", "SK Gaming", "Navi Esports", "ZETA Division", "Team Queso",
            "Nova Esports", "FUT Esports", "STMN", "Reply Totem", "Chasmac"
        };
        static const char* kTags[] = {
            "#2PP9RVL0", "#8LQ9YC2", "#Y9C4L0P", "#Q2R8LV9", "#7UL2M9K", "#9PV2QR8",
            "#2G8YVPL", "#P0L8J2X", "#RGQYV8L", "#L2Y8QC9", "#8VRQL2Y", "#VQ2Y9L8",
            "#C9L8Q2V", "#J2QV8LY", "#Q8L2VY9", "#L2Y9VQ8", "#VQ8L2Y9", "#Y9VQ8L2",
            "#2YVQ8L9", "#8L2VQY9"
        };
        for (std::size_t i = 0; i < std::size(kNames); ++i) {
            LeaderboardEntryData row;
            row.rank = static_cast<int>(i) + 1;
            row.name = kNames[i];
            row.tag = kTags[i % std::size(kTags)];
            row.clubName = kClubs[(i + 2) % std::size(kClubs)];
            row.score = 48250 - static_cast<int>(i) * 780;
            row.wins3v3 = 1240 - static_cast<int>(i) * 36;
            row.soloWins = 640 - static_cast<int>(i) * 18;
            row.duoWins = 410 - static_cast<int>(i) * 12;
            row.highestTrophies = row.score + 240;
            row.rankedIndex = std::clamp(19 - static_cast<int>(i), 0, 20);
            row.thumbnailExport = thumbs.empty() ? acc.thumbnailExport
                : thumbs[(i * 5) % thumbs.size()].exportName;
            if (!heroes.empty()) row.heroIcon = heroes[i % heroes.size()].icon;
            rows.push_back(std::move(row));
        }
        return rows;
    }

    int rowIndex_ = 0;
    std::string source_;
    GUIContainer* panel_ = nullptr;
};

// ============================================================================
// ProLeagueInfoPopup (`proleague_info_popup`)
// ============================================================================

class ProLeagueInfoPopup final : public TitanPopup {
public:
    bool isFullScreen() const override { return false; }

    bool enter(PopupManager&, const PopupContext& ctx, std::string& error) override {
        panel_ = canvas.addCentered(ctx.ui, "proleague_info_popup", 1, ctx.stage, 4, error, 48.0f, 48.0f);
        if (!panel_ || !panel_->movieClip()) return false;
        MovieClip* root = panel_->movieClip();
        popupSetText(root, "title_txt", popupLoc("TID_PRO_LEAGUE_INFO_TITLE", "POWER LEAGUE"), true);
        popupSetText(root, "scroll_area",
            "POWER LEAGUE SEASON 6\n\n"
            "• Win Ranked battles to earn Ranked Points.\n"
            "• Climb from Bronze to Masters and beyond.\n"
            "• Every season resets 3 ranks below your best.\n"
            "• Reach Masters to unlock Star Points rewards.\n"
            "• Brawlers are levelled to 9 in Ranked battles.",
            false, true);
        return true;
    }

    bool onTap(PopupManager&, const PopupContext&, float, float) override { return false; }

private:
    GUIContainer* panel_ = nullptr;
};

// ============================================================================
// BrawlTvPopup (`popup_brawltv`)
// ============================================================================

class BrawlTvPopup final : public TitanPopup {
public:
    bool isFullScreen() const override { return false; }

    bool enter(PopupManager&, const PopupContext& ctx, std::string& error) override {
        panel_ = canvas.addCentered(ctx.ui, "popup_brawltv", 1, ctx.stage, 4, error, 40.0f, 40.0f);
        if (!panel_ || !panel_->movieClip()) return false;
        MovieClip* root = panel_->movieClip();
        popupHide(root, {"popup/popup_shadow"});
        popupSetText(root, "popup/title_txt", popupLoc("TID_BRAWLTV_TITLE", "BRAWL TV"), true);
        popupSetText(root, "info_txt",
            "Brawl TV shows live matches of top players.\n\n"
            "You can watch friends and Top 200 players battle in real time. "
            "Matches appear whenever they are featured.", false, true);
        popupSetText(root, "ok_button/txt", popupLoc("TID_BUTTON_OK", "OK"), true);
        if (MovieClip* image = popupFindClip(root, "image")) {
            image->gotoAndStopFrameIndex(0);
        }
        const auto& acc = PopupAccountState::instance();
        if (MovieClip* badge = popupFindClip(root, "info_txt")) badge->setVisible(true);
        if (!acc.battleLog.empty()) {
            popupSetText(root, "info_txt",
                "Now featured: " + acc.battleLog.front().playerNames[0] + " on " +
                acc.battleLog.front().mapName, false, true);
        }
        return true;
    }

    bool onTap(PopupManager& manager, const PopupContext& ctx, float x, float y) override {
        if (panel_ && (canvas.hit(panel_, "ok_button", x, y) ||
                       canvas.hit(panel_, "popup/close_button", x, y))) {
            manager.pop(&ctx);
            return true;
        }
        return false;
    }

private:
    GUIContainer* panel_ = nullptr;
};

// ============================================================================
// InboxPopup (`inbox_popup` 2 Tabs + `inbox_entry`)
// ============================================================================

class InboxPopup final : public TitanPopup {
public:
    bool enter(PopupManager& manager, const PopupContext& ctx, std::string& error) override {
        return rebuild(manager, ctx, error);
    }

    void refresh(PopupManager& manager, const PopupContext& ctx) override {
        std::string error;
        rebuild(manager, ctx, error);
    }

    bool onTap(PopupManager& manager, const PopupContext& ctx, float x, float y) override {
        if (panel_) {
            if (canvas.hit(panel_, "tab_0", x, y) && tab_ != 0) { tab_ = 0; std::string e; return rebuild(manager, ctx, e); }
            if (canvas.hit(panel_, "tab_1", x, y) && tab_ != 1) { tab_ = 1; std::string e; return rebuild(manager, ctx, e); }
        }
        const int hit = scrollEntryAt(x, y);
        if (hit < 0 || hit >= static_cast<int>(scrollEntries_.size())) return false;
        auto& acc = PopupAccountState::instance();
        const int id = scrollEntries_[static_cast<std::size_t>(hit)].index;
        for (auto& message : acc.inboxMessages) {
            if (message.id != id) continue;
            const bool claimed = acc.claimedInbox.contains(id);
            const bool hasReward = message.rewardGems > 0 || message.rewardCoins > 0 ||
                                   message.rewardStarPoints > 0;
            if (hasReward && !claimed) {
                acc.claimedInbox.insert(id);
                acc.diamonds += message.rewardGems;
                acc.gold += message.rewardCoins;
                acc.starPoints += message.rewardStarPoints;
                ++acc.revision;
                refresh(manager, ctx);
                return manager.pushGenericDialog(ctx, "REWARDS CLAIMED",
                    "Gems +" + std::to_string(message.rewardGems) +
                    "\nCoins +" + std::to_string(message.rewardCoins) +
                    "\nStar Points +" + std::to_string(message.rewardStarPoints));
            }
            return manager.pushGenericDialog(ctx, message.sender, message.body);
        }
        return false;
    }

private:
    bool rebuild(PopupManager&, const PopupContext& ctx, std::string& error) {
        canvas = PopupCanvas{};
        scrollViewport_ = ClippedSprite{};
        scrollEntries_.clear();
        panel_ = nullptr;

        if (!canvas.background(ctx.theme, ctx.themeExport, ctx.stage, error)) return false;
        canvas.screenHeader(ctx.ui, ctx.stage, popupLoc("TID_INBOX_TITLE", "INBOX"), error);
        panel_ = canvas.addCentered(ctx.ui, "inbox_popup", 1, ctx.stage, 1, error, 56.0f, 8.0f);
        if (!panel_ || !panel_->movieClip()) return false;
        MovieClip* root = panel_->movieClip();
        popupHide(root, {"list_bg"});
        popupSetText(root, "popup/title_txt", popupLoc("TID_INBOX_TITLE", "INBOX"), true);
        popupSetText(root, "popup/title2_txt", "Club Mail & System Messages");
        popupSetText(root, "list_title_txt", tab_ == 0 ? "CLUB MAIL" : "PERSONAL");

        auto& acc = PopupAccountState::instance();
        for (int i = 0; i < 2; ++i) {
            MovieClip* tabClip = popupFindClip(root, "tab_" + std::to_string(i));
            if (!tabClip) continue;
            popupSetTabActive(tabClip, tab_ == i);
            if (MovieClip* bg = popupFindClip(tabClip, "bg"))
                bg->gotoAndStopFrameIndex(tab_ == i ? 1 : 0);
            popupSetText(tabClip, i == 0 ? "" : "", "");
        }

        std::vector<InboxMessageData> visible;
        for (const auto& message : acc.inboxMessages) {
            if (message.tab != tab_) continue;
            visible.push_back(message);
        }
        if (visible.empty()) popupSetText(root, "empty_txt", "No messages");
        else popupHide(root, {"empty_txt"});

        const auto authored = popupBounds(*root, panel_->matrix(), "/scroll_area");
        popupHide(root, {"scroll_area"});
        std::array<float, 4> area{24.0f, 120.0f, static_cast<float>(ctx.stage.logicalWidth()) - 24.0f,
                                  static_cast<float>(ctx.stage.logicalHeight()) - 24.0f};
        if (authored[2] > authored[0] && authored[3] > authored[1]) {
            area[0] = authored[0];
            area[1] = authored[1];
            area[2] = authored[2];
            area[3] = authored[3];
        }

        float rowTop = area[1] + 6.0f;
        float rowH = 120.0f;
        for (const auto& message : visible) {
            const bool claimed = acc.claimedInbox.contains(message.id);
            const bool hasReward = message.rewardGems > 0 || message.rewardCoins > 0 ||
                                   message.rewardStarPoints > 0;
            std::string rootId;
            GUIContainer* entry = canvas.add(ctx.ui,
                message.body.size() > 90 ? "inbox_entry_tall" : "inbox_entry",
                1, 0.0f, 0.0f, 2, error, &scrollViewport_, &rootId);
            if (!entry || !entry->movieClip()) continue;
            MovieClip* emc = entry->movieClip();
            popupSetText(emc, "sender_txt", message.sender, true);
            popupSetText(emc, "body_txt", message.body, false, true);
            popupSetText(emc, "body_txt_wide", message.body, false, true);
            popupSetText(emc, "time_txt", message.timeAgo);
            if (MovieClip* newElement = popupFindClip(emc, "new_element"))
                newElement->setVisible(message.isNew && !claimed);
            if (MovieClip* action = popupFindClip(emc, "action_button")) {
                action->gotoAndStopFrameIndex(claimed || !hasReward ? 1 : 0);
                popupSetText(action, "txt",
                             hasReward ? (claimed ? popupLoc("TID_INBOX_CLAIMED", "CLAIMED")
                                                  : popupLoc("TID_INBOX_CLAIM", "CLAIM"))
                                       : popupLoc("TID_BUTTON_OK", "OK"), true);
            }
            const float used = placeInRow(entry, area[0], rowTop, area[2] - area[0], 10.0f, 0.72f);
            rowH = used + 8.0f;
            auto m = entry->matrix();
            canvas.buttonAnimations.setRootMatrix(rootId, m);
            scrollEntries_.push_back({entry, rootId, message.sender, message.id, m[4], m[5]});
            rowTop += rowH;
        }
        setupScroll(ScrollAxis::Vertical, area, rowTop - area[1] + 16.0f);
        return true;
    }

    int tab_ = 0;
    GUIContainer* panel_ = nullptr;
};

// ============================================================================
// NewsPopup (`popup_news_tabs` 3 Tabs + `popup_news`)
// ============================================================================

class NewsPopup final : public TitanPopup {
public:
    bool isFullScreen() const override { return false; }

    bool enter(PopupManager& manager, const PopupContext& ctx, std::string& error) override {
        return rebuild(manager, ctx, error);
    }

    void refresh(PopupManager& manager, const PopupContext& ctx) override {
        std::string error;
        rebuild(manager, ctx, error);
    }

    bool onTap(PopupManager& manager, const PopupContext& ctx, float x, float y) override {
        if (!tabs_) return false;
        if (canvas.hit(tabs_, "tab", x, y) && tab_ != 0) { tab_ = 0; std::string e; return rebuild(manager, ctx, e); }
        if (canvas.hit(tabs_, "tab_2", x, y) && tab_ != 1) { tab_ = 1; std::string e; return rebuild(manager, ctx, e); }
        if (canvas.hit(tabs_, "tab_3", x, y) && tab_ != 2) { tab_ = 2; std::string e; return rebuild(manager, ctx, e); }
        if (canvas.hit(tabs_, "back_button", x, y) || canvas.hit(tabs_, "button_close", x, y)) {
            manager.pop(&ctx);
            return true;
        }
        return false;
    }

private:
    bool rebuild(PopupManager&, const PopupContext& ctx, std::string& error) {
        canvas = PopupCanvas{};
        scrollViewport_ = ClippedSprite{};
        scrollEntries_.clear();
        tabs_ = body_ = nullptr;

        const float stageW = static_cast<float>(ctx.stage.logicalWidth());
        const float stageH = static_cast<float>(ctx.stage.logicalHeight());
        tabs_ = canvas.add(ctx.ui, "popup_news_tabs", 1, stageW * 0.5f, 0.0f, 4, error);
        if (!tabs_ || !tabs_->movieClip()) return false;
        MovieClip* tmc = tabs_->movieClip();
        popupHide(tmc, {"notification_tab_1", "notification_tab_2", "notification_tab_3"});
        popupSetText(tmc, "tab/txt", "NEWS", true);
        popupSetText(tmc, "tab_2/txt", "PATCH", true);
        popupSetText(tmc, "tab_3/txt", "ESPORTS", true);
        popupSetTabActive(popupFindClip(tmc, "tab"), tab_ == 0);
        popupSetTabActive(popupFindClip(tmc, "tab_2"), tab_ == 1);
        popupSetTabActive(popupFindClip(tmc, "tab_3"), tab_ == 2);

        body_ = canvas.addCentered(ctx.ui, "popup_news", 1, ctx.stage, 3, error, 76.0f, 16.0f);
        if (!body_ || !body_->movieClip()) return false;
        MovieClip* root = body_->movieClip();
        const char* title = tab_ == 0 ? "SEASON 6: JURASSIC SPLASH"
                          : (tab_ == 1 ? "BALANCE CHANGES" : "CHAMPIONSHIP CHALLENGE");
        popupSetText(root, "title_txt", title, true);
        std::string text;
        if (tab_ == 0) {
            text =
                "SEASON 6 IS LIVE!\n\n"
                "The new Chromatic Brawler Buzz arrives with the Jurassic Splash season. "
                "Earn Brawl Pass Tokens, unlock exclusive Skins and claim the Mega Box at Tier 70.\n\n"
                "• New Brawl Pass Quests every day\n"
                "• Trophy Road extends to 165 milestones\n"
                "• Star Points now convert at season end";
        } else if (tab_ == 1) {
            text =
                "BALANCE CHANGES — NOVEMBER\n\n"
                "• Buzz: Super charge range reduced 12 → 11 tiles\n"
                "• Colt: bullet damage 320 → 340\n"
                "• Bull: Gadget charge count 3 → 2\n"
                "• Gale: Super now pushes 8% further\n"
                "• Fixed a bug where Pins would not equip";
        } else {
            text =
                "CHAMPIONSHIP CHALLENGE\n\n"
                "Win 15 matches to qualify for the Monthly Finals! "
                "You get 3 losses before the run ends.\n\n"
                "• Rewards: Star Points and exclusive Sprays\n"
                "• Power League seasons now last 4 weeks";
        }
        popupSetText(root, "scroll_area", text, false, true);
        popupHide(root, {"bg"});
        const auto authored = popupBounds(*root, body_->matrix(), "/scroll_area");
        popupHide(root, {"scroll_area"});
        std::array<float, 4> area{30.0f, 100.0f, stageW - 30.0f, stageH - 60.0f};
        if (authored[2] > authored[0] && authored[3] > authored[1]) {
            area[0] = authored[0];
            area[1] = authored[1];
            area[2] = authored[2];
            area[3] = authored[3];
        }
        const float rowW = area[2] - area[0];
        float rowTop = area[1] + 4.0f;
        if (rowW > 20.0f) {
            // Reuse the authored text field's visual by adding a fresh one that can grow.
            std::string rootId;
            GUIContainer* textClip = canvas.add(ctx.ui, "popup_news", 1, 0.0f, 0.0f, 4,
                                                error, &scrollViewport_, &rootId);
            if (textClip && textClip->movieClip()) {
                MovieClip* tclip = textClip->movieClip();
                popupHide(tclip, {"bg", "back_button", "button_close", "title_txt"});
                popupSetText(tclip, "scroll_area", text, false, true);
                const float used = placeInRow(textClip, area[0], rowTop, rowW, 4.0f, 1.0f);
                rowTop += used + 12.0f;
            }
            setupScroll(ScrollAxis::Vertical, area, rowTop - area[1] + 24.0f);
            canvas.gui.layer(4).addChildAt(scrollViewport_, canvas.gui.layer(4).childCount());
        }
        return true;
    }

    int tab_ = 0;
    GUIContainer* tabs_ = nullptr;
    GUIContainer* body_ = nullptr;
};

// ============================================================================
// FriendlyGamePopup (`gameroom_party_mode`)
// ============================================================================

class FriendlyGamePopup final : public TitanPopup {
public:
    bool enter(PopupManager& manager, const PopupContext& ctx, std::string& error) override {
        return rebuild(manager, ctx, error);
    }

    void refresh(PopupManager& manager, const PopupContext& ctx) override {
        std::string error;
        rebuild(manager, ctx, error);
    }

    bool onTap(PopupManager& manager, const PopupContext& ctx, float x, float y) override {
        if (!panel_) return false;
        auto& acc = PopupAccountState::instance();
        for (int i = 1; i <= 6; ++i) {
            if (canvas.hit(panel_, "ftvst_member_" + std::to_string(i), x, y)) {
                acc.friendlyBots[static_cast<std::size_t>(i - 1)] = !acc.friendlyBots[static_cast<std::size_t>(i - 1)];
                ++acc.revision;
                refresh(manager, ctx);
                return true;
            }
        }
        if (canvas.hit(panel_, "use_gadgets_button", x, y)) {
            acc.friendlyUseGadgets = !acc.friendlyUseGadgets;
            ++acc.revision;
            refresh(manager, ctx);
            return true;
        }
        if (canvas.hit(panel_, "button_info", x, y)) {
            return manager.pushGenericDialog(ctx, "FRIENDLY GAME",
                "Friendly games do not affect Trophies.\n\n"
                "Tap a slot to add or remove a bot, then press PLAY to start a match on this device.");
        }
        if (canvas.hit(panel_, "button_modifiers", x, y) || canvas.hit(panel_, "modifiers_container", x, y)) {
            return manager.pushGenericDialog(ctx, "MODIFIERS",
                "Battle Modifiers are active in this friendly game:\n• Double Trouble\n• Energy Drink");
        }
        if (canvas.hit(panel_, "button_play", x, y)) {
            const auto& modes = ctx.events.modes();
            if (modes.empty()) return false;
            PopupBattleLaunchRequest request;
            request.modeName = modes.front().name;
            request.mapName = "Hard Rock Mine";
            request.themeName = "Default";
            manager.requestBattle(std::move(request));
            return true;
        }
        return false;
    }

private:
    bool rebuild(PopupManager&, const PopupContext& ctx, std::string& error) {
        canvas = PopupCanvas{};
        scrollViewport_ = ClippedSprite{};
        scrollEntries_.clear();
        panel_ = nullptr;

        if (!canvas.background(ctx.theme, ctx.themeExport, ctx.stage, error)) return false;
        canvas.screenHeader(ctx.ui, ctx.stage, popupLoc("TID_FRIENDLY_GAME_TITLE", "FRIENDLY GAME"), error);
        panel_ = canvas.addCentered(ctx.ui, "gameroom_party_mode", 1, ctx.stage, 1, error, 56.0f, 8.0f);
        if (!panel_ || !panel_->movieClip()) return false;
        MovieClip* root = panel_->movieClip();
        auto& acc = PopupAccountState::instance();
        const auto& heroes = ctx.avatar.heroCatalog().heroes();

        popupSetText(root, "title_party_mode", "FRIENDLY GAME", true);
        popupSetText(root, "use_gadgets_txt", acc.friendlyUseGadgets ? "GADGETS ON" : "GADGETS OFF", true);
        if (MovieClip* state = popupFindClip(root, "use_gadgets_button/state"))
            state->gotoAndStopFrameIndex(acc.friendlyUseGadgets ? 1 : 0);
        popupSetText(root, "modifiers_container/txt", "x2", true);
        popupHide(root, {"modifiers_container/icon_ph_01", "modifiers_container/icon_ph_02",
                         "survi_member_1", "survi_member_2", "survi_member_3", "survi_member_4",
                         "survi_member_5", "survi_member_6", "survi_member_7", "survi_member_8",
                         "survi_member_9", "survi_member_10", "bg_team_showdown",
                         "teamshowdown_member_1", "teamshowdown_member_2", "teamshowdown_member_3",
                         "teamshowdown_member_4", "teamshowdown_member_5", "teamshowdown_member_6",
                         "teamshowdown_member_7", "teamshowdown_member_8", "teamshowdown_member_9",
                         "teamshowdown_member_10"});

        for (int i = 1; i <= 6; ++i) {
            MovieClip* member = popupFindClip(root, "ftvst_member_" + std::to_string(i));
            if (!member) continue;
            const bool bot = acc.friendlyBots[static_cast<std::size_t>(i - 1)];
            popupHide(member, {"swap_hilite", "slot_off_indicator", "button_slot_switch",
                               "item_ph", "star_power_ph"});
            if (MovieClip* dot = popupFindClip(member, "player_dot")) dot->setVisible(bot);
            if (i == 1) {
                popupSetText(member, "name_txt", acc.playerName, true);
                popupSetText(member, "status_txt", "YOU", true);
                popupReplaceIcon(*member, "image_ph", ctx.ui,
                                 heroes.empty() ? std::string{} : heroes.front().icon);
                if (MovieClip* leader = popupFindClip(member, "icon_roomleader")) leader->setVisible(true);
                if (MovieClip* hidden = popupFindClip(member, "hidden_hero")) hidden->setVisible(false);
                if (MovieClip* invite = popupFindClip(member, "invite_player")) invite->setVisible(false);
                if (MovieClip* pending = popupFindClip(member, "invite_pending")) pending->setVisible(false);
            } else if (bot) {
                popupSetText(member, "name_txt", "BOT " + std::to_string(i - 1), true);
                popupSetText(member, "status_txt", "CPU Level 3", true);
                if (!heroes.empty())
                    popupReplaceIcon(*member, "image_ph", ctx.ui,
                                     heroes[static_cast<std::size_t>(i * 3) % heroes.size()].icon);
                popupHide(member, {"invite_player", "invite_pending", "icon_roomleader", "hidden_hero"});
            } else {
                popupSetText(member, "name_txt", "", true);
                popupSetText(member, "status_txt", "");
                if (MovieClip* hidden = popupFindClip(member, "hidden_hero")) hidden->setVisible(true);
                if (MovieClip* invite = popupFindClip(member, "invite_player")) {
                    invite->setVisible(true);
                    popupSetText(invite, "invite_txt", "INVITE", true);
                }
                if (MovieClip* pending = popupFindClip(member, "invite_pending")) pending->setVisible(false);
                if (MovieClip* img = popupFindClip(member, "image_ph")) img->setVisible(false);
            }
        }
        return true;
    }

    GUIContainer* panel_ = nullptr;
};

// ============================================================================
// MapMakerPopup (`popup_playermap_create`)
// ============================================================================

class MapMakerPopup final : public TitanPopup {
public:
    bool isFullScreen() const override { return false; }

    bool enter(PopupManager&, const PopupContext& ctx, std::string& error) override {
        panel_ = canvas.addCentered(ctx.ui, "popup_playermap_create", 1, ctx.stage, 4, error, 32.0f, 32.0f);
        if (!panel_ || !panel_->movieClip()) return false;
        syncTexts(ctx);
        return true;
    }

    bool onTap(PopupManager& manager, const PopupContext& ctx, float x, float y) override {
        if (!panel_) return false;
        const auto& environments = PopupDataCatalog::instance().mapEnvironments();
        if (canvas.hit(panel_, "environment_left_button", x, y) ||
            canvas.hit(panel_, "environment_right_button", x, y)) {
            if (!environments.empty()) {
                envIndex_ = (envIndex_ + 1) % static_cast<int>(environments.size());
                syncTexts(ctx);
            }
            return true;
        }
        if (canvas.hit(panel_, "gamemode_left_button", x, y) ||
            canvas.hit(panel_, "gamemode_right_button", x, y)) {
            const auto& modes = ctx.events.modes();
            if (!modes.empty()) {
                modeIndex_ = (modeIndex_ + 1) % static_cast<int>(modes.size());
                syncTexts(ctx);
            }
            return true;
        }
        if (canvas.hit(panel_, "name_bg", x, y) || canvas.hit(panel_, "name_txt", x, y)) {
            static const char* names[] = {"Spike Valley", "Skull Creek", "Rusty Gulch", "Hyper Harbor"};
            nameIndex_ = (nameIndex_ + 1) % 4;
            mapName_ = names[nameIndex_];
            syncTexts(ctx);
            return true;
        }
        if (canvas.hit(panel_, "button_start", x, y)) {
            const auto& modes = ctx.events.modes();
            if (modes.empty()) return false;
            PopupBattleLaunchRequest request;
            request.modeName = modes[static_cast<std::size_t>(
                std::clamp(modeIndex_, 0, static_cast<int>(modes.size()) - 1))].name;
            request.mapName = mapName_;
            request.themeName = environments.empty() ? std::string{}
                : environments[static_cast<std::size_t>(
                      std::clamp(envIndex_, 0, static_cast<int>(environments.size()) - 1))].locationTheme;
            manager.requestBattle(std::move(request));
            return true;
        }
        return false;
    }

private:
    void syncTexts(const PopupContext& ctx) {
        if (!panel_ || !panel_->movieClip()) return;
        MovieClip* root = panel_->movieClip();
        const auto& environments = PopupDataCatalog::instance().mapEnvironments();
        const auto& modes = ctx.events.modes();
        popupSetText(root, "title_txt", popupLoc("TID_MAP_MAKER_TITLE", "MAP MAKER"), true);
        popupSetText(root, "name_txt", mapName_, true);
        popupSetText(root, "map_name_txt", "by " + PopupAccountState::instance().playerName);
        popupSetText(root, "button_start/txt", "PLAY", true);
        popupSetText(root, "error", "");
        if (!environments.empty()) {
            const auto& env = environments[static_cast<std::size_t>(
                std::clamp(envIndex_, 0, static_cast<int>(environments.size()) - 1))];
            popupSetText(root, "banner/map_name_txt", popupLoc(env.tid, env.name), true);
            if (MovieClip* container = popupFindClip(root, "banner/map_container"))
                container->setVisible(true);
        }
        if (!modes.empty()) {
            const auto& mode = modes[static_cast<std::size_t>(
                std::clamp(modeIndex_, 0, static_cast<int>(modes.size()) - 1))];
            popupSetText(root, "banner/event_mode/name_txt", popupLoc(mode.tid, mode.name), true);
            popupReplaceIcon(*root, "banner/event_mode/icon_ph", ctx.ui, mode.icon);
        }
        popupHide(root, {"banner/details_container"});
    }

    int envIndex_ = 0;
    int modeIndex_ = 0;
    int nameIndex_ = 0;
    std::string mapName_ = "Spike Valley";
    GUIContainer* panel_ = nullptr;
};

// ============================================================================
// ChampionshipChallengePopup (`championship_challenge_popup`)
// ============================================================================

class ChampionshipPopup final : public TitanPopup {
public:
    bool enter(PopupManager&, const PopupContext& ctx, std::string& error) override {
        canvas = PopupCanvas{};
        scrollViewport_ = ClippedSprite{};
        scrollEntries_.clear();
        panel_ = nullptr;

        if (!canvas.background(ctx.theme, ctx.themeExport, ctx.stage, error)) return false;
        canvas.screenHeader(ctx.ui, ctx.stage, "CHAMPIONSHIP CHALLENGE", error);
        panel_ = canvas.addCentered(ctx.ui, "championship_challenge_popup", 1, ctx.stage, 1, error, 56.0f, 8.0f);
        if (!panel_ || !panel_->movieClip()) return false;
        MovieClip* root = panel_->movieClip();
        auto& acc = PopupAccountState::instance();

        if (MovieClip* header = popupFindClip(root, "bgr_header")) header->setVisible(false);
        popupSetText(root, "event_end_timer/txt", "ENDED IN 5d 12h");
        popupSetText(root, "qualify/info_txt",
            "Win 15 matches to qualify!\nLosses: 2 of 3 remaining", false, true);
        if (MovieClip* panel = popupFindClip(root, "panel_life")) {
            panel->gotoAndStopFrameIndex(0);
            popupHide(panel, {"out_of_lives_container", "completed_container", "buy_lives"});
            for (int i = 1; i <= 4; ++i)
                if (MovieClip* life = popupFindClip(panel, "life_container_" + std::to_string(i)))
                    life->setVisible(i <= 3);
        }

        const auto authored = popupBounds(*root, panel_->matrix(), "/scroll_area");
        popupHide(root, {"scroll_area"});
        std::array<float, 4> area{30.0f, 150.0f, static_cast<float>(ctx.stage.logicalWidth()) - 30.0f,
                                  static_cast<float>(ctx.stage.logicalHeight()) - 60.0f};
        if (authored[2] > authored[0] && authored[3] > authored[1]) {
            area[0] = authored[0];
            area[1] = authored[1];
            area[2] = authored[2];
            area[3] = authored[3];
        }

        float rowTop = area[1] + 6.0f;
        float rowH = 150.0f;
        const auto& modes = ctx.events.modes();
        for (std::size_t i = 0; i < 5; ++i) {
            std::string rootId;
            GUIContainer* card = canvas.add(ctx.ui, "event_ph", 1, 0.0f, 0.0f, 2,
                                            error, &scrollViewport_, &rootId);
            if (!card || !card->movieClip()) continue;
            MovieClip* cmc = card->movieClip();
            const bool locked = i > 2;
            popupHide(cmc, {"button_info"});
            if (MovieClip* lock = popupFindClip(cmc, "lock")) lock->setVisible(locked);
            if (MovieClip* reward = popupFindClip(cmc, "reward_ph")) reward->setVisible(true);
            popupSetText(cmc, "lvl_txt", "MATCH " + std::to_string(i + 1), true);
            if (!modes.empty()) {
                const auto& mode = modes[i % modes.size()];
                popupSetText(cmc, "event_mode/name_txt", popupLoc(mode.tid, mode.name), true);
                popupReplaceIcon(*cmc, "event_mode/icon_ph", ctx.ui, mode.icon);
                if (!mode.locations.empty()) {
                    popupSetText(cmc, "details_container/map_name_txt", mode.locations.front().name);
                    popupSetText(cmc, "details_container/txt",
                                 (i < 3 ? "WIN" : "LOCKED") + std::string(" • ") + mode.locations.front().name);
                }
            }
            const float used = placeInRow(card, area[0], rowTop, area[2] - area[0], 10.0f, 0.78f);
            rowH = used + 10.0f;
            auto m = card->matrix();
            canvas.buttonAnimations.setRootMatrix(rootId, m);
            scrollEntries_.push_back({card, rootId, std::to_string(i), static_cast<int>(i), m[4], m[5]});
            rowTop += rowH;
        }
        setupScroll(ScrollAxis::Vertical, area, rowTop - area[1] + 16.0f);
        static_cast<void>(acc);
        return true;
    }

    bool onTap(PopupManager& manager, const PopupContext& ctx, float x, float y) override {
        const int hit = scrollEntryAt(x, y);
        if (hit < 0 || hit >= static_cast<int>(scrollEntries_.size())) return false;
        return manager.pushGenericDialog(ctx, "CHAMPIONSHIP CHALLENGE",
            "Match " + std::to_string(scrollEntries_[static_cast<std::size_t>(hit)].index + 1) +
            " — win to keep your run alive!\n\nRewards: Star Points, Sprays and an exclusive Profile Icon.");
    }

private:
    GUIContainer* panel_ = nullptr;
};

// ============================================================================
// EventDetailsPopup (`event_info_popup`)
// ============================================================================

class EventDetailsPopup final : public TitanPopup {
public:
    bool isFullScreen() const override { return false; }

    bool enter(PopupManager& manager, const PopupContext& ctx, std::string& error) override {
        return rebuild(manager, ctx, error);
    }

    void refresh(PopupManager& manager, const PopupContext& ctx) override {
        std::string error;
        rebuild(manager, ctx, error);
    }

    bool onTap(PopupManager& manager, const PopupContext& ctx, float x, float y) override {
        if (!panel_) return false;
        if (canvas.hit(panel_, "tab_info", x, y) && modifiersTab_) {
            modifiersTab_ = false;
            std::string e;
            return rebuild(manager, ctx, e);
        }
        if (canvas.hit(panel_, "tab_modifiers", x, y) && !modifiersTab_) {
            modifiersTab_ = true;
            std::string e;
            return rebuild(manager, ctx, e);
        }
        if (canvas.hit(panel_, "pro_league_button", x, y)) return manager.open({PopupKind::ProLeague}, ctx);
        if (canvas.hit(panel_, "quest_button", x, y)) return manager.open({PopupKind::Quests}, ctx);
        if (canvas.hit(panel_, "rewards_button", x, y)) return manager.open({PopupKind::SeasonRewards}, ctx);
        if (canvas.hit(panel_, "event_mod_button", x, y)) {
            return manager.pushGenericDialog(ctx, "EVENT MODIFIER",
                "Battle Modifier active:\n• Extra Gadget Charge");
        }
        return false;
    }

private:
    bool rebuild(PopupManager&, const PopupContext& ctx, std::string& error) {
        canvas = PopupCanvas{};
        scrollViewport_ = ClippedSprite{};
        scrollEntries_.clear();
        panel_ = nullptr;

        panel_ = canvas.addCentered(ctx.ui, "event_info_popup", 1, ctx.stage, 4, error, 24.0f, 24.0f);
        if (!panel_ || !panel_->movieClip()) return false;
        MovieClip* root = panel_->movieClip();

        const EventMode* mode = ctx.events.find(ctx.selectedEventMode);
        if (!mode && !ctx.events.modes().empty()) mode = &ctx.events.modes().front();
        const EventLocation* location = nullptr;
        if (mode) {
            if (!ctx.selectedEventLocation.name.empty()) location = &ctx.selectedEventLocation;
            else if (!mode->locations.empty()) location = &mode->locations.front();
        }

        popupHide(root, {"ranked_pick_ban_header_anim", "ranked_info_icons", "icon_community",
                         "player_map_tag_txt", "pro_league_button", "quest_button",
                         "map_preview_ranked", "map_preview_robo_wars", "map_preview_brawl_ball_map",
                         "map_preview_big_map", "map_preview_track_1", "map_preview_volleyball",
                         "map_preview_basketball", "ranked_event_description_txt_1",
                         "ranked_event_description_txt_2", "ranked_event_description_txt_3",
                         "ranked_event_description_txt_4", "rewards_button"});
        if (MovieClip* bg = popupFindClip(root, "bg")) bg->setVisible(true);

        popupSetText(root, "title_txt", mode ? popupLoc(mode->tid, mode->name) : "EVENT", true);
        popupSetText(root, "gamemode_txt", mode ? popupLoc(mode->tid, mode->name) : "", true);
        popupSetText(root, "location_txt", location ? location->name : "", true);
        popupSetText(root, "versus_txt", "VS", true);
        popupSetText(root, "event_description_txt",
                     mode ? (popupLoc(mode->tid, mode->name) + " returns! Battle for glory.") : "");
        popupSetText(root, "event_description_txt_long",
            "Score goals, defeat enemies and claim victory! Collect rewards as you win battles. "
            "Every win grants Trophies and Brawl Pass Tokens.", false, true);
        popupSetTabActive(popupFindClip(root, "tab_info"), !modifiersTab_);
        popupSetTabActive(popupFindClip(root, "tab_modifiers"), modifiersTab_);
        popupSetText(root, "modifiers_list/txt", "MODIFIERS", true);
        popupSetText(root, "modifiers_list/modifiers_txt",
                     modifiersTab_ ? "• Extra Gadget Charge\n• Faster Reload" : "No modifiers active today");
        if (MovieClip* list = popupFindClip(root, "modifiers_list")) list->setVisible(modifiersTab_);
        if (MovieClip* descLong = popupFindClip(root, "event_description_txt_long"))
            descLong->setVisible(!modifiersTab_);

        // Pick the authored map preview that matches the event variation.
        if (MovieClip* preview = popupFindClip(root, "map_preview_small_map")) {
            preview->setVisible(true);
            if (location) {
                const std::string label = "map_preview_" + std::string(location->theme.empty() ? "small_map" : "small_map");
                static_cast<void>(label);
                if (MovieClip* image = popupFindClip(preview, "image")) image->gotoAndStopFrameIndex(0);
            }
        }
        if (mode) {
            popupReplaceIcon(*root, "gamemode_icon", ctx.ui, mode->icon);
        }
        return true;
    }

    bool modifiersTab_ = false;
    GUIContainer* panel_ = nullptr;
};

// ============================================================================
// HeroStatDetailsPopup (`hero_stat_details`)
// ============================================================================

class HeroStatDetailsPopup final : public TitanPopup {
public:
    bool isFullScreen() const override { return false; }

    bool enter(PopupManager&, const PopupContext& ctx, std::string& error) override {
        panel_ = canvas.addCentered(ctx.ui, "hero_stat_details", 1, ctx.stage, 4, error, 20.0f, 20.0f);
        if (!panel_ || !panel_->movieClip()) return false;
        return rebuild(ctx, error);
    }

    void refresh(PopupManager& manager, const PopupContext& ctx) override {
        static_cast<void>(manager);
        std::string error;
        rebuild(ctx, error);
    }

    bool onTap(PopupManager& manager, const PopupContext& ctx, float x, float y) override {
        if (!panel_) return false;
        auto& acc = PopupAccountState::instance();
        if (canvas.hit(panel_, "level_up_button", x, y)) {
            const std::string hero = hero_;
            const int level = acc.heroLevelFor(hero);
            if (level >= 9) {
                return manager.pushGenericDialog(ctx, "MAX LEVEL",
                    "This Brawler is already Power Level 9!");
            }
            const int cost = (level + 1) * 120;
            if (acc.gold < cost) {
                return manager.pushGenericDialog(ctx, "NOT ENOUGH COINS",
                    "You need " + std::to_string(cost) + " Coins to upgrade to Power Level " +
                    std::to_string(level + 1) + ".");
            }
            acc.gold -= cost;
            acc.heroPowerLevels[hero] = level + 1;
            ++acc.revision;
            refresh(manager, ctx);
            return true;
        }
        if (canvas.hit(panel_, "trait_panel", x, y)) {
            return manager.pushGenericDialog(ctx, "TRAITS", "Traits are passive effects unique to this Brawler.");
        }
        return false;
    }

private:
    bool rebuild(const PopupContext& ctx, std::string& error) {
        if (!panel_ || !panel_->movieClip()) return false;
        MovieClip* root = panel_->movieClip();
        auto& acc = PopupAccountState::instance();
        const auto& heroes = ctx.avatar.heroCatalog().heroes();
        const CatalogHero* hero = ctx.avatar.heroCatalog().hero(hero_);
        if (!hero && !heroes.empty()) hero = &heroes.front();
        if (!hero) return false;
        hero_ = hero->name;
        const int level = acc.heroLevelFor(hero->name);

        popupSetText(root, "title_txt", popupLoc(hero->tid, hero->name) + " — STATS", true);
        popupSetText(root, "attack_label_txt", "ATTACK");
        popupSetText(root, "attack_name_txt", popupLoc(hero->tid, hero->name) + " Attack");
        popupSetText(root, "attack_description_txt",
                     "Main attack damage scales with Power Level. Bigger brawlers hit harder.", false, true);
        popupSetText(root, "super_label_txt", "SUPER");
        popupSetText(root, "super_name_txt", "Super Ability");
        popupSetText(root, "super_description_txt",
                     "Charge the Super by hitting enemies and unleash it with the yellow button.", false, true);
        popupSetText(root, "traits_label_txt", "TRAITS");
        popupSetText(root, "traits_area", "Standard movement, no special traits.", false, true);
        popupSetText(root, "level_up_button/txt", level >= 9 ? "MAX" : "POWER UP", true);
        popupSetText(root, "level_up_button/price_txt",
                     level >= 9 ? "--" : std::to_string((level + 1) * 120), true);

        auto setStat = [&](const char* path, const std::string& label, const std::string& value,
                           int framePercent) {
            popupSetText(root, std::string(path) + "/label_txt", label);
            popupSetText(root, std::string(path) + "/txt", value, true);
            if (MovieClip* clip = popupFindClip(root, path)) {
                if (MovieClip* bg = popupFindClip(clip, "bg"))
                    bg->gotoAndStopFrameIndex(std::clamp(framePercent * 159 / 100, 0, 159));
            }
        };
        setStat("stat_health", "HEALTH", std::to_string(hero->hitpoints > 0 ? hero->hitpoints : 4200), 60);
        setStat("stat_damage", "DAMAGE", std::to_string(hero->damage > 0 ? hero->damage : 980), 55);
        setStat("stat_speed", "SPEED", "NORMAL", 50);
        setStat("stat_range", "RANGE", "7.3", 48);
        setStat("stat_reload", "RELOAD", "1.5s", 52);
        setStat("stat_special_info", "SPECIAL", hero->rarity.empty() ? "NONE" : hero->rarity, 45);
        for (int i = 1; i <= 4; ++i) {
            setStat(("stat_super_" + std::to_string(i)).c_str(),
                    i == 1 ? "SUPER DAMAGE" : (i == 2 ? "SUPER RANGE" : (i == 3 ? "SUPER SPEED" : "SUPER UTILITY")),
                    std::to_string(1200 + i * 150), 40 + i * 8);
        }
        popupHide(root, {"trait_panel/icon_trait_all"});
        if (MovieClip* icon = popupFindClip(root, "icon_super")) icon->gotoAndStopFrameIndex(0);
        popupSetText(root, "button_close", "");
        static_cast<void>(error);
        return true;
    }

    std::string hero_;
    GUIContainer* panel_ = nullptr;

public:
    void setHero(std::string hero) { hero_ = std::move(hero); }
};

// ============================================================================
// HeroAbilityPopup (`item_popup` for Gadgets, `star_powers_popup` for SPs)
// ============================================================================

class HeroAbilityPopup final : public TitanPopup {
public:
    HeroAbilityPopup(std::string hero, bool starPower)
        : hero_(std::move(hero)), starPower_(starPower) {}
    bool isFullScreen() const override { return false; }

    bool enter(PopupManager&, const PopupContext& ctx, std::string& error) override {
        panel_ = canvas.addCentered(ctx.ui, starPower_ ? "star_powers_popup" : "item_popup",
                                    1, ctx.stage, 4, error, 20.0f, 20.0f);
        if (!panel_ || !panel_->movieClip()) return false;
        return rebuild(ctx, error);
    }

    void refresh(PopupManager& manager, const PopupContext& ctx) override {
        static_cast<void>(manager);
        std::string error;
        rebuild(ctx, error);
    }

    bool onTap(PopupManager& manager, const PopupContext& ctx, float x, float y) override {
        if (!panel_) return false;
        auto& acc = PopupAccountState::instance();
        if (canvas.hit(panel_, "panel/button_equip", x, y)) {
            const auto& list = starPower_ ? PopupDataCatalog::instance().starPowersFor(hero_)
                                          : PopupDataCatalog::instance().gadgetsFor(hero_);
            if (index_ >= static_cast<int>(list.size())) return false;
            if (starPower_) acc.equippedStarPower[hero_] = list[static_cast<std::size_t>(index_)].cardName;
            else acc.equippedGadget[hero_] = list[static_cast<std::size_t>(index_)].cardName;
            ++acc.revision;
            refresh(manager, ctx);
            return true;
        }
        if (canvas.hit(panel_, "panel/icon_ph", x, y) || canvas.hit(panel_, "panel/panel_info", x, y)) {
            const auto& list = starPower_ ? PopupDataCatalog::instance().starPowersFor(hero_)
                                          : PopupDataCatalog::instance().gadgetsFor(hero_);
            if (!list.empty()) {
                index_ = (index_ + 1) % static_cast<int>(list.size());
                refresh(manager, ctx);
                return true;
            }
        }
        return false;
    }

private:
    bool rebuild(const PopupContext& ctx, std::string& error) {
        if (!panel_ || !panel_->movieClip()) return false;
        MovieClip* root = panel_->movieClip();
        auto& acc = PopupAccountState::instance();
        const auto& list = starPower_ ? PopupDataCatalog::instance().starPowersFor(hero_)
                                      : PopupDataCatalog::instance().gadgetsFor(hero_);
        const CatalogHero* hero = ctx.avatar.heroCatalog().hero(hero_);
        const std::string heroLabel = hero ? popupLoc(hero->tid, hero->name) : hero_;

        popupSetText(root, "title_txt",
                     starPower_ ? (heroLabel + " STAR POWERS") : (heroLabel + " GADGETS"), true);
        if (list.empty()) {
            popupSetText(root, "panel/txt", "No " + std::string(starPower_ ? "Star Powers" : "Gadgets") +
                         " available for this Brawler.", false, true);
            popupHide(root, {"panel/button_equip", "panel/lock", "panel/icon_ph"});
            static_cast<void>(error);
            return true;
        }
        index_ = std::clamp(index_, 0, static_cast<int>(list.size()) - 1);
        const auto& ability = list[static_cast<std::size_t>(index_)];
        popupSetText(root, "panel/txt",
                     popupLoc(ability.tid, ability.cardName), false, true);
        const bool equipped = starPower_
            ? (acc.starPowerFor(hero_) == ability.cardName)
            : (acc.gadgetFor(hero_) == ability.cardName);
        if (MovieClip* equip = popupFindClip(root, "panel/button_equip"))
            equip->gotoAndStopFrameIndex(equipped ? 1 : 0);
        popupSetText(root, "panel/button_equip/txt",
                     equipped ? popupLoc("TID_BUTTON_EQUIPPED", "EQUIPPED")
                              : popupLoc("TID_BUTTON_EQUIP", "EQUIP"), true);
        if (MovieClip* lock = popupFindClip(root, "panel/lock")) lock->setVisible(false);
        if (!ability.iconExport.empty()) popupReplaceIcon(*root, "panel/icon_ph", ctx.ui, ability.iconExport);
        if (MovieClip* counter = popupFindClip(root, "panel/icon_ph")) {
            static_cast<void>(counter);
        }
        if (!starPower_) {
            popupSetText(root, "panel/panel_info/txt",
                         "Charges per match: " + std::to_string(std::max(1, ability.charges)), false, true);
        }
        static_cast<void>(error);
        return true;
    }

    std::string hero_;
    bool starPower_ = false;
    int index_ = 0;
    GUIContainer* panel_ = nullptr;

public:
    void setIndex(int index) { index_ = index; }
};

// ============================================================================
// CountrySelectPopup (`country_popup` + `country_item`)
// ============================================================================

class CountrySelectPopup final : public TitanPopup {
public:
    bool isFullScreen() const override { return false; }

    bool enter(PopupManager&, const PopupContext& ctx, std::string& error) override {
        panel_ = canvas.addCentered(ctx.ui, "country_popup", 1, ctx.stage, 4, error, 20.0f, 20.0f);
        if (!panel_ || !panel_->movieClip()) return false;
        MovieClip* root = panel_->movieClip();
        popupSetText(root, "title_txt", popupLoc("TID_SETTINGS_COUNTRY", "SELECT REGION"), true);
        popupSetText(root, "title2_txt", "Region is used for leaderboards");

        const auto area = popupBounds(*root, panel_->matrix(), "/scroll_area");
        popupHide(root, {"scroll_area"});
        const auto& countries = PopupDataCatalog::instance().countries();
        const auto& acc = PopupAccountState::instance();
        if (area[2] > area[0] && area[3] > area[1] && !countries.empty()) {
            float rowTop = area[1] + 6.0f;
            float rowH = 52.0f;
            for (std::size_t i = 0; i < countries.size(); ++i) {
                std::string rootId;
                GUIContainer* item = canvas.add(ctx.ui, "country_item", 1, 0.0f, 0.0f, 4,
                                                error, &scrollViewport_, &rootId);
                if (!item || !item->movieClip()) continue;
                MovieClip* imc = item->movieClip();
                const bool active = countries[i].code == acc.countryCode;
                popupSetTabActive(imc, active);
                popupSetText(imc, "Text", countries[i].displayName, true);
                popupHide(imc, {"margin"});
                const float used = placeInRow(item, area[0], rowTop, area[2] - area[0], 8.0f, 1.0f);
                rowH = used + 6.0f;
                auto m = item->matrix();
                canvas.buttonAnimations.setRootMatrix(rootId, m);
                scrollEntries_.push_back({item, rootId, countries[i].code + "|" + countries[i].displayName,
                                          static_cast<int>(i), m[4], m[5]});
                rowTop += rowH;
            }
            setupScroll(ScrollAxis::Vertical, area, rowTop - area[1] + 20.0f);
            canvas.gui.layer(4).addChildAt(scrollViewport_, canvas.gui.layer(4).childCount());
        } else {
            popupSetText(root, "title2_txt", "No regions available");
        }
        return true;
    }

    bool onTap(PopupManager& manager, const PopupContext& ctx, float x, float y) override {
        const int hit = scrollEntryAt(x, y);
        if (hit < 0 || hit >= static_cast<int>(scrollEntries_.size())) return false;
        const std::string& payload = scrollEntries_[static_cast<std::size_t>(hit)].payload;
        const auto separator = payload.find('|');
        auto& acc = PopupAccountState::instance();
        acc.countryCode = payload.substr(0, separator);
        acc.countryName = separator == std::string::npos ? payload : payload.substr(separator + 1);
        ++acc.revision;
        manager.pop(&ctx);
        return true;
    }

private:
    GUIContainer* panel_ = nullptr;
};

// ============================================================================
// CreditsPopup (`about_screen`)
// ============================================================================

class CreditsPopup final : public TitanPopup {
public:
    bool enter(PopupManager&, const PopupContext& ctx, std::string& error) override {
        canvas = PopupCanvas{};
        scrollViewport_ = ClippedSprite{};
        scrollEntries_.clear();
        canvas.screenHeader(ctx.ui, ctx.stage, popupLoc("TID_SETTINGS_CREDITS", "CREDITS"), error);
        panel_ = canvas.addCentered(ctx.ui, "about_screen", 1, ctx.stage, 1, error, 56.0f, 8.0f);
        if (!panel_ || !panel_->movieClip()) return false;

        const auto& names = PopupDataCatalog::instance().credits();
        std::string text = "BRAWL CLIENT v36\n\n";
        text += "Original game by Supercell.\nBrawl Stars © Supercell Oy.\n\n";
        text += "This offline client reproduces the Season 6 interface,\n"
                "popups and Brawl Pass for research purposes.\n\n";
        text += "TEAM\n";
        if (names.empty()) {
            text += "BrawlClient v36 contributors\n";
        } else {
            for (std::size_t i = 0; i < names.size() && i < 60; ++i) {
                text += "• " + names[i] + "\n";
            }
        }
        popupSetText(panel_->movieClip(), "Text", text, false, true);
        return true;
    }

    bool onTap(PopupManager&, const PopupContext&, float, float) override { return false; }

private:
    GUIContainer* panel_ = nullptr;
};

// ============================================================================
// EnterBirthdayPopup (`popup_enter_birthday`)
// ============================================================================

class EnterBirthdayPopup final : public TitanPopup {
public:
    bool isFullScreen() const override { return false; }

    bool enter(PopupManager&, const PopupContext& ctx, std::string& error) override {
        panel_ = canvas.addCentered(ctx.ui, "popup_enter_birthday", 1, ctx.stage, 4, error, 40.0f, 40.0f);
        if (!panel_ || !panel_->movieClip()) return false;
        const auto& acc = PopupAccountState::instance();
        year_ = acc.birthYear;
        month_ = acc.birthMonth;
        day_ = acc.birthDay;
        sync(ctx);
        return true;
    }

    bool onTap(PopupManager& manager, const PopupContext& ctx, float x, float y) override {
        if (!panel_) return false;
        auto& acc = PopupAccountState::instance();
        if (canvas.hit(panel_, "year_bg", x, y)) { year_ = 1990 + (year_ - 1989) % 30; sync(ctx); return true; }
        if (canvas.hit(panel_, "month_bg", x, y)) { month_ = month_ % 12 + 1; sync(ctx); return true; }
        if (canvas.hit(panel_, "day_bg", x, y)) { day_ = day_ % 28 + 1; sync(ctx); return true; }
        if (canvas.hit(panel_, "button_confirm", x, y)) {
            acc.birthYear = year_;
            acc.birthMonth = month_;
            acc.birthDay = day_;
            ++acc.revision;
            manager.pop(&ctx);
            return manager.pushGenericDialog(ctx, "DATE OF BIRTH SAVED",
                "Birthday set to " + std::to_string(day_) + "/" + std::to_string(month_) + "/" +
                std::to_string(year_) + ".");
        }
        return false;
    }

private:
    void sync(const PopupContext& ctx) {
        if (!panel_ || !panel_->movieClip()) return;
        MovieClip* root = panel_->movieClip();
        popupSetText(root, "title_txt", popupLoc("TID_SETTINGS_BIRTHDAY", "DATE OF BIRTH"), true);
        popupSetText(root, "year_txt", "YEAR");
        popupSetText(root, "month_txt", "MONTH");
        popupSetText(root, "day_txt", "DAY");
        popupSetText(root, "year_field", std::to_string(year_), true);
        popupSetText(root, "month_field", std::to_string(month_), true);
        popupSetText(root, "day_field", std::to_string(day_), true);
        popupSetText(root, "button_confirm/txt", popupLoc("TID_BUTTON_CONFIRM", "CONFIRM"), true);
        static_cast<void>(ctx);
    }

    int year_ = 2004;
    int month_ = 6;
    int day_ = 15;
    GUIContainer* panel_ = nullptr;
};

// ============================================================================
// EditControlsPopup (`edit_controls_ui`)
// ============================================================================

class EditControlsPopup final : public TitanPopup {
public:
    bool isFullScreen() const override { return false; }

    bool enter(PopupManager&, const PopupContext& ctx, std::string& error) override {
        panel_ = canvas.addCentered(ctx.ui, "edit_controls_ui", 1, ctx.stage, 4, error, 24.0f, 24.0f);
        if (!panel_ || !panel_->movieClip()) return false;
        sync();
        return true;
    }

    bool onTap(PopupManager& manager, const PopupContext& ctx, float x, float y) override {
        if (!panel_) return false;
        auto& acc = PopupAccountState::instance();
        if (canvas.hit(panel_, "locked_movement_controls_button", x, y)) {
            acc.lockedMovementControls = !acc.lockedMovementControls;
            ++acc.revision;
            sync();
            return true;
        }
        if (canvas.hit(panel_, "button_swap", x, y)) {
            acc.swappedControls = !acc.swappedControls;
            ++acc.revision;
            sync();
            return true;
        }
        if (canvas.hit(panel_, "slider_scale", x, y)) {
            acc.joystickScalePercent = acc.joystickScalePercent >= 130 ? 70 : acc.joystickScalePercent + 10;
            ++acc.revision;
            sync();
            return true;
        }
        if (canvas.hit(panel_, "slider_opacity", x, y)) {
            acc.controlsOpacityPercent = acc.controlsOpacityPercent <= 50 ? 100 : acc.controlsOpacityPercent - 10;
            ++acc.revision;
            sync();
            return true;
        }
        if (canvas.hit(panel_, "button_default", x, y)) {
            acc.lockedMovementControls = false;
            acc.swappedControls = false;
            acc.joystickScalePercent = 100;
            acc.controlsOpacityPercent = 100;
            ++acc.revision;
            sync();
            return true;
        }
        if (canvas.hit(panel_, "button_save", x, y)) {
            manager.pop(&ctx);
            return manager.pushGenericDialog(ctx, "CONTROLS SAVED", "Your control layout has been saved.");
        }
        return false;
    }

private:
    void sync() {
        if (!panel_ || !panel_->movieClip()) return;
        MovieClip* root = panel_->movieClip();
        const auto& acc = PopupAccountState::instance();
        popupSetText(root, "locked_movement_controls_txt",
                     acc.lockedMovementControls ? "LOCKED MOVEMENT: ON" : "LOCKED MOVEMENT: OFF", true);
        if (MovieClip* state = popupFindClip(root, "locked_movement_controls_button/state"))
            state->gotoAndStopFrameIndex(acc.lockedMovementControls ? 1 : 0);
        popupSetText(root, "button_default/txt", "DEFAULT", true);
        popupSetText(root, "button_save/txt", "SAVE", true);
        popupSetText(root, "button_swap/txt_attack_1", acc.swappedControls ? "ATTACK" : "MOVE", true);
        popupSetText(root, "button_swap/txt_movement_1", acc.swappedControls ? "MOVE" : "ATTACK", true);
        popupSetText(root, "button_swap/txt_attack_2", acc.swappedControls ? "MOVE" : "ATTACK", true);
        popupSetText(root, "button_swap/txt_movement_2", acc.swappedControls ? "ATTACK" : "MOVE", true);
        popupSetText(root, "slider_scale/txt", std::to_string(acc.joystickScalePercent) + "%", true);
        popupSetText(root, "slider_opacity/txt", std::to_string(acc.controlsOpacityPercent) + "%", true);
        popupSetText(root, "hint_txt",
                     "Tap the sliders to adjust size and opacity. Changes apply to in-game controls.",
                     false, true);
        for (const char* slider : {"slider_scale", "slider_opacity"}) {
            if (MovieClip* clip = popupFindClip(root, slider)) {
                if (MovieClip* button = popupFindClip(clip, "slider_button")) {
                    const int percent = slider[7] == 's' ? acc.joystickScalePercent : acc.controlsOpacityPercent;
                    auto m = button->matrix();
                    m[4] = (static_cast<float>(percent) / 100.0f) * 40.0f;
                    button->setMatrix(m);
                }
            }
        }
    }

    GUIContainer* panel_ = nullptr;
};

// ============================================================================
// TermsInfoPopup (`popup_terms_info`) & LatencyInfoPopup (`popup_latency_info`)
// ============================================================================

class TermsInfoPopup final : public TitanPopup {
public:
    bool isFullScreen() const override { return false; }

    bool enter(PopupManager&, const PopupContext& ctx, std::string& error) override {
        panel_ = canvas.addCentered(ctx.ui, "popup_terms_info", 1, ctx.stage, 4, error, 24.0f, 24.0f);
        if (!panel_ || !panel_->movieClip()) return false;
        MovieClip* root = panel_->movieClip();
        popupSetText(root, "title_txt", popupLoc("TID_SETTINGS_TERMS", "TERMS OF SERVICE"), true);
        popupSetText(root, "txt",
            "BRAWL CLIENT v36 — OFFLINE BUILD\n\n"
            "This application is a fan-made offline client built for research and "
            "preservation of the Brawl Stars v36 game client.\n\n"
            "• Brawl Stars is a trademark of Supercell Oy.\n"
            "• This build is not affiliated with or endorsed by Supercell.\n"
            "• No network services are used; all data is stored locally.\n"
            "• All progress stays on this device.\n\n"
            "Privacy: this build collects no analytics and sends no telemetry.",
            false, true);
        return true;
    }

    bool onTap(PopupManager&, const PopupContext&, float, float) override { return false; }

private:
    GUIContainer* panel_ = nullptr;
};

class LatencyInfoPopup final : public TitanPopup {
public:
    bool isFullScreen() const override { return false; }

    bool enter(PopupManager&, const PopupContext& ctx, std::string& error) override {
        panel_ = canvas.addCentered(ctx.ui, "popup_latency_info", 1, ctx.stage, 4, error, 24.0f, 24.0f);
        if (!panel_ || !panel_->movieClip()) return false;
        MovieClip* root = panel_->movieClip();
        popupHide(root, {"popup_shadow"});
        popupSetText(root, "title_txt", popupLoc("TID_SETTINGS_LATENCY", "NETWORK INFO"), true);
        popupSetText(root, "scroll_area",
            "BrawlClient v36 runs fully offline — no server connection is used.\n\n"
            "Battles are simulated on this device, so latency stays at 0 ms "
            "and no data leaves your phone.", false, true);
        popupSetText(root, "bottom_cont/txt", "STATUS: OFFLINE", true);
        return true;
    }

    bool onTap(PopupManager& manager, const PopupContext& ctx, float x, float y) override {
        if (!panel_) return false;
        static const char* labels[] = {"LATENCY: 0 ms (offline)", "TEST LATENCY: 0 ms", "EXT LATENCY: n/a"};
        for (int i = 0; i < 3; ++i) {
            const char* path = i == 0 ? "bottom_cont/button_latency_status"
                             : (i == 1 ? "bottom_cont/button_test_latency"
                                       : "bottom_cont/button_test_ext_latency");
            if (canvas.hit(panel_, path, x, y)) {
                popupSetText(panel_->movieClip(), "bottom_cont/txt", labels[i], true);
                return true;
            }
        }
        static_cast<void>(manager);
        static_cast<void>(ctx);
        return false;
    }

private:
    GUIContainer* panel_ = nullptr;
};

// ============================================================================
// SupercellIdPopup (`popup_link_device` + `link_device_generic`)
// ============================================================================

class SupercellIdPopup final : public TitanPopup {
public:
    bool isFullScreen() const override { return false; }

    bool enter(PopupManager&, const PopupContext& ctx, std::string& error) override {
        panel_ = canvas.addCentered(ctx.ui, "popup_link_device", 1, ctx.stage, 4, error, 32.0f, 32.0f);
        if (!panel_ || !panel_->movieClip()) return false;
        frame_ = canvas.addCentered(ctx.ui, "link_device_generic", 1, ctx.stage, 5, error, 96.0f, 96.0f);
        if (!frame_ || !frame_->movieClip()) return false;
        popupSetText(frame_->movieClip(), "button/txt", popupLoc("TID_BUTTON_CLOSE", "CLOSE"), true);
        sync();
        return true;
    }

    bool onTap(PopupManager& manager, const PopupContext& ctx, float x, float y) override {
        if (!frame_) return false;
        auto& acc = PopupAccountState::instance();
        if (canvas.hit(frame_, "button", x, y)) {
            manager.pop(&ctx);
            return true;
        }
        if (canvas.hit(frame_, "connect_button", x, y)) {
            acc.scidConnected = !acc.scidConnected;
            ++acc.revision;
            sync();
            return true;
        }
        return false;
    }

private:
    void sync() {
        if (!frame_ || !frame_->movieClip()) return;
        MovieClip* root = frame_->movieClip();
        const auto& acc = PopupAccountState::instance();
        popupSetText(root, "title", "SUPERCELL ID", true);
        popupSetText(root, "text",
            acc.scidConnected
                ? "Your account is linked to Supercell ID.\nPlayer: " + acc.formattedPlayerName() +
                  "\nTag: " + acc.playerTag
                : "Link a Supercell ID to protect your progress.\nThis offline build keeps "
                  "everything on-device, so linking only unlocks the Supercell status.",
            false, true);
        popupSetText(root, "generate_code_title", "ACCOUNT STATUS");
        popupSetText(root, "generate_code_text",
            std::string("Supercell ID: ") + (acc.scidConnected ? "CONNECTED" : "NOT CONNECTED") +
            "\nGoogle Play: " + (acc.googlePlayConnected ? "CONNECTED" : "NOT CONNECTED"), false, true);
        popupSetText(root, "connect_button/txt",
            acc.scidConnected ? popupLoc("TID_SCID_DISCONNECT", "DISCONNECT")
                              : popupLoc("TID_SCID_CONNECT", "CONNECT"), true);
    }

    GUIContainer* panel_ = nullptr;
    GUIContainer* frame_ = nullptr;
};

std::string replacePlaceholders(std::string text, std::string_view a, std::string_view b) {
    std::size_t pos = text.find("<x>");
    if (pos != std::string::npos) text.replace(pos, 3, std::string(a));
    pos = text.find("<y>");
    if (pos != std::string::npos) text.replace(pos, 3, std::string(b));
    pos = text.find("<NUMBER>");
    if (pos != std::string::npos) text.replace(pos, 8, std::string(a));
    pos = text.find("<NUMBER2>");
    if (pos != std::string::npos) text.replace(pos, 9, std::string(b));
    return text;
}

// ============================================================================
// WaitingPopup (`matchmaking_popup`)
//   Fake matchmaking screen: shows a heading, a players counter (x/y), a hint
//   and a quit button. `start` plays once, `loop` keeps spinning while the
//   client pretends to search for opponents.
// ============================================================================

class WaitingPopup final : public TitanPopup {
public:
    WaitingPopup(bool themeBg, bool playingAgain, int players, int maxPlayers, bool noHeading)
        : themeBg_(themeBg), playingAgain_(playingAgain), players_(players),
          maxPlayers_(maxPlayers), noHeading_(noHeading) {}

    bool isFullScreen() const override { return false; }

    void update(float seconds) override {
        TitanPopup::update(seconds);
        // Matchmaking timer: after 3 seconds, start the 1v1 battle.
        matchTimer_ += seconds;
        if (matchTimer_ >= 3.0f && !battleStarted_) {
            battleStarted_ = true;
            launchBattle();
        }
    }

    void launchBattle() {
        if (!manager_) return;
        // Pop the waiting popup first, then request battle.
        manager_->pop(nullptr);
        manager_->requestBattle(PopupBattleLaunchRequest{
            "GemGrab", "Hard Rock Mine", "Default"
        });
    }

    bool enter(PopupManager& manager, const PopupContext& ctx, std::string& error) override {
        manager_ = &manager;
        // Center the popup on screen explicitly: half stage width/height minus
        // half the authored clip size, so it is truly centered regardless of
        // the clip's registration point.
        panel_ = canvas.addCentered(ctx.ui, "matchmaking_popup", 1, ctx.stage, 4, error,
                                    0.0f, 0.0f);
        if (!panel_ || !panel_->movieClip()) return false;
        MovieClip* root = panel_->movieClip();
        if (noHeading_) {
            popupHide(root, {"heading_txt"});
        } else {
            popupSetText(root, "heading_txt",
                popupLoc("TID_MATCHMAKING_HEADING", "MATCHMAKING"), true);
        }
        updateStatusTexts(root);
        popupSetText(root, "quit_button/txt",
            popupLoc("TID_MATCHMAKING_QUIT", "QUIT"), true);
        if (maxPlayers_ < 1) popupHide(root, {"quit_button"});
        if (MovieClip* start = popupFindClip(root, "start"))
            start->gotoAndStopFrameIndex(0);
        // `loop` is the spinning loader: play it continuously while searching.
        loopClip_ = popupFindClip(root, "loop");
        if (loopClip_) loopClip_->play();
        return true;
    }

    // Called by the (fake) matchmaking loop to refresh the players counter.
    void setStatus(int players, int maxPlayers, bool playingAgain) {
        players_ = players;
        maxPlayers_ = maxPlayers;
        playingAgain_ = playingAgain;
        if (panel_ && panel_->movieClip()) updateStatusTexts(panel_->movieClip());
    }

    bool onTap(PopupManager& manager, const PopupContext& ctx, float x, float y) override {
        if (!panel_) return false;
        if (canvas.hit(panel_, "quit_button", x, y)) {
            manager.pop(&ctx);
            return true;
        }
        return false;
    }

private:
    void updateStatusTexts(MovieClip* root) {
        std::string playersText = replacePlaceholders(
            popupLoc("TID_MATCHMAKING_PLAYERS", "PLAYERS <x>/<y>"),
            std::to_string(players_), std::to_string(maxPlayers_));
        popupSetText(root, "players_txt", playersText, true);
        if (playingAgain_) {
            popupSetText(root, "hint_header_txt",
                popupLoc("TID_PLAYING_AGAIN", "PLAYING AGAIN <NUMBER>/<NUMBER2>"), true);
            popupSetText(root, "hint_txt",
                popupLoc("TID_HINT_HEADER", "Finding opponents..."), false, true);
        } else {
            popupHide(root, {"hint_header_txt", "hint_txt"});
        }
        // Gray out the quit button when the lobby is full; hide it entirely
        // when there is no max player cap (ranked/empty queue).
        if (maxPlayers_ >= 1 && players_ >= maxPlayers_) {
            // button disabled visual state is handled by the authored clip;
            // we keep it tappable so the player can always leave.
        }
    }

    bool themeBg_ = false;
    bool playingAgain_ = false;
    int players_ = 0;
    int maxPlayers_ = 0;
    bool noHeading_ = false;
    float matchTimer_ = 0.0f;
    bool battleStarted_ = false;
    PopupManager* manager_ = nullptr;
    GUIContainer* panel_ = nullptr;
    MovieClip* loopClip_ = nullptr;
};

// ============================================================================
// BattleEndPopup (`screen_area` in sc/ui.sc)
//   Battle end / results screen. Shows victory/defeat/draw, score, player name,
//   map name and Return Home / Play Again / Proceed buttons.
// ============================================================================

class BattleEndPopup final : public TitanPopup {
public:
    enum class Result { Victory, Defeat, Draw };

    BattleEndPopup(Result result, int stars = 0, int trophies = 0,
                   std::string playerName = {}, std::string mapName = {},
                   bool mvp = false, std::string mvpHero = {},
                   int score = 0, int botsKilled = 0, int waveReached = 0,
                   int damageDealt = 0)
        : result_(result), stars_(stars), trophies_(trophies),
          playerName_(std::move(playerName)), mapName_(std::move(mapName)),
          mvp_(mvp), mvpHero_(std::move(mvpHero)),
          score_(score), botsKilled_(botsKilled), waveReached_(waveReached),
          damageDealt_(damageDealt) {}

    bool isFullScreen() const override { return true; }

    bool enter(PopupManager&, const PopupContext& ctx, std::string& error) override {
        panel_ = canvas.addCentered(ctx.ui, "screen_area", 1, ctx.stage, 1, error,
                                    0.0f, 0.0f);
        if (!panel_ || !panel_->movieClip()) return false;
        MovieClip* root = panel_->movieClip();

        const char* outcomeTid = "TID_BATTLE_END_VICTORY";
        const char* outcomeText = "VICTORY";
        switch (result_) {
            case Result::Defeat:  outcomeTid = "TID_BATTLE_END_DEFEAT";  outcomeText = "DEFEAT";  break;
            case Result::Draw:    outcomeTid = "TID_BATTLE_END_DRAW";    outcomeText = "DRAW";    break;
            default: break;
        }
        popupSetText(root, "result", popupLoc(outcomeTid, outcomeText), true);
        popupSetText(root, "player_name_txt", playerName_.empty() ? popupAccountStateName() : playerName_, true);
        popupSetText(root, "map_name_txt", mapName_.empty() ? "Map" : mapName_, true);
        popupSetText(root, "points_txt", std::to_string(trophies_), true);
        // Stars: 1-3 based on result and bot eliminations.
        std::string starsText;
        for (int s = 0; s < stars_; ++s) starsText += "★";
        for (int s = stars_; s < 3; ++s) starsText += "☆";
        if (stars_ > 0) {
            popupSetText(root, "stars_txt", starsText, true);
        } else {
            popupHide(root, {"stars_txt"});
        }
        if (mvp_) {
            popupSetText(root, "mvp_label", popupLoc("TID_BATTLE_END_GAIN_LABEL_MVP", "MVP"), true);
            if (auto* hero = popupFindClip(root, "mvp_container")) hero->setVisible(true);
            if (!mvpHero_.empty() && popupFindText(root, "mvp_hero_txt"))
                popupSetText(root, "mvp_hero_txt", mvpHero_, true);
        } else {
            popupHide(root, {"mvp_container", "mvp_hero_txt"});
        }
        // Battle statistics.
        if (auto* score = popupFindText(root, "score_txt"))
            popupSetText(root, "score_txt", std::to_string(score_), true);
        if (auto* kills = popupFindText(root, "bots_killed_txt"))
            popupSetText(root, "bots_killed_txt", std::to_string(botsKilled_), true);
        if (auto* wave = popupFindText(root, "wave_txt"))
            popupSetText(root, "wave_txt", std::to_string(waveReached_), true);
        if (auto* dmg = popupFindText(root, "damage_txt"))
            popupSetText(root, "damage_txt", std::to_string(damageDealt_), true);
        // Rank-up container (best-effort: only shown in ranked battles authored
        // with the clip). Hidden by default for offline battles.
        if (MovieClip* rankUp = popupFindClip(root, "rank_up_container"))
            rankUp->setVisible(false);
        popupSetText(root, "play_again_button/txt",
            popupLoc("TID_BATTLE_END_PLAY_AGAIN", "PLAY AGAIN"), true);
        popupSetText(root, "return_home_button/txt",
            popupLoc("TID_BATTLE_END_RETURN_HOME", "RETURN HOME"), true);
        popupSetText(root, "proceed_button/txt",
            popupLoc("TID_BATTLE_END_PROCEED", "PROCEED"), true);
        return true;
    }

    bool onTap(PopupManager& manager, const PopupContext& ctx, float x, float y) override {
        if (!panel_) return false;
        if (canvas.hit(panel_, "play_again_button", x, y)) {
            manager.pop(&ctx);
            playAgain_ = true;
            return true;
        }
        if (canvas.hit(panel_, "return_home_button", x, y) ||
            canvas.hit(panel_, "proceed_button", x, y)) {
            manager.pop(&ctx);
            returnHome_ = true;
            return true;
        }
        return false;
    }

    bool playAgain() const { return playAgain_; }
    bool returnHome() const { return returnHome_; }

private:
    static std::string popupAccountStateName() {
        return PopupAccountState::instance().formattedPlayerName();
    }

    Result result_ = Result::Victory;
    int stars_ = 0;
    int trophies_ = 0;
    int score_ = 0;
    int botsKilled_ = 0;
    int waveReached_ = 0;
    int damageDealt_ = 0;
    std::string playerName_;
    std::string mapName_;
    bool mvp_ = false;
    std::string mvpHero_;
    bool playAgain_ = false;
    bool returnHome_ = false;
    GUIContainer* panel_ = nullptr;
};

} // namespace

std::unique_ptr<TitanPopup> createSocialOrModePopup(const PopupRequest& request) {
    switch (request.kind) {
        case PopupKind::SocialClub:
            return std::make_unique<SocialPopup>(false);
        case PopupKind::SocialFriends:
            return std::make_unique<SocialPopup>(true);
        case PopupKind::ClanSettings:
            return std::make_unique<ClanSettingsPopup>();
        case PopupKind::ClanBadgeSelect:
            return std::make_unique<ClanBadgeSelectPopup>();
        case PopupKind::ClubMail:
            return std::make_unique<ClubMailPopup>();
        case PopupKind::FriendsOnline:
            return std::make_unique<FriendsOnlinePopup>();
        case PopupKind::Chat:
            return std::make_unique<ChatPopup>(request.intParam);
        case PopupKind::EmoteConfig:
            return std::make_unique<EmoteConfigPopup>();
        case PopupKind::TeamUp:
            return std::make_unique<TeamUpPopup>();
        case PopupKind::LookForGame:
            return std::make_unique<LookForGamePopup>();
        case PopupKind::JoinTeamCode:
            return std::make_unique<JoinTeamCodePopup>();
        case PopupKind::BattleLog:
            return std::make_unique<BattleLogPopup>();
        case PopupKind::Leaderboards:
            return std::make_unique<LeaderboardsPopup>();
        case PopupKind::ProLeague:
            return std::make_unique<LeaderboardsPopup>();
        case PopupKind::ProLeagueInfo:
            return std::make_unique<ProLeagueInfoPopup>();
        case PopupKind::BrawlTv:
            return std::make_unique<BrawlTvPopup>();
        case PopupKind::Inbox:
            return std::make_unique<InboxPopup>();
        case PopupKind::News:
            return std::make_unique<NewsPopup>();
        case PopupKind::FriendlyGame:
            return std::make_unique<FriendlyGamePopup>();
        case PopupKind::MapMakerCreate:
            return std::make_unique<MapMakerPopup>();
        case PopupKind::ChampionshipChallenge:
            return std::make_unique<ChampionshipPopup>();
        case PopupKind::EventDetails:
            return std::make_unique<EventDetailsPopup>();
        case PopupKind::HeroStatDetails: {
            auto popup = std::make_unique<HeroStatDetailsPopup>();
            popup->setHero(request.primaryParam);
            return popup;
        }
        case PopupKind::HeroGadgets:
            return std::make_unique<HeroAbilityPopup>(request.primaryParam, false);
        case PopupKind::HeroStarPowers:
            return std::make_unique<HeroAbilityPopup>(request.primaryParam, true);
        case PopupKind::LeaderboardProfile:
            return request.primaryParam.empty()
                ? std::unique_ptr<TitanPopup>(std::make_unique<LeaderboardProfilePopup>(request.intParam))
                : std::unique_ptr<TitanPopup>(std::make_unique<LeaderboardProfilePopup>(
                      request.intParam, request.primaryParam));
        case PopupKind::CountrySelect:
            return std::make_unique<CountrySelectPopup>();
        case PopupKind::Credits:
            return std::make_unique<CreditsPopup>();
        case PopupKind::EnterBirthday:
            return std::make_unique<EnterBirthdayPopup>();
        case PopupKind::EditControls:
            return std::make_unique<EditControlsPopup>();
        case PopupKind::TermsInfo:
            return std::make_unique<TermsInfoPopup>();
        case PopupKind::LatencyInfo:
            return std::make_unique<LatencyInfoPopup>();
        case PopupKind::SupercellId:
            return std::make_unique<SupercellIdPopup>();
        case PopupKind::WaitingPopup: {
            bool playingAgain = !request.primaryParam.empty();
            int maxPlayers = 0;
            if (!request.secondaryParam.empty()) {
                try { maxPlayers = std::stoi(request.secondaryParam); }
                catch (...) { maxPlayers = 0; }
            }
            return std::make_unique<WaitingPopup>(
                false, playingAgain, request.intParam, maxPlayers, false);
        }
        case PopupKind::BattleEnd: {
            BattleEndPopup::Result result = BattleEndPopup::Result::Victory;
            if (request.primaryParam == "defeat") result = BattleEndPopup::Result::Defeat;
            else if (request.primaryParam == "draw") result = BattleEndPopup::Result::Draw;
            int stars = 0;
            if (!request.secondaryParam.empty()) {
                try { stars = std::stoi(request.secondaryParam); }
                catch (...) { stars = 0; }
            }
            bool mvp = false;
            if (!request.tertiaryParam.empty()) {
                try { mvp = std::stoi(request.tertiaryParam) != 0; }
                catch (...) { mvp = false; }
            }
            return std::make_unique<BattleEndPopup>(
                result, stars, request.intParam, std::string{}, std::string{}, mvp,
                request.quaternaryParam, request.battleScore, request.battleBotsKilled,
                request.battleWaveReached, request.battleDamageDealt);
        }
        default:
            return nullptr;
    }
}

} // namespace titan
