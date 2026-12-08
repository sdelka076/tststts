#include "Popups.h"
#include "LogicGemOffer.h"

#include "MovieClip.h"
#include "MovieClipOriginal.h"
#include "SupercellSWF.h"
#include "logic/Localization.h"
#include "stage/Stage.h"

#include <android/log.h>

#include <algorithm>
#include <cctype>
#include <cmath>
#include <cstdlib>
#include <cstring>
#include <limits>

namespace titan {
namespace {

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

std::string normalizeHex6(std::string raw) {
    if (raw.starts_with("0x") || raw.starts_with("0X")) raw.erase(0, 2);
    if (raw.starts_with("#")) raw.erase(0, 1);
    if (raw.size() == 8) raw.erase(0, 2); // strip alpha from 0xffRRGGBB
    if (raw.size() != 6) return "ffffff";
    std::transform(raw.begin(), raw.end(), raw.begin(),
                   [](unsigned char c) { return static_cast<char>(std::tolower(c)); });
    return raw;
}

std::array<float, 6> compose2D(const std::array<float, 6>& a, const std::array<float, 6>& b) {
    return {
        a[0] * b[0] + a[2] * b[1],
        a[1] * b[0] + a[3] * b[1],
        a[0] * b[2] + a[2] * b[3],
        a[1] * b[2] + a[3] * b[3],
        a[0] * b[4] + a[2] * b[5] + a[4],
        a[1] * b[4] + a[3] * b[5] + a[5]
    };
}

bool isDisplayChainVisible(const DisplayObject* obj) {
    for (const DisplayObject* cur = obj; cur != nullptr; cur = cur->parent()) {
        if (!cur->visible()) return false;
    }
    return true;
}

std::unique_ptr<MovieClip> instantiateExport(SupercellSWF& swf, std::string_view exportName) {
    const auto found = std::find(swf.exportNames().begin(), swf.exportNames().end(), exportName);
    if (found == swf.exportNames().end()) return nullptr;
    const auto index = static_cast<std::size_t>(found - swf.exportNames().begin());
    MovieClipOriginal* original = swf.getOriginalMovieClip(swf.exportIds()[index]);
    if (!original) return nullptr;
    return MovieClip::createMovieClip(*original, swf);
}

} // namespace

// ============================================================================
// Smart MovieClip / TextField / Icon / Layout Helpers
// ============================================================================

MovieClip* popupFindClip(MovieClip* root, std::string_view path) {
    MovieClip* current = root;
    while (current && !path.empty()) {
        const auto slash = path.find('/');
        const std::string token(path.substr(0, slash));
        MovieClip* next = current->getMovieClipByName(token.c_str());
        if (!next) {
            if (MovieClip* wrapped = current->getMovieClipByName("child_0"))
                next = wrapped->getMovieClipByName(token.c_str());
        }
        current = next;
        if (slash == std::string_view::npos) break;
        path.remove_prefix(slash + 1);
    }
    return current;
}

TextField* popupFindText(MovieClip* root, std::string_view path) {
    if (!root || path.empty()) return nullptr;
    const auto slash = path.rfind('/');
    MovieClip* owner = slash == std::string_view::npos
        ? root
        : popupFindClip(root, path.substr(0, slash));
    if (!owner) return nullptr;
    const std::string leaf(slash == std::string_view::npos ? path : path.substr(slash + 1));
    if (TextField* direct = owner->getTextFieldByName(leaf.c_str())) return direct;
    if (MovieClip* wrapped = owner->getMovieClipByName("child_0")) {
        if (TextField* inner = wrapped->getTextFieldByName(leaf.c_str())) return inner;
    }
    return nullptr;
}

void popupSetText(MovieClip* root, std::string_view path, const std::string& value,
                  bool buttonLayout, bool multiLine) {
    if (TextField* field = popupFindText(root, path)) {
        field->setText(value);
        field->setVisible(true);
        if (multiLine) field->setMultiLine(true);
        if (buttonLayout) field->setGameButtonTextLayout();
    }
}

void popupHide(MovieClip* root, std::initializer_list<const char*> paths) {
    if (!root) return;
    for (const char* path : paths) {
        if (MovieClip* clip = popupFindClip(root, path)) clip->setVisible(false);
        if (TextField* txt = popupFindText(root, path)) txt->setVisible(false);
    }
}

void popupSetTabActive(MovieClip* tabClip, bool active) {
    if (!tabClip) return;
    MovieClip* art = tabClip->getMovieClipByName("child_0");
    if (!art) art = tabClip;
    for (const char* label : (active
            ? std::initializer_list<const char*>{"active", "selected", "current", "1"}
            : std::initializer_list<const char*>{"inactive", "unselected", "normal", "0"})) {
        const int idx = art->getFrameIndex(label);
        if (idx >= 0) {
            art->gotoAndStopFrameIndex(idx);
            art->stopAllTimelines();
            return;
        }
    }
    if (art->totalFrames() >= 2) {
        art->gotoAndStopFrameIndex(active ? 1 : 0);
        art->stopAllTimelines();
    }
}

std::array<float, 4> popupBounds(const MovieClip& clip,
                                 const std::array<float, 6>& matrix,
                                 std::string_view subPath) {
    std::vector<MovieClip::LayoutEntry> entries;
    clip.collectLayout(matrix, "", entries);
    std::array<float, 4> result{
        std::numeric_limits<float>::max(),
        std::numeric_limits<float>::max(),
        std::numeric_limits<float>::lowest(),
        std::numeric_limits<float>::lowest()
    };
    std::string normalized(subPath);
    if (!normalized.empty() && normalized.front() != '/') normalized.insert(normalized.begin(), '/');

    auto accumulate = [&](const std::string& prefix) {
        for (const auto& entry : entries) {
            if (!entry.hasBounds) continue;
            if (!prefix.empty() && entry.name != prefix &&
                !entry.name.starts_with(prefix + "/")) {
                continue;
            }
            result[0] = std::min(result[0], entry.worldBounds[0]);
            result[1] = std::min(result[1], entry.worldBounds[1]);
            result[2] = std::max(result[2], entry.worldBounds[2]);
            result[3] = std::max(result[3], entry.worldBounds[3]);
        }
    };
    accumulate(normalized);
    if (result[2] < result[0] && !normalized.empty()) {
        // Retry with /child_0 inserted after first segment if wrapped by UIButtonAnimations
        const auto secondSlash = normalized.find('/', 1);
        const std::string alt = secondSlash == std::string::npos
            ? normalized + "/child_0"
            : normalized.substr(0, secondSlash) + "/child_0" + normalized.substr(secondSlash);
        accumulate(alt);
    }
    return result;
}

bool popupContains(const std::array<float, 4>& box, float x, float y) {
    return box[2] > box[0] && box[3] > box[1] &&
        x >= box[0] && x <= box[2] && y >= box[1] && y <= box[3];
}

bool popupReplaceIcon(MovieClip& parent, std::string_view holderPath,
                      SupercellSWF& ui, std::string_view iconExport,
                      float scaleMul) {
    if (iconExport.empty()) return false;
    MovieClip* holder = holderPath.empty() ? &parent : popupFindClip(&parent, holderPath);
    if (!holder) return false;
    holder->setVisible(true);

    // Many SC placeholders nest an inner slot clip of the same or standard name
    MovieClip* slot = nullptr;
    MovieClip* slotOwner = holder;
    for (const char* innerName : {"image_ph", "icon_ph", "thumbnail_ph", "badge_ph", "hero_ph", "icon", "image"}) {
        if (MovieClip* inner = holder->getMovieClipByName(innerName)) {
            slot = inner;
            slotOwner = holder;
            break;
        }
    }
    if (!slot) {
        slotOwner = dynamic_cast<MovieClip*>(holder->parent());
        if (!slotOwner) return false;
        slot = holder;
    }

    auto icon = instantiateExport(ui, iconExport);
    if (!icon) return false;
    icon->stopAllTimelines();

    const auto slotBox = popupBounds(*slot);
    const auto artBox = popupBounds(*icon);
    MovieClip* raw = icon.get();
    if (!slotOwner->replaceTimelineInstance(*slot, std::move(icon))) return false;
    raw->setVisible(true);

    if (slotBox[2] > slotBox[0] && slotBox[3] > slotBox[1] &&
        artBox[2] > artBox[0] && artBox[3] > artBox[1]) {
        const float sx = (slotBox[2] - slotBox[0]) / (artBox[2] - artBox[0]);
        const float sy = (slotBox[3] - slotBox[1]) / (artBox[3] - artBox[1]);
        const float s = std::min(sx, sy) * scaleMul;
        const float slotCx = (slotBox[0] + slotBox[2]) * 0.5f;
        const float slotCy = (slotBox[1] + slotBox[3]) * 0.5f;
        const float artCx = (artBox[0] + artBox[2]) * 0.5f;
        const float artCy = (artBox[1] + artBox[3]) * 0.5f;
        const auto m = slot->matrix();
        raw->setMatrix({s, 0.0f, 0.0f, s, m[4] + slotCx - artCx * s, m[5] + slotCy - artCy * s});
    }
    return true;
}

std::string popupLoc(std::string_view tid, std::string_view fallback) {
    if (tid.empty()) return std::string(fallback);
    const std::string resolved = Localization::instance().text(tid);
    if (resolved.empty() || resolved == tid || resolved == "<EMPTY>") {
        return fallback.empty() ? resolved : std::string(fallback);
    }
    return resolved;
}

// ============================================================================
// PopupDataCatalog — CSV-backed v36 game data
// ============================================================================

const PopupDataCatalog& PopupDataCatalog::instance() {
    static PopupDataCatalog catalog;
    catalog.ensureLoaded();
    return catalog;
}

bool PopupDataCatalog::ensureLoaded() const {
    if (loaded_) return true;
    loaded_ = true;
    std::string error;

    // 1. Player Thumbnails
    {
        AssetTable tbl;
        if (tbl.load("csv_logic/player_thumbnails.csv", error)) {
            for (const auto& r : tbl.rows()) {
                const std::string name = tbl.value(r, "Name");
                const std::string exp = tbl.value(r, "IconExportName");
                if (name.empty() || exp.empty()) continue;
                thumbnails_.push_back({
                    name, exp,
                    parseCsvInt(tbl.value(r, "RequiredExpLevel"), 0),
                    parseCsvInt(tbl.value(r, "RequiredTotalTrophies"), 0),
                    tbl.value(r, "RequiredHero")
                });
            }
        }
    }

    // 2. Name Colors
    {
        AssetTable tbl;
        if (tbl.load("csv_logic/name_colors.csv", error)) {
            for (const auto& r : tbl.rows()) {
                const std::string name = tbl.value(r, "Name");
                const std::string code = tbl.value(r, "ColorCode");
                if (name.empty() || code.empty()) continue;
                nameColors_.push_back({name, normalizeHex6(code)});
            }
        }
        if (nameColors_.empty()) nameColors_.push_back({"default", "ffffff"});
    }

    // 3. Club Badges
    {
        AssetTable tbl;
        if (tbl.load("csv_logic/alliance_badges.csv", error)) {
            for (const auto& r : tbl.rows()) {
                const std::string name = tbl.value(r, "Name");
                const std::string exp = tbl.value(r, "IconExportName");
                if (name.empty() || exp.empty()) continue;
                clubBadges_.push_back({name, exp});
            }
        }
    }

    // 4. Milestones. Titan keys the tracks by `Type`:
    //    6  = Trophy Road ladder (trophies -> reward, `Season` stays empty)
    //    10 = Brawl Pass free track (one row per tier, `Season` = season id)
    //    9  = Brawl Pass premium track (same tier grid as Type 10)
    //    The secondary reward column carries the second item Titan shows on a
    //    Trophy Road step (brawler unlock at 5 trophies, power points, ...).
    {
        AssetTable tbl;
        if (tbl.load("csv_logic/milestones.csv", error)) {
            int maxSeason = 0;
            for (const auto& r : tbl.rows()) {
                const int s = parseCsvInt(tbl.value(r, "Season"), -1);
                if (s > maxSeason) maxSeason = s;
            }
            for (const auto& r : tbl.rows()) {
                const int type = parseCsvInt(tbl.value(r, "Type"), 0);
                if (type != 6 && type != 9 && type != 10) continue;
                MilestoneEntry m;
                m.type = type;
                m.index = parseCsvInt(tbl.value(r, "Index"), 0);
                m.progressStart = parseCsvInt(tbl.value(r, "ProgressStart"), 0);
                m.progress = parseCsvInt(tbl.value(r, "Progress"), 0);
                m.season = parseCsvInt(tbl.value(r, "Season"), -1);
                m.league = parseCsvInt(tbl.value(r, "League"), 0);
                m.tier = parseCsvInt(tbl.value(r, "Tier"), 0);
                m.rewardType = parseCsvInt(tbl.value(r, "PrimaryLvlUpRewardType"), -1);
                m.rewardCount = parseCsvInt(tbl.value(r, "PrimaryLvlUpRewardCount"), 0);
                m.rewardData = tbl.value(r, "PrimaryLvlUpRewardData");
                m.rewardExtra = tbl.value(r, "PrimaryLvlUpRewardExtraData");
                m.secondaryType = parseCsvInt(tbl.value(r, "SecondaryLvlUpRewardType"), -1);
                m.secondaryCount = parseCsvInt(tbl.value(r, "SecondaryLvlUpRewardCount"), 0);
                m.secondaryData = tbl.value(r, "SecondaryLvlUpRewardData");
                if (type == 6) trophyRoad_.push_back(std::move(m));
                else if (type == 10 && m.season == maxSeason) bpFree_.push_back(std::move(m));
                else if (type == 9 && m.season == maxSeason) bpPremium_.push_back(std::move(m));
            }
            const auto byLadder = [](const MilestoneEntry& a, const MilestoneEntry& b) {
                if (a.progressStart != b.progressStart) return a.progressStart < b.progressStart;
                return a.index < b.index;
            };
            std::sort(trophyRoad_.begin(), trophyRoad_.end(), byLadder);
            std::sort(bpFree_.begin(), bpFree_.end(),
                [](const MilestoneEntry& a, const MilestoneEntry& b) { return a.index < b.index; });
            std::sort(bpPremium_.begin(), bpPremium_.end(),
                [](const MilestoneEntry& a, const MilestoneEntry& b) { return a.index < b.index; });
            // Type 10/9 store the tier in `ProgressStart` for some builds and the
            // tier index in `Index`; make sure `index` always carries the tier.
            __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
                "Milestones loaded: trophyRoad=%zu bpFree=%zu bpPremium=%zu maxSeason=%d",
                trophyRoad_.size(), bpFree_.size(), bpPremium_.size(), maxSeason);
        }
    }

    // 5. Countries / Regions
    {
        AssetTable tbl;
        if (tbl.load("csv_logic/regions.csv", error)) {
            for (const auto& r : tbl.rows()) {
                const std::string code = tbl.value(r, "Name");
                const std::string disp = tbl.value(r, "DisplayName");
                if (code.empty() || disp.empty() || !parseCsvBool(tbl.value(r, "IsCountry"))) continue;
                countries_.push_back({code, disp});
            }
        }
    }

    // 6. Gadgets & Star Powers (cards.csv + accessories.csv)
    {
        std::unordered_map<std::string, int> chargesByName;
        AssetTable accTbl;
        if (accTbl.load("csv_logic/accessories.csv", error)) {
            for (const auto& r : accTbl.rows()) {
                const std::string n = accTbl.value(r, "Name");
                if (!n.empty()) chargesByName[n] = parseCsvInt(accTbl.value(r, "ChargeCount"), 3);
            }
        }
        AssetTable cardTbl;
        if (cardTbl.load("csv_logic/cards.csv", error)) {
            for (const auto& r : cardTbl.rows()) {
                if (parseCsvBool(cardTbl.value(r, "Disabled"))) continue;
                const int meta = parseCsvInt(cardTbl.value(r, "MetaType"), 0);
                if (meta != 4 && meta != 5) continue;
                const std::string target = cardTbl.value(r, "Target");
                const std::string name = cardTbl.value(r, "Name");
                if (target.empty() || name.empty()) continue;
                HeroAbilityEntry entry;
                entry.cardName = name;
                entry.heroName = target;
                entry.iconExport = cardTbl.value(r, "IconExportName");
                entry.tid = cardTbl.value(r, "TID");
                entry.metaType = meta;
                if (const auto it = chargesByName.find(name); it != chargesByName.end())
                    entry.charges = it->second;
                if (meta == 5) gadgetsByHero_[target].push_back(std::move(entry));
                else starPowersByHero_[target].push_back(std::move(entry));
            }
        }
    }

    // 7. Ranked Ranks
    {
        AssetTable tbl;
        if (tbl.load("csv_logic/ranked_ranks.csv", error)) {
            for (const auto& r : tbl.rows()) {
                const std::string tid = tbl.value(r, "TID");
                if (tid.empty()) continue;
                rankedRanks_.push_back({
                    parseCsvInt(tbl.value(r, "Rank"), 1),
                    tid,
                    normalizeHex6(tbl.value(r, "HexColor")),
                    tbl.value(r, "FrameLabel"),
                    tbl.value(r, "RankIconTextField"),
                    tbl.value(r, "RankIconTID")
                });
            }
        }
    }

    // 8. Player Map Environments
    {
        AssetTable tbl;
        if (tbl.load("csv_logic/player_map_environments.csv", error)) {
            std::string curName, curTid;
            for (const auto& r : tbl.rows()) {
                if (parseCsvBool(tbl.value(r, "Disabled"))) continue;
                if (const std::string n = tbl.value(r, "Name"); !n.empty()) curName = n;
                if (const std::string t = tbl.value(r, "TID"); !t.empty()) curTid = t;
                const std::string gmv = tbl.value(r, "GameModeVariations");
                const std::string thm = tbl.value(r, "LocationThemes");
                if (gmv.empty() || thm.empty()) continue;
                mapEnvironments_.push_back({curName, curTid, gmv, thm, tbl.value(r, "MapTemplates")});
            }
        }
    }

    // 9. Emotes / Battle Pins
    {
        AssetTable tbl;
        if (tbl.load("csv_logic/emotes.csv", error)) {
            for (const auto& r : tbl.rows()) {
                if (parseCsvBool(tbl.value(r, "Disabled"))) continue;
                const std::string name = tbl.value(r, "Name");
                const std::string exp = tbl.value(r, "ExportName");
                if (name.empty() || exp.empty()) continue;
                emotes_.push_back({
                    name,
                    tbl.value(r, "Character"),
                    exp,
                    parseCsvInt(tbl.value(r, "Rarity"), 0)
                });
            }
        }
    }

    // 10. Credits
    {
        AssetTable tbl;
        if (tbl.load("csv_client/credits.csv", error)) {
            for (const auto& r : tbl.rows()) {
                const std::string name = tbl.value(r, "Name");
                if (!name.empty()) credits_.push_back(name);
            }
        }
    }

    return true;
}

const std::vector<HeroAbilityEntry>& PopupDataCatalog::gadgetsFor(std::string_view hero) const {
    static const std::vector<HeroAbilityEntry> empty;
    const auto it = gadgetsByHero_.find(std::string(hero));
    return it == gadgetsByHero_.end() ? empty : it->second;
}

const std::vector<HeroAbilityEntry>& PopupDataCatalog::starPowersFor(std::string_view hero) const {
    static const std::vector<HeroAbilityEntry> empty;
    const auto it = starPowersByHero_.find(std::string(hero));
    return it == starPowersByHero_.end() ? empty : it->second;
}

// ============================================================================
// PopupAccountState — Persistent Session State
// ============================================================================

PopupAccountState& PopupAccountState::instance() {
    static PopupAccountState state;
    return state;
}

std::string PopupAccountState::formattedPlayerName() const {
    if (colorHex.empty() || colorHex == "ffffff") return playerName;
    return "<c" + colorHex + ">" + playerName + "</c>";
}

int PopupAccountState::heroLevelFor(std::string_view hero) const {
    const auto it = heroPowerLevels.find(std::string(hero));
    return it == heroPowerLevels.end() ? 10 : std::clamp(it->second, 1, 10);
}

int PopupAccountState::gatchaBoxCount() const {
    int count = 0;
    for (const auto& offer : shopOffers) {
        if (offer.cardExport.find("box") != std::string::npos) ++count;
    }
    return count;
}

const ShopOfferItem* PopupAccountState::offerById(std::string_view id) const {
    for (const auto& offer : shopOffers) {
        if (offer.id == id) return &offer;
    }
    return nullptr;
}

std::string PopupAccountState::gadgetFor(std::string_view hero) const {
    const auto it = equippedGadget.find(std::string(hero));
    if (it != equippedGadget.end()) return it->second;
    const auto& list = PopupDataCatalog::instance().gadgetsFor(hero);
    return list.empty() ? std::string{} : list.front().cardName;
}

std::string PopupAccountState::starPowerFor(std::string_view hero) const {
    const auto it = equippedStarPower.find(std::string(hero));
    if (it != equippedStarPower.end()) return it->second;
    const auto& list = PopupDataCatalog::instance().starPowersFor(hero);
    return list.empty() ? std::string{} : list.front().cardName;
}

void PopupAccountState::syncFromAvatar(const LogicClientAvatar& avatar, const EventCatalog& events) {
    if (synced) return;
    synced = true;
    const auto& cat = PopupDataCatalog::instance();

    if (!avatar.name().empty()) playerName = avatar.name();
    trophies = std::max(14500, avatar.getScore());
    highestTrophies = std::max(trophies + 320, 14820);
    gold = std::max(5000, avatar.getGold());
    diamonds = std::max(360, avatar.getDiamonds());
    starPoints = std::max(4500, avatar.getStarPoints());

    if (!cat.thumbnails().empty()) thumbnailExport = cat.thumbnails().front().exportName;
    if (!cat.clubBadges().empty()) ownClub.badgeExport = cat.clubBadges().front().exportName;

    // Seed equipped pins
    for (std::size_t i = 0; i < equippedPins.size() && i < cat.emotes().size(); ++i)
        equippedPins[i] = cat.emotes()[i].exportName;

    const auto& heroes = avatar.heroCatalog().heroes();

    // Seed Shop Offers from LogicDataTables / shop_items.csv (псевдокод S/Shop.cpp).
    // Fallback на хардкод, если таблицы ещё не загружены.
    const auto* dt = getGameDataTables();
    if (dt && dt->loaded() && dt->getTable(LogicDataTables::TblShopItems)) {
        const auto* shopTable = dt->getTable(LogicDataTables::TblShopItems);
        auto nameCol = shopTable->columnIndex().find("Name");
        auto offerTypeCol = shopTable->columnIndex().find("OfferType");
        auto iconFrameCol = shopTable->columnIndex().find("IconFrameNumber");
        auto shopItemAssetCol = shopTable->columnIndex().find("ShopItemAsset");
        auto popupItemAssetCol = shopTable->columnIndex().find("PopupItemAsset");
        auto rewardDescTIDCol = shopTable->columnIndex().find("RewardDescTID");

        for (const auto& row : shopTable->rows()) {
            // Пропускаем строки без имени (дополнительные фреймы одного оффера).
            std::string name;
            if (nameCol != shopTable->columnIndex().end() &&
                nameCol->second < row.size()) {
                name = row[nameCol->second];
            }
            if (name.empty()) continue;

            int offerType = 0;
            if (offerTypeCol != shopTable->columnIndex().end() &&
                offerTypeCol->second < row.size()) {
                offerType = parseCsvInt(row[offerTypeCol->second]);
            }

            // Маппинг OfferType → (section, currency).
            int section = 0;   // 0=Special, 1=Daily, 2=Skins, 3=Resources
            int currency = 1;  // 0=Free, 1=Gems, 2=Coins, 3=StarPoints
            switch (offerType) {
                case 0:  // FreeBox
                    section = 1; currency = 0; break;
                case 15: // AdBox
                    section = 0; currency = 0; break;
                case 1:  // UpgradeMaterial
                case 5:  // Item
                case 8:  // HeroPower
                case 9:  // CoinDoubler
                case 11: // Keys
                case 12: // WildcardPower
                    section = 3; currency = 2; break;
                case 16: // Gems
                    section = 3; currency = 2; break;
                case 17: // StarPoints
                case 28: // BrawlPassTokens
                    section = 3; currency = 3; break;
                case 4:  // Skin
                case 19: // Emote
                case 20: // EmoteBundle
                case 21: // RandomEmotes
                case 22: // RandomEmotesForBrawler
                case 23: // RandomEmoteOfRarity
                case 24: // SkinAndHero
                case 25: // PlayerThumbnail
                case 26: // PurchaseOptionSkin
                case 27: // RandomEmotesPackOfRarity
                    section = 2; currency = 1; break;
                case 2:  // GuaranteedBox
                case 3:  // GuaranteedHero
                case 6:  // BrawlBox
                case 7:  // Ticket
                case 10: // BigBox
                case 13: // EventSlot
                case 14: // MediumBox
                default:
                    section = 0; currency = 1; break;
            }

            int imageFrame = 0;
            if (iconFrameCol != shopTable->columnIndex().end() &&
                iconFrameCol->second < row.size()) {
                imageFrame = parseCsvInt(row[iconFrameCol->second]);
            }

            std::string cardExport = "shop_item_boxes";
            if (shopItemAssetCol != shopTable->columnIndex().end() &&
                shopItemAssetCol->second < row.size() &&
                !row[shopItemAssetCol->second].empty()) {
                cardExport = row[shopItemAssetCol->second];
            }

            std::string iconExport;
            if (popupItemAssetCol != shopTable->columnIndex().end() &&
                popupItemAssetCol->second < row.size()) {
                iconExport = row[popupItemAssetCol->second];
            }

            std::string title = name;
            if (rewardDescTIDCol != shopTable->columnIndex().end() &&
                rewardDescTIDCol->second < row.size() &&
                !row[rewardDescTIDCol->second].empty()) {
                title = popupLoc(row[rewardDescTIDCol->second], name);
            }

            // --- Цена по типу оффера (pseudocode: Shop.cpp createOfferItem pricing) ---
            int offerPrice = 0;
            int rewardCoins = 0;
            int rewardGems = 0;
            switch (offerType) {
                case 0:  // FreeBox — бесплатно
                    offerPrice = 0; currency = 0; break;
                case 15: // AdBox — бесплатно
                    offerPrice = 0; currency = 0; break;
                case 7:  // Ticket — бесплатно
                    offerPrice = 0; currency = 0; break;
                case 6:  // BrawlBox — 10 алмазов
                    offerPrice = 10; currency = 1; break;
                case 14: // MediumBox — 30 алмазов
                    offerPrice = 30; currency = 1; break;
                case 10: // BigBox — 80 алмазов
                    offerPrice = 80; currency = 1; break;
                case 1:  // UpgradeMaterial — монеты
                    offerPrice = 50; currency = 2; rewardCoins = 250; break;
                case 5:  // Item (gadget/star power) — алмазы
                    offerPrice = 30; currency = 1; break;
                case 8:  // HeroPower — монеты
                    offerPrice = 20; currency = 2; break;
                case 9:  // CoinDoubler — алмазы (разовая покупка)
                    offerPrice = 129; currency = 1; break;
                case 11: // Keys — бесплатно
                    offerPrice = 0; currency = 0; break;
                case 12: // WildcardPower — монеты
                    offerPrice = 50; currency = 2; break;
                case 13: // EventSlot — алмазы
                    offerPrice = 30; currency = 1; break;
                case 16: // Gems — покупаются за реальные деньги (usdCents)
                    offerPrice = 0; currency = 0; break;
                case 17: // StarPoints — алмазы
                    offerPrice = 1000; currency = 1; break;
                case 28: // BrawlPassTokens — за очки
                    offerPrice = 0; currency = 0; break;
                case 4:  // Skin — алмазы
                    offerPrice = 79; currency = 1; break;
                case 24: // SkinAndHero — алмазы
                    offerPrice = 249; currency = 1; break;
                case 19: // Emote
                case 20: // EmoteBundle
                case 21: // RandomEmotes
                case 22: // RandomEmotesForBrawler
                case 23: // RandomEmoteOfRarity
                case 27: // RandomEmotesPackOfRarity
                    offerPrice = 30; currency = 1; break;
                case 25: // PlayerThumbnail
                    offerPrice = 30; currency = 1; break;
                case 26: // PurchaseOptionSkin
                    offerPrice = 79; currency = 1; break;
                case 2:  // GuaranteedBox
                    offerPrice = 169; currency = 1; break;
                case 3:  // GuaranteedHero
                    offerPrice = 169; currency = 1; break;
                default: // Коробки и прочее — алмазы
                    offerPrice = 30; currency = 1; break;
            }

            ShopOfferItem item;
            item.id = name;
            item.title = title;
            item.subtitle = "";
            item.cardExport = cardExport;
            item.iconExport = iconExport;
            item.rewardHero = "";
            item.rewardSkin = "";
            item.section = section;
            item.currency = currency;
            item.price = offerPrice;
            item.usdCents = 0;
            item.amount = 1;
            item.imageFrame = imageFrame;
            item.rewardCoins = rewardCoins;
            item.rewardGems = rewardGems;
            item.cardState = 0;
            item.cardStateText = "";
            item.cardStateFrame = -1;
            item.cardTimerSeconds = 0;

            shopOffers.push_back(std::move(item));
        }

        // --- Загружаем цены из billing_packages.csv и применяем к алмазным пакетам ---
        if (dt->getTable(LogicDataTables::TblBillingPackages)) {
            const auto* billingTable = dt->getTable(LogicDataTables::TblBillingPackages);
            auto billingNameCol = billingTable->columnIndex().find("Name");
            auto billingDiamondsCol = billingTable->columnIndex().find("Diamonds");
            auto billingUsdCol = billingTable->columnIndex().find("USD");
            auto billingLabelTIDCol = billingTable->columnIndex().find("LabelTID");

            // Маппинг имени billing пакета → id оффера в shopItems
            for (const auto& row : billingTable->rows()) {
                std::string billingName;
                if (billingNameCol != billingTable->columnIndex().end() &&
                    billingNameCol->second < row.size()) {
                    billingName = row[billingNameCol->second];
                }
                if (billingName.empty()) continue;

                int diamonds = 0;
                if (billingDiamondsCol != billingTable->columnIndex().end() &&
                    billingDiamondsCol->second < row.size()) {
                    diamonds = parseCsvInt(row[billingDiamondsCol->second]);
                }
                int usdCents = 0;
                if (billingUsdCol != billingTable->columnIndex().end() &&
                    billingUsdCol->second < row.size()) {
                    usdCents = parseCsvInt(row[billingUsdCol->second]);
                }
                std::string labelTID;
                if (billingLabelTIDCol != billingTable->columnIndex().end() &&
                    billingLabelTIDCol->second < row.size()) {
                    labelTID = row[billingLabelTIDCol->second];
                }

                // Находим shop offer с таким же количеством алмазов
                for (auto& offer : shopOffers) {
                    if (offer.rewardGems == diamonds && offer.currency == 1 && !offer.usdCents) {
                        offer.usdCents = usdCents;
                        if (!labelTID.empty()) {
                            offer.customLabel = popupLoc(labelTID, "");
                        }
                        break;
                    }
                }
            }
        }
    } else {
        // Fallback: хардкод (как было раньше).
        const std::string hero0Icon = heroes.size() > 0 ? heroes[0].icon : "";
        const std::string hero1Icon = heroes.size() > 1 ? heroes[1].icon : hero0Icon;
        const std::string hero2Icon = heroes.size() > 2 ? heroes[2].icon : hero0Icon;
        const std::string hero3Icon = heroes.size() > 3 ? heroes[3].icon : hero0Icon;

        shopOffers = {
            // id, title, subtitle, cardExport, iconExport, rewardHero, rewardSkin,
            // section, currency, price, usdCents, amount, rewardCoins, rewardGems
            {"special_s6_mega", "3x MEGA BOX", "SEASON 6 SPECIAL", "shop_item_boxes", "", "", "", 0, 1, 79, 0, 3, 2, 600, 0},
            {"special_coin_shower", "2500 COINS", "SPECIAL VALUE", "shop_item_resourse_coins", "", "", "", 0, 1, 49, 0, 2500, 2, 2500, 0},
            {"daily_free_box", popupLoc("TID_SHOP_FREE", "FREE GIFT"), "DAILY GIFT", "shop_item_boxes", "", "", "", 1, 0, 0, 0, 1, 0, 150, 0},
            {"daily_big_box", "BIG BOX", "DAILY DEAL", "shop_item_boxes", "", "", "", 1, 2, 500, 0, 1, 1, 0, 0},
            {"skin_featured_1", heroes.size() > 1 ? popupLoc(heroes[1].tid, heroes[1].name) : "COLT", "FEATURED SKIN", "shop_item_skins", hero1Icon, "", "", 2, 1, 79, 0, 1, 0, 0, 0},
            {"skin_featured_2", heroes.size() > 2 ? popupLoc(heroes[2].tid, heroes[2].name) : "BULL", "SUPERCELL MAKE", "shop_item_skins", hero2Icon, "", "", 2, 1, 149, 0, 1, 0, 0, 0},
            {"star_skin_1", heroes.size() > 3 ? popupLoc(heroes[3].tid, heroes[3].name) : "BROCK", "STAR SHOP", "shop_item_skins", hero3Icon, "", "", 2, 3, 2500, 0, 1, 0, 0, 0},
            {"star_mega_box", "STAR MEGA BOX", "STAR POINTS", "shop_item_boxes", "", "", "", 3, 3, 1500, 0, 1, 2, 500, 0},
            {"box_big_gems", "BIG BOX", "BRAWL BOXES", "shop_item_resourse_boxes", "", "", "", 3, 1, 30, 0, 1, 1, 200, 0},
            {"box_mega_gems", "MEGA BOX", "BRAWL BOXES", "shop_item_resourse_boxes", "", "", "", 3, 1, 80, 0, 1, 2, 650, 0},
            {"gems_pack_80", "80 GEMS", "GEM PACK", "shop_item_resourse_gems", "", "", "", 3, 0, 0, 499, 1, 0, 80},
            {"gems_pack_360", "360 GEMS", "GEM PACK", "shop_item_resourse_gems", "", "", "", 3, 0, 0, 1999, 3, 0, 360},
            {"coins_pack_1200", "1200 COINS", "COIN PACK", "shop_item_resourse_coins", "", "", "", 3, 1, 140, 0, 1200, 2, 1200, 0},
        };
    }

    // --- Кастомные офферы (не из shop_items.csv) ---
    // Стартовые пакеты из billing_packages.csv (starterpack1-7)
    {
        ShopOfferItem starter1;
        starter1.id = "starter_pack_1";
        starter1.title = "Starter Pack 1";
        starter1.subtitle = "30 GEMS + 1 BIG BOX";
        starter1.cardExport = "shop_item_boxes";
        starter1.iconExport = "shop_popupitem_6";
        starter1.section = 0;
        starter1.currency = 1;
        starter1.price = 0;
        starter1.usdCents = 299;
        starter1.amount = 1;
        starter1.imageFrame = 0;
        starter1.rewardCoins = 600;
        starter1.rewardGems = 30;
        starter1.cardState = 1; // new
        starter1.cardStateText = popupLoc("TID_SHOP_OFFER_NEW", "NEW");
        starter1.isCustom = true;
        starter1.customLabel = "";
        shopOffers.push_back(std::move(starter1));

        ShopOfferItem starter2;
        starter2.id = "starter_pack_2";
        starter2.title = "Starter Pack 2";
        starter2.subtitle = "80 GEMS + 2 BIG BOXES";
        starter2.cardExport = "shop_item_boxes";
        starter2.iconExport = "shop_popupitem_14";
        starter2.section = 0;
        starter2.currency = 1;
        starter2.price = 0;
        starter2.usdCents = 499;
        starter2.amount = 1;
        starter2.imageFrame = 1;
        starter2.rewardCoins = 700;
        starter2.rewardGems = 80;
        starter2.cardState = 1;
        starter2.cardStateText = popupLoc("TID_SHOP_OFFER_NEW", "NEW");
        starter2.isCustom = true;
        starter2.customLabel = "";
        shopOffers.push_back(std::move(starter2));
    }

    // Special offers — кастомные комбо офферы
    {
        ShopOfferItem megaDeal;
        megaDeal.id = "special_mega_deal";
        megaDeal.title = "MEGA DEAL";
        megaDeal.subtitle = "BEST VALUE";
        megaDeal.cardExport = "shop_item_boxes";
        megaDeal.iconExport = "shop_popupitem_10";
        megaDeal.section = 0;
        megaDeal.currency = 1;
        megaDeal.price = 79;
        megaDeal.usdCents = 999;
        megaDeal.amount = 3;
        megaDeal.imageFrame = 2;
        megaDeal.rewardGems = 600;
        megaDeal.cardState = 0;
        megaDeal.isCustom = true;
        megaDeal.customLabel = popupLoc("TID_SHOP_LABEL_BEST_VALUE", "BEST VALUE");
        shopOffers.push_back(std::move(megaDeal));

        ShopOfferItem popularDeal;
        popularDeal.id = "special_popular_deal";
        popularDeal.title = "POPULAR OFFER";
        popularDeal.subtitle = "MOST POPULAR";
        popularDeal.cardExport = "shop_item_resourse_gems";
        popularDeal.iconExport = "shop_popupitem_16";
        popularDeal.section = 0;
        popularDeal.currency = 1;
        popularDeal.price = 30;
        popularDeal.usdCents = 1999;
        popularDeal.amount = 1;
        popularDeal.imageFrame = 3;
        popularDeal.rewardGems = 360;
        popularDeal.cardState = 0;
        popularDeal.isCustom = true;
        popularDeal.customLabel = popupLoc("TID_SHOP_LABEL_POPULAR", "POPULAR");
        shopOffers.push_back(std::move(popularDeal));
    }

    // Assign LogicGemOffer to shop offers (псевдокод L: LogicGemOffer).
    // Каждый оффер описывает, что именно получит игрок при покупке.
    auto setGemOffer = [&](std::string_view id, int type, int count,
                           std::string dataRef, int extraData) {
        gemOffers.emplace(std::string(id), LogicGemOffer(type, count, std::move(dataRef), extraData));
    };

    // Логразные типы офферов из shop_items.csv (псевдокод S/Shop.cpp createOfferItem).
    // Gems packs — тип валюты (extraData=16 = алмазы, 1 = монеты).
    setGemOffer("gems_pack_80", 0, 80, "", 16);      // алмазы (extraData=16)
    setGemOffer("gems_pack_360", 0, 360, "", 16);     // алмазы
    setGemOffer("coins_pack_1200", 0, 1200, "", 1);   // монеты

    // Коробки гачи — тип 3 (box drop).
    setGemOffer("FreeBox", 3, 1, "", 0);         // бесплатный бокс
    setGemOffer("BrawlBox", 3, 1, "", 0);         // бравл-бокс
    setGemOffer("MediumBox", 3, 1, "", 0);        // средний бокс
    setGemOffer("BigBox", 3, 1, "", 0);           // большой бокс
    setGemOffer("Ticket", 3, 1, "", 0);           // билет
    setGemOffer("AdBox", 3, 1, "", 0);            // рекламный бокс

    // Кошельки / валюта.
    setGemOffer("UpgradeMaterial", 0, 2500, "", 1); // монеты
    setGemOffer("Gems", 0, 30, "", 16);             // алмазы
    setGemOffer("StarPoints", 0, 500, "", 8);       // звездные очки

    // Скины — тип 4 (skin), dataRef = имя скина.
    setGemOffer("Skin", 4, 1, "skin_colt_featured", 0);
    setGemOffer("SkinAndHero", 4, 1, "skin_bull_supercell", 0);

    // Бравлеры — тип 3 (brawler), dataRef = имя бравлера.
    setGemOffer("brawler_colt", 3, 1, "Colt", 0);
    setGemOffer("brawler_bull", 3, 1, "Bull", 0);

    // Кастомные офферы — стартовые пакеты и спецпредложения.
    setGemOffer("starter_pack_1", 0, 30, "", 16);     // 30 алмазов
    setGemOffer("starter_pack_2", 0, 80, "", 16);     // 80 алмазов
    setGemOffer("special_mega_deal", 3, 3, "", 0);    // 3x MEGA BOX
    setGemOffer("special_popular_deal", 0, 360, "", 16); // 360 алмазов

    // Seed Recommended Clubs
    const auto badgeAt = [&](std::size_t idx) -> std::string {
        if (cat.clubBadges().empty()) return "clan_badge_01_01";
        return cat.clubBadges()[idx % cat.clubBadges().size()].exportName;
    };
    recommendedClubs = {
        {"BrawlClient v36", "#8LQ9YC2", "Official Brawl Stars v36 Offline Club!", badgeAt(4), "DE", 784200, 96, 4000, 0, true},
        {"Jurassic Splash", "#9PV2QR8", "Season 6 Buzz & Dino Mains!", badgeAt(9), "RU", 912500, 99, 10000, 0, true},
        {"Tribe Gaming", "#2G8YVPL", "Competitive 3v3 & Power League!", badgeAt(14), "US", 1045200, 100, 15000, 1, false},
        {"Navi Esports", "#Y9C4L0P", "CIS Top Leaderboard Pushers", badgeAt(19), "UA", 998400, 98, 12000, 0, false},
        {"SK Gaming", "#Q2R8LV9", "Championship Challenge Winners", badgeAt(23), "DE", 965100, 94, 8000, 0, true},
        {"ZETA Division", "#7UL2M9K", "World Finals Practice Club", badgeAt(27), "JP", 1012800, 97, 14000, 1, true},
    };

    // Seed Friends, Suggested & Invites
    const auto thumbAt = [&](std::size_t idx) -> std::string {
        if (cat.thumbnails().empty()) return "player_icon_00";
        return cat.thumbnails()[idx % cat.thumbnails().size()].exportName;
    };
    friends = {
        {"Hyra", "#P9L2Q8", "Tribe Gaming", popupLoc("TID_CLAN_MEMBER_ONLINE_STATUS_2", "IN MENUS"), thumbAt(5), "4ddba2", 48250, 18, true},
        {"Eqwaak", "#R8V4M2", "Jurassic Splash", popupLoc("TID_CLAN_MEMBER_ONLINE_STATUS_1", "BATTLING"), thumbAt(11), "ffce89", 45910, 17, true},
        {"MMA", "#9YC2L0", "Navi Esports", popupLoc("TID_CLAN_MEMBER_ONLINE_STATUS_2", "IN MENUS"), thumbAt(16), "55f5ff", 42600, 15, true},
        {"Sitetampo", "#7UL9P1", "ZETA Division", popupLoc("TID_CLAN_MEMBER_ONLINE_STATUS_1", "BATTLING"), thumbAt(22), "ff66cc", 44180, 16, true},
        {"Tensai", "#2KP8V4", "ZETA Division", "Offline 2h ago", thumbAt(28), "a8ff60", 41800, 14, false},
        {"Symantec", "#8QM3N7", "SK Gaming", "Offline 5h ago", thumbAt(33), "ffcc00", 40320, 13, false},
    };
    suggestedFriends = {
        {"CryingMan", "#V2L9K4", "Tribe Gaming", "Played together recently", thumbAt(18), "55f5ff", 43500, 16, true},
        {"SpenLC", "#K7M2P9", "SK Gaming", "Played together recently", thumbAt(24), "ffce89", 41950, 15, true},
        {"Tom", "#L4Q8R1", "SK Gaming", "Mutual Club Member", thumbAt(31), "4ddba2", 40890, 14, true},
    };
    friendRequests = {
        {"KairosTime", "#KT99BS", "Creator Official", "Sent 12m ago", thumbAt(8), "ffcc00", 36400, 12, true},
        {"Lex", "#LX77BS", "Creator Official", "Sent 1h ago", thumbAt(14), "55f5ff", 35120, 11, true},
    };

    // Seed Club & Team Chat
    clubChat = {
        {"MMA", "Всем привет! Кто в Броулбол или Захват кристаллов?", "12m", false},
        {"Eqwaak", "Season 6 Buzz имба с ультой через стены!", "8m", false},
        {"Hyra", "Го в командную лигу, нужен +1!", "3m", false},
        {playerName, "Я онлайн, кидайте инвайт!", "1m", true},
    };
    teamChat = {
        {"System", "Team room created. Share code " + teamCode + " to invite!", "2m", false},
        {playerName, popupLoc("TID_CHAT_LETSPLAY_ITEM", "Let's play!"), "1m", true},
    };

    // Seed Inbox (Tab 0 = Club Mail, Tab 1 = Personal)
    inboxMessages = {
        {101, 0, "BrawlClient v36 (President)", "Добро пожаловать в клуб BrawlClient v36! Все попупы и вкладки активны!", "1h ago", 0, 0, 0, true},
        {102, 0, "MMA (Vice President)", "Напоминание: отыгрываем билеты и закрываем квесты 6 сезона!", "5h ago", 0, 0, 0, false},
        {201, 1, popupLoc("TID_INBOX_BRAWLSTARS_SENDER", "Brawl Stars"), "Season 6: Jurassic Splash Gift! Claim 500 Star Points & 30 Gems.", "2h ago", 30, 0, 500, true},
        {202, 1, popupLoc("TID_INBOX_SYSTEM_SENDER", "System"), "Trophy League Reward: +1000 Coins for offline testing!", "1d ago", 0, 1000, 0, true},
        {203, 1, popupLoc("TID_INBOX_SUPPORT_SENDER", "Brawl Stars Support"), "Welcome to BrawlClient v36! Enjoy full offline gameplay and UI.", "2d ago", 0, 0, 0, false},
    };

    // Seed Battle Log
    const auto heroIconAt = [&](std::size_t idx) -> std::string {
        if (heroes.empty()) return "";
        return heroes[idx % heroes.size()].icon;
    };
    std::string mode0Name = "GemGrab", mode0Tid = "TID_GAME_MODE_0", mode0Icon = "icon_gamemode_gem_grab";
    std::string map0Tid = "", map0Name = "Hard Rock Mine";
    if (!events.modes().empty()) {
        const auto& m0 = events.modes().front();
        mode0Name = m0.name;
        mode0Tid = m0.tid;
        mode0Icon = m0.icon;
        if (!m0.locations.empty()) {
            map0Tid = m0.locations.front().tid;
            map0Name = m0.locations.front().name;
        }
    }
    battleLog = {
        {mode0Name, mode0Tid, mode0Icon, map0Tid, map0Name, "4m ago", 0, +8, "1m 52s",
         {playerName, "Hyra", "MMA", "Eqwaak", "Sitetampo", "Tensai"},
         {heroIconAt(0), heroIconAt(1), heroIconAt(2), heroIconAt(3), heroIconAt(4), heroIconAt(5)}, 0},
        {mode0Name, mode0Tid, mode0Icon, map0Tid, map0Name, "18m ago", 0, +8, "2m 05s",
         {playerName, "CryingMan", "SpenLC", "Tom", "Symantec", "Lex"},
         {heroIconAt(2), heroIconAt(6), heroIconAt(7), heroIconAt(8), heroIconAt(9), heroIconAt(10)}, 1},
        {mode0Name, mode0Tid, mode0Icon, map0Tid, map0Name, "42m ago", 1, -6, "2m 15s",
         {playerName, "KairosTime", "Lex", "Hyra", "Tensai", "Sitetampo"},
         {heroIconAt(4), heroIconAt(11), heroIconAt(12), heroIconAt(1), heroIconAt(5), heroIconAt(3)}, 3},
    };
}

void PopupAccountState::recordBattle(const LogicClientAvatar& avatar, const EventCatalog& events,
                                     std::string_view modeName, const EventLocation& location) {
    syncFromAvatar(avatar, events);
    const auto& heroes = avatar.heroCatalog().heroes();
    const std::string& selectedChar = avatar.selectionStore().character();
    std::string ownHeroIcon;
    if (const auto* h = avatar.heroCatalog().hero(selectedChar)) ownHeroIcon = h->icon;
    else if (!heroes.empty()) ownHeroIcon = heroes.front().icon;

    const auto* mode = events.find(modeName);
    BattleLogRecord rec;
    rec.modeName = std::string(modeName);
    rec.modeTid = mode ? mode->tid : "";
    rec.modeIcon = mode ? mode->icon : "";
    rec.mapTid = location.tid;
    rec.mapName = location.name;
    rec.timeAgo = "Just now";
    rec.result = 0;
    rec.trophyDelta = +8;
    rec.durationText = "1m 44s";
    rec.playerNames = {playerName, "Hyra", "MMA", "Bot 1", "Bot 2", "Bot 3"};
    rec.heroIcons[0] = ownHeroIcon;
    for (std::size_t i = 1; i < 6; ++i) {
        rec.heroIcons[i] = heroes.empty() ? "" : heroes[(i * 3 + battleLog.size()) % heroes.size()].icon;
    }
    rec.mvpIndex = 0;
    battleLog.insert(battleLog.begin(), std::move(rec));
    if (battleLog.size() > 25) battleLog.resize(25);

    trophies += 8;
    highestTrophies = std::max(highestTrophies, trophies);
    victories3v3 += 1;
    brawlPassTokens += 20;
    while (brawlPassTokens >= brawlPassTokensMax && brawlPassTier < 70) {
        brawlPassTokens -= brawlPassTokensMax;
        brawlPassTier += 1;
    }
    ++revision;
}

// ============================================================================
// PopupCanvas
// ============================================================================

GUIContainer* PopupCanvas::add(SupercellSWF& swf, const char* exportName, int bank,
                               float x, float y, int layer, std::string& error,
                               Sprite* parent, std::string* outRootId) {
    auto container = std::make_unique<GUIContainer>();
    if (!container->load(swf, static_cast<std::uint8_t>(bank), exportName, error)) return nullptr;
    container->setMatrix({1.0f, 0.0f, 0.0f, 1.0f, x, y});
    if (MovieClip* mc = container->movieClip()) {
        mc->applyLocalization();
        mc->stopAllTimelines();
    }
    const std::string rootId = std::string(exportName) + "#" + std::to_string(entries.size());
    if (container->movieClip()) {
        if (!buttonAnimations.attach(swf, *container->movieClip(), rootId,
                                     container->matrix(), error)) {
            return nullptr;
        }
    }
    GUIContainer* raw = container.get();
    Sprite& target = parent ? *parent : gui.layer(static_cast<std::size_t>(std::clamp(layer, 0, 5)));
    if (!target.addChildAt(*raw, target.childCount())) return nullptr;
    if (outRootId) *outRootId = rootId;
    entries.push_back({std::move(container), rootId});
    return raw;
}

GUIContainer* PopupCanvas::addCentered(SupercellSWF& swf, const char* exportName, int bank,
                                       const Stage& stage, int layer, std::string& error,
                                       float topMargin, float bottomMargin,
                                       std::string* outRootId) {
    std::string rootId;
    GUIContainer* container = add(swf, exportName, bank, 0.0f, 0.0f, layer, error, nullptr, &rootId);
    if (!container || !container->movieClip()) return nullptr;
    if (outRootId) *outRootId = rootId;

    const auto b = popupBounds(*container->movieClip());
    const float stageW = static_cast<float>(stage.logicalWidth());
    const float stageH = static_cast<float>(stage.logicalHeight());
    const float availH = std::max(120.0f, stageH - topMargin - bottomMargin);
    const float availW = std::max(200.0f, stageW - 16.0f);

    float scale = 1.0f;
    float cx = stageW * 0.5f;
    float cy = topMargin + availH * 0.5f;
    if (b[2] > b[0] && b[3] > b[1]) {
        const float w = b[2] - b[0];
        const float h = b[3] - b[1];
        scale = std::min({1.0f, availW / w, availH / h});
        cx -= (b[0] + b[2]) * 0.5f * scale;
        cy -= (b[1] + b[3]) * 0.5f * scale;
    }
    setContainerMatrix(container, {scale, 0.0f, 0.0f, scale, cx, cy});
    return container;
}

void PopupCanvas::setContainerMatrix(GUIContainer* container, const std::array<float, 6>& matrix) {
    if (!container) return;
    container->setMatrix(matrix);
    for (const auto& entry : entries) {
        if (entry.container.get() == container) {
            buttonAnimations.setRootMatrix(entry.rootId, matrix);
            break;
        }
    }
}

bool PopupCanvas::background(SupercellSWF& theme, const char* exportName,
                             const Stage& stage, std::string& error) {
    GUIContainer* bg = add(theme, exportName, 2,
                           static_cast<float>(stage.logicalWidth()) * 0.5f,
                           static_cast<float>(stage.logicalHeight()) * 0.5f,
                           0, error);
    if (!bg || !bg->movieClip()) return false;
    const auto b = popupBounds(*bg->movieClip());
    if (b[2] > b[0] && b[3] > b[1]) {
        const float s = std::max({
            1.0f,
            (static_cast<float>(stage.logicalWidth()) + 4.0f) / (b[2] - b[0]),
            (static_cast<float>(stage.logicalHeight()) + 4.0f) / (b[3] - b[1])
        });
        bg->movieClip()->setMatrix({s, 0.0f, 0.0f, s, 0.0f, 0.0f});
    }
    bg->movieClip()->playAll();
    return true;
}

GUIContainer* PopupCanvas::screenHeader(SupercellSWF& ui, const Stage& stage,
                                        const std::string& title, std::string& error,
                                        bool showHomeButton) {
    std::string rootId;
    GUIContainer* header = add(ui, "screen_header", 1,
                               static_cast<float>(stage.logicalWidth()) * 0.5f, 0.0f,
                               5, error, nullptr, &rootId);
    if (!header || !header->movieClip()) return nullptr;
    MovieClip* root = header->movieClip();
    popupHide(root, {"header_bgr", "header_brawlers", "title2_txt", "title_shop_txt", "shop_txt"});
    if (TextField* t = popupFindText(root, "title_txt")) {
        t->setText(title);
        t->setGameButtonTextLayout();
        t->setVisible(!title.empty());
    }
    const float halfW = static_cast<float>(stage.logicalWidth()) * 0.5f;
    if (MovieClip* backBtn = root->getMovieClipByName("button_back")) {
        auto m = backBtn->matrix();
        m[4] = -halfW + 34.0f;
        backBtn->setMatrix(m);
    }
    if (MovieClip* homeBtn = root->getMovieClipByName("button_home")) {
        auto m = homeBtn->matrix();
        m[4] = halfW - 34.0f;
        homeBtn->setMatrix(m);
        homeBtn->setVisible(showHomeButton);
    }
    const auto b = popupBounds(*root);
    auto m = header->matrix();
    if (b[3] > b[1]) m[5] = -b[1];
    setContainerMatrix(header, m);
    return header;
}

bool PopupCanvas::hit(const GUIContainer* container, std::string_view subPath, float x, float y) const {
    if (!container || !container->movieClip() || !isDisplayChainVisible(container)) return false;
    MovieClip* root = container->movieClip();
    if (!subPath.empty()) {
        if (MovieClip* targetClip = popupFindClip(root, subPath)) {
            if (!isDisplayChainVisible(targetClip)) return false;
        } else if (TextField* targetTxt = popupFindText(root, subPath)) {
            if (!isDisplayChainVisible(targetTxt)) return false;
        } else {
            return false;
        }
    }
    const auto box = popupBounds(*root, container->matrix(), subPath);
    return popupContains(box, x, y);
}

bool PopupCanvas::hitContainer(const GUIContainer* container, float x, float y) const {
    return hit(container, {}, x, y);
}

bool PopupCanvas::hitExport(std::string_view exportAndPath, float x, float y) const {
    const auto slash = exportAndPath.find('/');
    const std::string_view expName = exportAndPath.substr(0, slash);
    const std::string_view subPath = slash == std::string_view::npos
        ? std::string_view{}
        : exportAndPath.substr(slash + 1);
    for (auto it = entries.rbegin(); it != entries.rend(); ++it) {
        if (!it->container || it->container->exportName() != expName) continue;
        if (hit(it->container.get(), subPath, x, y)) return true;
    }
    return false;
}

bool PopupCanvas::render(float seconds, const HomeScreen::Submit& submit, NativeFont* font,
                         const TextField::Draw& textDraw, float pointSize) {
    return gui.render(seconds, submit, font, textDraw, pointSize);
}

// ============================================================================
// TitanPopup base class (touch + 1D/2D ClippedSprite scroll support)
// ============================================================================

void TitanPopup::setupScroll(ScrollAxis axis, const std::array<float, 4>& clipRect,
                             float totalContentSpan) {
    scrollAxis_ = axis;
    scrollClip_ = clipRect;
    scrollViewport_.setClipBounds(clipRect[0], clipRect[1], clipRect[2], clipRect[3]);
    if (!scrollViewport_.parent()) {
        canvas.gui.layer(2).addChildAt(scrollViewport_, canvas.gui.layer(2).childCount());
    }
    const float visibleSpan = axis == ScrollAxis::Horizontal
        ? std::max(0.0f, clipRect[2] - clipRect[0])
        : std::max(0.0f, clipRect[3] - clipRect[1]);
    scrollMax_ = std::max(0.0f, totalContentSpan - visibleSpan);
    setScrollOffset(0.0f);
}

void TitanPopup::setScrollOffset(float offset) {
    scrollOffset_ = std::clamp(offset, 0.0f, scrollMax_);
    for (const auto& item : scrollEntries_) {
        if (!item.container) continue;
        auto m = item.container->matrix();
        if (scrollAxis_ == ScrollAxis::Horizontal) m[4] = item.baseX - scrollOffset_;
        else if (scrollAxis_ == ScrollAxis::Vertical) m[5] = item.baseY - scrollOffset_;
        item.container->setMatrix(m);
        if (!item.rootId.empty()) canvas.buttonAnimations.setRootMatrix(item.rootId, m);
    }
}

int TitanPopup::scrollEntryAt(float x, float y) const {
    if (scrollAxis_ == ScrollAxis::None) return -1;
    if (!popupContains(scrollClip_, x, y)) return -1;
    for (auto it = scrollEntries_.rbegin(); it != scrollEntries_.rend(); ++it) {
        if (!it->container || !it->container->movieClip() || !isDisplayChainVisible(it->container))
            continue;
        const auto b = popupBounds(*it->container->movieClip(), it->container->matrix());
        if (popupContains(b, x, y)) return static_cast<int>(std::distance(it, scrollEntries_.rend()) - 1);
    }
    return -1;
}

bool TitanPopup::pointerDown(PopupManager&, const PopupContext&, float x, float y, int id) {
    if (activePointer_ != -1) return true;
    activePointer_ = id;
    startX_ = lastX_ = x;
    startY_ = lastY_ = y;
    dragged_ = false;
    canvas.buttonAnimations.pointerDown(id, x, y);
    return true;
}

bool TitanPopup::pointerMove(PopupManager&, const PopupContext&, float x, float y, int id) {
    if (activePointer_ != id) return true;
    canvas.buttonAnimations.pointerMove(id, x, y);
    if (!dragged_ && std::hypot(x - startX_, y - startY_) > 9.0f) {
        dragged_ = true;
        canvas.buttonAnimations.pointerCancel(id);
    }
    if (dragged_ && scrollAxis_ != ScrollAxis::None && popupContains(scrollClip_, startX_, startY_)) {
        if (scrollAxis_ == ScrollAxis::Horizontal) setScrollOffset(scrollOffset_ + (lastX_ - x));
        else setScrollOffset(scrollOffset_ + (lastY_ - y));
    }
    lastX_ = x;
    lastY_ = y;
    return true;
}

bool TitanPopup::pointerUp(PopupManager& manager, const PopupContext& ctx, float x, float y, int id) {
    if (activePointer_ != id) return true;
    activePointer_ = -1;
    if (dragged_) {
        canvas.buttonAnimations.pointerCancel(id);
        return true;
    }
    canvas.buttonAnimations.pointerUp(id, x, y);

    // Universal header / close navigation
    if (canvas.hitExport("screen_header/button_home", x, y) ||
        canvas.hitExport("brawlpass_screen_header/button_home", x, y) ||
        canvas.hitExport("leaderboards_screen_header/button_home", x, y)) {
        manager.requestHome();
        return true;
    }
    if (canvas.hitExport("screen_header/button_back", x, y) ||
        canvas.hitExport("brawlpass_screen_header/button_back", x, y) ||
        canvas.hitExport("leaderboards_screen_header/button_back", x, y)) {
        manager.pop(&ctx);
        return true;
    }

    if (onTap(manager, ctx, x, y)) return true;

    // Modal popups also close when tapping common close/back buttons or outside backdrop
    if (!isFullScreen()) {
        for (const auto& entry : canvas.entries) {
            if (!entry.container) continue;
            for (const char* closeBtn : {
                    "button_close", "close_button", "back_button", "button_back",
                    "popup/close_button", "popup/back_button"}) {
                if (canvas.hit(entry.container.get(), closeBtn, x, y)) {
                    manager.pop(&ctx);
                    return true;
                }
            }
        }
        bool insideAny = false;
        for (const auto& entry : canvas.entries) {
            if (entry.container && canvas.hitContainer(entry.container.get(), x, y)) {
                insideAny = true;
                break;
            }
        }
        if (!insideAny) {
            manager.pop(&ctx);
            return true;
        }
    }
    return true;
}

void TitanPopup::pointerCancel(int id) {
    if (activePointer_ == id) {
        canvas.buttonAnimations.pointerCancel(id);
        activePointer_ = -1;
        dragged_ = false;
    }
}

bool TitanPopup::render(float seconds, const HomeScreen::Submit& submit, NativeFont* font,
                        const TextField::Draw& textDraw, float pointSize) {
    return canvas.render(seconds, submit, font, textDraw, pointSize);
}

// ============================================================================
// GenericPopup (`popup_generic`)
// ============================================================================

namespace {
class GenericDialogPopup final : public TitanPopup {
public:
    GenericDialogPopup(std::string title, std::string body, std::string okLabel,
                       std::function<void()> onConfirm)
        : title_(std::move(title)), body_(std::move(body)),
          okLabel_(std::move(okLabel)), onConfirm_(std::move(onConfirm)) {}

    bool isFullScreen() const override { return false; }

    bool enter(PopupManager&, const PopupContext& ctx, std::string& error) override {
        dialog_ = canvas.addCentered(ctx.ui, "popup_generic", 1, ctx.stage, 4, error, 24.0f, 24.0f);
        if (!dialog_ || !dialog_->movieClip()) return false;
        MovieClip* root = dialog_->movieClip();
        popupSetText(root, "title_txt", title_, true);
        popupSetText(root, "txt", body_, false, true);

        const bool confirmMode = static_cast<bool>(onConfirm_);
        if (confirmMode) {
            popupHide(root, {"button_ok", "button_negative"});
            popupSetText(root, "button_yes/txt",
                         okLabel_.empty() ? popupLoc("TID_BUTTON_YES", "OK") : okLabel_, true);
            popupSetText(root, "button_no/txt", popupLoc("TID_BUTTON_CANCEL", "CANCEL"), true);
        } else {
            popupHide(root, {"button_yes", "button_no", "button_negative"});
            popupSetText(root, "button_ok/txt",
                         okLabel_.empty() ? popupLoc("TID_BUTTON_OK", "OK") : okLabel_, true);
        }
        return true;
    }

    bool onTap(PopupManager& manager, const PopupContext& ctx, float x, float y) override {
        if (!dialog_) return false;
        if (canvas.hit(dialog_, "button_ok", x, y) || canvas.hit(dialog_, "button_yes", x, y)) {
            auto cb = onConfirm_;
            manager.pop(&ctx);
            if (cb) cb();
            return true;
        }
        if (canvas.hit(dialog_, "button_no", x, y) || canvas.hit(dialog_, "button_close", x, y)) {
            manager.pop(&ctx);
            return true;
        }
        return false;
    }

private:
    std::string title_;
    std::string body_;
    std::string okLabel_;
    std::function<void()> onConfirm_;
    GUIContainer* dialog_ = nullptr;
};
} // namespace

std::unique_ptr<TitanPopup> createGenericDialogPopup(std::string title, std::string body,
                                                     std::string okLabel,
                                                     std::function<void()> onConfirm) {
    return std::make_unique<GenericDialogPopup>(
        std::move(title), std::move(body), std::move(okLabel), std::move(onConfirm));
}

// ============================================================================
// PopupManager
// ============================================================================

std::unique_ptr<TitanPopup> PopupManager::createPopup(const PopupRequest& request) {
    if (request.kind == PopupKind::GenericDialog) {
        return createGenericDialogPopup(request.primaryParam, request.secondaryParam, {});
    }
    if (auto p = createProgressionOrShopPopup(request)) return p;
    if (auto p = createSocialOrModePopup(request)) return p;
    return nullptr;
}

bool PopupManager::open(const PopupRequest& request, const PopupContext& ctx, bool clearExisting) {
    PopupAccountState::instance().syncFromAvatar(ctx.avatar, ctx.events);
    auto popup = createPopup(request);
    if (!popup) return false;
    std::string error;
    if (!popup->enter(*this, ctx, error)) {
        __android_log_print(ANDROID_LOG_ERROR, "BrawlClientv36",
            "PopupManager::open kind=%d failed: %s", static_cast<int>(request.kind), error.c_str());
        return false;
    }
    if (clearExisting) stack_.clear();
    stack_.push_back(std::move(popup));
    __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
        "PopupManager::open kind=%d stackDepth=%zu", static_cast<int>(request.kind), stack_.size());
    return true;
}

bool PopupManager::pushGenericDialog(const PopupContext& ctx, std::string title, std::string body,
                                     std::string okLabel, std::function<void()> onConfirm) {
    auto popup = createGenericDialogPopup(
        std::move(title), std::move(body), std::move(okLabel), std::move(onConfirm));
    std::string error;
    if (!popup->enter(*this, ctx, error)) {
        __android_log_print(ANDROID_LOG_ERROR, "BrawlClientv36",
            "PopupManager::pushGenericDialog failed: %s", error.c_str());
        return false;
    }
    stack_.push_back(std::move(popup));
    return true;
}

void PopupManager::pop(const PopupContext* ctx) {
    if (!stack_.empty()) stack_.pop_back();
    if (!stack_.empty() && ctx) stack_.back()->refresh(*this, *ctx);
}

void PopupManager::closeAll() {
    stack_.clear();
}

bool PopupManager::hasFullScreenPopup() const {
    return std::any_of(stack_.begin(), stack_.end(),
                       [](const auto& p) { return p && p->isFullScreen(); });
}

void PopupManager::update(float seconds) {
    if (!stack_.empty() && stack_.back()) stack_.back()->update(seconds);
}

void PopupManager::refresh(const PopupContext& ctx) {
    if (stack_.empty() || !stack_.back()) return;
    stack_.back()->refresh(*this, ctx);
}

bool PopupManager::pointerDown(const PopupContext& ctx, float x, float y, int id) {
    if (stack_.empty()) return false;
    return stack_.back()->pointerDown(*this, ctx, x, y, id);
}

bool PopupManager::pointerMove(const PopupContext& ctx, float x, float y, int id) {
    if (stack_.empty()) return false;
    return stack_.back()->pointerMove(*this, ctx, x, y, id);
}

bool PopupManager::pointerUp(const PopupContext& ctx, float x, float y, int id) {
    if (stack_.empty()) return false;
    return stack_.back()->pointerUp(*this, ctx, x, y, id);
}

bool PopupManager::pointerCancel(int id) {
    if (stack_.empty()) return false;
    stack_.back()->pointerCancel(id);
    return true;
}

bool PopupManager::back(const PopupContext& ctx) {
    if (stack_.empty()) return false;
    pop(&ctx);
    return true;
}

bool PopupManager::render(float seconds, const HomeScreen::Submit& submit, NativeFont* font,
                          const TextField::Draw& textDraw, float pointSize) {
    if (stack_.empty()) return false;
    // Render from the topmost full-screen popup upward so modal overlays draw over their parent page.
    std::size_t firstIndex = 0;
    for (std::size_t i = stack_.size(); i > 0; --i) {
        if (stack_[i - 1] && stack_[i - 1]->isFullScreen()) {
            firstIndex = i - 1;
            break;
        }
    }
    for (std::size_t i = firstIndex; i < stack_.size(); ++i) {
        if (stack_[i]) {
            if (!stack_[i]->render(seconds, submit, font, textDraw, pointSize)) return false;
        }
    }
    return true;
}

} // namespace titan
