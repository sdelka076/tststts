#include "LogicOfferBundle.h"

namespace titan {

void LogicOfferBundle::addContent(std::string_view item, int count) {
    contents_[std::string(item)] = count;
}

bool LogicOfferBundle::hasOnlyHeroesAndSkins() const {
    // Оффер содержит только бравлеров и скинов, если в содержимом нет
    // коробок, валюты или других предметов.
    for (const auto& [item, count] : contents_) {
        const std::string lower = item;
        bool isHeroOrSkin = false;
        // Простая эвристика: бравлеры и скины имеют определенные префиксы.
        if (lower.rfind("brawler_", 0) == 0 ||
            lower.rfind("skin_", 0) == 0 ||
            lower.rfind("hero_", 0) == 0) {
            isHeroOrSkin = true;
        }
        if (!isHeroOrSkin) return false;
    }
    return !contents_.empty();
}

int LogicOfferBundle::getTotalCountOfHeroesAndSkins() const {
    int total = 0;
    for (const auto& [item, count] : contents_) {
        const std::string lower = item;
        if (lower.rfind("brawler_", 0) == 0 ||
            lower.rfind("skin_", 0) == 0 ||
            lower.rfind("hero_", 0) == 0) {
            total += count;
        }
    }
    return total;
}

int LogicOfferBundle::getFilterTypeForBundle() const {
    // Аналог OfferBundleItem::getFilterTypeForBundle из псевдокода.
    switch (type_) {
        case BundleType::SoloSkin: return 1;
        case BundleType::SkinBundle: return 2;
        case BundleType::Brawler: return 1;
        case BundleType::Box: return 5;
        case BundleType::Gems: return 1;
        case BundleType::Coins: return 1;
        case BundleType::StarPoints: return 1;
        case BundleType::MaterialPack: return 3;
        default: return 1;
    }
}

} // namespace titan
