#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>
#include <vector>

namespace titan {

// Данные товара магазина из shop_items.csv.
// Описывает внешний вид и поведение оффера в интерфейсе магазина.
class LogicShopItemData : public LogicData {
public:
    LogicShopItemData() = default;
    ~LogicShopItemData() override = default;

    // --- Основные поля ---
    int offerType() const { return offerType_; }
    void setOfferType(int v) { offerType_ = v; }

    int iconFrameNumber() const { return iconFrameNumber_; }
    void setIconFrameNumber(int v) { iconFrameNumber_ = v; }

    int maxResourcePerFrame() const { return maxResourcePerFrame_; }
    void setMaxResourcePerFrame(int v) { maxResourcePerFrame_ = v; }

    const std::string& fileName() const { return fileName_; }
    void setFileName(std::string_view v) { fileName_ = v; }

    const std::string& shopItemAsset() const { return shopItemAsset_; }
    void setShopItemAsset(std::string_view v) { shopItemAsset_ = v; }

    const std::string& popupItemAsset() const { return popupItemAsset_; }
    void setPopupItemAsset(std::string_view v) { popupItemAsset_ = v; }

    const std::string& shopItemBg() const { return shopItemBg_; }
    void setShopItemBg(std::string_view v) { shopItemBg_ = v; }

    const std::string& miniOfferAsset() const { return miniOfferAsset_; }
    void setMiniOfferAsset(std::string_view v) { miniOfferAsset_ = v; }

    const std::string& separatedSectionOfferAsset() const {
        return separatedSectionOfferAsset_;
    }
    void setSeparatedSectionOfferAsset(std::string_view v) {
        separatedSectionOfferAsset_ = v;
    }

    const std::string& separatedSectionTeaseAsset() const {
        return separatedSectionTeaseAsset_;
    }
    void setSeparatedSectionTeaseAsset(std::string_view v) {
        separatedSectionTeaseAsset_ = v;
    }

    const std::string& seasonalEventOfferAsset() const {
        return seasonalEventOfferAsset_;
    }
    void setSeasonalEventOfferAsset(std::string_view v) {
        seasonalEventOfferAsset_ = v;
    }

    const std::string& legendaryOfferAsset() const { return legendaryOfferAsset_; }
    void setLegendaryOfferAsset(std::string_view v) { legendaryOfferAsset_ = v; }

    const std::string& confirmItemAsset() const { return confirmItemAsset_; }
    void setConfirmItemAsset(std::string_view v) { confirmItemAsset_ = v; }

    const std::string& popupItemPriceWrapper() const {
        return popupItemPriceWrapper_;
    }
    void setPopupItemPriceWrapper(std::string_view v) {
        popupItemPriceWrapper_ = v;
    }

    const std::string& offerItemBg() const { return offerItemBg_; }
    void setOfferItemBg(std::string_view v) { offerItemBg_ = v; }

    const std::string& rankedRewardAsset() const { return rankedRewardAsset_; }
    void setRankedRewardAsset(std::string_view v) { rankedRewardAsset_ = v; }

    const std::string& brawlPassAssetPaid() const { return brawlPassAssetPaid_; }
    void setBrawlPassAssetPaid(std::string_view v) { brawlPassAssetPaid_ = v; }

    const std::string& offerAssetQuarter() const { return offerAssetQuarter_; }
    void setOfferAssetQuarter(std::string_view v) { offerAssetQuarter_ = v; }

    const std::string& challengeRewardFrame() const {
        return challengeRewardFrame_;
    }
    void setChallengeRewardFrame(std::string_view v) {
        challengeRewardFrame_ = v;
    }

    const std::string& rankedGoalQuestAsset() const {
        return rankedGoalQuestAsset_;
    }
    void setRankedGoalQuestAsset(std::string_view v) {
        rankedGoalQuestAsset_ = v;
    }

    // --- Флаги ---
    bool acceptToOffers() const { return acceptToOffers_; }
    void setAcceptToOffers(bool v) { acceptToOffers_ = v; }

    bool acceptToChallengeRewards() const { return acceptToChallengeRewards_; }
    void setAcceptToChallengeRewards(bool v) { acceptToChallengeRewards_ = v; }

    // --- Массивы строк (например, предложенные секции) ---
    const std::vector<std::string>& stringArray() const {
        return stringArray_;
    }
    void setStringArray(std::vector<std::string> v) {
        stringArray_ = std::move(v);
    }

private:
    int offerType_ = 0;
    int iconFrameNumber_ = 0;
    int maxResourcePerFrame_ = 0;

    bool acceptToOffers_ = false;
    bool acceptToChallengeRewards_ = false;

    std::string fileName_;
    std::string shopItemAsset_;
    std::string popupItemAsset_;
    std::string shopItemBg_;
    std::string miniOfferAsset_;
    std::string separatedSectionOfferAsset_;
    std::string separatedSectionTeaseAsset_;
    std::string seasonalEventOfferAsset_;
    std::string legendaryOfferAsset_;
    std::string confirmItemAsset_;
    std::string popupItemPriceWrapper_;
    std::string offerItemBg_;
    std::string rankedRewardAsset_;
    std::string brawlPassAssetPaid_;
    std::string offerAssetQuarter_;
    std::string challengeRewardFrame_;
    std::string rankedGoalQuestAsset_;

    std::vector<std::string> stringArray_;
};

} // namespace titan
