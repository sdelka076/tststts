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

void configurePriceWidget(MovieClip* priceClip, int currency, int price, bool purchased) {
    if (!priceClip) return;
    popupHide(priceClip, {
        "price_purchased", "price_legendary_trophies", "price_money",
        "price_gems_discount", "price_gems", "price_gems_starting",
        "price_gold", "price_free", "price_ad"
    });
    if (purchased) {
        if (MovieClip* p = popupFindClip(priceClip, "price_purchased")) p->setVisible(true);
        popupSetText(priceClip, "price_purchased/txt", popupLoc("TID_SHOP_PURCHASED", "PURCHASED"), true);
        return;
    }
    if (currency == 0 || price <= 0) {
        if (MovieClip* p = popupFindClip(priceClip, "price_free")) p->setVisible(true);
        popupSetText(priceClip, "price_free/txt", popupLoc("TID_SHOP_FREE", "FREE"), true);
    } else if (currency == 1) {
        if (MovieClip* p = popupFindClip(priceClip, "price_gems")) p->setVisible(true);
        popupSetText(priceClip, "price_gems/txt", std::to_string(price), true);
    } else if (currency == 2) {
        if (MovieClip* p = popupFindClip(priceClip, "price_gold")) p->setVisible(true);
        popupSetText(priceClip, "price_gold/txt", std::to_string(price), true);
    } else if (currency == 3) {
        if (MovieClip* p = popupFindClip(priceClip, "price_legendary_trophies")) p->setVisible(true);
        popupSetText(priceClip, "price_legendary_trophies/txt", std::to_string(price), true);
    }
}

const char* rewardProfileButtonExport(int rewardType) {
    switch (rewardType) {
        case 1:  return "reward_profilebutton_1";  // Coins
        case 3:  return "reward_profilebutton_3";  // Brawler
        case 6:  return "reward_profilebutton_6";  // Brawl Box
        case 7:  return "reward_profilebutton_7";  // Tickets/Tokens
        case 9:  return "reward_profilebutton_9";  // Token Doubler
        case 10: return "reward_profilebutton_10"; // Mega Box
        case 12: return "reward_profilebutton_12"; // Power Points
        case 13: return "reward_profilebutton_13"; // New Event Slot
        case 14: return "reward_profilebutton_14"; // Big Box
        case 16: return "reward_profilebutton_16"; // Gems
        case 19: return "reward_profilebutton_19"; // Pin
        case 20: return "reward_profilebutton_20"; // Pin Pack
        case 21: return "reward_profilebutton_21"; // Wildcard Power Points
        case 24: return "reward_profilebutton_18"; // Chromatic style fallback card
        default: return "reward_profilebutton_6";
    }
}

const char* brawlPassRewardExport(int rewardType, bool premium) {
    if (premium) {
        switch (rewardType) {
            case 3:  return "brawlpass_reward_premium_brawler";
            case 1:  return "brawlpass_reward_premium_coins";
            case 6:  return "brawlpass_reward_premium_brawl_box";
            case 14: return "brawlpass_reward_premium_big_box";
            case 10: return "brawlpass_reward_premium_mega_box";
            case 12:
            case 21: return "brawlpass_reward_premium_power_points";
            case 19: return "brawlpass_reward_premium_emote";
            case 20:
            case 24: return "brawlpass_reward_premium_emote_bundle";
            default: return "brawlpass_reward_premium_big_box";
        }
    }
    switch (rewardType) {
        case 1:  return "brawlpass_reward_free_coins";
        case 16: return "brawlpass_reward_free_gems";
        case 6:  return "brawlpass_reward_free_brawl_box";
        case 14: return "brawlpass_reward_free_big_box";
        case 10: return "brawlpass_reward_free_mega_box";
        case 12:
        case 21: return "brawlpass_reward_free_power_points";
        case 19:
        case 20: return "brawlpass_reward_free_random_emotes";
        default: return "brawlpass_reward_free_brawl_box";
    }
}

std::string describeMilestoneReward(const MilestoneEntry& m) {
    switch (m.rewardType) {
        case 1:  return "+" + std::to_string(std::max(50, m.rewardCount)) + " Coins";
        case 3:  return "Brawler: " + (m.rewardData.empty() ? std::string("New Hero") : m.rewardData);
        case 6:  return "Brawl Box";
        case 10: return "Mega Box";
        case 12:
        case 21: return "+" + std::to_string(std::max(25, m.rewardCount)) + " Power Points";
        case 14: return "Big Box";
        case 16: return "+" + std::to_string(std::max(10, m.rewardCount)) + " Gems";
        case 19: return "Exclusive Pin";
        case 20: return "Pin Pack";
        case 24: return "Chromatic Brawler: Buzz";
        default: return "Special Reward";
    }
}

void grantMilestoneReward(PopupAccountState& acc, const MilestoneEntry& m) {
    switch (m.rewardType) {
        case 1:  acc.gold += std::max(50, m.rewardCount); break;
        case 6:  acc.gold += 120; break;
        case 14: acc.gold += 300; break;
        case 10: acc.gold += 650; acc.diamonds += 5; break;
        case 16: acc.diamonds += std::max(10, m.rewardCount); break;
        default: acc.gold += 100; break;
    }
    ++acc.revision;
}

// ============================================================================
// 1. OnlinePopup (`popup_profile` + `popup_player_profile`) — 2 Tabs!
// ============================================================================

class OnlinePopup final : public TitanPopup {
public:
    explicit OnlinePopup(int initialTab = 0) : activeTab_(std::clamp(initialTab, 0, 1)) {}

    bool enter(PopupManager& manager, const PopupContext& ctx, std::string& error) override {
        return rebuild(manager, ctx, error);
    }

    void refresh(PopupManager& manager, const PopupContext& ctx) override {
        std::string error;
        rebuild(manager, ctx, error);
    }

    bool onTap(PopupManager& manager, const PopupContext& ctx, float x, float y) override {
        if (profilePanel_) {
            if (canvas.hit(profilePanel_, "tab_1", x, y) && activeTab_ != 0) {
                activeTab_ = 0;
                std::string err;
                return rebuild(manager, ctx, err);
            }
            if (canvas.hit(profilePanel_, "tab_2", x, y) && activeTab_ != 1) {
                activeTab_ = 1;
                std::string err;
                return rebuild(manager, ctx, err);
            }
            if (activeTab_ == 0) {
                if (canvas.hit(profilePanel_, "profile_stats/thumbnail_container", x, y)) {
                    return manager.open({PopupKind::PlayerThumbnailSelect}, ctx);
                }
                if (canvas.hit(profilePanel_, "profile_stats/clan_container/info_button", x, y) ||
                    canvas.hit(profilePanel_, "profile_stats/clan_container", x, y)) {
                    return manager.open({PopupKind::SocialClub}, ctx);
                }
            }
        }
        if (activeTab_ == 1 && accountPanel_) {
            if (canvas.hit(accountPanel_, "skins_button", x, y) ||
                canvas.hit(accountPanel_, "profile_stats/thumbnail_container", x, y)) {
                return manager.open({PopupKind::PlayerThumbnailSelect}, ctx);
            }
            if (canvas.hit(accountPanel_, "profile_stats/name_button", x, y)) {
                return manager.open({PopupKind::ChangeName}, ctx);
            }
            if (canvas.hit(accountPanel_, "profile_stats/name_color_button", x, y)) {
                return manager.open({PopupKind::PlayerNameColorSelect}, ctx);
            }
        }
        if (activeTab_ == 0) {
            const int hitIdx = scrollEntryAt(x, y);
            if (hitIdx >= 0 && hitIdx < static_cast<int>(scrollEntries_.size())) {
                const std::string& heroName = scrollEntries_[static_cast<std::size_t>(hitIdx)].payload;
                if (!heroName.empty()) {
                    return manager.open({PopupKind::HeroStatDetails, heroName}, ctx);
                }
            }
        }
        return false;
    }

private:
    void populateStats(MovieClip* statsRoot, const PopupContext& ctx) {
        if (!statsRoot) return;
        const auto& acc = PopupAccountState::instance();
        popupReplaceIcon(*statsRoot, "thumbnail_container/thumbnail_ph", ctx.ui, acc.thumbnailExport);
        popupSetText(statsRoot, "thumbnail_container/level_txt", std::to_string(acc.xpLevel), true);
        popupHide(statsRoot, {"thumbnail_container/legendary_lvl_txt"});
        popupSetText(statsRoot, "trophy_container/progress_txt", std::to_string(acc.trophies), true);
        popupSetText(statsRoot, "xp_container/progress_txt",
                     std::to_string(acc.xpProgress) + "/" + std::to_string(acc.xpMax), true);
        popupSetText(statsRoot, "tag_txt", acc.playerTag);

        if (MovieClip* clan = popupFindClip(statsRoot, "clan_container")) {
            if (acc.inClub) {
                popupReplaceIcon(*clan, "clan_badge_ph", ctx.ui, acc.ownClub.badgeExport);
                popupSetText(clan, "clan_name_txt", acc.ownClub.name);
                popupSetText(clan, "clan_role_txt", "President");
            } else {
                popupSetText(clan, "clan_name_txt", "No Club");
                popupSetText(clan, "clan_role_txt", "Tap to join");
            }
        }

        const std::array<std::tuple<const char*, const char*, std::string>, 10> statBindings{{
            {"stats_container/stat_1_container",  "TID_PLAYER_STAT_1",  std::to_string(acc.victories3v3)},
            {"stats_container/stat_2_container",  "TID_PLAYER_STAT_8",  std::to_string(acc.victoriesSolo)},
            {"stats_container/stat_3_container",  "TID_PLAYER_STAT_11", std::to_string(acc.victoriesDuo)},
            {"stats_container/stat_5_container",  "TID_PLAYER_STAT_4",  std::to_string(acc.highestTrophies)},
            {"stats_container/stat_6_container",  "TID_PLAYER_STAT_15", std::to_string(acc.challengeWins)},
            {"stats_container/stat_7_container",  "TID_PLAYER_STAT_9",  "Insane IV"},
            {"stats_container/stat_9_container",  "TID_PLAYER_STAT_12", "Insane VI"},
            {"stats_container/stat_10_container", "TID_PLAYER_STAT_16", "Insane V"},
            {"stats_container/stat_11_container", "TID_PLAYER_STAT_17", "Diamond III"},
            {"stats_container/stat_12_container", "TID_PLAYER_STAT_18", "Mythic I"},
        }};
        for (const auto& [path, tid, val] : statBindings) {
            if (MovieClip* c = popupFindClip(statsRoot, path)) {
                popupSetText(c, "txt", popupLoc(tid, "STAT"));
                popupSetText(c, "txt2", val, true);
            }
        }
    }

    bool rebuild(PopupManager&, const PopupContext& ctx, std::string& error) {
        canvas = PopupCanvas{};
        scrollViewport_ = ClippedSprite{};
        scrollEntries_.clear();
        scrollAxis_ = ScrollAxis::None;
        profilePanel_ = nullptr;
        accountPanel_ = nullptr;

        if (!canvas.background(ctx.theme, ctx.themeExport, ctx.stage, error)) return false;
        const auto& acc = PopupAccountState::instance();
        canvas.screenHeader(ctx.ui, ctx.stage, acc.playerName, error);

        profilePanel_ = canvas.addCentered(ctx.ui, "popup_profile", 1, ctx.stage, 1, error, 56.0f, 10.0f);
        if (!profilePanel_ || !profilePanel_->movieClip()) return false;
        MovieClip* profRoot = profilePanel_->movieClip();

        popupSetText(profRoot, "tab_1/tab_txt", popupLoc("TID_HERO_LIST_LABEL", "PROFILE"), true);
        popupSetText(profRoot, "tab_2/tab_txt", popupLoc("TID_SETTINGS_TITLE", "ACCOUNT"), true);
        popupSetTabActive(popupFindClip(profRoot, "tab_1"), activeTab_ == 0);
        popupSetTabActive(popupFindClip(profRoot, "tab_2"), activeTab_ == 1);

        if (activeTab_ == 0) {
            populateStats(popupFindClip(profRoot, "profile_stats"), ctx);

            const auto areaBox = popupBounds(*profRoot, profilePanel_->matrix(), "/scroll_area");
            popupHide(profRoot, {"scroll_area"});
            if (areaBox[2] > areaBox[0] && areaBox[3] > areaBox[1]) {
                const auto& heroes = ctx.avatar.heroCatalog().heroes();
                const float areaW = areaBox[2] - areaBox[0];
                const int cols = 2;
                const float colW = areaW / static_cast<float>(cols);
                float rowH = 128.0f;
                for (std::size_t i = 0; i < heroes.size(); ++i) {
                    const auto& h = heroes[i];
                    std::string rootId;
                    GUIContainer* card = canvas.add(ctx.ui, "brawler_list", 1, 0.0f, 0.0f, 2,
                                                    error, &scrollViewport_, &rootId);
                    if (!card || !card->movieClip()) continue;
                    MovieClip* cmc = card->movieClip();
                    popupHide(cmc, {"locked", "new_hero_txt", "power_level_max", "notification"});
                    popupSetText(cmc, "name_txt", popupLoc(h.tid, h.name), true);
                    popupSetText(cmc, "level_txt", std::to_string(acc.heroLevelFor(h.name)), true);
                    popupSetText(cmc, "score_container/progress_txt", "550", true);
                    popupSetText(cmc, "upgrade_bar/progress_txt", "MAX", true);
                    popupReplaceIcon(*cmc, "image_ph", ctx.ui, h.icon);

                    const auto cb = popupBounds(*cmc);
                    const float cw = std::max(1.0f, cb[2] - cb[0]);
                    const float ch = std::max(1.0f, cb[3] - cb[1]);
                    const float s = std::min(0.68f, (colW - 10.0f) / cw);
                    rowH = ch * s + 10.0f;
                    const float x = areaBox[0] + static_cast<float>(i % cols) * colW +
                        (colW - cw * s) * 0.5f - cb[0] * s;
                    const float y = areaBox[1] + 6.0f + static_cast<float>(i / cols) * rowH - cb[1] * s;
                    card->setMatrix({s, 0.0f, 0.0f, s, x, y});
                    canvas.buttonAnimations.setRootMatrix(rootId, card->matrix());
                    scrollEntries_.push_back({card, rootId, h.name, static_cast<int>(i), x, y});
                }
                const float totalRows = std::ceil(static_cast<float>(heroes.size()) / static_cast<float>(cols));
                setupScroll(ScrollAxis::Vertical, areaBox, totalRows * rowH + 16.0f);
            }
        } else {
            popupHide(profRoot, {"profile_stats", "scroll_area"});
            accountPanel_ = canvas.addCentered(ctx.ui, "popup_player_profile", 1, ctx.stage, 3, error, 96.0f, 16.0f);
            if (accountPanel_ && accountPanel_->movieClip()) {
                MovieClip* accRoot = accountPanel_->movieClip();
                populateStats(popupFindClip(accRoot, "profile_stats"), ctx);
                popupSetText(accRoot, "skins_button/label_txt", "PLAYER ICON", true);
                popupSetText(accRoot, "profile_stats/name_button/label_txt", acc.formattedPlayerName(), true);
                popupSetText(accRoot, "profile_stats/name_color_button/txt",
                             popupLoc("TID_BUTTON_NAME_COLOR", "NAME COLOR"), true);
            }
        }
        return true;
    }

    int activeTab_ = 0;
    GUIContainer* profilePanel_ = nullptr;
    GUIContainer* accountPanel_ = nullptr;
};

// ============================================================================
// 2. PlayerThumbnailPopup (`player_thumbnail_select` + `item_player_thumbnail`)
// ============================================================================

class PlayerThumbnailPopup final : public TitanPopup {
public:
    bool isFullScreen() const override { return false; }

    bool enter(PopupManager&, const PopupContext& ctx, std::string& error) override {
        panel_ = canvas.addCentered(ctx.ui, "player_thumbnail_select", 1, ctx.stage, 3, error, 24.0f, 24.0f);
        if (!panel_ || !panel_->movieClip()) return false;
        MovieClip* root = panel_->movieClip();
        popupSetText(root, "popup/title_txt", "SELECT PLAYER ICON", true);
        popupSetText(root, "popup/title2_txt", popupLoc("TID_REWARD_DESC_PLAYER_ICON", "Choose your profile icon"));

        const auto areaBox = popupBounds(*root, panel_->matrix(), "/scroll_area");
        popupHide(root, {"scroll_area"});
        const auto& thumbs = PopupDataCatalog::instance().thumbnails();
        if (areaBox[2] > areaBox[0] && areaBox[3] > areaBox[1] && !thumbs.empty()) {
            const int cols = 6;
            const float colW = (areaBox[2] - areaBox[0]) / static_cast<float>(cols);
            float rowH = colW;
            for (std::size_t i = 0; i < thumbs.size(); ++i) {
                std::string rootId;
                GUIContainer* item = canvas.add(ctx.ui, "item_player_thumbnail", 1, 0.0f, 0.0f, 4,
                                                error, &scrollViewport_, &rootId);
                if (!item || !item->movieClip()) continue;
                popupReplaceIcon(*item->movieClip(), "icon_ph", ctx.ui, thumbs[i].exportName);
                const auto b = popupBounds(*item->movieClip());
                const float w = std::max(1.0f, b[2] - b[0]);
                const float h = std::max(1.0f, b[3] - b[1]);
                const float s = std::min(1.0f, (colW - 8.0f) / w);
                rowH = h * s + 8.0f;
                const float x = areaBox[0] + static_cast<float>(i % cols) * colW + (colW - w * s) * 0.5f - b[0] * s;
                const float y = areaBox[1] + 6.0f + static_cast<float>(i / cols) * rowH - b[1] * s;
                item->setMatrix({s, 0.0f, 0.0f, s, x, y});
                canvas.buttonAnimations.setRootMatrix(rootId, item->matrix());
                scrollEntries_.push_back({item, rootId, thumbs[i].exportName, static_cast<int>(i), x, y});
            }
            // Place viewport above modal bg layer 3 -> move scrollViewport_ to layer 4
            canvas.gui.layer(4).addChildAt(scrollViewport_, canvas.gui.layer(4).childCount());
            const float rows = std::ceil(static_cast<float>(thumbs.size()) / static_cast<float>(cols));
            setupScroll(ScrollAxis::Vertical, areaBox, rows * rowH + 12.0f);
            canvas.gui.layer(4).addChildAt(scrollViewport_, canvas.gui.layer(4).childCount());
        }
        return true;
    }

    bool onTap(PopupManager& manager, const PopupContext& ctx, float x, float y) override {
        const int idx = scrollEntryAt(x, y);
        if (idx >= 0 && idx < static_cast<int>(scrollEntries_.size())) {
            auto& acc = PopupAccountState::instance();
            acc.thumbnailExport = scrollEntries_[static_cast<std::size_t>(idx)].payload;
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
// 3. PlayerNameColorPopup (`name_color_popup` + `player_name_color_entry`)
// ============================================================================

class PlayerNameColorPopup final : public TitanPopup {
public:
    bool isFullScreen() const override { return false; }

    bool enter(PopupManager&, const PopupContext& ctx, std::string& error) override {
        panel_ = canvas.addCentered(ctx.ui, "name_color_popup", 1, ctx.stage, 3, error, 24.0f, 24.0f);
        if (!panel_ || !panel_->movieClip()) return false;
        MovieClip* root = panel_->movieClip();
        popupSetText(root, "title_txt", popupLoc("TID_BUTTON_NAME_COLOR", "NAME COLOR"), true);
        popupSetText(root, "title2_txt", "Select your profile & battle name color");

        const auto areaBox = popupBounds(*root, panel_->matrix(), "/scroll_area");
        popupHide(root, {"scroll_area"});
        const auto& colors = PopupDataCatalog::instance().nameColors();
        const auto& acc = PopupAccountState::instance();

        if (areaBox[2] > areaBox[0] && areaBox[3] > areaBox[1] && !colors.empty()) {
            const int cols = 3;
            const float colW = (areaBox[2] - areaBox[0]) / static_cast<float>(cols);
            float rowH = 68.0f;
            for (std::size_t i = 0; i < colors.size(); ++i) {
                std::string rootId;
                GUIContainer* item = canvas.add(ctx.ui, "player_name_color_entry", 1, 0.0f, 0.0f, 4,
                                                error, &scrollViewport_, &rootId);
                if (!item || !item->movieClip()) continue;
                MovieClip* imc = item->movieClip();
                const bool active = colors[i].hexRgb == acc.colorHex;
                popupSetTabActive(imc, active);
                const std::string preview = "<c" + colors[i].hexRgb + ">" + acc.playerName + "</c>";
                popupSetText(imc, "label_txt", preview, true);
                popupHide(imc, {"margin"});

                const auto b = popupBounds(*imc);
                const float w = std::max(1.0f, b[2] - b[0]);
                const float h = std::max(1.0f, b[3] - b[1]);
                const float s = std::min(1.0f, (colW - 10.0f) / w);
                rowH = h * s + 10.0f;
                const float x = areaBox[0] + static_cast<float>(i % cols) * colW + (colW - w * s) * 0.5f - b[0] * s;
                const float y = areaBox[1] + 8.0f + static_cast<float>(i / cols) * rowH - b[1] * s;
                item->setMatrix({s, 0.0f, 0.0f, s, x, y});
                canvas.buttonAnimations.setRootMatrix(rootId, item->matrix());
                scrollEntries_.push_back({item, rootId, colors[i].hexRgb, static_cast<int>(i), x, y});
            }
            const float rows = std::ceil(static_cast<float>(colors.size()) / static_cast<float>(cols));
            setupScroll(ScrollAxis::Vertical, areaBox, rows * rowH + 16.0f);
            canvas.gui.layer(4).addChildAt(scrollViewport_, canvas.gui.layer(4).childCount());
        }
        return true;
    }

    bool onTap(PopupManager& manager, const PopupContext& ctx, float x, float y) override {
        const int idx = scrollEntryAt(x, y);
        if (idx >= 0 && idx < static_cast<int>(scrollEntries_.size())) {
            auto& acc = PopupAccountState::instance();
            acc.colorHex = scrollEntries_[static_cast<std::size_t>(idx)].payload;
            acc.nameColorIndex = idx;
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
// 4. CreateNamePopup (`create_name_popup`) — Change Name / Creator Code
// ============================================================================

class CreateNamePopup final : public TitanPopup {
public:
    explicit CreateNamePopup(bool creatorMode) : creatorMode_(creatorMode) {}
    bool isFullScreen() const override { return false; }

    bool enter(PopupManager&, const PopupContext& ctx, std::string& error) override {
        panel_ = canvas.addCentered(ctx.ui, "create_name_popup", 1, ctx.stage, 4, error, 24.0f, 24.0f);
        if (!panel_ || !panel_->movieClip()) return false;
        const auto& acc = PopupAccountState::instance();
        if (creatorMode_) {
            candidates_ = {"KAIROS", "LEX", "OJ", "MMA", "AURUM", "HOLDTHELINE", "REY", "SPENLC", "TOM"};
            currentValue_ = acc.creatorCode.empty() ? candidates_.front() : acc.creatorCode;
        } else {
            candidates_ = {acc.playerName, "BrawlV36", "Hyra", "MMA", "BuzzMain", "StarPlayer", "Shadow", "Legend", "Sitetampo"};
            currentValue_ = acc.playerName;
        }
        syncTexts();
        return true;
    }

    bool onTap(PopupManager& manager, const PopupContext& ctx, float x, float y) override {
        if (!panel_) return false;
        if (canvas.hit(panel_, "name_input_field", x, y) || canvas.hit(panel_, "body_txt", x, y)) {
            presetIndex_ = (presetIndex_ + 1) % candidates_.size();
            currentValue_ = candidates_[presetIndex_];
            syncTexts();
            return true;
        }
        if (canvas.hit(panel_, "button_continue", x, y)) {
            auto& acc = PopupAccountState::instance();
            if (creatorMode_) acc.creatorCode = currentValue_;
            else acc.playerName = currentValue_;
            ++acc.revision;
            manager.pop(&ctx);
            return true;
        }
        return false;
    }

private:
    void syncTexts() {
        if (!panel_ || !panel_->movieClip()) return;
        MovieClip* root = panel_->movieClip();
        if (creatorMode_) {
            popupSetText(root, "popup/title_txt", popupLoc("TID_SUPPORT_CREATOR_BUTTON", "SUPPORT A CREATOR"), true);
            popupSetText(root, "popup/title2_txt", "Tap code field to cycle Creator Codes");
            popupSetText(root, "body_txt", "Enter Creator Code (tap below to switch):");
        } else {
            popupSetText(root, "popup/title_txt", popupLoc("TID_SETTINGS_CHANGE_NAME", "CHANGE NAME"), true);
            popupSetText(root, "popup/title2_txt", "Tap the name box to cycle presets, then Continue");
            popupSetText(root, "body_txt", popupLoc("TID_SETTINGS_PLAYERNAME_ENTERNEW", "Tap name to cycle:"));
        }
        popupHide(root, {"error"});
        popupSetText(root, "name_input_field", currentValue_, true);
        popupSetText(root, "button_continue/txt", popupLoc("TID_BUTTON_CONTINUE", "OK"), true);
    }

    bool creatorMode_ = false;
    std::vector<std::string> candidates_;
    std::size_t presetIndex_ = 0;
    std::string currentValue_;
    GUIContainer* panel_ = nullptr;
};

// ============================================================================
// 5. RankPopup (`homescreen_rankup_progress_popup`) — Trophy Road!
// ============================================================================

class RankPopup final : public TitanPopup {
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
            if (canvas.hit(panel_, "popup/close_button", x, y) ||
                canvas.hit(panel_, "popup/back_button", x, y)) {
                manager.pop(&ctx);
                return true;
            }
            if (canvas.hit(panel_, "season_end_container/season_end_button", x, y) ||
                canvas.hit(panel_, "season_end_container", x, y)) {
                return manager.open({PopupKind::SeasonRewards}, ctx);
            }
        }
        const int hit = scrollEntryAt(x, y);
        if (hit >= 0 && hit < static_cast<int>(displayedMilestones_.size())) {
            const auto& m = displayedMilestones_[static_cast<std::size_t>(hit)];
            auto& acc = PopupAccountState::instance();
            const int reqTrophies = std::max(0, m.progressStart + m.progress);
            const bool unlocked = acc.trophies >= reqTrophies;
            const bool claimed = acc.claimedTrophyRoad.contains(m.index);
            if (unlocked && !claimed) {
                acc.claimedTrophyRoad.insert(m.index);
                grantMilestoneReward(acc, m);
                const float savedOffset = scrollOffset_;
                std::string err;
                rebuild(manager, ctx, err);
                setScrollOffset(savedOffset);
                return manager.pushGenericDialog(
                    ctx,
                    popupLoc("TID_RANK_POPUP_TITLE", "TROPHY ROAD"),
                    "Claimed " + describeMilestoneReward(m) + " at " + std::to_string(reqTrophies) + " Trophies!");
            }
            return manager.pushGenericDialog(
                ctx,
                std::to_string(reqTrophies) + " TROPHIES",
                describeMilestoneReward(m) + (claimed ? "\n\nStatus: CLAIMED" :
                    unlocked ? "\n\nTap to CLAIM!" : "\n\nReach " + std::to_string(reqTrophies) + " Trophies to unlock!"));
        }
        return false;
    }

private:
    bool rebuild(PopupManager&, const PopupContext& ctx, std::string& error) {
        canvas = PopupCanvas{};
        scrollViewport_ = ClippedSprite{};
        scrollEntries_.clear();
        displayedMilestones_.clear();
        panel_ = nullptr;

        if (!canvas.background(ctx.theme, ctx.themeExport, ctx.stage, error)) return false;
        panel_ = canvas.addCentered(ctx.ui, "homescreen_rankup_progress_popup", 1, ctx.stage, 1, error, 8.0f, 8.0f);
        if (!panel_ || !panel_->movieClip()) return false;
        MovieClip* root = panel_->movieClip();

        const auto& acc = PopupAccountState::instance();
        popupSetText(root, "popup/title_txt", popupLoc("TID_RANK_POPUP_TITLE", "TROPHY ROAD"), true);
        popupSetText(root, "popup/title2_txt",
                     "Current Trophies: " + std::to_string(acc.trophies) + "  |  Highest: " + std::to_string(acc.highestTrophies));
        popupSetText(root, "trophy_pointer/txt", std::to_string(acc.trophies), true);
        popupHide(root, {"reward_item_ph", "divider_placeholder", "season_reward_divider_placeholder"});

        if (MovieClip* seBtn = popupFindClip(root, "season_end_container/season_end_button")) {
            popupSetText(seBtn, "season_end_txt", "TROPHY LEAGUE");
            popupSetText(seBtn, "timer_txt", "13d 8h", true);
        }

        const auto areaBox = popupBounds(*root, panel_->matrix(), "/scroll_area");
        popupHide(root, {"scroll_area"});
        const auto& allMilestones = PopupDataCatalog::instance().trophyRoadMilestones();
        if (areaBox[2] > areaBox[0] && areaBox[3] > areaBox[1] && !allMilestones.empty()) {
            const std::size_t count = std::min<std::size_t>(allMilestones.size(), 64);
            const float stepX = 168.0f;
            const float centerY = (areaBox[1] + areaBox[3]) * 0.5f;
            for (std::size_t i = 0; i < count; ++i) {
                const auto& m = allMilestones[i];
                displayedMilestones_.push_back(m);
                const int reqTrophies = std::max(0, m.progressStart + m.progress);
                const bool unlocked = acc.trophies >= reqTrophies;
                const bool claimed = acc.claimedTrophyRoad.contains(m.index);

                std::string rootId;
                GUIContainer* item = canvas.add(ctx.ui, rewardProfileButtonExport(m.rewardType), 1,
                                                0.0f, 0.0f, 2, error, &scrollViewport_, &rootId);
                if (!item || !item->movieClip()) continue;
                MovieClip* imc = item->movieClip();
                if (m.rewardType == 3 && !m.rewardData.empty()) {
                    if (const auto* hero = ctx.avatar.heroCatalog().hero(m.rewardData)) {
                        popupReplaceIcon(*imc, "image_ph", ctx.ui, hero->icon);
                    }
                }
                const std::string badgeLabel = std::to_string(reqTrophies) +
                    (claimed ? " OK" : (unlocked ? " !" : ""));
                popupSetText(imc, "txt", badgeLabel, true);
                popupSetText(imc, "amount_txt", m.rewardCount > 1 ? std::to_string(m.rewardCount) : "", true);

                if (claimed) imc->setColorTransform({170, 170, 170, 220, 0, 0, 0});
                else if (!unlocked) imc->setColorTransform({200, 200, 215, 240, 0, 0, 0});

                const auto b = popupBounds(*imc);
                const float w = std::max(1.0f, b[2] - b[0]);
                const float h = std::max(1.0f, b[3] - b[1]);
                const float s = std::min({1.0f, 140.0f / w, (areaBox[3] - areaBox[1] - 24.0f) / h});
                const float x = areaBox[0] + 24.0f + static_cast<float>(i) * stepX + (140.0f - w * s) * 0.5f - b[0] * s;
                const float y = centerY - (b[1] + b[3]) * 0.5f * s;
                item->setMatrix({s, 0.0f, 0.0f, s, x, y});
                canvas.buttonAnimations.setRootMatrix(rootId, item->matrix());
                scrollEntries_.push_back({item, rootId, std::to_string(m.index), static_cast<int>(i), x, y});
            }
            setupScroll(ScrollAxis::Horizontal, areaBox, static_cast<float>(count) * stepX + 48.0f);
        }
        return true;
    }

    GUIContainer* panel_ = nullptr;
    std::vector<MilestoneEntry> displayedMilestones_;
};

// ============================================================================
// 6. SeasonRewardsPopup (`season_rewards_popup` + `season_rewards_popup_entry`)
// ============================================================================

class SeasonRewardsPopup final : public TitanPopup {
public:
    bool isFullScreen() const override { return false; }

    bool enter(PopupManager&, const PopupContext& ctx, std::string& error) override {
        panel_ = canvas.addCentered(ctx.ui, "season_rewards_popup", 1, ctx.stage, 3, error, 20.0f, 20.0f);
        if (!panel_ || !panel_->movieClip()) return false;
        MovieClip* root = panel_->movieClip();
        popupSetText(root, "title_txt", popupLoc("TID_SEASON_END_POPUP_REWARD", "TROPHY LEAGUE REWARDS"), true);
        popupSetText(root, "desc_txt", popupLoc("TID_RANK_POPUP_SEASON_END_INFO",
                     "Brawlers above 500 Trophies convert seasonal decay into Star Points!"), false, true);
        popupSetText(root, "trophies_label_txt", "TROPHY RANGE");
        popupSetText(root, "end_trophies_label_txt", "RESET TO");
        popupSetText(root, "starpoints_label_txt", popupLoc("TID_LEGENDARY_TROPHIES", "STAR POINTS"));

        struct DecayRow { const char* range; const char* reset; const char* sp; };
        constexpr std::array<DecayRow, 12> kRows{{
            {"501 - 524", "500", "20"},
            {"525 - 549", "524", "50"},
            {"550 - 574", "549", "70"},
            {"575 - 599", "574", "80"},
            {"600 - 649", "599", "90"},
            {"650 - 699", "649", "100"},
            {"700 - 749", "699", "120"},
            {"750 - 799", "749", "140"},
            {"800 - 849", "799", "160"},
            {"850 - 899", "849", "180"},
            {"900 - 999", "899", "220"},
            {"1000+",     "950", "300+"},
        }};

        const auto areaBox = popupBounds(*root, panel_->matrix(), "/scroll_area");
        popupHide(root, {"scroll_area"});
        if (areaBox[2] > areaBox[0] && areaBox[3] > areaBox[1]) {
            float rowH = 44.0f;
            const float areaW = areaBox[2] - areaBox[0];
            for (std::size_t i = 0; i < kRows.size(); ++i) {
                std::string rootId;
                GUIContainer* entry = canvas.add(ctx.ui, "season_rewards_popup_entry", 1,
                                                 0.0f, 0.0f, 4, error, &scrollViewport_, &rootId);
                if (!entry || !entry->movieClip()) continue;
                MovieClip* emc = entry->movieClip();
                if (MovieClip* own = popupFindClip(emc, "bg_own")) own->setVisible(i == 2);
                if (MovieClip* odd = popupFindClip(emc, "bg_odd")) odd->setVisible(i != 2 && (i % 2 == 1));
                if (MovieClip* even = popupFindClip(emc, "bg_even")) even->setVisible(i != 2 && (i % 2 == 0));
                popupSetText(emc, "trophies_txt", kRows[i].range, true);
                popupSetText(emc, "end_trophies_txt", kRows[i].reset, true);
                popupSetText(emc, "star_points_txt", kRows[i].sp, true);

                const auto b = popupBounds(*emc);
                const float w = std::max(1.0f, b[2] - b[0]);
                const float h = std::max(1.0f, b[3] - b[1]);
                const float s = std::min(1.0f, (areaW - 8.0f) / w);
                rowH = h * s + 4.0f;
                const float x = areaBox[0] + (areaW - w * s) * 0.5f - b[0] * s;
                const float y = areaBox[1] + 4.0f + static_cast<float>(i) * rowH - b[1] * s;
                entry->setMatrix({s, 0.0f, 0.0f, s, x, y});
                scrollEntries_.push_back({entry, rootId, {}, static_cast<int>(i), x, y});
            }
            setupScroll(ScrollAxis::Vertical, areaBox, static_cast<float>(kRows.size()) * rowH + 12.0f);
            canvas.gui.layer(4).addChildAt(scrollViewport_, canvas.gui.layer(4).childCount());
        }
        return true;
    }

    bool onTap(PopupManager&, const PopupContext&, float, float) override { return false; }

private:
    GUIContainer* panel_ = nullptr;
};

// ============================================================================
// 7. LegendaryTrophiesPopup (`popup_legendary_trophies`) — Star Points Info
// ============================================================================

class LegendaryTrophiesPopup final : public TitanPopup {
public:
    bool isFullScreen() const override { return false; }

    bool enter(PopupManager&, const PopupContext& ctx, std::string& error) override {
        panel_ = canvas.addCentered(ctx.ui, "popup_legendary_trophies", 1, ctx.stage, 4, error, 28.0f, 28.0f);
        if (!panel_ || !panel_->movieClip()) return false;
        MovieClip* root = panel_->movieClip();
        popupSetText(root, "title_txt", popupLoc("TID_LEGENDARY_TROPHIES", "STAR POINTS"), true);
        popupSetText(root, "txt", popupLoc("TID_TOP_TOOL_TIP_5",
                     "Star Points are used to buy exclusive Skins and Boxes in the Star Shop!"), false, true);
        popupSetText(root, "button_ok/txt", popupLoc("TID_BUTTON_OK", "OK"), true);
        return true;
    }

    bool onTap(PopupManager& manager, const PopupContext& ctx, float x, float y) override {
        if (panel_ && canvas.hit(panel_, "button_ok", x, y)) {
            manager.pop(&ctx);
            return true;
        }
        return false;
    }

private:
    GUIContainer* panel_ = nullptr;
};

// ============================================================================
// 8. BrawlPassPopup & QuestsPopup (`brawlpass_*` + `quests_popup`)
// ============================================================================

class BrawlPassPopup final : public TitanPopup {
public:
    explicit BrawlPassPopup(bool questsTab) : questsTab_(questsTab) {}

    bool enter(PopupManager& manager, const PopupContext& ctx, std::string& error) override {
        return rebuild(manager, ctx, error);
    }

    void refresh(PopupManager& manager, const PopupContext& ctx) override {
        std::string error;
        rebuild(manager, ctx, error);
    }

    bool onTap(PopupManager& manager, const PopupContext& ctx, float x, float y) override {
        if (header_) {
            if (canvas.hit(header_, "tabs/button_quests", x, y) && !questsTab_) {
                questsTab_ = true;
                std::string err;
                return rebuild(manager, ctx, err);
            }
            if (canvas.hit(header_, "tabs/button_rewards", x, y) && questsTab_) {
                questsTab_ = false;
                std::string err;
                return rebuild(manager, ctx, err);
            }
        }
        if (!questsTab_ && hudLeft_ && canvas.hit(hudLeft_, "button_purchase", x, y)) {
            return manager.open({PopupKind::BrawlPassPurchase}, ctx);
        }

        const int hit = scrollEntryAt(x, y);
        if (hit < 0 || hit >= static_cast<int>(scrollEntries_.size())) return false;

        auto& acc = PopupAccountState::instance();
        if (questsTab_) {
            const int tokens = (hit % 3 == 0) ? 500 : (hit % 2 == 0 ? 250 : 100);
            acc.brawlPassTokens += tokens;
            int gainedTiers = 0;
            while (acc.brawlPassTokens >= acc.brawlPassTokensMax && acc.brawlPassTier < 70) {
                acc.brawlPassTokens -= acc.brawlPassTokensMax;
                acc.brawlPassTier += 1;
                ++gainedTiers;
            }
            ++acc.revision;
            return manager.pushGenericDialog(
                ctx,
                popupLoc("TID_QUESTS_TITLE", "QUEST PROGRESS"),
                "+" + std::to_string(tokens) + " Brawl Pass Tokens earned!" +
                (gainedTiers > 0 ? ("\nUnlocked Tier " + std::to_string(acc.brawlPassTier) + "!") : ""));
        }

        // Rewards tab: tap tier column
        const int tierIndex = scrollEntries_[static_cast<std::size_t>(hit)].index;
        GUIContainer* tierContainer = scrollEntries_[static_cast<std::size_t>(hit)].container;
        if (tierContainer && canvas.hit(tierContainer, "tier_progress/button_buy_progress", x, y)) {
            if (acc.diamonds >= 30 && acc.brawlPassTier < 70) {
                acc.diamonds -= 30;
                acc.brawlPassTier = std::max(acc.brawlPassTier + 1, tierIndex);
                ++acc.revision;
                const float saved = scrollOffset_;
                std::string err;
                rebuild(manager, ctx, err);
                setScrollOffset(saved);
                return true;
            }
        }

        if (tierIndex <= acc.brawlPassTier) {
            bool claimedSomething = false;
            std::string summary;
            const auto& freeTiers = PopupDataCatalog::instance().brawlPassFreeTiers();
            const auto& premTiers = PopupDataCatalog::instance().brawlPassPremiumTiers();
            for (const auto& m : freeTiers) {
                if (m.index == tierIndex && m.rewardType >= 0 && !acc.claimedBpFree.contains(tierIndex)) {
                    acc.claimedBpFree.insert(tierIndex);
                    grantMilestoneReward(acc, m);
                    claimedSomething = true;
                    summary += "Free Track: " + describeMilestoneReward(m) + "\n";
                }
            }
            if (acc.brawlPassPremium) {
                for (const auto& m : premTiers) {
                    if (m.index == tierIndex && m.rewardType >= 0 && !acc.claimedBpPremium.contains(tierIndex)) {
                        acc.claimedBpPremium.insert(tierIndex);
                        grantMilestoneReward(acc, m);
                        claimedSomething = true;
                        summary += "Brawl Pass: " + describeMilestoneReward(m);
                    }
                }
            }
            if (claimedSomething) {
                const float saved = scrollOffset_;
                std::string err;
                rebuild(manager, ctx, err);
                setScrollOffset(saved);
                return manager.pushGenericDialog(
                    ctx, "TIER " + std::to_string(tierIndex) + " CLAIMED!", summary);
            }
        }
        return manager.pushGenericDialog(
            ctx,
            "BRAWL PASS TIER " + std::to_string(tierIndex),
            tierIndex <= acc.brawlPassTier
                ? (acc.brawlPassPremium ? "All rewards on this tier are claimed!"
                                        : "Free reward claimed! Activate Brawl Pass to claim the upper track!")
                : ("Complete Quests or tap +1 Tier (30 Gems) to reach Tier " + std::to_string(tierIndex) + "!"));
    }

private:
    bool rebuild(PopupManager&, const PopupContext& ctx, std::string& error) {
        canvas = PopupCanvas{};
        scrollViewport_ = ClippedSprite{};
        scrollEntries_.clear();
        header_ = hudTop_ = hudLeft_ = center_ = questsPanel_ = nullptr;

        if (!canvas.background(ctx.theme, ctx.themeExport, ctx.stage, error)) return false;
        const float stageW = static_cast<float>(ctx.stage.logicalWidth());
        const float stageH = static_cast<float>(ctx.stage.logicalHeight());
        const auto& acc = PopupAccountState::instance();

        // Header with Quests / Rewards tabs
        header_ = canvas.add(ctx.ui, "brawlpass_screen_header", 1, stageW * 0.5f, 0.0f, 5, error);
        if (!header_ || !header_->movieClip()) return false;
        MovieClip* hmc = header_->movieClip();
        popupHide(hmc, {"header_bgr"});
        if (MovieClip* backBtn = hmc->getMovieClipByName("button_back")) {
            auto m = backBtn->matrix(); m[4] = -stageW * 0.5f + 34.0f; backBtn->setMatrix(m);
        }
        if (MovieClip* homeBtn = hmc->getMovieClipByName("button_home")) {
            auto m = homeBtn->matrix(); m[4] = stageW * 0.5f - 34.0f; homeBtn->setMatrix(m);
        }
        popupSetText(hmc, "tabs/button_quests/txt", popupLoc("TID_BRAWL_PASS_QUESTS_LABEL", "QUESTS"), true);
        popupSetText(hmc, "tabs/button_rewards/txt", popupLoc("TID_BRAWL_PASS_POPUP_TITLE", "BRAWL PASS"), true);
        popupSetTabActive(popupFindClip(hmc, "tabs/button_quests"), questsTab_);
        popupSetTabActive(popupFindClip(hmc, "tabs/button_rewards"), !questsTab_);
        const auto hb = popupBounds(*hmc);
        float headerBottom = 64.0f;
        if (hb[3] > hb[1]) {
            canvas.setContainerMatrix(header_, {1, 0, 0, 1, stageW * 0.5f, -hb[1]});
            headerBottom = hb[3] - hb[1];
        }

        if (questsTab_) {
            questsPanel_ = canvas.addCentered(ctx.ui, "quests_popup", 1, ctx.stage, 1, error, headerBottom + 4.0f, 8.0f);
            if (!questsPanel_ || !questsPanel_->movieClip()) return false;
            MovieClip* qroot = questsPanel_->movieClip();
            if (MovieClip* pat = popupFindClip(qroot, "bg_pattern"))
                pat->gotoAndStopFrameIndex(std::clamp(acc.brawlPassSeason, 0, static_cast<int>(pat->totalFrames()) - 1));
            popupHide(qroot, {"container_ph", "no_quest_txt"});

            const auto areaBox = popupBounds(*qroot, questsPanel_->matrix(), "/scroll_area");
            popupHide(qroot, {"scroll_area"});
            const auto& heroes = ctx.avatar.heroCatalog().heroes();
            const auto& modes = ctx.events.modes();
            if (areaBox[2] > areaBox[0] && areaBox[3] > areaBox[1]) {
                const int cols = 2;
                const float colW = (areaBox[2] - areaBox[0]) / static_cast<float>(cols);
                float rowH = 148.0f;
                constexpr int kQuestCount = 10;
                for (int i = 0; i < kQuestCount; ++i) {
                    std::string rootId;
                    GUIContainer* qi = canvas.add(ctx.ui, "quest_item", 1, 0.0f, 0.0f, 2,
                                                  error, &scrollViewport_, &rootId);
                    if (!qi || !qi->movieClip()) continue;
                    MovieClip* qmc = qi->movieClip();
                    popupHide(qmc, {"spacer", "highlight", "quest_stage_bar", "new_element"});
                    const bool bpExclusive = (i >= 7);
                    if (MovieClip* prem = popupFindClip(qmc, "premium_element"))
                        prem->setVisible(bpExclusive && !acc.brawlPassPremium);
                    popupSetText(qmc, "bp_exclusive_txt", bpExclusive ? "BRAWL PASS EXCLUSIVE" : "");

                    const int rewardTokens = (i % 3 == 0) ? 500 : (i % 2 == 0 ? 250 : 100);
                    popupSetText(qmc, "reward_element/value_txt", std::to_string(rewardTokens), true);

                    std::string desc;
                    if (i % 2 == 0 && !heroes.empty()) {
                        const auto& h = heroes[static_cast<std::size_t>(i * 3) % heroes.size()];
                        popupReplaceIcon(*qmc, "icon_ph_brawler", ctx.ui, h.icon);
                        popupHide(qmc, {"icon_ph"});
                        desc = "WIN " + std::to_string(rewardTokens == 500 ? 8 : 3) + " BATTLES WITH " +
                               popupLoc(h.tid, h.name);
                    } else if (!modes.empty()) {
                        const auto& m = modes[static_cast<std::size_t>(i) % modes.size()];
                        popupReplaceIcon(*qmc, "icon_ph", ctx.ui, m.icon);
                        popupHide(qmc, {"icon_ph_brawler"});
                        desc = "WIN " + std::to_string(rewardTokens == 500 ? 8 : 5) + " BATTLES IN " +
                               popupLoc(m.tid, m.name);
                    }
                    popupSetText(qmc, "info_txt", desc, false, true);
                    const int curProg = (i * 2) % 5;
                    const int maxProg = rewardTokens == 500 ? 8 : 5;
                    popupSetText(qmc, "txt", std::to_string(curProg) + "/" + std::to_string(maxProg), true);
                    if (MovieClip* pbar = popupFindClip(qmc, "progress_bar"))
                        pbar->gotoAndStopFrameIndex(std::clamp((curProg * 99) / maxProg, 0, 99));
                    popupSetText(qmc, "timer_txt", i < 2 ? "23h 14m" : "Season 6");
                    popupSetText(qmc, "counter_txt", "");

                    const auto b = popupBounds(*qmc);
                    const float w = std::max(1.0f, b[2] - b[0]);
                    const float h = std::max(1.0f, b[3] - b[1]);
                    const float s = std::min(1.0f, (colW - 12.0f) / w);
                    rowH = h * s + 12.0f;
                    const float x = areaBox[0] + static_cast<float>(i % cols) * colW + (colW - w * s) * 0.5f - b[0] * s;
                    const float y = areaBox[1] + 8.0f + static_cast<float>(i / cols) * rowH - b[1] * s;
                    qi->setMatrix({s, 0.0f, 0.0f, s, x, y});
                    canvas.buttonAnimations.setRootMatrix(rootId, qi->matrix());
                    scrollEntries_.push_back({qi, rootId, {}, i, x, y});
                }
                const float rows = std::ceil(static_cast<float>(kQuestCount) / static_cast<float>(cols));
                setupScroll(ScrollAxis::Vertical, areaBox, rows * rowH + 16.0f);
            }
            return true;
        }

        // Rewards Tab (Season 6 Jurassic Splash)
        center_ = canvas.addCentered(ctx.ui, "brawlpass_center", 1, ctx.stage, 1, error, headerBottom + 36.0f, 6.0f);
        if (!center_ || !center_->movieClip()) return false;
        MovieClip* croot = center_->movieClip();
        if (MovieClip* pat = popupFindClip(croot, "bg_pattern"))
            pat->gotoAndStopFrameIndex(std::clamp(acc.brawlPassSeason, 0, static_cast<int>(pat->totalFrames()) - 1));
        popupHide(croot, {"tier_1", "tier_2", "tier_3", "head", "tail"});

        hudTop_ = canvas.add(ctx.ui, "brawlpass_hud_top", 1, stageW * 0.5f, headerBottom + 24.0f, 4, error);
        if (hudTop_ && hudTop_->movieClip()) {
            MovieClip* tmc = hudTop_->movieClip();
            popupHide(tmc, {"old_rewards_txt"});
            popupSetText(tmc, "season_timer/season_end_txt", "SEASON 6: JURASSIC SPLASH");
            popupSetText(tmc, "season_timer/timer_txt", "27d 14h", true);
            popupSetText(tmc, "tier_progress_bar/progress_txt",
                         std::to_string(acc.brawlPassTokens) + "/" + std::to_string(acc.brawlPassTokensMax), true);
            popupSetText(tmc, "tier_progress_bar/tier_number_txt", std::to_string(acc.brawlPassTier), true);
            if (MovieClip* bar = popupFindClip(tmc, "tier_progress_bar/bar")) {
                bar->gotoAndStopFrameIndex(std::clamp(
                    (acc.brawlPassTokens * 99) / std::max(1, acc.brawlPassTokensMax), 0, 99));
            }
        }

        hudLeft_ = canvas.add(ctx.ui, "brawlpass_hud_left", 1, 0.0f, stageH * 0.54f, 4, error);
        if (hudLeft_ && hudLeft_->movieClip()) {
            MovieClip* lmc = hudLeft_->movieClip();
            const auto lb = popupBounds(*lmc);
            if (lb[2] > lb[0]) canvas.setContainerMatrix(hudLeft_, {1, 0, 0, 1, -lb[0] + 8.0f, stageH * 0.54f});
            popupSetText(lmc, "premium_pass_txt", "BRAWL PASS", true);
            popupSetText(lmc, "free_pass_txt", popupLoc("TID_SHOP_FREE", "FREE"), true);
            if (MovieClip* buyBtn = popupFindClip(lmc, "button_purchase")) {
                buyBtn->setVisible(!acc.brawlPassPremium);
                popupSetText(lmc, "button_purchase/txt", "ACTIVATE", true);
            }
        }

        auto areaBox = popupBounds(*croot, center_->matrix(), "/scroll_area");
        popupHide(croot, {"scroll_area"});
        if (hudLeft_ && hudLeft_->movieClip()) {
            const auto lb = popupBounds(*hudLeft_->movieClip(), hudLeft_->matrix());
            if (lb[2] > lb[0]) areaBox[0] = std::max(areaBox[0], lb[2] + 8.0f);
        }

        const auto& freeTiers = PopupDataCatalog::instance().brawlPassFreeTiers();
        const auto& premTiers = PopupDataCatalog::instance().brawlPassPremiumTiers();
        std::unordered_map<int, MilestoneEntry> freeByIdx, premByIdx;
        int maxTier = 70;
        for (const auto& m : freeTiers) { freeByIdx[m.index] = m; maxTier = std::max(maxTier, m.index); }
        for (const auto& m : premTiers) { premByIdx[m.index] = m; maxTier = std::max(maxTier, m.index); }

        if (areaBox[2] > areaBox[0] && areaBox[3] > areaBox[1]) {
            const float stepX = 176.0f;
            const float centerY = (areaBox[1] + areaBox[3]) * 0.5f;
            for (int t = 0; t <= maxTier; ++t) {
                std::string rootId;
                GUIContainer* col = canvas.add(ctx.ui, "brawlpass_reward_tier", 1,
                                               0.0f, 0.0f, 2, error, &scrollViewport_, &rootId);
                if (!col || !col->movieClip()) continue;
                MovieClip* tmc = col->movieClip();
                popupSetText(tmc, "tier_number_txt", std::to_string(t), true);
                if (MovieClip* t0 = popupFindClip(tmc, "tier_0_node")) t0->setVisible(t == 0);
                if (MovieClip* tn = popupFindClip(tmc, "tier_node")) tn->setVisible(t > 0);
                if (MovieClip* tp = popupFindClip(tmc, "tier_progress")) {
                    tp->gotoAndStopFrameIndex(t <= acc.brawlPassTier ? 2 : (t == acc.brawlPassTier + 1 ? 1 : 0));
                    if (MovieClip* buyProg = popupFindClip(tp, "button_buy_progress"))
                        buyProg->setVisible(t == acc.brawlPassTier + 1);
                }

                // Free reward sits in reward_small (bottom slot)
                const auto fitFree = freeByIdx.find(t);
                if (MovieClip* rSmall = popupFindClip(tmc, "reward_small")) {
                    if (fitFree != freeByIdx.end() && fitFree->second.rewardType >= 0) {
                        rSmall->setVisible(true);
                        rSmall->gotoAndStopFrameIndex(acc.claimedBpFree.contains(t) ? 2 : (t <= acc.brawlPassTier ? 1 : 0));
                        popupReplaceIcon(*rSmall, "reward_item", ctx.ui,
                                         brawlPassRewardExport(fitFree->second.rewardType, false));
                    } else {
                        rSmall->setVisible(false);
                    }
                }

                // Premium reward sits in reward_big (Brawler/Skin) or reward_medium
                const auto fitPrem = premByIdx.find(t);
                const bool hasPrem = fitPrem != premByIdx.end() && fitPrem->second.rewardType >= 0;
                const bool bigPrem = hasPrem && (fitPrem->second.rewardType == 24 || fitPrem->second.rewardType == 3 || t == 70);
                if (MovieClip* rBig = popupFindClip(tmc, "reward_big")) {
                    if (hasPrem && bigPrem) {
                        rBig->setVisible(true);
                        rBig->gotoAndStopFrameIndex(acc.claimedBpPremium.contains(t) ? 2 : (t <= acc.brawlPassTier && acc.brawlPassPremium ? 1 : 0));
                        popupReplaceIcon(*rBig, "reward_item", ctx.ui,
                                         brawlPassRewardExport(fitPrem->second.rewardType, true));
                        if (MovieClip* lk = popupFindClip(rBig, "icon_lock")) lk->setVisible(!acc.brawlPassPremium);
                    } else {
                        rBig->setVisible(false);
                    }
                }
                if (MovieClip* rMed = popupFindClip(tmc, "reward_medium")) {
                    if (hasPrem && !bigPrem) {
                        rMed->setVisible(true);
                        rMed->gotoAndStopFrameIndex(acc.claimedBpPremium.contains(t) ? 2 : (t <= acc.brawlPassTier && acc.brawlPassPremium ? 1 : 0));
                        popupReplaceIcon(*rMed, "reward_item", ctx.ui,
                                         brawlPassRewardExport(fitPrem->second.rewardType, true));
                        if (MovieClip* lk = popupFindClip(rMed, "icon_lock")) lk->setVisible(!acc.brawlPassPremium);
                    } else {
                        rMed->setVisible(false);
                    }
                }

                const auto b = popupBounds(*tmc);
                const float h = std::max(1.0f, b[3] - b[1]);
                const float s = std::min(1.0f, (areaBox[3] - areaBox[1]) / h);
                const float x = areaBox[0] + 90.0f + static_cast<float>(t) * stepX;
                const float y = centerY - (b[1] + b[3]) * 0.5f * s;
                col->setMatrix({s, 0.0f, 0.0f, s, x, y});
                canvas.buttonAnimations.setRootMatrix(rootId, col->matrix());
                scrollEntries_.push_back({col, rootId, {}, t, x, y});
            }
            setupScroll(ScrollAxis::Horizontal, areaBox, static_cast<float>(maxTier + 1) * stepX + 120.0f);
            setScrollOffset(std::max(0.0f, static_cast<float>(acc.brawlPassTier - 1) * stepX));
        }
        return true;
    }

    bool questsTab_ = false;
    GUIContainer* header_ = nullptr;
    GUIContainer* hudTop_ = nullptr;
    GUIContainer* hudLeft_ = nullptr;
    GUIContainer* center_ = nullptr;
    GUIContainer* questsPanel_ = nullptr;
};

// ============================================================================
// 9. BrawlPassPurchasePopup (`brawlpass_purchase_popup`)
// ============================================================================

class BrawlPassPurchasePopup final : public TitanPopup {
public:
    bool isFullScreen() const override { return false; }

    bool enter(PopupManager&, const PopupContext& ctx, std::string& error) override {
        panel_ = canvas.addCentered(ctx.ui, "brawlpass_purchase_popup", 1, ctx.stage, 4, error, 16.0f, 16.0f);
        if (!panel_ || !panel_->movieClip()) return false;
        MovieClip* root = panel_->movieClip();
        const auto& acc = PopupAccountState::instance();
        if (MovieClip* ill = popupFindClip(root, "bp_illustration"))
            ill->gotoAndStopFrameIndex(std::clamp(acc.brawlPassSeason, 0, static_cast<int>(ill->totalFrames()) - 1));
        popupSetText(root, "title_txt", "GET BRAWL PASS — SEASON 6", true);
        popupSetText(root, "plain_title_txt", "BRAWL PASS", true);
        popupSetText(root, "plain_info_txt", "• Chromatic Brawler Buzz\n• Exclusive Skins & Pins\n• Brawl Pass Quests", false, true);
        popupSetText(root, "bundle_title_txt", "BRAWL PASS BUNDLE", true);
        popupSetText(root, "bundle_info_txt", "• All Brawl Pass perks\n• Instantly unlock +10 Tiers!", false, true);
        popupSetText(root, "or_txt", "OR", true);

        configurePriceWidget(popupFindClip(root, "plain_buy_button"), 1, 169, acc.brawlPassPremium);
        popupSetText(root, "plain_buy_button/buy_txt", "BUY", true);
        configurePriceWidget(popupFindClip(root, "bundle_buy_button"), 1, 249, acc.brawlPassPremium);
        popupSetText(root, "bundle_buy_button/buy_txt", "+10 TIERS", true);
        return true;
    }

    bool onTap(PopupManager& manager, const PopupContext& ctx, float x, float y) override {
        if (!panel_) return false;
        auto& acc = PopupAccountState::instance();
        if (canvas.hit(panel_, "plain_buy_button", x, y)) {
            if (acc.diamonds < 169) {
                return manager.pushGenericDialog(ctx, "NOT ENOUGH GEMS",
                    "Need 169 Gems! Claim free Gem Packs in the Shop Resources tab.");
            }
            acc.diamonds -= 169;
            acc.brawlPassPremium = true;
            ++acc.revision;
            manager.pop(&ctx);
            return manager.pushGenericDialog(ctx, "BRAWL PASS ACTIVATED!",
                "Season 6: Jurassic Splash Brawl Pass is now unlocked!");
        }
        if (canvas.hit(panel_, "bundle_buy_button", x, y)) {
            if (acc.diamonds < 249) {
                return manager.pushGenericDialog(ctx, "NOT ENOUGH GEMS",
                    "Need 249 Gems! Claim free Gem Packs in the Shop Resources tab.");
            }
            acc.diamonds -= 249;
            acc.brawlPassPremium = true;
            acc.brawlPassTier = std::min(70, acc.brawlPassTier + 10);
            ++acc.revision;
            manager.pop(&ctx);
            return manager.pushGenericDialog(ctx, "BRAWL PASS BUNDLE ACTIVATED!",
                "Season 6 Brawl Pass + 10 Bonus Tiers unlocked!");
        }
        if (canvas.hit(panel_, "button_info", x, y)) {
            return manager.pushGenericDialog(ctx, "BRAWL PASS PERKS",
                "• Instant Tier 0 Chromatic Brawler: Buzz\n• Tier 70 Skin: Born Bad Buzz\n• Exclusive Season 6 Quests & Pin Packs!");
        }
        return false;
    }

private:
    GUIContainer* panel_ = nullptr;
};

// ============================================================================
// 10. BrawlBoxInfoPopup (`Brawlbox_info_popup`) & PurchaseOfferPopup
// ============================================================================

class BrawlBoxInfoPopup final : public TitanPopup {
public:
    bool isFullScreen() const override { return false; }

    bool enter(PopupManager&, const PopupContext& ctx, std::string& error) override {
        panel_ = canvas.addCentered(ctx.ui, "Brawlbox_info_popup", 1, ctx.stage, 4, error, 24.0f, 24.0f);
        if (!panel_ || !panel_->movieClip()) return false;
        MovieClip* root = panel_->movieClip();
        popupSetText(root, "popup/title_txt", "MEGA BOX DROP CHANCES", true);
        popupSetText(root, "popup/title2_txt", "Season 6 Official Drop Probabilities");
        popupSetText(root, "box", "10x DRAWS", true);
        popupSetText(root, "txt",
            "Coins: 94.2000%\n"
            "Power Points: 94.2000%\n"
            "Rare Brawler: 2.6832%\n"
            "Super Rare Brawler: 1.2096%\n"
            "Epic Brawler: 0.5472%\n"
            "Mythic Brawler: 0.2496%\n"
            "Legendary Brawler: 0.1104%\n"
            "Gadget: 2.0000%   |   Star Power: 1.0000%", false, true);
        return true;
    }

    bool onTap(PopupManager&, const PopupContext&, float, float) override { return false; }

private:
    GUIContainer* panel_ = nullptr;
};

class PurchaseOfferPopup final : public TitanPopup {
public:
    explicit PurchaseOfferPopup(int offerIdx) : offerIdx_(offerIdx) {}
    bool isFullScreen() const override { return false; }

    bool enter(PopupManager&, const PopupContext& ctx, std::string& error) override {
        panel_ = canvas.addCentered(ctx.ui, "purchase_confirmation_popup", 1, ctx.stage, 4, error, 28.0f, 28.0f);
        if (!panel_ || !panel_->movieClip()) return false;
        MovieClip* root = panel_->movieClip();
        const auto& acc = PopupAccountState::instance();
        if (offerIdx_ < 0 || offerIdx_ >= static_cast<int>(acc.shopOffers.size())) return false;
        const auto& offer = acc.shopOffers[static_cast<std::size_t>(offerIdx_)];
        popupSetText(root, "title_txt", offer.title, true);
        popupSetText(root, "txt", offer.subtitle + "\n\nConfirm this shop offer?", false, true);
        configurePriceWidget(popupFindClip(root, "ok_button"), offer.currency, offer.price, false);
        return true;
    }

    bool onTap(PopupManager& manager, const PopupContext& ctx, float x, float y) override {
        if (!panel_) return false;
        if (canvas.hit(panel_, "ok_button", x, y)) {
            auto& acc = PopupAccountState::instance();
            if (offerIdx_ < 0 || offerIdx_ >= static_cast<int>(acc.shopOffers.size())) {
                manager.pop(&ctx);
                return true;
            }
            const auto offer = acc.shopOffers[static_cast<std::size_t>(offerIdx_)];
            if (offer.currency == 1 && acc.diamonds < offer.price) {
                return manager.pushGenericDialog(ctx, "NOT ENOUGH GEMS",
                    "Claim the FREE Gem Packs in the Resources tab!");
            }
            if (offer.currency == 2 && acc.gold < offer.price) {
                return manager.pushGenericDialog(ctx, "NOT ENOUGH COINS", "You need more Coins!");
            }
            if (offer.currency == 3 && acc.starPoints < offer.price) {
                return manager.pushGenericDialog(ctx, "NOT ENOUGH STAR POINTS",
                    popupLoc("TID_NOT_ENOUGH_LEGENDARY_TROPHIES", "Not enough Star Points!"));
            }
            if (offer.currency == 1) acc.diamonds -= offer.price;
            else if (offer.currency == 2) acc.gold -= offer.price;
            else if (offer.currency == 3) acc.starPoints -= offer.price;

            acc.gold += offer.rewardCoins;
            acc.diamonds += offer.rewardGems;
            if (offer.rewardGems == 0) acc.purchasedOffers.insert(offer.id);
            ++acc.revision;
            manager.pop(&ctx);
            return manager.pushGenericDialog(ctx, "OFFER CLAIMED!",
                offer.title + " unlocked!");
        }
        return false;
    }

private:
    int offerIdx_ = 0;
    GUIContainer* panel_ = nullptr;
};

// ============================================================================
// 11. ShopPopup (`shop_page_hor` + 4 Shortcut Tabs + Support a Creator!)
// ============================================================================

class ShopPopup final : public TitanPopup {
public:
    explicit ShopPopup(int initialSection = 0) : activeSection_(std::clamp(initialSection, 0, 3)) {}

    bool enter(PopupManager& manager, const PopupContext& ctx, std::string& error) override {
        const bool ok = rebuild(manager, ctx, error);
        if (ok && activeSection_ > 0 && activeSection_ < static_cast<int>(sectionOffsets_.size())) {
            setScrollOffset(sectionOffsets_[static_cast<std::size_t>(activeSection_)]);
        }
        return ok;
    }

    void refresh(PopupManager& manager, const PopupContext& ctx) override {
        const float saved = scrollOffset_;
        std::string error;
        if (rebuild(manager, ctx, error)) setScrollOffset(saved);
    }

    bool onTap(PopupManager& manager, const PopupContext& ctx, float x, float y) override {
        if (shopRoot_) {
            const std::array<const char*, 4> shortcuts{{
                "bottom_hud/button_shortcut_1",
                "bottom_hud/button_shortcut_2",
                "bottom_hud/button_shortcut_3",
                "bottom_hud/button_shortcut_4"
            }};
            for (int i = 0; i < 4; ++i) {
                if (canvas.hit(shopRoot_, shortcuts[static_cast<std::size_t>(i)], x, y)) {
                    activeSection_ = i;
                    updateShortcutTabs();
                    setScrollOffset(sectionOffsets_[static_cast<std::size_t>(i)]);
                    return true;
                }
            }
        }
        if (resourcesHud_ && canvas.hit(resourcesHud_, "header_legendary_trophy_resource", x, y)) {
            return manager.open({PopupKind::LegendaryTrophiesInfo}, ctx);
        }

        const int hit = scrollEntryAt(x, y);
        if (hit < 0 || hit >= static_cast<int>(scrollEntries_.size())) return false;
        const auto& entry = scrollEntries_[static_cast<std::size_t>(hit)];
        auto& acc = PopupAccountState::instance();

        if (entry.payload == "__creator__") {
            if (entry.container && canvas.hit(entry.container, "button_stop", x, y) && !acc.creatorCode.empty()) {
                acc.creatorCode.clear();
                ++acc.revision;
                refresh(manager, ctx);
                return true;
            }
            return manager.open({PopupKind::CreatorCode}, ctx);
        }

        const int offerIdx = entry.index;
        if (offerIdx >= 0 && offerIdx < static_cast<int>(acc.shopOffers.size())) {
            const auto& offer = acc.shopOffers[static_cast<std::size_t>(offerIdx)];
            if (acc.purchasedOffers.contains(offer.id)) {
                return manager.open({PopupKind::BrawlBoxInfo}, ctx);
            }
            return manager.open({PopupKind::PurchaseConfirmation, {}, {}, offerIdx}, ctx);
        }
        return false;
    }

private:
    void updateShortcutTabs() {
        if (!shopRoot_ || !shopRoot_->movieClip()) return;
        MovieClip* root = shopRoot_->movieClip();
        const std::array<std::pair<const char*, std::string>, 4> labels{{
            {"bottom_hud/button_shortcut_1", popupLoc("TID_SHOP_SHORTCUT_1", "OFFERS")},
            {"bottom_hud/button_shortcut_2", popupLoc("TID_SHOP_SHORTCUT_2", "DAILY DEALS")},
            {"bottom_hud/button_shortcut_3", popupLoc("TID_SHOP_SHORTCUT_3", "SKINS")},
            {"bottom_hud/button_shortcut_4", popupLoc("TID_SHOP_SHORTCUT_5", "RESOURCES")}
        }};
        for (int i = 0; i < 4; ++i) {
            if (MovieClip* btn = popupFindClip(root, labels[static_cast<std::size_t>(i)].first)) {
                const bool active = (i == activeSection_);
                popupSetTabActive(btn, active);
                popupSetText(btn, "Text", labels[static_cast<std::size_t>(i)].second, true);
                popupSetText(btn, "Text_active", labels[static_cast<std::size_t>(i)].second, true);
                if (TextField* tNorm = popupFindText(btn, "Text")) tNorm->setVisible(!active);
                if (TextField* tAct = popupFindText(btn, "Text_active")) tAct->setVisible(active);
                popupHide(btn, {"notification"});
            }
        }
    }

    bool rebuild(PopupManager&, const PopupContext& ctx, std::string& error) {
        canvas = PopupCanvas{};
        scrollViewport_ = ClippedSprite{};
        scrollEntries_.clear();
        sectionOffsets_ = {0.0f, 0.0f, 0.0f, 0.0f};
        shopRoot_ = nullptr;
        resourcesHud_ = nullptr;

        if (!canvas.background(ctx.theme, ctx.themeExport, ctx.stage, error)) return false;
        canvas.screenHeader(ctx.ui, ctx.stage, popupLoc("TID_SHOP_TITLE", "SHOP"), error);

        const float stageW = static_cast<float>(ctx.stage.logicalWidth());
        const float stageH = static_cast<float>(ctx.stage.logicalHeight());
        const auto& acc = PopupAccountState::instance();

        // Top-right currency display inside Shop
        resourcesHud_ = canvas.add(ctx.ui, "mainscreen_hud_top_right", 1, stageW - 82.0f, 0.0f, 5, error);
        if (resourcesHud_ && resourcesHud_->movieClip()) {
            MovieClip* rmc = resourcesHud_->movieClip();
            popupHide(rmc, {"button_hamburger", "button_friends_online", "back_button",
                            "button_pending_donation", "button_resources"});
            popupSetText(rmc, "header_gem_resource/value_txt", std::to_string(acc.diamonds), true);
            popupSetText(rmc, "header_craft_resource/value_txt", std::to_string(acc.gold), true);
            popupSetText(rmc, "header_legendary_trophy_resource/value_txt", std::to_string(acc.starPoints), true);
        }

        shopRoot_ = canvas.addCentered(ctx.ui, "shop_page_hor", 1, ctx.stage, 3, error, 56.0f, 0.0f);
        if (!shopRoot_ || !shopRoot_->movieClip()) return false;
        updateShortcutTabs();

        std::array<float, 4> areaBox{24.0f, 84.0f, stageW - 24.0f, stageH - 72.0f};
        const auto authoredArea = popupBounds(*shopRoot_->movieClip(), shopRoot_->matrix(), "/scroll_area");
        popupHide(shopRoot_->movieClip(), {"scroll_area"});
        if (authoredArea[2] > authoredArea[0] && authoredArea[3] > authoredArea[1]) {
            areaBox[0] = std::max(16.0f, authoredArea[0]);
            areaBox[2] = std::min(stageW - 16.0f, authoredArea[2]);
            areaBox[1] = std::max(72.0f, authoredArea[1]);
            areaBox[3] = std::min(stageH - 64.0f, authoredArea[3]);
        }

        float cursorX = areaBox[0] + 18.0f;
        const float centerY = (areaBox[1] + areaBox[3]) * 0.5f;
        const float maxCardH = std::max(160.0f, areaBox[3] - areaBox[1] - 18.0f);
        std::array<bool, 4> sectionRecorded{false, false, false, false};

        for (std::size_t i = 0; i < acc.shopOffers.size(); ++i) {
            const auto& offer = acc.shopOffers[i];
            const int sec = std::clamp(offer.section, 0, 3);
            if (!sectionRecorded[static_cast<std::size_t>(sec)]) {
                sectionRecorded[static_cast<std::size_t>(sec)] = true;
                sectionOffsets_[static_cast<std::size_t>(sec)] = std::max(0.0f, cursorX - areaBox[0] - 12.0f);
            }

            std::string rootId;
            GUIContainer* card = canvas.add(ctx.ui, offer.cardExport.c_str(), 1,
                                            0.0f, 0.0f, 2, error, &scrollViewport_, &rootId);
            if (!card || !card->movieClip()) continue;
            MovieClip* cmc = card->movieClip();
            popupHide(cmc, {"inactive", "processing_ani", "notification", "skin_source_icon"});

            const bool purchased = acc.purchasedOffers.contains(offer.id);
            configurePriceWidget(popupFindClip(cmc, "price"), offer.currency, offer.price, purchased);

            if (MovieClip* img = popupFindClip(cmc, "image")) {
                img->gotoAndStopFrameIndex(std::clamp(offer.imageFrame, 0, static_cast<int>(img->totalFrames()) - 1));
            }
            if (!offer.iconExport.empty()) {
                popupReplaceIcon(*cmc, "hero_ph", ctx.ui, offer.iconExport, 1.15f);
            }
            popupSetText(cmc, "title_txt", offer.title, true);
            popupSetText(cmc, "info_title", offer.title, true);
            popupSetText(cmc, "info_subtitle", offer.subtitle, true);
            popupSetText(cmc, "time_txt", "23h 59m");
            popupSetText(cmc, "panel_new_release/txt", offer.subtitle, true);
            popupSetText(cmc, "panel_best_value/txt", offer.subtitle, true);
            if (offer.amount > 1) {
                popupSetText(cmc, "amount_txt", "x" + std::to_string(offer.amount), true);
            } else {
                popupHide(cmc, {"amount_txt"});
            }

            const auto b = popupBounds(*cmc);
            const float cw = std::max(1.0f, b[2] - b[0]);
            const float ch = std::max(1.0f, b[3] - b[1]);
            const float s = std::min({1.0f, 240.0f / cw, maxCardH / ch});
            const float x = cursorX - b[0] * s;
            const float y = centerY - (b[1] + b[3]) * 0.5f * s;
            card->setMatrix({s, 0.0f, 0.0f, s, x, y});
            canvas.buttonAnimations.setRootMatrix(rootId, card->matrix());
            scrollEntries_.push_back({card, rootId, offer.id, static_cast<int>(i), x, y});
            cursorX += cw * s + 18.0f;
        }

        // Append Support a Creator panel at the right end of Shop
        {
            std::string rootId;
            GUIContainer* creator = canvas.add(ctx.ui, "panel_support_creator", 1,
                                               0.0f, 0.0f, 2, error, &scrollViewport_, &rootId);
            if (creator && creator->movieClip()) {
                MovieClip* cmc = creator->movieClip();
                const bool hasCode = !acc.creatorCode.empty();
                popupSetText(cmc, "title_txt", "CONTENT CREATOR BOOST", true);
                popupSetText(cmc, "info_txt", "Support your favorite Creator in the Shop!", false, true);
                popupSetText(cmc, "creator_name_txt", hasCode ? acc.creatorCode : "", true);
                popupSetText(cmc, "creator_supporting_txt", hasCode ? "Supporting:" : "");
                popupSetText(cmc, "no_creator_supporting_txt", hasCode ? "" : "No Creator code active");
                if (MovieClip* bSup = popupFindClip(cmc, "button_support")) bSup->setVisible(!hasCode);
                if (MovieClip* bStop = popupFindClip(cmc, "button_stop")) bStop->setVisible(hasCode);
                popupSetText(cmc, "button_support/txt", "ENTER CODE", true);
                popupSetText(cmc, "button_stop/txt", "STOP", true);

                const auto b = popupBounds(*cmc);
                const float cw = std::max(1.0f, b[2] - b[0]);
                const float ch = std::max(1.0f, b[3] - b[1]);
                const float s = std::min({1.0f, 260.0f / cw, maxCardH / ch});
                const float x = cursorX - b[0] * s;
                const float y = centerY - (b[1] + b[3]) * 0.5f * s;
                creator->setMatrix({s, 0.0f, 0.0f, s, x, y});
                canvas.buttonAnimations.setRootMatrix(rootId, creator->matrix());
                scrollEntries_.push_back({creator, rootId, "__creator__", -1, x, y});
                cursorX += cw * s + 28.0f;
            }
        }

        setupScroll(ScrollAxis::Horizontal, areaBox, cursorX - areaBox[0]);
        return true;
    }

    int activeSection_ = 0;
    std::array<float, 4> sectionOffsets_{0.0f, 0.0f, 0.0f, 0.0f};
    GUIContainer* shopRoot_ = nullptr;
    GUIContainer* resourcesHud_ = nullptr;
};

} // namespace

std::unique_ptr<TitanPopup> createProgressionOrShopPopup(const PopupRequest& request) {
    switch (request.kind) {
        case PopupKind::Profile:
            return std::make_unique<OnlinePopup>(request.intParam);
        case PopupKind::PlayerThumbnailSelect:
            return std::make_unique<PlayerThumbnailPopup>();
        case PopupKind::PlayerNameColorSelect:
            return std::make_unique<PlayerNameColorPopup>();
        case PopupKind::ChangeName:
            return std::make_unique<CreateNamePopup>(false);
        case PopupKind::CreatorCode:
            return std::make_unique<CreateNamePopup>(true);
        case PopupKind::TrophyRoad:
            return std::make_unique<RankPopup>();
        case PopupKind::SeasonRewards:
            return std::make_unique<SeasonRewardsPopup>();
        case PopupKind::LegendaryTrophiesInfo:
            return std::make_unique<LegendaryTrophiesPopup>();
        case PopupKind::BrawlPass:
            return std::make_unique<BrawlPassPopup>(false);
        case PopupKind::Quests:
            return std::make_unique<BrawlPassPopup>(true);
        case PopupKind::BrawlPassPurchase:
            return std::make_unique<BrawlPassPurchasePopup>();
        case PopupKind::Shop:
            return std::make_unique<ShopPopup>(request.intParam);
        case PopupKind::BrawlBoxInfo:
            return std::make_unique<BrawlBoxInfoPopup>();
        case PopupKind::PurchaseConfirmation:
            return std::make_unique<PurchaseOfferPopup>(request.intParam);
        default:
            return nullptr;
    }
}

} // namespace titan
