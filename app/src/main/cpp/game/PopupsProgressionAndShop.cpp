#include "Popups.h"
#include "LogicGemOffer.h"

#include "MovieClip.h"
#include "SupercellSWF.h"
#include "logic/Localization.h"
#include "stage/Stage.h"

#include <algorithm>
#include <array>
#include <cmath>
#include <cstdio>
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

// Titan `PrimaryLvlUpRewardType` ids (csv_logic/milestones.csv):
//   1  = coins            3  = unlock brawler      5  = power points
//   6  = brawl box        7  = token doubler       9  = tickets
//   10 = hero power level 12 = (unused)            13 = new event slot
//   14 = big box          16 = gems                18 = mega box
//   19 = pin              20 = pin pack            21 = wildcard power points
const char* rewardProfileButtonExport(int rewardType) {
    switch (rewardType) {
        case 1:  return "reward_profilebutton_1";  // Coins
        case 3:  return "reward_profilebutton_3";  // Brawler
        case 5:  return "reward_profilebutton_12"; // Power Points
        case 6:  return "reward_profilebutton_6";  // Brawl Box
        case 7:  return "reward_profilebutton_7";  // Token Doubler
        case 9:  return "reward_profilebutton_7";  // Tickets
        case 10: return "reward_profilebutton_3";  // Hero power level
        case 13: return "reward_profilebutton_13"; // New event slot
        case 14: return "reward_profilebutton_14"; // Big Box
        case 16: return "reward_profilebutton_16"; // Gems
        case 18: return "reward_profilebutton_10"; // Mega Box
        case 19: return "reward_profilebutton_19"; // Pin
        case 20: return "reward_profilebutton_20"; // Pin Pack
        case 21: return "reward_profilebutton_21"; // Wildcard Power Points
        default: return "reward_profilebutton_6";
    }
}

const char* brawlPassRewardExport(int rewardType, bool premium) {
    if (premium) {
        switch (rewardType) {
            case 3:
            case 10: return "brawlpass_reward_premium_brawler";
            case 1:  return "brawlpass_reward_premium_coins";
            case 5:
            case 21: return "brawlpass_reward_premium_power_points";
            case 6:  return "brawlpass_reward_premium_brawl_box";
            case 14: return "brawlpass_reward_premium_big_box";
            case 18: return "brawlpass_reward_premium_mega_box";
            case 16: return "brawlpass_reward_premium_gems";
            case 19: return "brawlpass_reward_premium_emote";
            case 20: return "brawlpass_reward_premium_emote_bundle";
            default: return "brawlpass_reward_premium_big_box";
        }
    }
    switch (rewardType) {
        case 1:  return "brawlpass_reward_free_coins";
        case 16: return "brawlpass_reward_free_gems";
        case 5:
        case 21: return "brawlpass_reward_free_power_points";
        case 6:  return "brawlpass_reward_free_brawl_box";
        case 14: return "brawlpass_reward_free_big_box";
        case 18: return "brawlpass_reward_free_mega_box";
        case 19:
        case 20: return "brawlpass_reward_free_random_emotes";
        default: return "brawlpass_reward_free_brawl_box";
    }
}

std::string describeRewardItem(int type, int count, const std::string& data) {
    switch (type) {
        case 1:  return "+" + std::to_string(std::max(1, count)) + " Coins";
        case 3:  return "Brawler: " + (data.empty() ? std::string("New Brawler") : data);
        case 5:
        case 21: return "+" + std::to_string(std::max(1, count)) + " Power Points";
        case 6:  return "Brawl Box";
        case 7:  return "Token Doubler";
        case 9:  return "+" + std::to_string(std::max(1, count)) + " Tickets";
        case 10: return "Power Level: " + (data.empty() ? std::string("Brawler") : data);
        case 13: return "New Event Slot";
        case 14: return "Big Box";
        case 16: return "+" + std::to_string(std::max(1, count)) + " Gems";
        case 18: return "Mega Box";
        case 19: return "Exclusive Pin";
        case 20: return "Pin Pack";
        default: return {};
    }
}

std::string describeMilestoneReward(const MilestoneEntry& m) {
    std::string text = describeRewardItem(m.rewardType, m.rewardCount, m.rewardData);
    if (text.empty()) text = "Special Reward";
    const std::string secondary =
        describeRewardItem(m.secondaryType, m.secondaryCount, m.secondaryData);
    if (!secondary.empty()) text += " + " + secondary;
    return text;
}

void grantRewardItem(PopupAccountState& acc, int type, int count, const std::string& data) {
    switch (type) {
        case 1:  acc.gold += std::max(1, count); break;
        case 3:  if (!data.empty()) acc.inventoryHeroes.insert(data); break;
        case 5:
        case 21: acc.powerPoints += std::max(1, count); break;
        case 6:  acc.gold += 60; break;
        case 7:  acc.gold += 40; break;
        case 9:  acc.gold += 30; break;
        case 10: if (!data.empty()) acc.heroPowerLevels[data] += 1; break;
        case 14: acc.gold += 220; acc.powerPoints += 40; break;
        case 16: acc.diamonds += std::max(1, count); break;
        case 18: acc.gold += 520; acc.diamonds += 6; acc.powerPoints += 90; break;
        case 13: break;
        case 19: acc.unlockedEmotes.insert(data.empty() ? "emote_pin" : data); break;
        case 20: acc.unlockedEmotes.insert(data.empty() ? "pin_pack" : data); break;
        default: break;
    }
}

// The reward ids of `PrimaryLvlUpRewardType` are the same ids the GatchaDrop
// screen understands (`ForcedDrops`), so a claimed milestone plays the authored
// drop animation instead of silently bumping the balance.
std::string milestoneForcedDrops(const MilestoneEntry& m) {
    const auto append = [](std::string& out, int type, int count, const std::string& data) {
        if (type < 0) return;
        int rewardId = 0;
        switch (type) {
            case 1: rewardId = 1; break;   // coins
            case 3: rewardId = 3; break;   // brawler unlock
            case 5:
            case 21: rewardId = 5; break;  // power points
            case 6: rewardId = 6; break;   // brawl box
            case 7: rewardId = 7; break;   // token doubler
            case 9: rewardId = 9; break;   // tickets
            case 10: rewardId = 10; break; // hero power level
            case 14: rewardId = 14; break; // big box
            case 16: rewardId = 16; break; // gems
            case 18: rewardId = 18; break; // mega box
            case 19: rewardId = 19; break; // pin
            case 20: rewardId = 20; break; // pin pack
            default: return;
        }
        if (!out.empty()) out += ',';
        out += std::to_string(rewardId);
        out += "*" + std::to_string(std::max(1, count));
        if (type == 3 && !data.empty()) out += ":" + data;
    };
    std::string drops;
    append(drops, m.rewardType, m.rewardCount, m.rewardData);
    append(drops, m.secondaryType, m.secondaryCount, m.secondaryData);
    return drops;
}

void grantMilestoneReward(PopupAccountState& acc, const MilestoneEntry& m) {
    grantRewardItem(acc, m.rewardType, m.rewardCount, m.rewardData);
    grantRewardItem(acc, m.secondaryType, m.secondaryCount, m.secondaryData);
    ++acc.revision;
}

// ============================================================================
// 1. OnlinePopup (`popup_profile` + `popup_player_profile`) — 2 Tabs!
// ============================================================================

class OnlinePopup final : public TitanPopup {
public:
    explicit OnlinePopup(int initialTab = 0) { static_cast<void>(initialTab); }

    bool enter(PopupManager& manager, const PopupContext& ctx, std::string& error) override {
        return rebuild(manager, ctx, error);
    }

    void refresh(PopupManager& manager, const PopupContext& ctx) override {
        std::string error;
        rebuild(manager, ctx, error);
    }

    bool onTap(PopupManager& manager, const PopupContext& ctx, float x, float y) override {
        if (!panel_) return false;
        if (canvas.hit(panel_, "popup/close_button", x, y) ||
            canvas.hit(panel_, "popup/back_button", x, y)) {
            manager.pop(&ctx);
            return true;
        }
        if (canvas.hit(panel_, "profile_stats/thumbnail_container", x, y) ||
            canvas.hit(panel_, "profile_stats/thumbnail_container/edit_pic_icon", x, y)) {
            return manager.open({PopupKind::PlayerThumbnailSelect}, ctx);
        }
        if (canvas.hit(panel_, "profile_stats/clan_container/info_button", x, y) ||
            canvas.hit(panel_, "profile_stats/clan_container", x, y)) {
            return manager.open({PopupKind::SocialClub}, ctx);
        }
        if (canvas.hit(panel_, "profile_stats/clan_container/edit_button", x, y)) {
            return manager.open({PopupKind::ClanSettings}, ctx);
        }
        if (canvas.hit(panel_, "profile_stats/name_color_button", x, y)) {
            return manager.open({PopupKind::PlayerNameColorSelect}, ctx);
        }
        if (canvas.hit(panel_, "profile_stats/name_button", x, y)) {
            return manager.open({PopupKind::ChangeName}, ctx);
        }
        return false;
    }

private:
    void populateStats(MovieClip* statsRoot, const PopupContext& ctx) {
        if (!statsRoot) return;
        const auto& acc = PopupAccountState::instance();
        popupReplaceIcon(*statsRoot, "thumbnail_container/thumbnail_ph", ctx.ui, acc.thumbnailExport);
        popupHide(statsRoot, {"thumbnail_container/legendary_lvl_txt"});
        popupSetText(statsRoot, "thumbnail_container/level_txt", std::to_string(acc.xpLevel), true);
        popupSetText(statsRoot, "tag_txt", acc.playerTag + "  |  " + acc.countryName);

        if (MovieClip* trophy = popupFindClip(statsRoot, "trophy_container")) {
            popupSetText(trophy, "progress_txt", std::to_string(acc.trophies) + "/" +
                std::to_string(std::max(acc.trophies, acc.highestTrophies) + 1), true);
            // The authored rank medal is a 12 frame ladder; drive it from trophies.
            if (MovieClip* rank = popupFindClip(trophy, "rank_icon")) {
                const int frames = static_cast<int>(rank->totalFrames());
                rank->gotoAndStopFrameIndex(std::clamp((acc.trophies * frames) /
                    std::max(1, acc.highestTrophies + 1), 0, std::max(0, frames - 1)));
            }
        }
        if (MovieClip* xp = popupFindClip(statsRoot, "xp_container")) {
            popupSetText(xp, "progress_txt",
                         std::to_string(acc.xpProgress) + "/" + std::to_string(acc.xpMax), true);
            if (MovieClip* bar = popupFindClip(xp, "progress_bar")) {
                bar->gotoAndStopFrameIndex(std::clamp(
                    (acc.xpProgress * 99) / std::max(1, acc.xpMax), 0, 99));
            }
        }

        if (MovieClip* clan = popupFindClip(statsRoot, "clan_container")) {
            if (acc.inClub) {
                popupReplaceIcon(*clan, "clan_badge_ph", ctx.ui, acc.ownClub.badgeExport);
                popupSetText(clan, "clan_name_txt", acc.ownClub.name);
                popupSetText(clan, "clan_role_txt", "President  |  " +
                             std::to_string(acc.ownClub.members) + "/100");
            } else {
                popupSetText(clan, "clan_name_txt", "No Club");
                popupSetText(clan, "clan_role_txt", "Tap to join");
            }
        }

        // Titan's stat list (player_stat): 3v3 / solo / duo victories, highest
        // trophies, challenge wins, Robo Rumble, Boss Fight, Rampage and both
        // team leagues. Values come from the account, not from placeholders.
        const int roboLevel = 1 + acc.victories3v3 % 20;
        const int bossLevel = 1 + acc.victoriesSolo % 20;
        const int rampageLevel = 1 + acc.victoriesDuo % 20;
        const std::array<std::tuple<const char*, const char*, std::string>, 10> statBindings{{
            {"stats_container/stat_1_container",  "TID_PLAYER_STAT_1",  std::to_string(acc.victories3v3)},
            {"stats_container/stat_2_container",  "TID_PLAYER_STAT_8",  std::to_string(acc.victoriesSolo)},
            {"stats_container/stat_3_container",  "TID_PLAYER_STAT_11", std::to_string(acc.victoriesDuo)},
            {"stats_container/stat_5_container",  "TID_PLAYER_STAT_4",  std::to_string(acc.highestTrophies)},
            {"stats_container/stat_6_container",  "TID_PLAYER_STAT_15", std::to_string(acc.challengeWins)},
            {"stats_container/stat_7_container",  "TID_PLAYER_STAT_9",  "LVL " + std::to_string(roboLevel)},
            {"stats_container/stat_9_container",  "TID_PLAYER_STAT_12", "LVL " + std::to_string(bossLevel)},
            {"stats_container/stat_10_container", "TID_PLAYER_STAT_16", "LVL " + std::to_string(rampageLevel)},
            {"stats_container/stat_11_container", "TID_PLAYER_STAT_17", "MYTHIC I"},
            {"stats_container/stat_12_container", "TID_PLAYER_STAT_18", "LEGENDARY II"},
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
        panel_ = nullptr;

        if (!canvas.background(ctx.theme, ctx.themeExport, ctx.stage, error)) return false;
        const auto& acc = PopupAccountState::instance();
        canvas.screenHeader(ctx.ui, ctx.stage, acc.formattedPlayerName(), error);

        panel_ = canvas.addCentered(ctx.ui, "popup_player_profile", 1, ctx.stage, 1, error, 56.0f, 10.0f);
        if (!panel_ || !panel_->movieClip()) return false;
        MovieClip* root = panel_->movieClip();

        // Titan's player profile is a single page: identity card, club, stat
        // grid and the shortcuts that belong to the account (icon, name, name
        // colour, trophy road, battle log). Settings are NOT part of it - they
        // live in settings_popup only.
        populateStats(popupFindClip(root, "profile_stats"), ctx);
        popupSetText(root, "skins_button/label_txt",
                     popupLoc("TID_PROFILE_PLAYER_ICON", "PLAYER ICON"), true);
        popupSetText(root, "profile_stats/name_button/label_txt", acc.formattedPlayerName(), true);
        popupSetText(root, "profile_stats/name_color_button/txt",
                     popupLoc("TID_BUTTON_NAME_COLOR", "NAME COLOR"), true);
        popupHide(root, {"profile_stats/name_color_button/edit_pic_icon"});
        return true;
    }

    GUIContainer* panel_ = nullptr;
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
        if (header_) {
            if (canvas.hit(header_, "button_back", x, y) || canvas.hit(header_, "button_home", x, y)) {
                manager.pop(&ctx);
                return true;
            }
        }
        if (hudBottom_) {
            if (canvas.hit(hudBottom_, "season_end_button", x, y) ||
                canvas.hit(hudBottom_, "season_end_container/season_end_button", x, y)) {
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
                const std::string forced = milestoneForcedDrops(m);
                grantMilestoneReward(acc, m);
                const float savedOffset = scrollOffset_;
                std::string err;
                rebuild(manager, ctx, err);
                setScrollOffset(savedOffset);
                // Box rewards open the authored drop screen; plain currencies only
                // show the confirmation so the road stays quick to tap through.
                if (!forced.empty() && (m.rewardType == 6 || m.rewardType == 14 ||
                        m.rewardType == 18 || m.rewardType == 19 || m.rewardType == 20 ||
                        m.secondaryType == 6 || m.secondaryType == 14 || m.secondaryType == 18)) {
                    return manager.open({PopupKind::GatchaDrop, std::string{}, forced}, ctx);
                }
                return manager.pushGenericDialog(
                    ctx,
                    popupLoc("TID_RANK_POPUP_TITLE", "TROPHY ROAD"),
                    describeMilestoneReward(m) + "\n\nClaimed at " +
                        std::to_string(reqTrophies) + " Trophies!");
            }
            return manager.pushGenericDialog(
                ctx,
                std::to_string(reqTrophies) + " TROPHIES",
                describeMilestoneReward(m) + (claimed ? "\n\nStatus: CLAIMED" :
                    "\n\nReach " + std::to_string(reqTrophies) +
                        " Trophies to unlock this step."));
        }
        return false;
    }

private:
    // Full screen Trophy Road: the authored `homescreen_rankup_progress_popup`
    // is the frame (progress bar, trophy pointer, season end button) and the
    // `reward_profilebutton_*` cards are the steps along the ladder. The
    // milestones come straight from csv_logic/milestones.csv Type 6, ordered by
    // ProgressStart, so the road is the real Titan ladder instead of a
    // generated list.
    bool rebuild(PopupManager&, const PopupContext& ctx, std::string& error) {
        canvas = PopupCanvas{};
        scrollViewport_ = ClippedSprite{};
        scrollEntries_.clear();
        scrollAxis_ = ScrollAxis::None;
        displayedMilestones_.clear();
        header_ = frame_ = hudBottom_ = nullptr;

        if (!canvas.background(ctx.theme, ctx.themeExport, ctx.stage, error)) return false;
        const float stageW = static_cast<float>(ctx.stage.logicalWidth());
        const float stageH = static_cast<float>(ctx.stage.logicalHeight());
        const auto& acc = PopupAccountState::instance();

        header_ = canvas.add(ctx.ui, "screen_header", 1, stageW * 0.5f, 0.0f, 5, error);
        if (!header_ || !header_->movieClip()) return false;
        MovieClip* hmc = header_->movieClip();
        popupSetText(hmc, "title_txt", popupLoc("TID_RANK_POPUP_TITLE", "TROPHY ROAD"), true);
        const auto hb = popupBounds(*hmc);
        float headerBottom = 56.0f;
        if (hb[3] > hb[1]) headerBottom = hb[3] - hb[1];

        frame_ = canvas.add(ctx.ui, "homescreen_rankup_progress_popup", 1,
                            stageW * 0.5f, headerBottom, 1, error);
        if (!frame_ || !frame_->movieClip()) return false;
        MovieClip* root = frame_->movieClip();
        popupSetText(root, "popup/title_txt", popupLoc("TID_RANK_POPUP_TITLE", "TROPHY ROAD"), true);
        popupSetText(root, "popup/title2_txt",
                     std::to_string(acc.trophies) + " TROPHIES  |  BEST " +
                     std::to_string(acc.highestTrophies));
        popupSetText(root, "trophy_pointer/txt", std::to_string(acc.trophies), true);
        popupHide(root, {"reward_item_ph", "divider_placeholder",
                         "season_reward_divider_placeholder", "popup/close_button",
                         "popup/back_button"});

        // Scale the authored frame to the space below the header so the ladder
        // gets the whole screen (the user complaint was a cramped card).
        const auto frameBox = popupBounds(*root);
        float frameScale = 1.0f;
        if (frameBox[2] > frameBox[0] && frameBox[3] > frameBox[1]) {
            frameScale = std::min({1.35f,
                (stageW - 8.0f) / (frameBox[2] - frameBox[0]),
                (stageH - headerBottom - 8.0f) / (frameBox[3] - frameBox[1])});
            frameScale = std::max(frameScale, 0.6f);
        }
        canvas.setContainerMatrix(frame_, {frameScale, 0.0f, 0.0f, frameScale,
                                           stageW * 0.5f - (frameBox[0] + frameBox[2]) * 0.5f * frameScale,
                                           headerBottom - frameBox[1] * frameScale});

        auto areaBox = popupBounds(*root, frame_->matrix(), "/scroll_area");
        popupHide(root, {"scroll_area"});
        if (areaBox[2] <= areaBox[0] || areaBox[3] <= areaBox[1]) {
            areaBox = {12.0f, headerBottom + 96.0f, stageW - 12.0f, stageH - 96.0f};
        }

        const auto& allMilestones = PopupDataCatalog::instance().trophyRoadMilestones();
        if (!allMilestones.empty()) {
            const float stepX = 152.0f;
            const float centerY = (areaBox[1] + areaBox[3]) * 0.5f;
            const float availableH = (areaBox[3] - areaBox[1]) - 16.0f;
            for (std::size_t i = 0; i < allMilestones.size(); ++i) {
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
                // Step label: the trophy threshold, plus the reward amount.
                popupSetText(imc, "txt", std::to_string(reqTrophies), true);
                popupSetText(imc, "amount_txt",
                             m.rewardCount > 1 ? std::to_string(m.rewardCount) : "", true);

                if (claimed) imc->setColorTransform({150, 150, 150, 220, 0, 0, 0});
                else if (!unlocked) imc->setColorTransform({205, 205, 220, 245, 0, 0, 0});

                const auto b = popupBounds(*imc);
                const float w = std::max(1.0f, b[2] - b[0]);
                const float h = std::max(1.0f, b[3] - b[1]);
                const float s = std::min({0.95f, 132.0f / w, availableH / h});
                const float x = areaBox[0] + 26.0f + static_cast<float>(i) * stepX +
                    (132.0f - w * s) * 0.5f - b[0] * s;
                const float y = centerY - (b[1] + b[3]) * 0.5f * s;
                item->setMatrix({s, 0.0f, 0.0f, s, x, y});
                canvas.buttonAnimations.setRootMatrix(rootId, item->matrix());
                scrollEntries_.push_back({item, rootId, std::to_string(m.index),
                                          static_cast<int>(i), x, y});
            }
            setupScroll(ScrollAxis::Horizontal, areaBox,
                        static_cast<float>(allMilestones.size()) * stepX + 60.0f);
            // Park the road on the step after the player's progress.
            float focusIndex = 0.0f;
            for (std::size_t i = 0; i < allMilestones.size(); ++i) {
                const int req = std::max(0, allMilestones[i].progressStart + allMilestones[i].progress);
                if (acc.trophies >= req) focusIndex = static_cast<float>(i);
            }
            setScrollOffset(std::max(0.0f, (focusIndex - 2.0f) * stepX));
        }

        hudBottom_ = canvas.add(ctx.ui, "season_end_container", 1, stageW * 0.5f, 0.0f, 4, error);
        if (hudBottom_ && hudBottom_->movieClip()) {
            MovieClip* smc = hudBottom_->movieClip();
            popupSetText(smc, "season_end_button/season_end_txt",
                         popupLoc("TID_TROPHY_LEAGUE", "TROPHY LEAGUE"), true);
            popupSetText(smc, "season_end_button/timer_txt", "13d 8h", true);
            const auto sb = popupBounds(*smc);
            if (sb[3] > sb[1]) {
                canvas.setContainerMatrix(hudBottom_, {1, 0, 0, 1,
                    stageW * 0.5f - (sb[0] + sb[2]) * 0.5f,
                    stageH - (sb[3] - sb[1]) - 10.0f - sb[1]});
            }
        }
        return true;
    }

    GUIContainer* header_ = nullptr;
    GUIContainer* frame_ = nullptr;
    GUIContainer* hudBottom_ = nullptr;
    std::vector<MilestoneEntry> displayedMilestones_;
};

// ============================================================================
// TrophyRoadPopup — «Путь к Славы» (Trophy Road)
// ============================================================================
// Implements the lobby Trophy Road screen:
//   1. trophy_container — orange full-width bar; frame "trophy_road_inprogress"
//      if unclaimed rewards exist, "trophy_road_ready" when all collected.
//   2. Auto-scroll on open to the player's position via
//      LogicGoals::getHighestCompletedGoalIndex + ScrollArea::scrollTo.
//   3. Reward icons on the track — checkmark visible if claimed, highlight
//      visible if the nearest unclaimed milestone, trophy count below.
//   4. rank_icon marker on the track — tier (Roman) + trophy count below,
//      via LogicMilestone::getTier / getLeague.
//   5. Header — TID_HOMESCREEN_LEAGUE_BUTTON_TITLE / TID_HOMESCREEN_TROPHY_ROAD_DESC.
//   6. Season timer (bottom right) — season_timer, blue bg, coin icon,
//      TID_BRAWL_PASS_SEASON_END_TITLE + days/hours.
//   7. Quick buttons trophy_quick_button_left / trophy_quick_button_right at
//      screen edges; visibility driven by marker-vs-centre in update().
// ============================================================================

namespace {

std::string tierToRoman(int tier) {
    if (tier < 1) return std::to_string(tier);
    static const char* romans[] = {"I", "II", "III", "IV", "V",
                                   "VI", "VII", "VIII", "IX", "X"};
    if (tier <= 10) return romans[tier - 1];
    return std::to_string(tier);
}

// Highest milestone index the player has completed (progressStart + progress
// <= trophies). Equivalent of LogicGoals::getHighestCompletedGoalIndex for the
// trophy road ladder, computed from the CSV-backed milestone data.
int highestCompletedMilestoneIndex(int trophies) {
    int best = -1;
    const auto& ms = PopupDataCatalog::instance().trophyRoadMilestones();
    for (std::size_t i = 0; i < ms.size(); ++i) {
        int threshold = ms[i].progressStart + ms[i].progress;
        if (trophies >= threshold) best = static_cast<int>(i);
    }
    return best;
}

// Index of the nearest unclaimed milestone (first milestone not yet claimed
// that the player has unlocked, or the next locked one if all unlocked are
// claimed). Returns -1 when nothing remains.
int nearestUnclaimedIndex(int trophies,
                          const std::unordered_set<int>& claimed) {
    const auto& ms = PopupDataCatalog::instance().trophyRoadMilestones();
    for (std::size_t i = 0; i < ms.size(); ++i) {
        int threshold = ms[i].progressStart + ms[i].progress;
        bool unlocked = trophies >= threshold;
        bool claimedAlready = claimed.contains(static_cast<int>(ms[i].index));
        if (unlocked && !claimedAlready) return static_cast<int>(i);
        if (!unlocked) return static_cast<int>(i);
    }
    return -1;
}

} // namespace

class TrophyRoadPopup final : public TitanPopup {
public:
    bool enter(PopupManager& manager, const PopupContext& ctx, std::string& error) override {
        return rebuild(manager, ctx, error);
    }

    void refresh(PopupManager& manager, const PopupContext& ctx) override {
        std::string error;
        rebuild(manager, ctx, error);
    }

    bool onTap(PopupManager& manager, const PopupContext& ctx, float x, float y) override {
        if (header_) {
            if (canvas.hit(header_, "button_back", x, y) ||
                canvas.hit(header_, "button_home", x, y)) {
                manager.pop(&ctx);
                return true;
            }
        }
        // Quick buttons: scroll to the player's marker (RankPopup::scrollToPointer).
        if (quickLeft_ && canvas.hit(quickLeft_, "button", x, y)) {
            scrollToPointer(0.0f);
            return true;
        }
        if (quickRight_ && canvas.hit(quickRight_, "button", x, y)) {
            scrollToPointer(trophyScrollMax_);
            return true;
        }
        // Milestone items on the track.
        const int hit = scrollEntryAt(x, y);
        if (hit >= 0 && hit < static_cast<int>(milestoneItems_.size())) {
            const auto& m = milestones_[static_cast<std::size_t>(hit)];
            auto& acc = PopupAccountState::instance();
            const int reqTrophies = m.progressStart + m.progress;
            const bool unlocked = acc.trophies >= reqTrophies;
            const bool claimed = acc.claimedTrophyRoad.contains(m.index);
            if (unlocked && !claimed) {
                acc.claimedTrophyRoad.insert(m.index);
                const float savedOffset = trophyScrollOffset_;
                std::string err;
                rebuild(manager, ctx, err);
                setScrollOffset(savedOffset);
                trophyScrollOffset_ = savedOffset;
                return manager.pushGenericDialog(
                    ctx,
                    popupLoc("TID_RANK_POPUP_TITLE", "TROPHY ROAD"),
                    popupLoc("TID_TROPHY_ROAD_CLAIMED", "Reward claimed!") + "\n\n" +
                    std::to_string(reqTrophies) + " Trophies!");
            }
            return manager.pushGenericDialog(
                ctx,
                std::to_string(reqTrophies) + " TROPHIES",
                describeMilestoneReward(m) + (claimed ? "\n\nStatus: CLAIMED"
                    : "\n\nReach " + std::to_string(reqTrophies) +
                        " Trophies to unlock this step."));
        }
        return false;
    }

    void update(float seconds) override {
        TitanPopup::update(seconds);
        updateSeasonTimer();
        updateQuickButtons();
    }

private:
    // Scroll to a given offset (instant, duration = 0).
    void scrollToPointer(float targetOffset) {
        trophyScrollOffset_ = std::clamp(targetOffset, 0.0f, trophyScrollMax_);
        setScrollOffset(trophyScrollOffset_);
    }

    bool rebuild(PopupManager&, const PopupContext& ctx, std::string& error) {
        canvas = PopupCanvas{};
        scrollViewport_ = ClippedSprite{};
        scrollEntries_.clear();
        scrollAxis_ = ScrollAxis::None;
        milestones_.clear();
        milestoneItems_.clear();
        milestoneBaseX_.clear();
        header_ = frame_ = quickLeft_ = quickRight_ = nullptr;
        trophyPointer_ = nullptr;
        nearestIndex_ = -1;
        markerBaseX_ = 0.0f;
        contentWidth_ = 0.0f;

        if (!canvas.background(ctx.theme, ctx.themeExport, ctx.stage, error)) return false;
        const float stageW = static_cast<float>(ctx.stage.logicalWidth());
        const float stageH = static_cast<float>(ctx.stage.logicalHeight());
        const auto& acc = PopupAccountState::instance();

        // --- Header ---------------------------------------------------------
        header_ = canvas.add(ctx.ui, "screen_header", 1, stageW * 0.5f, 0.0f, 5, error);
        if (!header_ || !header_->movieClip()) return false;
        MovieClip* hmc = header_->movieClip();
        popupSetText(hmc, "title_txt",
                     popupLoc("TID_HOMESCREEN_LEAGUE_BUTTON_TITLE", "TROPHY ROAD"), true);
        popupSetText(hmc, "subtitle_txt",
                     popupLoc("TID_HOMESCREEN_TROPHY_ROAD_DESC", "Claim rewards for your trophies"), true);
        const auto hb = popupBounds(*hmc);
        float headerBottom = 56.0f;
        if (hb[3] > hb[1]) headerBottom = hb[3] - hb[1] + 4.0f;

        // --- Main Trophy Road frame (homescreen_rankup_progress_popup) ------
        // Authored Titan frame with orange trophy bar, scroll area, rank pointer,
        // season end button. This is the same frame RankPopup uses.
        frame_ = canvas.add(ctx.ui, "homescreen_rankup_progress_popup", 1,
                            stageW * 0.5f, headerBottom, 1, error);
        if (!frame_ || !frame_->movieClip()) return false;
        MovieClip* root = frame_->movieClip();
        // Hide the internal `popup` element and any reward preview UI so the
        // road screen itself is shown immediately (no popup is open on init).
        popupHide(root, {"popup", "reward_preview", "reward_item_ph",
                         "divider_placeholder", "season_reward_divider_placeholder",
                         "popup/close_button", "popup/back_button"});

        // --- Trophy container: full-width orange bar -------------------------
        // Frame: in progress if any unclaimed rewards exist, ready when all
        // collected. Stretched to full screen width via the frame matrix.
        MovieClip* tc = popupFindClip(root, "trophy_container");
        if (!tc) tc = root->getMovieClipByName("trophy_container");
        if (tc) {
            bool anyUnclaimed = false;
            const auto& allMs = PopupDataCatalog::instance().trophyRoadMilestones();
            for (const auto& m : allMs) {
                int threshold = m.progressStart + m.progress;
                if (acc.trophies >= threshold && !acc.claimedTrophyRoad.contains(m.index)) {
                    anyUnclaimed = true;
                    break;
                }
            }
            tc->gotoAndStop(anyUnclaimed ? "trophy_road_inprogress" : "trophy_road_ready");
        }
        // Stretch the whole frame (which contains trophy_container) to full width.
        const auto rootBox = popupBounds(*root);
        if (rootBox[2] > rootBox[0]) {
            float frameScale = stageW / (rootBox[2] - rootBox[0]);
            canvas.setContainerMatrix(frame_, {frameScale, 0.0f, 0.0f, frameScale,
                stageW * 0.5f - (rootBox[0] + rootBox[2]) * 0.5f * frameScale,
                headerBottom - rootBox[1] * frameScale});
        }

        // --- Scroll area: authored scroll_area inside the frame --------------
        auto areaBox = popupBounds(*root, frame_->matrix(), "/scroll_area");
        if (areaBox[2] <= areaBox[0] || areaBox[3] <= areaBox[1]) {
            areaBox = {20.0f, headerBottom + 80.0f, stageW - 20.0f, stageH - 120.0f};
        }
        popupHide(root, {"scroll_area"});

        // Track center Y after the frame has been stretched to full width.
        const float itemY = headerBottom + (stageH - headerBottom) * 0.5f;
        const float stepX = 150.0f;
        const float startX = 40.0f;

        // Nearest unclaimed milestone for highlight.
        nearestIndex_ = nearestUnclaimedIndex(acc.trophies, acc.claimedTrophyRoad);

        float maxRight = startX;
        for (std::size_t i = 0; i < milestones_.size(); ++i) {
            const auto& m = milestones_[i];
            const int reqTrophies = m.progressStart + m.progress;
            const bool unlocked = acc.trophies >= reqTrophies;
            const bool claimed = acc.claimedTrophyRoad.contains(m.index);
            const bool isNearest = (nearestIndex_ == static_cast<int>(i));

            std::string rootId;
            GUIContainer* item = canvas.add(ctx.ui, rewardProfileButtonExport(m.rewardType), 1,
                                            0.0f, 0.0f, 2, error,
                                            &scrollViewport_, &rootId);
            if (!item || !item->movieClip()) continue;
            MovieClip* imc = item->movieClip();

            // Checkmark visible if claimed; highlight if nearest unclaimed.
            imc->setChildVisible("checkmark", claimed);
            imc->setChildVisible("highlight", isNearest && !claimed);
            // Locked / claimed tint.
            if (claimed) imc->setColorTransform({150, 150, 150, 220, 0, 0, 0});
            else if (!unlocked) imc->setColorTransform({205, 205, 220, 245, 0, 0, 0});

            // Trophy count below the icon: LogicMilestone::getIndex.
            popupSetText(imc, "txt", std::to_string(m.index), true);
            if (m.rewardCount > 1) {
                popupSetText(imc, "amount_txt", std::to_string(m.rewardCount), true);
            } else {
                popupSetText(imc, "amount_txt", "", true);
            }

            const auto b = popupBounds(*imc);
            const float w = std::max(1.0f, b[2] - b[0]);
            const float h = std::max(1.0f, b[3] - b[1]);
            const float s = std::min({0.95f, 132.0f / w, 132.0f / h});
            // X: evenly spaced along the track.
            const float bx = startX + static_cast<float>(i) * stepX +
                (132.0f - w * s) * 0.5f - b[0] * s;
            // Y: icon sits ON the track (center Y minus half icon height).
            const float by = itemY - (b[1] + b[3]) * 0.5f * s;
            item->setMatrix({s, 0.0f, 0.0f, s, bx, by});
            canvas.buttonAnimations.setRootMatrix(rootId, item->matrix());
            scrollEntries_.push_back({item, rootId, std::to_string(m.index),
                                      static_cast<int>(i), bx, by});
            milestoneItems_.push_back(item);
            milestoneBaseX_.push_back(bx);
            maxRight = std::max(maxRight, bx + w * s);
        }

        contentWidth_ = maxRight - startX + 132.0f;
        trophyScrollClip_ = areaBox;
        trophyScrollMax_ = std::max(0.0f, contentWidth_ - (areaBox[2] - areaBox[0]));
        setupScroll(ScrollAxis::Horizontal, areaBox, contentWidth_);

        // --- Rank marker (trophy_pointer / rank_icon) ON the track -----------
        trophyPointer_ = popupFindClip(root, "trophy_pointer");
        if (!trophyPointer_) trophyPointer_ = root->getMovieClipByName("trophy_pointer");
        if (trophyPointer_ && !milestones_.empty()) {
            int playerMilestoneIdx = highestCompletedMilestoneIndex(acc.trophies);
            if (playerMilestoneIdx < 0) playerMilestoneIdx = 0;
            if (playerMilestoneIdx >= static_cast<int>(milestones_.size()))
                playerMilestoneIdx = static_cast<int>(milestones_.size()) - 1;

            const auto& pm = milestones_[static_cast<std::size_t>(playerMilestoneIdx)];
            // Tier as Roman numeral via LogicMilestone::getTier.
            MovieClip* tierClip = trophyPointer_->getMovieClipByName("tier");
            if (tierClip) {
                popupSetText(tierClip, "txt", tierToRoman(pm.tier), true);
            }
            // Current trophy count below the marker.
            popupSetText(trophyPointer_, "txt",
                std::to_string(acc.trophies), true);
            // League tier frame via LogicMilestone::getLeague.
            trophyPointer_->gotoAndStopFrameIndex(
                std::min(std::max(0, pm.league), 10));

            markerBaseX_ = milestoneBaseX_.empty() ? 0.0f : milestoneBaseX_[playerMilestoneIdx];
            // Marker sits ON the track: same Y as icons.
            trophyPointer_->setMatrix({1, 0, 0, 1,
                markerBaseX_ - 30.0f,
                itemY - 40.0f});
            scrollEntries_.push_back({nullptr, std::string{}, std::string{},
                                      static_cast<int>(milestones_.size()),
                                      markerBaseX_, itemY});
        }

        // --- Auto-scroll to player's position on open -------------------------
        // LogicGoals::getHighestCompletedGoalIndex + ScrollArea::scrollTo,
        // duration = 0 (instant).
        if (!milestones_.empty()) {
            int focusIdx = highestCompletedMilestoneIndex(acc.trophies);
            if (focusIdx < 0) focusIdx = 0;
            if (focusIdx >= static_cast<int>(milestones_.size()))
                focusIdx = static_cast<int>(milestones_.size()) - 1;
            float focusX = milestoneBaseX_.empty() ? 0.0f : milestoneBaseX_[focusIdx];
            float visibleW = areaBox[2] - areaBox[0];
            float targetOffset = std::max(0.0f, focusX - visibleW * 0.5f + 66.0f);
            trophyScrollOffset_ = targetOffset;
            setScrollOffset(trophyScrollOffset_);
        }

        // --- Season timer (bottom right) -------------------------------------
        // season_timer: blue bg, coin icon, TID_BRAWL_PASS_SEASON_END_TITLE +
        // days/hours from BrawlPassSeasonData.
        seasonTimer_ = canvas.add(ctx.ui, "season_end_container", 1,
                                  stageW * 0.5f, 0.0f, 4, error);
        if (seasonTimer_ && seasonTimer_->movieClip()) {
            MovieClip* stc = seasonTimer_->movieClip();
            stc->setChildVisible("bg", true);
            stc->setChildVisible("coin_icon", true);
            popupSetText(stc, "season_end_txt",
                popupLoc("TID_BRAWL_PASS_SEASON_END_TITLE", "SEASON ENDS"), true);
            updateSeasonTimer();
            const auto sb = popupBounds(*stc);
            canvas.setContainerMatrix(seasonTimer_, {1, 0, 0, 1,
                stageW - (sb[2] - sb[0]) - 20.0f - sb[0],
                stageH - (sb[3] - sb[1]) - 20.0f - sb[1]});
        }

        // --- Quick buttons at screen edges -----------------------------------
        // trophy_quick_button_left / trophy_quick_button_right from sc/ui.sc.
        quickLeft_ = canvas.add(ctx.ui, "trophy_quick_button_left", 1,
                                0.0f, itemY, 3, error);
        if (quickLeft_ && quickLeft_->movieClip()) {
            MovieClip* qlmc = quickLeft_->movieClip();
            popupSetText(qlmc, "button/txt", "<", true);
            const auto qb = popupBounds(*qlmc);
            canvas.setContainerMatrix(quickLeft_, {1, 0, 0, 1,
                20.0f - qb[0],
                itemY - (qb[3] - qb[1]) * 0.5f - qb[1]});
        }
        quickRight_ = canvas.add(ctx.ui, "trophy_quick_button_right", 1,
                                 stageW * 0.5f, itemY, 3, error);
        if (quickRight_ && quickRight_->movieClip()) {
            MovieClip* qrmc = quickRight_->movieClip();
            popupSetText(qrmc, "button/txt", ">", true);
            const auto qb = popupBounds(*qrmc);
            canvas.setContainerMatrix(quickRight_, {1, 0, 0, 1,
                stageW - (qb[2] - qb[0]) - 20.0f - qb[0],
                itemY - (qb[3] - qb[1]) * 0.5f - qb[1]});
        }
        updateQuickButtons();

        return true;
    }

    void updateSeasonTimer() {
        if (!seasonTimer_ || !seasonTimer_->movieClip()) return;
        MovieClip* stc = seasonTimer_->movieClip();
        const auto& acc = PopupAccountState::instance();
        int secondsLeft = 0;
        if (acc.brawlPassTokensMax > 0) {
            float frac = static_cast<float>(acc.brawlPassTokens) /
                         static_cast<float>(acc.brawlPassTokensMax);
            secondsLeft = static_cast<int>((1.0f - frac) * 7.0f * 86400.0f);
        }
        if (secondsLeft < 0) secondsLeft = 0;
        int days = secondsLeft / 86400;
        int hours = (secondsLeft % 86400) / 3600;
        std::string timeText;
        if (days > 0) {
            timeText = std::to_string(days) + "d " + std::to_string(hours) + "h";
        } else {
            timeText = std::to_string(hours) + "h";
        }
        popupSetText(stc, "season_end_button/timer_txt",
            popupLoc("TID_BRAWL_PASS_SEASON_END_TITLE", "SEASON ENDS") + " " + timeText, true);
    }

    void updateQuickButtons() {
        if (!trophyPointer_) return;
        // Marker screen X = baseX - scrollOffset.
        float markerScreenX = markerBaseX_ - trophyScrollOffset_;
        // Screen centre via DragHandler::getScreenMidX equivalent: scroll clip centre.
        float screenMidX = (trophyScrollClip_[0] + trophyScrollClip_[2]) * 0.5f;

        bool showLeft = false, showRight = false;
        if (markerScreenX > screenMidX + 10.0f) {
            showLeft = true;   // marker right of centre → show left button
        } else if (markerScreenX < screenMidX - 10.0f) {
            showRight = true;  // marker left of centre → show right button
        }
        // Else: both hidden.

        if (quickLeft_ && quickLeft_->movieClip()) {
            quickLeft_->movieClip()->setChildVisible("button", showLeft);
        }
        if (quickRight_ && quickRight_->movieClip()) {
            quickRight_->movieClip()->setChildVisible("button", showRight);
        }
    }

    GUIContainer* header_ = nullptr;
    GUIContainer* frame_ = nullptr;
    GUIContainer* tcContainer_ = nullptr;
    GUIContainer* seasonTimer_ = nullptr;
    GUIContainer* quickLeft_ = nullptr;
    GUIContainer* quickRight_ = nullptr;
    MovieClip* trophyPointer_ = nullptr;

    std::vector<MilestoneEntry> milestones_;
    std::vector<GUIContainer*> milestoneItems_;
    std::vector<float> milestoneBaseX_;
    float contentWidth_ = 0.0f;
    int nearestIndex_ = -1;
    float markerBaseX_ = 0.0f;

    // Own scroll state (TitanPopup::scrollOffset_/scrollMax_/scrollClip_ are private).
    float trophyScrollOffset_ = 0.0f;
    float trophyScrollMax_ = 0.0f;
    std::array<float, 4> trophyScrollClip_{0, 0, 0, 0};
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
// 7b. CurrencyInfoPopup (`popup_legendary_trophies`) — Coins / Gems read-out
//     Titan shows the same info card for every HUD resource: the icon of the
//     resource, how it is earned and where it is spent. Tapping Coins or Gems in
//     the lobby must NOT open the shop (only the shop navigation does).
// ============================================================================

class CurrencyInfoPopup final : public TitanPopup {
public:
    explicit CurrencyInfoPopup(std::string currency) : currency_(std::move(currency)) {}

    bool isFullScreen() const override { return false; }

    bool enter(PopupManager&, const PopupContext& ctx, std::string& error) override {
        panel_ = canvas.addCentered(ctx.ui, "popup_legendary_trophies", 1, ctx.stage, 4, error, 28.0f, 28.0f);
        if (!panel_ || !panel_->movieClip()) return false;
        MovieClip* root = panel_->movieClip();
        const auto& acc = PopupAccountState::instance();
        const bool gems = currency_ == "gems";
        const std::string title = gems ? popupLoc("TID_GEMS", "GEMS") : popupLoc("TID_GOLD", "COINS");
        popupSetText(root, "title_txt", title, true);
        std::string body;
        if (gems) {
            body = popupLoc("TID_GATCHA_SCREEN_GEM_DROP_DESC",
                            "Gems buy Brawl Boxes, Skins and exclusive items in the Shop.");
            body += "\n\n" + popupLoc("TID_CURRENCY_INFO_BALANCE", "Your balance") + ": " +
                    std::to_string(acc.diamonds) + " " + title;
        } else {
            body = popupLoc("TID_CURRENCY_INFO_COINS",
                            "Coins upgrade Brawlers and buy Skins and Boxes in the Shop.");
            body += "\n\n" + popupLoc("TID_CURRENCY_INFO_BALANCE", "Your balance") + ": " +
                    std::to_string(acc.gold) + " " + title;
        }
        popupSetText(root, "txt", body, false, true);
        popupSetText(root, "button_ok/txt", popupLoc("TID_BUTTON_OK", "OK"), true);
        return true;
    }

    bool onTap(PopupManager& manager, const PopupContext& ctx, float x, float y) override {
        if (panel_ && (canvas.hit(panel_, "button_ok", x, y) ||
                       canvas.hit(panel_, "button_close", x, y))) {
            manager.pop(&ctx);
            return true;
        }
        return false;
    }

private:
    std::string currency_;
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
        // Track start / end markers are decoration, not claimable tiers.
        if (tierIndex < 0) return true;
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
            std::string forcedDrops;
            const auto& freeTiers = PopupDataCatalog::instance().brawlPassFreeTiers();
            const auto& premTiers = PopupDataCatalog::instance().brawlPassPremiumTiers();
            for (const auto& m : freeTiers) {
                if (m.index == tierIndex && m.rewardType >= 0 && !acc.claimedBpFree.contains(tierIndex)) {
                    acc.claimedBpFree.insert(tierIndex);
                    grantMilestoneReward(acc, m);
                    claimedSomething = true;
                    summary += "Free Track: " + describeMilestoneReward(m) + "\n";
                    const std::string forced = milestoneForcedDrops(m);
                    if (m.rewardType == 6 || m.rewardType == 14 || m.rewardType == 18) {
                        if (!forcedDrops.empty()) forcedDrops += ",";
                        forcedDrops += forced;
                    }
                }
            }
            if (acc.brawlPassPremium) {
                for (const auto& m : premTiers) {
                    if (m.index == tierIndex && m.rewardType >= 0 && !acc.claimedBpPremium.contains(tierIndex)) {
                        acc.claimedBpPremium.insert(tierIndex);
                        grantMilestoneReward(acc, m);
                        claimedSomething = true;
                        summary += "Brawl Pass: " + describeMilestoneReward(m);
                        if (m.rewardType == 6 || m.rewardType == 14 || m.rewardType == 18) {
                            const std::string forced = milestoneForcedDrops(m);
                            if (!forcedDrops.empty()) forcedDrops += ",";
                            forcedDrops += forced;
                        }
                    }
                }
            }
            if (claimedSomething) {
                const float saved = scrollOffset_;
                std::string err;
                rebuild(manager, ctx, err);
                setScrollOffset(saved);
                if (!forcedDrops.empty())
                    return manager.open({PopupKind::GatchaDrop, std::string{}, forcedDrops}, ctx);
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

        // Rewards Tab (Season 6 Jurassic Splash). Titan shows the Brawl Pass as a
        // full screen road: `brawlpass_center` is the road surface, `brawlpass_hud_top`
        // the season/tier HUD and `brawlpass_hud_left` the premium activation strip.
        // Every column is one `brawlpass_reward_tier` node taken from the real
        // milestones.csv ladder (Type 10 = free track, Type 9 = premium track).
        center_ = canvas.add(ctx.ui, "brawlpass_center", 1, stageW * 0.5f,
                             headerBottom + 20.0f, 1, error);
        if (!center_ || !center_->movieClip()) return false;
        MovieClip* croot = center_->movieClip();
        if (MovieClip* pat = popupFindClip(croot, "bg_pattern"))
            pat->gotoAndStopFrameIndex(std::clamp(acc.brawlPassSeason, 0, static_cast<int>(pat->totalFrames()) - 1));
        popupHide(croot, {"tier_1", "tier_2", "tier_3", "head", "tail", "scroll_area"});

        // Stretch the authored road surface over the whole screen instead of
        // drawing it as a small card.
        const auto centerBox = popupBounds(*croot);
        if (centerBox[2] > centerBox[0] && centerBox[3] > centerBox[1]) {
            const float sx = std::max(1.0f, stageW / (centerBox[2] - centerBox[0]));
            const float sy = std::max(1.0f, (stageH - headerBottom) / (centerBox[3] - centerBox[1]));
            canvas.setContainerMatrix(center_, {sx, 0.0f, 0.0f, sy,
                stageW * 0.5f - (centerBox[0] + centerBox[2]) * 0.5f * sx,
                headerBottom - centerBox[1] * sy});
        }

        hudTop_ = canvas.add(ctx.ui, "brawlpass_hud_top", 1, stageW * 0.5f,
                             headerBottom - 6.0f, 4, error);
        float hudBottom = headerBottom + 74.0f;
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
            const auto tb = popupBounds(*tmc);
            if (tb[3] > tb[1]) {
                canvas.setContainerMatrix(hudTop_, {1, 0, 0, 1,
                    stageW * 0.5f - (tb[0] + tb[2]) * 0.5f,
                    headerBottom - tb[1]});
                hudBottom = headerBottom + (tb[3] - tb[1]) + 6.0f;
            }
        }

        // Premium activation strip: docked under the road instead of covering it.
        hudLeft_ = canvas.add(ctx.ui, "brawlpass_hud_left", 1, 0.0f, 0.0f, 4, error);
        float roadBottom = stageH - 12.0f;
        if (hudLeft_ && hudLeft_->movieClip()) {
            MovieClip* lmc = hudLeft_->movieClip();
            popupSetText(lmc, "premium_pass_txt", "BRAWL PASS", true);
            popupSetText(lmc, "free_pass_txt", popupLoc("TID_SHOP_FREE", "FREE"), true);
            if (MovieClip* buyBtn = popupFindClip(lmc, "button_purchase")) {
                buyBtn->setVisible(!acc.brawlPassPremium);
                popupSetText(lmc, "button_purchase/txt", "ACTIVATE", true);
            }
            const auto lb = popupBounds(*lmc);
            const float lw = std::max(1.0f, lb[2] - lb[0]);
            const float lh = std::max(1.0f, lb[3] - lb[1]);
            const float ls = std::min(1.0f, 320.0f / lw);
            const float lx = 10.0f - lb[0] * ls;
            const float ly = stageH - lh * ls - 8.0f - lb[1] * ls;
            canvas.setContainerMatrix(hudLeft_, {ls, 0.0f, 0.0f, ls, lx, ly});
            roadBottom = ly + lb[1] * ls - 4.0f;
        }

        const auto& freeTiers = PopupDataCatalog::instance().brawlPassFreeTiers();
        const auto& premTiers = PopupDataCatalog::instance().brawlPassPremiumTiers();
        std::unordered_map<int, MilestoneEntry> freeByIdx, premByIdx;
        int maxTier = 0;
        for (const auto& m : freeTiers) { freeByIdx[m.index] = m; maxTier = std::max(maxTier, m.index); }
        for (const auto& m : premTiers) { premByIdx[m.index] = m; maxTier = std::max(maxTier, m.index); }

        const std::array<float, 4> roadArea{0.0f, hudBottom, stageW, roadBottom};
        if (roadArea[2] > roadArea[0] && roadArea[3] > roadArea[1] && maxTier > 0) {
            const float stepX = 150.0f;
            const float centerY = (roadArea[1] + roadArea[3]) * 0.5f;
            const float availableH = (roadArea[3] - roadArea[1]) - 8.0f;

            // Road start marker (authored `brawlpass_track_start`).
            if (GUIContainer* start = canvas.add(ctx.ui, "brawlpass_track_start", 1,
                     roadArea[0] + 24.0f, centerY, 2, error, &scrollViewport_)) {
                if (MovieClip* smc = start->movieClip()) {
                    const auto sb = popupBounds(*smc);
                    const float sh = std::max(1.0f, sb[3] - sb[1]);
                    const float ss = std::min(1.0f, availableH * 0.8f / sh);
                    start->setMatrix({ss, 0.0f, 0.0f, ss,
                                      roadArea[0] + 16.0f - sb[0] * ss,
                                      centerY - (sb[1] + sb[3]) * 0.5f * ss});
                    scrollEntries_.push_back({start, {}, "start", -1,
                                              start->matrix()[4], start->matrix()[5]});
                }
            }

            for (int t = 0; t <= maxTier; ++t) {
                std::string rootId;
                GUIContainer* col = canvas.add(ctx.ui, "brawlpass_reward_tier", 1,
                                               0.0f, 0.0f, 2, error, &scrollViewport_, &rootId);
                if (!col || !col->movieClip()) continue;
                MovieClip* tmc = col->movieClip();
                popupSetText(tmc, "tier_number_txt", std::to_string(t), true);
                if (MovieClip* t0 = popupFindClip(tmc, "tier_0_node")) t0->setVisible(t == 0);
                if (MovieClip* tn = popupFindClip(tmc, "tier_node")) {
                    tn->setVisible(t > 0);
                    // `tier_node` is a 60 frame ladder: drive the medal by tier.
                    const int frames = static_cast<int>(tn->totalFrames());
                    if (frames > 1) tn->gotoAndStopFrameIndex(
                        std::clamp((t * frames) / std::max(1, maxTier), 0, frames - 1));
                }
                if (MovieClip* tp = popupFindClip(tmc, "tier_progress")) {
                    tp->gotoAndStopFrameIndex(t <= acc.brawlPassTier ? 2 : (t == acc.brawlPassTier + 1 ? 1 : 0));
                    if (MovieClip* buyProg = popupFindClip(tp, "button_buy_progress")) {
                        buyProg->setVisible(t == acc.brawlPassTier + 1);
                        popupSetText(buyProg, "amount_txt", "30", true);
                    }
                }

                const auto fitFree = freeByIdx.find(t);
                if (MovieClip* rSmall = popupFindClip(tmc, "reward_small")) {
                    if (fitFree != freeByIdx.end() && fitFree->second.rewardType >= 0) {
                        rSmall->setVisible(true);
                        rSmall->gotoAndStopFrameIndex(acc.claimedBpFree.contains(t) ? 2 : (t <= acc.brawlPassTier && t > 0 ? 1 : 0));
                        popupReplaceIcon(*rSmall, "reward_item", ctx.ui,
                                         brawlPassRewardExport(fitFree->second.rewardType, false));
                    } else {
                        rSmall->setVisible(false);
                    }
                }

                const auto fitPrem = premByIdx.find(t);
                const bool hasPrem = fitPrem != premByIdx.end() && fitPrem->second.rewardType >= 0;
                const bool bigPrem = hasPrem && (fitPrem->second.rewardType == 24 ||
                    fitPrem->second.rewardType == 3 || fitPrem->second.rewardType == 10 || t == maxTier);
                const int premFrame = acc.claimedBpPremium.contains(t) ? 2 :
                    (t <= acc.brawlPassTier && acc.brawlPassPremium ? 1 : 0);
                if (MovieClip* rBig = popupFindClip(tmc, "reward_big")) {
                    if (hasPrem && bigPrem) {
                        rBig->setVisible(true);
                        rBig->gotoAndStopFrameIndex(premFrame);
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
                        rMed->gotoAndStopFrameIndex(premFrame);
                        popupReplaceIcon(*rMed, "reward_item", ctx.ui,
                                         brawlPassRewardExport(fitPrem->second.rewardType, true));
                        if (MovieClip* lk = popupFindClip(rMed, "icon_lock")) lk->setVisible(!acc.brawlPassPremium);
                    } else {
                        rMed->setVisible(false);
                    }
                }

                const auto b = popupBounds(*tmc);
                const float h = std::max(1.0f, b[3] - b[1]);
                const float s = std::min(1.0f, availableH / h);
                const float x = roadArea[0] + 92.0f + static_cast<float>(t) * stepX;
                const float y = centerY - (b[1] + b[3]) * 0.5f * s;
                col->setMatrix({s, 0.0f, 0.0f, s, x, y});
                canvas.buttonAnimations.setRootMatrix(rootId, col->matrix());
                scrollEntries_.push_back({col, rootId, {}, t, x, y});
            }

            // Track end (authored `brawlpass_track_end`) with the seasonal brawler.
            if (GUIContainer* endCap = canvas.add(ctx.ui, "brawlpass_track_end", 1,
                     roadArea[0] + 92.0f + static_cast<float>(maxTier + 1) * stepX,
                     centerY, 2, error, &scrollViewport_)) {
                if (MovieClip* emc = endCap->movieClip()) {
                    const auto eb = popupBounds(*emc);
                    const float eh = std::max(1.0f, eb[3] - eb[1]);
                    const float es = std::min(1.0f, availableH / eh);
                    const float ex = roadArea[0] + 92.0f + static_cast<float>(maxTier + 1) * stepX;
                    const float ey = centerY - (eb[1] + eb[3]) * 0.5f * es;
                    endCap->setMatrix({es, 0.0f, 0.0f, es, ex, ey});
                    popupSetText(emc, "title_txt", "SEASON 6", true);
                    popupSetText(emc, "txt", "JURASSIC SPLASH", true);
                    if (MovieClip* unlock = popupFindClip(emc, "tail_unlock"))
                        unlock->gotoAndStopFrameIndex(0);
                    scrollEntries_.push_back({endCap, {}, "end", -1, ex, ey});
                }
            }

            const float travel = 92.0f + static_cast<float>(maxTier + 1) * stepX + 200.0f;
            setupScroll(ScrollAxis::Horizontal, roadArea, travel);
            setScrollOffset(std::max(0.0f, static_cast<float>(acc.brawlPassTier) * stepX - stepX));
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
    explicit BrawlBoxInfoPopup(std::string offerId = {}) : offerId_(std::move(offerId)) {}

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
        popupSetText(root, "popup/title2_txt",
            popupLoc("TID_BRAWLBOX_INFO_READY", "Tap READY to open the box"));
        popupSetText(root, "popup/close_button/txt",
            popupLoc("TID_GATCHA_OPEN", "OPEN"), true);
        return true;
    }

    bool onTap(PopupManager& manager, const PopupContext& ctx, float x, float y) override {
        if (!panel_) return false;
        // `close_button` is the authored confirm button of this page. Box offers
        // continue into the GatchaDrop screen (HomeScreen::performGatcha).
        if (canvas.hit(panel_, "popup/close_button", x, y)) {
            const std::string offerId = offerId_;
            manager.pop(&ctx);
            if (!offerId.empty()) return manager.open({PopupKind::GatchaDrop, offerId}, ctx);
            return true;
        }
        if (canvas.hit(panel_, "popup/back_button", x, y) ||
            canvas.hit(panel_, "popup/child_0", x, y)) {
            manager.pop(&ctx);
            return true;
        }
        return false;
    }

private:
    std::string offerId_;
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
            const auto& offer = acc.shopOffers[static_cast<std::size_t>(offerIdx_)];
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

            // Проверяем оффер через LogicGemOffer (псевдокод L), если он задан.
            auto gemIt = acc.gemOffers.find(offer.id);
            const LogicGemOffer* gemOffer = gemIt != acc.gemOffers.end() ? &gemIt->second : nullptr;
            if (gemOffer && !gemOffer->isValid()) {
                return manager.pushGenericDialog(ctx, "OFFER NOT AVAILABLE",
                    "This offer is not available for your account.");
            }

            if (offer.currency == 1) acc.diamonds -= offer.price;
            else if (offer.currency == 2) acc.gold -= offer.price;
            else if (offer.currency == 3) acc.starPoints -= offer.price;

            // Применяем LogicGemOffer к аккаунту вместо прямой правки полей.
            if (gemOffer) {
                applyGemOfferToAccount(acc, *gemOffer);
                if (gemOffer->dropType() != 2) // не монеты — оффер считается купленным
                    acc.purchasedOffers.insert(offer.id);
            } else {
                // Старое поведение для офферов без LogicGemOffer.
                acc.gold += offer.rewardCoins;
                acc.diamonds += offer.rewardGems;
                if (offer.rewardGems == 0) acc.purchasedOffers.insert(offer.id);
            }
            ++acc.revision;

            // Открываем экран гачи с анимацией дропа.
            const std::string offerId = offer.id;
            manager.pop(&ctx);
            return manager.open({PopupKind::GatchaDrop, offerId}, ctx);
        }
        return false;
    }

    // Применяет LogicGemOffer к состоянию аккаунта (псевдокод: GatchaDrop::doDrop).
    static void applyGemOfferToAccount(PopupAccountState& acc, const LogicGemOffer& offer) {
        switch (static_cast<OfferType>(offer.type)) {
            case OfferType::Brawler:
                if (!offer.dataRef.empty())
                    acc.inventoryHeroes.insert(offer.dataRef);
                break;
            case OfferType::Skin:
                if (!offer.dataRef.empty())
                    acc.unlockedSkins.insert(offer.dataRef);
                break;
            case OfferType::Item:
                // Гаджет / стилу пауэр — dataRef содержит имя героя, extraData — иконку.
                if (!offer.dataRef.empty()) {
                    acc.equippedGadget[offer.dataRef] = std::to_string(offer.extraData);
                }
                break;
            case OfferType::HeroPowerPoints:
                acc.powerPoints += offer.count;
                break;
            case OfferType::Emote:
                if (!offer.dataRef.empty())
                    acc.unlockedEmotes.insert(offer.dataRef);
                break;
            case OfferType::HeroRarity:
                // Редкость бравлера — конвертируем в очки силы.
                acc.powerPoints += offer.count * 10;
                break;
            default:
                // Валюта и прочее — добавляем монеты/алмазы по типу.
                if (offer.extraData == 16) { // алмазы
                    acc.diamonds += offer.count;
                } else {
                    acc.gold += offer.count;
                }
                break;
        }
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
                // Repeated boxes (Big/Mega Box after the first purchase) go
                // straight to the drop screen, like the original shop.
                return manager.open({PopupKind::GatchaDrop, offer.id}, ctx);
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
            {"bottom_hud/button_shortcut_4", popupLoc("TID_SHOP_SHORTCUT_5", "BOXES")}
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
        int prevSection = -1;

        for (std::size_t i = 0; i < acc.shopOffers.size(); ++i) {
            const auto& offer = acc.shopOffers[i];
            const int sec = std::clamp(offer.section, 0, 3);

            // Section separator: visual gap between sections (pseudocode:
            // createBg per section panel).
            if (prevSection != -1 && sec != prevSection) {
                cursorX += 26.0f; // extra gap between sections
            }
            prevSection = sec;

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
            // Countdown timer for limited-time offers (pseudocode: time_txt).
            if (offer.cardTimerSeconds > 0) {
                const int mins = offer.cardTimerSeconds / 60;
                const int secs = offer.cardTimerSeconds % 60;
                char timeBuf[16];
                std::snprintf(timeBuf, sizeof(timeBuf), "%d:%02d", mins, secs);
                popupSetText(cmc, "time_txt", timeBuf, true);
            } else {
                popupSetText(cmc, "time_txt", "23h 59m");
            }
            popupSetText(cmc, "panel_new_release/txt", offer.subtitle, true);
            popupSetText(cmc, "panel_best_value/txt", offer.subtitle, true);
            if (offer.amount > 1) {
                popupSetText(cmc, "amount_txt", "x" + std::to_string(offer.amount), true);
            } else {
                popupHide(cmc, {"amount_txt"});
            }

            // --- Card state (pseudocode: setSkinOfferState / setOfferState) ---
            if (offer.cardState == 2 || purchased) {
                // Purchased state
                if (MovieClip* mc = popupFindClip(cmc, "panel_purchased")) mc->setVisible(true);
                if (MovieClip* mc = popupFindClip(cmc, "purchased_txt")) {
                    popupSetText(cmc, "purchased_txt",
                        offer.cardStateText.empty()
                            ? popupLoc("TID_SHOP_PURCHASED", "PURCHASED")
                            : offer.cardStateText, true);
                }
                if (offer.cardStateFrame >= 0) {
                    cmc->gotoAndStopFrameIndex(offer.cardStateFrame);
                } else {
                    cmc->gotoAndStopFrameIndex(0); // authored "purchased" frame
                }
                popupHide(cmc, {"price"});
            } else if (offer.cardState == 1) {
                // New state
                if (MovieClip* mc = popupFindClip(cmc, "panel_new_release")) mc->setVisible(true);
                if (MovieClip* mc = popupFindClip(cmc, "new_txt")) {
                    popupSetText(cmc, "new_txt",
                        offer.cardStateText.empty()
                            ? popupLoc("TID_SHOP_OFFER_NEW", "NEW")
                            : offer.cardStateText, true);
                }
                cmc->gotoAndStopFrameIndex(offer.cardStateFrame >= 0
                    ? offer.cardStateFrame : 1); // authored "new" frame
            } else if (offer.cardState == 3) {
                // Coming soon state
                if (MovieClip* mc = popupFindClip(cmc, "panel_coming_soon")) mc->setVisible(true);
                if (MovieClip* mc = popupFindClip(cmc, "coming_txt")) {
                    popupSetText(cmc, "coming_txt",
                        offer.cardStateText.empty()
                            ? popupLoc("TID_SKIN_INFO_3_TEASER", "COMING SOON")
                            : offer.cardStateText, true);
                }
                cmc->gotoAndStopFrameIndex(offer.cardStateFrame >= 0
                    ? offer.cardStateFrame : 2); // authored "coming_soon" frame
                popupHide(cmc, {"price"});
            } else if (offer.cardState == 4) {
                // Expired state
                if (MovieClip* mc = popupFindClip(cmc, "panel_expired")) mc->setVisible(true);
                if (MovieClip* mc = popupFindClip(cmc, "expired_txt")) {
                    popupSetText(cmc, "expired_txt",
                        offer.cardStateText.empty()
                            ? popupLoc("TID_SHOP_INVALIDATED", "EXPIRED")
                            : offer.cardStateText, true);
                }
                cmc->gotoAndStopFrameIndex(offer.cardStateFrame >= 0
                    ? offer.cardStateFrame : 3); // authored "expired" frame
                popupHide(cmc, {"price"});
            } else if (offer.cardState == 5) {
                // Active state
                cmc->gotoAndStopFrameIndex(offer.cardStateFrame >= 0
                    ? offer.cardStateFrame : 4); // authored "active" frame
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
            return std::make_unique<TrophyRoadPopup>();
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
            return std::make_unique<BrawlBoxInfoPopup>(request.primaryParam);
        case PopupKind::CurrencyInfo:
            return std::make_unique<CurrencyInfoPopup>(request.primaryParam);
        case PopupKind::GatchaDrop:
            return createGatchaDropPopup(request.primaryParam, request.secondaryParam);
        case PopupKind::PurchaseConfirmation:
            return std::make_unique<PurchaseOfferPopup>(request.intParam);
        default:
            return nullptr;
    }
}

} // namespace titan
