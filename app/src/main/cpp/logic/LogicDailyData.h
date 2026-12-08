#pragma once

#include <string>
#include <string_view>
#include <vector>

namespace titan {

// Ежедневные данные магазина: бесплатные офферы, тайкеры, дневные сделки.
// Используется в псевдокоде как LogicDailyData::shopHasFreeOfferTicker,
// getFirstMiniOfferBundle, getShopTickerCount и т.д.
class LogicDailyData {
public:
    LogicDailyData() = default;
    ~LogicDailyData() = default;

    // Есть ли бесплатный оффер в магазине.
    bool hasFreeOffer() const { return hasFreeOffer_; }
    void setHasFreeOffer(bool v) { hasFreeOffer_ = v; }

    // Есть ли оффер с таймером (timed offer ticker).
    bool hasTimedOfferTicker() const { return hasTimedOfferTicker_; }
    void setHasTimedOfferTicker(bool v) { hasTimedOfferTicker_ = v; }

    // Есть ли обычный оффер с таймером.
    bool hasOfferTicker() const { return hasOfferTicker_; }
    void setHasOfferTicker(bool v) { hasOfferTicker_ = v; }

    // Количество тикеров в магазине.
    int shopTickerCount() const { return shopTickerCount_; }
    void setShopTickerCount(int v) { shopTickerCount_ = v; }

    // Видны ли пакеты улучшения уровня героя.
    bool areHeroLvlUpMaterialPacksVisible() const {
        return areHeroLvlUpMaterialPacksVisible_;
    }
    void setAreHeroLvlUpMaterialPacksVisible(bool v) {
        areHeroLvlUpMaterialPacksVisible_ = v;
    }

    // ID первого мини оффер-бандла (дневное предложение).
    const std::string& firstMiniOfferBundleId() const {
        return firstMiniOfferBundleId_;
    }
    void setFirstMiniOfferBundleId(std::string_view v) {
        firstMiniOfferBundleId_ = v;
    }

private:
    bool hasFreeOffer_ = false;
    bool hasTimedOfferTicker_ = false;
    bool hasOfferTicker_ = false;
    int shopTickerCount_ = 0;
    bool areHeroLvlUpMaterialPacksVisible_ = false;
    std::string firstMiniOfferBundleId_;
};

} // namespace titan
