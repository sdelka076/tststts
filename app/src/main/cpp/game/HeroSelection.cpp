#include "HeroSelection.h"
#include "OfflineGameRuntime.h"

#include <algorithm>
#include <cstdio>
#include <fstream>
#include <cstdlib>

namespace titan {
namespace {
std::string storageDirectory;
bool yes(const std::string& s) { return s == "true" || s == "TRUE" || s == "1"; }
int number(const std::string& s) { return s.empty() ? 0 : std::atoi(s.c_str()); }
}

bool HeroCatalog::load(std::string& error) {
    AssetTable characters, cards, skins, confs, skills;
    if (!characters.load("csv_logic/characters.csv", error) ||
        !cards.load("csv_logic/cards.csv", error) || !skins.load("csv_logic/skins.csv", error) ||
        !confs.load("csv_logic/skin_confs.csv", error) || !skills.load("csv_logic/skills.csv", error)) return false;
    heroes_.clear();
    // HeroList::getVisibleHeroes: only enabled heroes; test ownership satisfies
    // the LockedForChronos ownership gate without exposing pets or placeholders.
    for (const auto& row : characters.rows()) {
        if (characters.value(row, "Type") != "Hero" || yes(characters.value(row, "Disabled"))) continue;
        CatalogHero hero;
        hero.name = characters.value(row, "Name");
        hero.defaultSkin = characters.value(row, "DefaultSkin");
        hero.tid = characters.value(row, "TID");
        hero.icon = characters.value(row, "IconExportName") + "_big";
        hero.hitpoints = number(characters.value(row, "Hitpoints"));
        hero.offense = number(characters.value(row, "OffenseRating"));
        hero.defense = number(characters.value(row, "DefenseRating"));
        hero.utility = number(characters.value(row, "UtilityRating"));
        if (const auto* skill = skills.row("Name", characters.value(row, "WeaponSkill")))
            hero.damage = number(skills.value(*skill, "Damage"));
        for (const auto& card : cards.rows()) {
            if (cards.value(card, "Target") != hero.name || cards.value(card, "Type") != "unlock") continue;
            hero.rarity = cards.value(card, "Rarity");
            hero.sortOrder = number(cards.value(card, "SortOrder"));
            hero.chromatic = number(cards.value(card, "DynamicRarityStartSeason")) > 0;
            const std::vector<std::string> rarities{"common", "rare", "super_rare", "epic", "mega_epic", "legendary"};
            const auto rarity = std::find(rarities.begin(), rarities.end(), hero.rarity);
            if (rarity == rarities.end()) { error = "Unknown CSV hero rarity: " + hero.rarity; return false; }
            hero.rarityFrame = hero.chromatic ? 6 : static_cast<int>(rarity - rarities.begin());
            break;
        }
        for (const auto& skinRow : skins.rows()) {
            const auto confName = skins.value(skinRow, "Conf");
            const auto* conf = confs.row("Name", confName);
            if (!conf || confs.value(*conf, "Character") != hero.name) continue;
            hero.skins.push_back({skins.value(skinRow, "Name"), hero.name, confName,
                skins.value(skinRow, "TID"), confs.value(*conf, "Model"), skins.value(skinRow, "BlueTexture")});
        }
        if (hero.skins.empty() || !skins.row("Name", hero.defaultSkin)) {
            error = "Enabled hero has no original default skin: " + hero.name;
            return false;
        }
        // Titan presents the default first, preserving data order for ties.
        std::stable_partition(hero.skins.begin(), hero.skins.end(), [&](const CatalogSkin& s) { return s.name == hero.defaultSkin; });
        heroes_.push_back(std::move(hero));
    }
    // Offline scores are equal: original common unlock SortOrder is the tie break.
    std::stable_sort(heroes_.begin(), heroes_.end(), [](const auto& a, const auto& b) { return a.sortOrder < b.sortOrder; });
    return !heroes_.empty();
}
const CatalogHero* HeroCatalog::hero(std::string_view name) const {
    const auto it = std::find_if(heroes_.begin(), heroes_.end(), [&](const auto& h) { return h.name == name; });
    return it == heroes_.end() ? nullptr : &*it;
}
const CatalogSkin* HeroCatalog::skin(std::string_view character, std::string_view name) const {
    const auto* h = hero(character);
    if (!h) return nullptr;
    const auto it = std::find_if(h->skins.begin(), h->skins.end(), [&](const auto& s) { return s.name == name; });
    return it == h->skins.end() ? nullptr : &*it;
}
void HeroSelectionStore::setStorageDirectory(std::string path) { storageDirectory = std::move(path); }
bool HeroSelectionStore::load(const HeroCatalog& catalog, std::string& error) {
    character_.clear(); skins_.clear();
    if (catalog.heroes().empty()) { error = "Empty hero catalog"; return false; }
    character_ = catalog.heroes().front().name;
    if (storageDirectory.empty()) { error = "Android private storage directory is unavailable"; return false; }
    std::ifstream file(storageDirectory + "/hero_selection_v36.txt");
    if (!file) return true; // First launch.
    std::string version, selected, h, s;
    if (!(file >> version >> selected) || version != "v36") { error = "Invalid saved hero selection"; return false; }
    if (catalog.hero(selected)) character_ = selected;
    while (file >> h >> s) if (catalog.skin(h, s)) skins_[h] = s;
    return true;
}
std::string HeroSelectionStore::skinFor(const CatalogHero& hero) const {
    const auto it = skins_.find(hero.name);
    return it == skins_.end() ? hero.defaultSkin : it->second;
}
bool HeroSelectionStore::select(const HeroCatalog& catalog, std::string_view hero, std::string_view skin, std::string& error) {
    if (!catalog.skin(hero, skin)) { error = "Skin does not belong to the selected CSV hero"; return false; }
    const auto previousCharacter = character_;
    const auto previousSkins = skins_;
    character_ = hero; skins_[character_] = skin;
    if (save(error)) return true;
    character_ = previousCharacter; skins_ = previousSkins;
    return false;
}
bool HeroSelectionStore::save(std::string& error) const {
    const std::string target = storageDirectory + "/hero_selection_v36.txt";
    const std::string temporary = target + ".tmp";
    std::ofstream file(temporary, std::ios::trunc);
    file << "v36\n" << character_ << '\n';
    for (const auto& [hero, skin] : skins_) file << hero << ' ' << skin << '\n';
    file.close();
    if (!file || std::rename(temporary.c_str(), target.c_str()) != 0) {
        error = "Could not atomically save selected hero and skins"; return false;
    }
    return true;
}
}
