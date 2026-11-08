#include "Popups.h"
#include "LogicGemOffer.h"

#include "MovieClip.h"
#include "SupercellSWF.h"
#include <android/log.h>

#include "logic/Localization.h"
#include "stage/Stage.h"

#include <algorithm>
#include <array>
#include <cctype>
#include <chrono>
#include <cstdlib>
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

// One row of the box reward table: a brawler unlock, a gadget / star power card
// (csv_logic/cards.csv) or a currency (csv_logic/resources.csv).
struct BoxRewardEntry {
    DropType type = DropType::Coins;
    std::string hero;
    std::string icon;
    std::string cardName;
    std::string data;
    int weight = 1;
    int minAmount = 1;
    int maxAmount = 1;
};

int parseCsvInt(const std::string& value, int fallback = 0) {
    if (value.empty()) return fallback;
    char* end = nullptr;
    const long parsed = std::strtol(value.c_str(), &end, 10);
    return end == value.c_str() ? fallback : static_cast<int>(parsed);
}

bool parseCsvBool(const std::string& value) {
    if (value.empty()) return false;
    std::string lower = value;
    std::transform(lower.begin(), lower.end(), lower.begin(),
                   [](unsigned char c) { return static_cast<char>(std::tolower(c)); });
    return lower == "true" || lower == "1" || lower == "yes";
}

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
    GatchaDropPopup(std::string offerId, std::string forcedDrops = {},
                    std::unique_ptr<LogicGemOffer> gemOffer = {})
        : offerId_(std::move(offerId)),
          forcedDrops_(std::move(forcedDrops)),
          gemOffer_(std::move(gemOffer)) {
        rng_ = static_cast<std::uint32_t>(
            (std::chrono::steady_clock::now().time_since_epoch().count() >> 8) & 0x7fffffffu) | 1u;
    }

    bool isFullScreen() const override { return true; }

    bool enter(PopupManager& manager, const PopupContext& ctx, std::string& error) override {
        resolveOffer();
        if (!forcedConsumed_ && !forcedDrops_.empty()) {
            forcedConsumed_ = true;
            if (rollForced(ctx)) {
                opened_ = true;
                return rebuild(manager, ctx, error);
            }
        }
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
    std::vector<BoxRewardEntry> rewardPool_;
    bool rewardTablesLoaded_ = false;

    // ---------------- offer plumbing -------------------------------------
    void resolveOffer() {
        const auto& acc = PopupAccountState::instance();
        const auto& offers = acc.shopOffers;
        for (std::size_t i = 0; i < offers.size(); ++i) {
            if (offers[i].id == offerId_) {
                boxIndex_ = static_cast<int>(i);
                const auto& src = offers[i];
                offer_ = ShopOfferItem{};
                offer_.id = src.id;
                offer_.title = src.title;
                offer_.subtitle = src.subtitle;
                offer_.cardExport = src.cardExport;
                offer_.iconExport = src.iconExport;
                offer_.rewardHero = src.rewardHero;
                offer_.rewardSkin = src.rewardSkin;
                offer_.section = src.section;
                offer_.currency = src.currency;
                offer_.price = src.price;
                offer_.amount = src.amount;
                offer_.imageFrame = src.imageFrame;
                offer_.rewardCoins = src.rewardCoins;
                offer_.rewardGems = src.rewardGems;
                gemOffer_ = acc.gemOffers.contains(src.id)
                    ? std::make_unique<LogicGemOffer>(acc.gemOffers.at(src.id))
                    : nullptr;
                return;
            }
        }
        boxIndex_ = -1;
        offer_ = ShopOfferItem{};
        gemOffer_ = nullptr;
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

    // `ForcedDrops` is the Titan debug/grant hook: a comma separated list of
    // reward ids, each optionally prefixed with a count (`14*3`) or suffixed
    // with a brawler name (`3:Shaman`). Reward ids follow the
    // PrimaryLvlUpRewardType / GatchaDrop reward table.
    static DropType dropTypeForRewardId(int rewardId) {
        switch (rewardId) {
            case 1: return DropType::Coins;
            case 3: return DropType::Brawler;
            case 5:
            case 12:
            case 21: return DropType::PowerPoints;
            case 16: return DropType::Gems;
            case 19: return DropType::PlayerIcon;
            case 20: return DropType::Emote;
            case 22: return DropType::StarPoints;
            default: return DropType::Coins;
        }
    }

    static std::vector<std::string> splitDrops(const std::string& text) {
        std::vector<std::string> parts;
        std::string current;
        for (const char c : text) {
            if (c == ',' || c == ';' || c == '|' || c == ' ') {
                if (!current.empty()) parts.push_back(current);
                current.clear();
            } else {
                current.push_back(c);
            }
        }
        if (!current.empty()) parts.push_back(current);
        return parts;
    }

    bool rollForced(const PopupContext& ctx) {
        const auto parts = splitDrops(forcedDrops_);
        if (parts.empty()) return false;
        drops_.clear();
        bonusDrops_ = 0;
        const auto& heroes = ctx.avatar.heroCatalog().heroes();
        for (const auto& raw : parts) {
            std::string token = raw;
            int count = 1;
            std::string data;
            const auto colon = token.find(':');
            if (colon != std::string::npos) {
                data = token.substr(colon + 1);
                token = token.substr(0, colon);
            }
            const auto star = token.find('*');
            if (star != std::string::npos) {
                const int parsed = std::atoi(token.c_str() + star + 1);
                if (parsed > 0) count = parsed;
                token = token.substr(0, star);
            }
            int rewardId = 0;
            if (!token.empty() && std::isdigit(static_cast<unsigned char>(token.front()))) {
                rewardId = std::atoi(token.c_str());
            } else {
                // Allow symbolic names (`coins`, `brawler:Shaman`).
                std::string lower = token;
                std::transform(lower.begin(), lower.end(), lower.begin(),
                    [](unsigned char c) { return static_cast<char>(std::tolower(c)); });
                if (lower == "gems") rewardId = 16;
                else if (lower == "brawler") rewardId = 3;
                else if (lower == "power" || lower == "powerpoints") rewardId = 5;
                else if (lower == "starpoints") rewardId = 22;
                else if (lower == "icon") rewardId = 19;
                else if (lower == "emote") rewardId = 20;
                else rewardId = 1;
            }
            TallyEntry entry;
            entry.type = dropTypeForRewardId(rewardId);
            entry.amount = count;
            if (entry.type == DropType::Brawler) {
                std::string heroName = data;
                if (heroName.empty() && !heroes.empty()) heroName = heroes.front().name;
                entry.hero = heroName;
                if (const auto* hero = ctx.avatar.heroCatalog().hero(heroName)) entry.icon = hero->icon;
                entry.amount = 1;
            } else if (entry.type == DropType::PlayerIcon) {
                const auto& thumbs = PopupDataCatalog::instance().thumbnails();
                entry.icon = !thumbs.empty() ? thumbs.front().exportName : std::string("player_icon_00");
                entry.amount = std::max(1, count);
            } else if (entry.type == DropType::Emote) {
                const auto& emotes = PopupDataCatalog::instance().emotes();
                if (!emotes.empty()) entry.icon = emotes.front().exportName;
                entry.amount = std::max(1, count);
            }
            applyAccountDrop(entry);
            mergeDrop(entry);
        }
        __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
            "GatchaDrop ForcedDrops=%s entries=%zu", forcedDrops_.c_str(), drops_.size());
        return !drops_.empty();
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

    // Drop generation from a LogicGemOffer (псевдокод L: GatchaDrop::doDrop).
    void rollFromGemOffer(const LogicGemOffer& offer, const PopupContext& ctx);

    // ---------------- drop generation ------------------------------------
    void roll(PopupManager&, const PopupContext& ctx) {
        auto& acc = PopupAccountState::instance();
        drops_.clear();
        bonusDrops_ = 0;
        if (rng_ == 0u) rng_ = 0x9e3779b9u;

        // Если задан LogicGemOffer — генерируем дропы из него (псевдокод L),
        // а не случайным броском из таблицы наград.
        if (gemOffer_) {
            rollFromGemOffer(*gemOffer_, ctx);
            __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
                "GatchaDrop gemOffer=%s drops=%zu", gemOffer_->toString().c_str(), drops_.size());
            return;
        }

        const auto& heroes = ctx.avatar.heroCatalog().heroes();
        const auto& catalog = PopupDataCatalog::instance();
        catalog.ensureLoaded();
        const auto& emotes = catalog.emotes();
        const auto& thumbnails = catalog.thumbnails();

        const int dropCount = isBoxOffer() ? (boxFrame() == 2 ? 10 : boxFrame() == 1 ? 5 : 3) : 3;
        // Direct currency offers add their headline reward on top of the box roll,
        // the other slots still come from the csv_client reward table.
        for (int i = 0; i < dropCount; ++i) {
            TallyEntry entry;
            if (i == 0 && offer_.rewardCoins > 0 && !isBoxOffer()) {
                entry.type = DropType::Coins;
                entry.amount = offer_.rewardCoins;
            } else if (i == 0 && offer_.rewardGems > 0 && !isBoxOffer()) {
                entry.type = DropType::Gems;
                entry.amount = offer_.rewardGems;
            } else {
                entry = randomDrop(heroes, i);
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

    // ---------------------------------------------------------------------
    // Box reward table. Titan keeps the box contents in csv_logic/cards.csv
    // (`Type` = unlock / accessory / skill) and csv_logic/resources.csv (Coins,
    // Diamonds, Dust ...). The rarity columns give the drop weights, so a box
    // rolls: brawler unlock -> gadget/star power -> resources, weighted by the
    // same rarity buckets the CSV declares (common 60%, rare 25%, ...).
    // ---------------------------------------------------------------------
    static int rarityWeight(std::string_view rarity) {
        if (rarity == "rare") return 25;
        if (rarity == "super_rare") return 10;
        if (rarity == "epic") return 5;
        if (rarity == "mega_epic") return 3;
        if (rarity == "legendary") return 2;
        return 60; // common (and the blank rarity of most hero cards)
    }

    static DropType dropTypeForCardType(std::string_view type, int metaType) {
        if (type == "unlock") return DropType::Brawler;
        if (type == "accessory" || metaType == 5) return DropType::Gadget;
        if (type == "skill" && metaType == 4) return DropType::StarPower;
        return DropType::Coins;
    }

    bool ensureRewardTables(std::string& error) {
        if (rewardTablesLoaded_) return true;
        rewardTablesLoaded_ = true;
        std::unordered_map<std::string, std::string> rarityByHero;
        AssetTable characters;
        if (characters.load("csv_logic/characters.csv", error)) {
            for (const auto& r : characters.rows()) {
                const std::string name = characters.value(r, "Name");
                if (name.empty()) continue;
                rarityByHero[name] = characters.value(r, "Rarity");
            }
        }
        AssetTable cards;
        if (!cards.load("csv_logic/cards.csv", error)) {
            __android_log_print(ANDROID_LOG_WARN, "BrawlClientv36",
                "Gatcha cards.csv unavailable: %s", error.c_str());
            return false;
        }
        for (const auto& r : cards.rows()) {
            if (parseCsvBool(cards.value(r, "Disabled"))) continue;
            const std::string name = cards.value(r, "Name");
            const std::string type = cards.value(r, "Type");
            const std::string target = cards.value(r, "Target");
            if (name.empty() || target.empty()) continue;
            const int metaType = parseCsvInt(cards.value(r, "MetaType"), 0);
            BoxRewardEntry entry;
            entry.type = dropTypeForCardType(type, metaType);
            if (entry.type == DropType::Coins) continue; // stat cards never drop
            entry.hero = target;
            entry.cardName = name;
            entry.icon = cards.value(r, "IconExportName");
            entry.data = cards.value(r, "TID");
            const std::string rarity = cards.value(r, "Rarity");
            entry.weight = entry.type == DropType::Brawler
                ? rarityWeight(rarityByHero.contains(target) ? rarityByHero[target] : rarity)
                : 12; // gadgets / star powers are a smaller bucket than resources
            rewardPool_.push_back(std::move(entry));
        }
        AssetTable resources;
        if (resources.load("csv_logic/resources.csv", error)) {
            for (const auto& r : resources.rows()) {
                const std::string name = resources.value(r, "Name");
                const std::string icon = resources.value(r, "IconExportName");
                BoxRewardEntry entry;
                entry.icon = icon;
                entry.data = name;
                if (name == "Gold") {
                    entry.type = DropType::Coins;
                    entry.minAmount = 40; entry.maxAmount = 160; entry.weight = 300;
                } else if (name == "Diamonds") {
                    entry.type = DropType::Gems;
                    entry.minAmount = 1; entry.maxAmount = 4; entry.weight = 30;
                } else if (name == "Dust") {
                    entry.type = DropType::PowerPoints;
                    entry.minAmount = 20; entry.maxAmount = 70; entry.weight = 160;
                } else if (name == "LegendaryTrophies") {
                    entry.type = DropType::StarPoints;
                    entry.minAmount = 15; entry.maxAmount = 55; entry.weight = 40;
                } else {
                    continue;
                }
                rewardPool_.push_back(std::move(entry));
            }
        }
        __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
            "Gatcha reward table cards=%zu heroes=%zu", rewardPool_.size(), rarityByHero.size());
        return !rewardPool_.empty();
    }

    TallyEntry rollFromTable(const std::vector<CatalogHero>& heroes, int attempt) {
        std::string error;
        ensureRewardTables(error);
        TallyEntry entry;
        if (rewardPool_.empty()) {
            entry.type = DropType::Coins;
            entry.amount = 40 + static_cast<int>(nextRandom() % 8u) * 15;
            return entry;
        }
        int total = 0;
        for (const auto& reward : rewardPool_) total += std::max(1, reward.weight);
        std::uint32_t pick = nextRandom() % static_cast<std::uint32_t>(std::max(1, total));
        const BoxRewardEntry* chosen = &rewardPool_.back();
        for (const auto& reward : rewardPool_) {
            const int weight = std::max(1, reward.weight);
            if (pick < static_cast<std::uint32_t>(weight)) { chosen = &reward; break; }
            pick -= static_cast<std::uint32_t>(weight);
        }
        entry.type = chosen->type;
        entry.hero = chosen->hero;
        entry.icon = chosen->icon;
        if (entry.type == DropType::Coins || entry.type == DropType::Gems ||
            entry.type == DropType::PowerPoints || entry.type == DropType::StarPoints) {
            const int span = std::max(0, chosen->maxAmount - chosen->minAmount);
            entry.amount = chosen->minAmount +
                (span > 0 ? static_cast<int>(nextRandom() % static_cast<std::uint32_t>(span + 1)) : 0);
            return entry;
        }
        entry.amount = 1;
        if (entry.type == DropType::Brawler) {
            entry.icon.clear();
            if (const auto* hero = ctx_heroIcon(heroes, entry.hero)) entry.icon = hero->icon;
            // A brawler the player already owns is converted into power points,
            // exactly like the client does before it grants the unlock card.
            if (PopupAccountState::instance().inventoryHeroes.contains(entry.hero) && attempt < 3) {
                TallyEntry fallback;
                fallback.type = DropType::PowerPoints;
                fallback.amount = 25 + static_cast<int>(nextRandom() % 4u) * 10;
                return fallback;
            }
        }
        return entry;
    }

    static const CatalogHero* ctx_heroIcon(const std::vector<CatalogHero>& heroes,
                                           const std::string& name) {
        for (const auto& hero : heroes) if (hero.name == name) return &hero;
        return nullptr;
    }

    TallyEntry randomDrop(const std::vector<CatalogHero>& heroes, int attempt) {
        return rollFromTable(heroes, attempt);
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
    std::string forcedDrops_;
    bool forcedConsumed_ = false;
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
    std::unique_ptr<LogicGemOffer> gemOffer_;
};

// Generates drops from a LogicGemOffer (псевдокод L: LogicGemOffer + GatchaDrop::doDrop).
void GatchaDropPopup::rollFromGemOffer(const LogicGemOffer& offer, const PopupContext& ctx) {
    auto& acc = PopupAccountState::instance();
    const auto& heroes = ctx.avatar.heroCatalog().heroes();

    auto heroByName = [&](const std::string& name) -> const CatalogHero* {
        for (const auto& h : heroes) if (h.name == name) return &h;
        return nullptr;
    };

    auto addDrop = [&](DropType type, int amount, std::string hero, std::string icon) {
        TallyEntry entry;
        entry.type = type;
        entry.amount = amount;
        entry.hero = std::move(hero);
        entry.icon = std::move(icon);
        applyAccountDrop(entry);
        mergeDrop(entry);
    };

    switch (static_cast<OfferType>(offer.type)) {
        case OfferType::Brawler: {
            const auto* hero = heroByName(offer.dataRef);
            addDrop(DropType::Brawler, 1, offer.dataRef,
                hero ? hero->icon : std::string{});
            break;
        }
        case OfferType::Skin: {
            addDrop(DropType::Skin, 1, std::string{}, offer.dataRef);
            break;
        }
        case OfferType::Item: {
            addDrop(DropType::Gadget, 1, offer.dataRef,
                std::to_string(offer.extraData));
            break;
        }
        case OfferType::HeroPowerPoints: {
            addDrop(DropType::PowerPoints, offer.count, std::string{}, std::string{});
            break;
        }
        case OfferType::Emote: {
            addDrop(DropType::Emote, 1, std::string{}, offer.dataRef);
            break;
        }
        case OfferType::HeroRarity: {
            addDrop(DropType::Coins, offer.count * 10, std::string{}, std::string{});
            break;
        }
        default: {
            // Валюта: 16 = алмазы, иначе монеты.
            if (offer.extraData == 16) {
                addDrop(DropType::Gems, offer.count, std::string{}, std::string{});
            } else {
                addDrop(DropType::Coins, offer.count, std::string{}, std::string{});
            }
            break;
        }
    }
}

std::unique_ptr<TitanPopup> createGatchaDropPopup(std::string offerId, std::string forcedDrops,
                                                  std::unique_ptr<LogicGemOffer> gemOffer) {
    return std::make_unique<GatchaDropPopup>(std::move(offerId), std::move(forcedDrops),
                                             std::move(gemOffer));
}

} // namespace titan
