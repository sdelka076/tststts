#include "LogicClientAvatar.h"

#include "game/HeroSelection.h"

#include <algorithm>

namespace titan {

const std::string& LogicClientAvatar::name() const { return name_; }

int LogicClientAvatar::getScore() const {
    return score_;
}

int LogicClientAvatar::getGold() const {
    const auto found = resources_.find("Gold");
    return found == resources_.end() ? 0 : found->second;
}

int LogicClientAvatar::getDiamonds() const {
    const auto found = resources_.find("Diamonds");
    return found == resources_.end() ? 0 : found->second;
}

int LogicClientAvatar::getStarPoints() const { return starPoints_; }

int LogicClientAvatar::getHeroLevel(std::string_view characterName) const {
    const auto found = std::find_if(heroes_.begin(), heroes_.end(), [&](const HeroDefinition& hero) {
        return hero.characterName == characterName;
    });
    return found == heroes_.end() ? 1 : 1;
}

const HeroDefinition* LogicClientAvatar::getSelectedHero() const {
    const auto found = std::find_if(heroes_.begin(), heroes_.end(), [&](const HeroDefinition& hero) {
        return hero.characterName == selectedCharacter_;
    });
    return found == heroes_.end() ? nullptr : &*found;
}

const std::vector<HeroDefinition>& LogicClientAvatar::heroes() const { return heroes_; }

const std::unordered_map<std::string, int>& LogicClientAvatar::resources() const { return resources_; }

bool LogicClientAvatar::isValid() const {
    const HeroDefinition* selected = getSelectedHero();
    return initialized_ && !name_.empty() && selected && selected->unlocked &&
        heroCatalog_ && heroCatalog_->skin(selectedCharacter_, selectedSkin_);
}

void LogicClientAvatar::applySelection() {
    selectedCharacter_ = selectionStore_->character();
    if (const auto* hero = heroCatalog_->hero(selectedCharacter_)) selectedSkin_ = selectionStore_->skinFor(*hero);
}

} // namespace titan
