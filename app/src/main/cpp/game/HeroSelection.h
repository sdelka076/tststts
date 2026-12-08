#pragma once

#include <string>
#include <string_view>
#include <unordered_map>
#include <vector>

namespace titan {

struct CatalogSkin {
    std::string name, character, conf, tid, model, texture;
};
struct CatalogHero {
    std::string name, defaultSkin, tid, icon, rarity;
    int rarityFrame = 0, sortOrder = 0, hitpoints = 0, damage = 0;
    int offense = 0, defense = 0, utility = 0;
    bool chromatic = false;
    std::vector<CatalogSkin> skins;
};

// Explicit offline testing policy. Never changes the shipped logic tables.
struct OfflineUnlockPolicy {
    static constexpr bool allHeroesAndSkins = true;
};

class HeroCatalog {
public:
    bool load(std::string& error);
    const std::vector<CatalogHero>& heroes() const { return heroes_; }
    const CatalogHero* hero(std::string_view name) const;
    const CatalogSkin* skin(std::string_view character, std::string_view name) const;
private:
    std::vector<CatalogHero> heroes_;
};

class HeroSelectionStore {
public:
    static void setStorageDirectory(std::string path);
    bool load(const HeroCatalog& catalog, std::string& error);
    bool select(const HeroCatalog& catalog, std::string_view hero,
                std::string_view skin, std::string& error);
    const std::string& character() const { return character_; }
    std::string skinFor(const CatalogHero& hero) const;
private:
    bool save(std::string& error) const;
    std::string character_;
    std::unordered_map<std::string, std::string> skins_;
};
}
