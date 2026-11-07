#include "Popups.h"

#include "MovieClip.h"
#include "SupercellSWF.h"
#include <android/log.h>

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
// GatchaDrop categories. Titan's GatchaDrop::doDrop switches on 12 type ids and
// the client renders each one with a dedicated `gatcha_screen_*_drop` animation
// plus an item in the summary list; we reproduce the same set with the original
// clips and the same account effects.
// ---------------------------------------------------------------------------
enum class DropType : std::uint8_t {
    Coins = 0,
    Gems,
    StarPoints,
    PowerPoints,
    Gadget,
    StarPower,
    Brawler,
    Skin,
    Emote,
    PlayerIcon,
    TokenDoubler
};

struct TallyEntry {
    DropType type = DropType::Coins;
    std::string hero;
    std::string icon;
    int amount = 0;
    int rarity = 0;
};

std::string dropAmountText(const TallyEntry& entry) {
    switch (entry.type) {
        case DropType::Brawler: return popupLoc("TID_GATCHA_UNLOCKED", "UNLOCKED");
        case DropType::Skin: return popupLoc("TID_GATCHA_SKIN", "NEW SKIN");
        case DropType::Emote: return popupLoc("TID_GATCHA_EMOTE", "NEW EMOTE");
        case DropType::PlayerIcon: return popupLoc("TID_GATCHA_ICON", "NEW ICON");
        default: return "+" + std::to_string(entry.amount);
    }
}

std::string dropNameText(const TallyEntry& entry) {
    switch (entry.type) {
        case DropType::Coins: return popupLoc("TID_GOLD", "Coins");
        case DropType::Gems: return popupLoc("TID_GEMS", "Gems");
        case DropType::StarPoints: return popupLoc("TID_LEGENDARY_TROPHIES", "Star Points");
        case DropType::PowerPoints: return popupLoc("TID_POWER_POINTS", "Power Points");
        case DropType::Gadget: return popupLoc("TID_GADGET", "Gadget");
        case DropType::StarPower: return popupLoc("TID_STAR_POWER", "Star Power");
        case DropType::Brawler: return popupLoc("TID_BRAWLER", "Brawler");
        case DropType::Skin: return popupLoc("TID_SKIN", "Skin");
        case DropType::Emote: return popupLoc("TID_EMOTE", "Emote");
        case DropType::PlayerIcon: return popupLoc("TID_PLAYER_ICON", "Player Icon");
        case DropType::TokenDoubler: return popupLoc("TID_TOKEN_DOUBLER", "Token Doubler");
    }
    return {};
}

const char* summaryExportFor(DropType type) {
    switch (type) {
        case DropType::Coins: return "gatcha_summary_coins";
        case DropType::Gems: return "gatcha_summary_gems";
        case DropType::StarPoints: return "gatcha_summary_star_points";
        case DropType::PowerPoints: return "gatcha_summary_wildcard_power";
        case DropType::Gadget: return "gatcha_summary_item";
        case DropType::StarPower: return "gatcha_summary_brawlerstarpower";
        case DropType::Brawler: return "gatcha_summary_brawler";
        case DropType::Skin: return "gatcha_summary_skin";
        case DropType::Emote: return "gatcha_summary_emote";
        case DropType::PlayerIcon: return "gatcha_summary_player_icon";
        case DropType::TokenDoubler: return "gatcha_summary_doubler";
    }
    return "gatcha_summary_coins";
}

// The drop animation clips Titan plays in the gatcha screen center.
const char* dropAnimationExportFor(DropType type) {
    switch (type) {
        case DropType::Coins: return "gatcha_screen_gold_drop";
        case DropType::Gems: return "gatcha_screen_gem_drop";
        case DropType::StarPoints: return "gatcha_screen_star_points_drop";
        case DropType::PowerPoints: return "gatcha_screen_upgrade_drop";
        case DropType::Brawler:
        case DropType::Skin: return "gatcha_screen_hero_drop";
        case DropType::TokenDoubler: return "gatcha_screen_coindoubler";
        default: return "gatcha_screen_item_drop";
    }
}

void applyAccountDrop(const TallyEntry& entry) {
    auto& acc = PopupAccountState::instance();
    switch (entry.type) {
        case DropType::Coins: acc.gold += entry.amount; break;
        case DropType::Gems: acc.diamonds += entry.amount; break;
        case DropType::StarPoints: acc.starPoints += entry.amount; break;
        case DropType::PowerPoints: acc.powerPoints += entry.amount; break;
        case DropType::TokenDoubler: acc.brawlPassTokens += entry.amount; break;
        case DropType::Gadget:
            if (!entry.hero.empty() && !entry.icon.empty()) acc.equippedGadget[entry.hero] = entry.icon;
            break;
        case DropType::StarPower:
            if (!entry.hero.empty() && !entry.icon.empty()) acc.equippedStarPower[entry.hero] = entry.icon;
            break;
        case DropType::PlayerIcon:
            if (!entry.icon.empty()) acc.thumbnailExport = entry.icon;
            break;
        case DropType::Brawler:
            if (!entry.hero.empty()) acc.inventoryHeroes.insert(entry.hero);
            break;
        case DropType::Skin:
            if (!entry.hero.empty() && !entry.icon.empty()) acc.unlockedSkins.insert(entry.icon);
            break;
        case DropType::Emote:
            if (!entry.icon.empty()) acc.unlockedEmotes.insert(entry.icon);
            break;
    }
    ++acc.revision;
}

// Icon placeholder names differ per gatcha_summary_* export.
bool fillSummaryIcon(MovieClip& root, SupercellSWF& ui, const TallyEntry& entry) {
    if (entry.icon.empty()) return false;
    static const std::array<const char*, 8> holders{{
        "placeholder", "icon_ph", "item_ph", "star_power_ph",
        "emote_ph", "image_ph", "icon", "hero_ph"
    }};
    for (const char* holder : holders) {
        if (popupFindClip(&root, holder)) return popupReplaceIcon(root, holder, ui, entry.icon, 1.0f);
    }
    return false;
}

} // namespace

// ============================================================================
// GatchaDropPopup — the offline equivalent of HomeScreen::performGatcha(box).
//
// Titan flow: buy an offer -> GatchaDrop list is generated -> the loot box
// appears (`gatcha_screen_lootbox_appear`) -> every drop is animated with its
// `gatcha_screen_*_drop` clip and listed on the `gatcha_summary_*` cards. The
// same screen is used for the resource offers ("buy Coins" shows the coin drop
// animation), which is what the Shop resources tab opens.
// ============================================================================

class GatchaDropPopup final : public TitanPopup {
public:
    explicit GatchaDropPopup(std::string offerId) : offerId_(std::move(offerId)) {}

    bool isFullScreen() const override { return true; }

    bool enter(PopupManager& manager, const PopupContext& ctx, std::string& error) override {
        resolveOffer();
        roll(manager, ctx);
        opened_ = true;
        return rebuild(manager, ctx, error);
    }

    bool onTap(PopupManager& manager, const PopupContext& ctx, float x, float y) override {
        if (summaryButton_ && canvas.hitContainer(summaryButton_, x, y)) {
            return manager.pushGenericDialog(ctx,
                popupLoc("TID_GATCHA_SUMMARY", "DROP SUMMARY"), summaryLines());
        }
        if (collectButton_ && canvas.hitContainer(collectButton_, x, y)) {
            manager.pop(&ctx);
            return true;
        }
        if (againButton_ && canvas.hitContainer(againButton_, x, y)) {
            if (!canBuyAgain()) {
                return manager.pushGenericDialog(ctx,
                    popupLoc("TID_NOT_ENOUGH_GEMS", "NOT ENOUGH GEMS"),
                    popupLoc("TID_GATCHA_NO_GEMS",
                             "Claim the FREE Gem Packs in the Shop resources tab!"));
            }
            payForOffer();
            roll(manager, ctx);
            std::string e;
            rebuild(manager, ctx, e);
            return true;
        }
        if (boxPanel_ && canvas.hitContainer(boxPanel_, x, y)) {
            // Tapping the box shows the authored drop-chance page (`Brawlbox_info_popup`),
            // exactly like tapping a box in the original shop.
            return manager.open({PopupKind::BrawlBoxInfo}, ctx);
        }
        return false;
    }

private:
    // ---------------- offer plumbing -------------------------------------
    void resolveOffer() {
        const auto& acc = PopupAccountState::instance();
        const auto& offers = acc.shopOffers;
        for (std::size_t i = 0; i < offers.size(); ++i) {
            if (offers[i].id == offerId_) {
                boxIndex_ = static_cast<int>(i);
                offer_ = offers[i];
                return;
            }
        }
        boxIndex_ = -1;
        // No offer id (HUD shortcut): show a generic box drop.
        offer_ = ShopOfferItem{};
        offer_.id = "generic_box";
        offer_.title = popupLoc("TID_GATCHA_BOX", "BRAWL BOX");
        offer_.cardExport = "shop_item_boxes";
        offer_.currency = 1;
        offer_.price = 0;
    }

    bool isBoxOffer() const {
        std::string upper = offer_.title;
        std::transform(upper.begin(), upper.end(), upper.begin(),
                       [](unsigned char c) { return static_cast<char>(std::toupper(c)); });
        return upper.find("BOX") != std::string::npos ||
            offer_.cardExport.find("boxes") != std::string::npos;
    }

    int boxFrame() const {
        std::string upper = offer_.title;
        std::transform(upper.begin(), upper.end(), upper.begin(),
                       [](unsigned char c) { return static_cast<char>(std::toupper(c)); });
        if (upper.find("MEGA") != std::string::npos) return 2;
        if (upper.find("BIG") != std::string::npos) return 1;
        return 0;
    }

    bool canBuyAgain() const {
        const auto& acc = PopupAccountState::instance();
        if (boxIndex_ < 0) return false;
        if (offer_.currency == 0) return true;
        const int balance = offer_.currency == 1 ? acc.diamonds
            : offer_.currency == 2 ? acc.gold : acc.starPoints;
        return balance >= offer_.price;
    }

    void payForOffer() {
        auto& acc = PopupAccountState::instance();
        if (boxIndex_ < 0) return;
        if (offer_.currency == 1) acc.diamonds -= offer_.price;
        else if (offer_.currency == 2) acc.gold -= offer_.price;
        else if (offer_.currency == 3) acc.starPoints -= offer_.price;
        ++acc.revision;
    }

    // ---------------- drop generation ------------------------------------
    void roll(PopupManager&, const PopupContext& ctx) {
        auto& acc = PopupAccountState::instance();
        drops_.clear();
        bonusDrops_ = 0;
        if (rng_ == 0u) rng_ = 0x9e3779b9u;

        const auto& heroes = ctx.avatar.heroCatalog().heroes();
        const auto& catalog = PopupDataCatalog::instance();
        catalog.ensureLoaded();
        const auto& emotes = catalog.emotes();
        const auto& thumbnails = catalog.thumbnails();

        const int dropCount = isBoxOffer() ? (boxFrame() == 2 ? 10 : boxFrame() == 1 ? 5 : 3) : 3;
        const bool coinOffer = offer_.rewardCoins > 0 && !isBoxOffer();
        const bool gemOffer = offer_.rewardGems > 0 && !isBoxOffer();

        for (int i = 0; i < dropCount; ++i) {
            TallyEntry entry;
            const std::uint32_t roll = nextRandom() % 100u;
            if (coinOffer) {
                if (i == 0) {
                    entry.type = DropType::Coins;
                    entry.amount = std::max(offer_.rewardCoins, 100);
                } else if (roll < 70u) {
                    entry.type = DropType::Coins;
                    entry.amount = 50 + static_cast<int>(nextRandom() % 6u) * 25;
                } else {
                    entry.type = DropType::PowerPoints;
                    entry.amount = 20 + static_cast<int>(nextRandom() % 5u) * 10;
                }
            } else if (gemOffer) {
                entry.type = i == 0 ? DropType::Gems : DropType::Coins;
                entry.amount = i == 0 ? std::max(offer_.rewardGems, 5)
                                      : 100 + static_cast<int>(nextRandom() % 4u) * 50;
            } else {
                entry = randomDrop(heroes, emotes, thumbnails);
            }
            applyAccountDrop(entry);
            mergeDrop(entry);
        }

        // Box multiplier: the original big/mega boxes drop a bonus item on top.
        if (isBoxOffer() && boxFrame() > 0) {
            bonusDrops_ = boxFrame() == 2 ? 2 : 1;
            for (int i = 0; i < bonusDrops_; ++i) {
                TallyEntry bonus;
                bonus.type = DropType::Coins;
                bonus.amount = 150 * (1 + static_cast<int>(nextRandom() % 3u));
                applyAccountDrop(bonus);
                mergeDrop(bonus);
            }
        }
        __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
            "GatchaDrop offer=%s drops=%zu bonus=%d", offer_.id.c_str(), drops_.size(), bonusDrops_);
        static_cast<void>(acc);
    }

    std::uint32_t nextRandom() {
        rng_ = rng_ * 1103515245u + 12345u;
        return (rng_ >> 16u) & 0x7fffu;
    }

    TallyEntry randomDrop(const std::vector<CatalogHero>& heroes,
                          const std::vector<EmoteEntry>& emotes,
                          const std::vector<ThumbnailEntry>& thumbnails) {
        const auto& catalog = PopupDataCatalog::instance();
        TallyEntry entry;
        const std::uint32_t roll = nextRandom() % 100u;
        if (roll < 40u) {
            entry.type = DropType::Coins;
            entry.amount = 40 + static_cast<int>(nextRandom() % 8u) * 15;
        } else if (roll < 56u) {
            entry.type = DropType::PowerPoints;
            entry.amount = 20 + static_cast<int>(nextRandom() % 6u) * 10;
        } else if (roll < 68u) {
            entry.type = DropType::Gems;
            entry.amount = 1 + static_cast<int>(nextRandom() % 4u);
        } else if (roll < 76u) {
            entry.type = DropType::StarPoints;
            entry.amount = 15 + static_cast<int>(nextRandom() % 5u) * 10;
        } else if (roll < 83u && !heroes.empty()) {
            const auto& hero = heroes[nextRandom() % heroes.size()];
            entry.type = DropType::Gadget;
            entry.hero = hero.name;
            const auto& gadgets = catalog.gadgetsFor(hero.name);
            if (!gadgets.empty()) entry.icon = gadgets[nextRandom() % gadgets.size()].iconExport;
            entry.amount = 1;
        } else if (roll < 89u && !heroes.empty()) {
            const auto& hero = heroes[nextRandom() % heroes.size()];
            entry.type = DropType::StarPower;
            entry.hero = hero.name;
            const auto& starPowers = catalog.starPowersFor(hero.name);
            if (!starPowers.empty()) entry.icon = starPowers[nextRandom() % starPowers.size()].iconExport;
            entry.amount = 1;
        } else if (roll < 94u && !emotes.empty()) {
            const auto& emote = emotes[nextRandom() % emotes.size()];
            entry.type = DropType::Emote;
            entry.hero = emote.character;
            entry.icon = emote.exportName;
            entry.amount = 1;
        } else if (roll < 97u && !thumbnails.empty()) {
            entry.type = DropType::PlayerIcon;
            entry.icon = thumbnails[nextRandom() % thumbnails.size()].exportName;
            entry.amount = 1;
        } else if (roll < 99u && !heroes.empty()) {
            const auto& hero = heroes[nextRandom() % heroes.size()];
            entry.type = DropType::Brawler;
            entry.hero = hero.name;
            entry.icon = hero.icon;
            entry.amount = 1;
        } else {
            entry.type = DropType::TokenDoubler;
            entry.amount = 100 + static_cast<int>(nextRandom() % 5u) * 50;
        }
        return entry;
    }

    void mergeDrop(const TallyEntry& entry) {
        const bool stackable = entry.type == DropType::Coins || entry.type == DropType::Gems ||
            entry.type == DropType::StarPoints || entry.type == DropType::PowerPoints ||
            entry.type == DropType::TokenDoubler;
        if (stackable) {
            for (auto& existing : drops_) {
                if (existing.type == entry.type) {
                    existing.amount += entry.amount;
                    return;
                }
            }
        }
        drops_.push_back(entry);
    }

    std::string summaryLines() const {
        std::string lines;
        for (const auto& entry : drops_) {
            if (!lines.empty()) lines += "\n";
            lines += dropAmountText(entry) + "  " + dropNameText(entry);
            if (!entry.hero.empty()) lines += "  (" + entry.hero + ")";
        }
        if (bonusDrops_ > 0)
            lines += "\n\n" + popupLoc("TID_GATCHA_BONUS", "Bonus drops included!");
        return lines;
    }

    // ---------------- layout ---------------------------------------------
    void update(float seconds) override {
        TitanPopup::update(seconds);
        if (animationClips_.empty()) return;
        animationDelay_ += seconds;
        const int next = animationIndex_ + 1;
        if (next < static_cast<int>(animationClips_.size()) && animationDelay_ > 0.16f) {
            animationDelay_ = 0.0f;
            animationIndex_ = next;
            if (MovieClip* clip = animationClips_[static_cast<std::size_t>(next)]->movieClip())
                clip->playOnceRecursive();
        }
    }

    bool rebuild(PopupManager&, const PopupContext& ctx, std::string& error) {
        canvas = PopupCanvas{};
        scrollEntries_.clear();
        scrollAxis_ = ScrollAxis::None;
        boxPanel_ = nullptr;
        animationClips_.clear();
        summaryButton_ = nullptr;
        againButton_ = nullptr;
        collectButton_ = nullptr;

        if (!canvas.background(ctx.theme, ctx.themeExport, ctx.stage, error)) return false;
        canvas.screenHeader(ctx.ui, ctx.stage, popupLoc("TID_GATCHA_TITLE", "GATCHA DROP"), error);

        const float stageW = static_cast<float>(ctx.stage.logicalWidth());
        const float stageH = static_cast<float>(ctx.stage.logicalHeight());
        const float centerX = stageW * 0.5f;
        const float centerY = std::min(stageH * 0.34f, 210.0f);

        // ---- Box: the original loot box appearance timeline ----------------
        boxPanel_ = canvas.add(ctx.ui, "gatcha_screen_lootbox_appear", 1, centerX, centerY, 2, error);
        if (boxPanel_ && boxPanel_->movieClip()) {
            const auto box = popupBounds(*boxPanel_->movieClip());
            const float bw = std::max(1.0f, box[2] - box[0]);
            const float bh = std::max(1.0f, box[3] - box[1]);
            // The authored timeline is full screen sized; fit it into the slot.
            const float s = std::min(420.0f / bw, 260.0f / bh);
            boxPanel_->movieClip()->setMatrix({s, 0.0f, 0.0f, s,
                -box[0] * s - (bw * s) * 0.5f, -box[1] * s - (bh * s) * 0.5f});
            if (MovieClip* boxClip = popupFindClip(boxPanel_->movieClip(), "box"))
                boxClip->gotoAndStopFrameIndex(std::clamp(boxFrame() * 3, 0,
                    std::max(0, static_cast<int>(boxClip->totalFrames()) - 1)));
            boxPanel_->movieClip()->playOnceRecursive();
        }

        // ---- Drop animation: every drop plays its own clip, one after another
        // (`gatcha_screen_gold_drop`, `..._gem_drop`, `..._hero_drop`, ...).
        animationClips_.clear();
        animationIndex_ = 0;
        const std::size_t visibleAnimations = std::min<std::size_t>(drops_.size(), 6);
        for (std::size_t i = 0; i < visibleAnimations; ++i) {
            GUIContainer* clip = canvas.add(ctx.ui, dropAnimationExportFor(drops_[i].type), 1,
                                            centerX + static_cast<float>(i % 3) * 96.0f - 96.0f,
                                            centerY + 92.0f + static_cast<float>(i / 3) * 70.0f,
                                            3, error);
            if (!clip || !clip->movieClip()) continue;
            const auto b = popupBounds(*clip->movieClip());
            const float w = std::max(1.0f, b[2] - b[0]);
            const float h = std::max(1.0f, b[3] - b[1]);
            const float s = std::min(160.0f / w, 110.0f / h);
            clip->movieClip()->setMatrix({s, 0.0f, 0.0f, s, -b[0] * s, -b[1] * s});
            // Stagger the starts so the coins pop one by one like the original.
            clip->movieClip()->gotoAndStopFrameIndex(0);
            animationClips_.push_back(clip);
        }
        if (!animationClips_.empty()) {
            animationClips_.front()->movieClip()->playOnceRecursive();
            animationDelay_ = 0.0f;
        }

        // ---- HUD counters (original gatcha HUD) ---------------------------
        if (auto* hud = canvas.add(ctx.ui, "gatcha_screen_hud_noBox", 1, centerX, 30.0f, 4, error)) {
            if (MovieClip* root = hud->movieClip()) {
                popupSetText(root, "items_remain_txt",
                             popupLoc("TID_GATCHA_ITEMS", "ITEMS IN THIS BOX"), true);
                popupSetText(root, "summary_items", std::to_string(drops_.size()), true);
                popupSetText(root, "bigbox_counter/remaining_txt", offer_.title, true);
                popupSetText(root, "bigbox_counter/bonus_txt",
                             bonusDrops_ > 0 ? "+" + std::to_string(bonusDrops_) : "", true);
                if (MovieClip* dropBg = popupFindClip(root, "bigbox_counter/drop_bg"))
                    dropBg->gotoAndStopFrameIndex(std::clamp(boxFrame(), 0,
                        std::max(0, static_cast<int>(dropBg->totalFrames()) - 1)));
            }
        }

        // ---- Drop list -----------------------------------------------------
        const float listTop = std::max(centerY + 176.0f, stageH - 236.0f);
        const float listBottom = stageH - 84.0f;
        buildDropList(ctx, error, listTop, listBottom, stageW);

        // ---- Buttons -------------------------------------------------------
        summaryButton_ = canvas.add(ctx.ui, "popover_button_blue", 1,
                                    centerX - 168.0f, stageH - 40.0f, 5, error);
        if (summaryButton_ && summaryButton_->movieClip())
            popupSetText(summaryButton_->movieClip(), "txt",
                         popupLoc("TID_GATCHA_SUMMARY", "SUMMARY"), true);

        againButton_ = canvas.add(ctx.ui, "popover_button_green", 1,
                                  centerX, stageH - 40.0f, 5, error);
        if (againButton_ && againButton_->movieClip()) {
            popupSetText(againButton_->movieClip(), "txt",
                         popupLoc("TID_GATCHA_OPEN_ANOTHER", "OPEN ANOTHER"), true);
            againButton_->setVisible(boxIndex_ >= 0);
        }

        collectButton_ = canvas.add(ctx.ui, "popover_button_red", 1,
                                    centerX + 168.0f, stageH - 40.0f, 5, error);
        if (collectButton_ && collectButton_->movieClip())
            popupSetText(collectButton_->movieClip(), "txt",
                         popupLoc("TID_GATCHA_COLLECT", "COLLECT"), true);
        return true;
    }

    void buildDropList(const PopupContext& ctx, std::string& error,
                       float top, float bottom, float stageW) {
        if (drops_.empty() || bottom - top < 24.0f) return;
        const float rowHeight = std::min(64.0f, (bottom - top) / 3.0f);
        const int rows = std::max(1, static_cast<int>((bottom - top) / rowHeight));
        const float rowWidth = std::min(stageW - 120.0f, 210.0f);
        const float totalWidth = std::min(stageW - 96.0f, rowWidth * static_cast<float>(
            (static_cast<int>(drops_.size()) + rows - 1) / rows));
        const float x0 = (stageW - totalWidth) * 0.5f;

        for (std::size_t i = 0; i < drops_.size(); ++i) {
            const auto& entry = drops_[i];
            std::string rootId;
            GUIContainer* card = canvas.add(ctx.ui, summaryExportFor(entry.type), 1,
                                            0.0f, 0.0f, 5, error, nullptr, &rootId);
            if (!card || !card->movieClip()) continue;
            MovieClip* cmc = card->movieClip();
            popupSetText(cmc, "txt", dropAmountText(entry), true);
            popupSetText(cmc, "amount_txt", dropAmountText(entry), true);
            popupSetText(cmc, "unlocked_txt", dropAmountText(entry), true);
            popupSetText(cmc, "brawler", entry.hero, true);
            popupSetText(cmc, "brawler_name", entry.hero, true);
            fillSummaryIcon(*cmc, ctx.ui, entry);

            const auto b = popupBounds(*cmc);
            const float cw = std::max(1.0f, b[2] - b[0]);
            const float ch = std::max(1.0f, b[3] - b[1]);
            const float s = std::min(1.0f, std::min(rowHeight / ch, rowWidth / cw));
            const int column = static_cast<int>(i) / rows;
            const int row = static_cast<int>(i) % rows;
            const float x = x0 + static_cast<float>(column) * (rowWidth + 8.0f) - b[0] * s;
            const float y = top + static_cast<float>(row) * rowHeight - b[1] * s;
            card->setMatrix({s, 0.0f, 0.0f, s, x, y});
            canvas.buttonAnimations.setRootMatrix(rootId, card->matrix());
        }
    }

    std::string offerId_;
    ShopOfferItem offer_;
    int boxIndex_ = -1;
    bool opened_ = false;
    int bonusDrops_ = 0;
    std::uint32_t rng_ = 0x9e3779b9u;
    std::vector<TallyEntry> drops_;
    GUIContainer* boxPanel_ = nullptr;
    std::vector<GUIContainer*> animationClips_;
    int animationIndex_ = 0;
    float animationDelay_ = 0.0f;
    GUIContainer* summaryButton_ = nullptr;
    GUIContainer* againButton_ = nullptr;
    GUIContainer* collectButton_ = nullptr;
};

std::unique_ptr<TitanPopup> createGatchaDropPopup(std::string offerId) {
    return std::make_unique<GatchaDropPopup>(std::move(offerId));
}

} // namespace titan
