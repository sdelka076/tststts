#pragma once

#include <memory>
#include <string>
#include <string_view>
#include <unordered_map>
#include <vector>

namespace titan {

struct HeroDefinition {
    std::string characterName;
    std::string defaultSkinName;
    std::string unlockCardName;
    bool unlocked = false;
};

class HeroCatalog;
class HeroSelectionStore;

// Данные игрока (аватар): имя, очки, ресурсы, разблокированные герои.
// Логика клиента — не зависит от сети; OwnHomeDataMessage (ответ сервера с
// данными домашнего экрана) в онлайн-режиме заполняет те же поля.
class LogicClientAvatar {
public:
    LogicClientAvatar() = default;
    ~LogicClientAvatar() = default;

    const std::string& name() const;
    int getScore() const;
    int getGold() const;
    int getDiamonds() const;
    int getStarPoints() const;
    int getHeroLevel(std::string_view characterName) const;
    const HeroDefinition* getSelectedHero() const;
    const std::vector<HeroDefinition>& heroes() const;
    const std::unordered_map<std::string, int>& resources() const;
    bool isValid() const;

    const HeroCatalog& heroCatalog() const { return *heroCatalog_; }
    HeroSelectionStore& selectionStore() const { return *selectionStore_; }

    // Заполняется из OwnHomeDataMessage (онлайн) или из CSV (оффлайн).
    void applySelection();

private:
    friend class OfflineGameDataAdapter;
    friend class LogicClientHome;

    std::string name_;
    std::string selectedCharacter_;
    std::string selectedSkin_;
    int score_ = 0;
    int starPoints_ = 0;
    std::vector<HeroDefinition> heroes_;
    std::unordered_map<std::string, int> resources_;
    bool initialized_ = false;
    std::shared_ptr<HeroCatalog> heroCatalog_;
    std::shared_ptr<HeroSelectionStore> selectionStore_;
};

} // namespace titan
