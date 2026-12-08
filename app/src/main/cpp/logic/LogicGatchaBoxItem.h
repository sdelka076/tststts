#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>
#include <vector>
#include <unordered_map>

namespace titan {

// Описание коробки гачи (GatchaBoxItem из псевдокода Shop.cpp).
// Хранит тип коробки, стоимость, ассеты и данные для дропа.
class LogicGatchaBoxItem : public LogicData {
public:
    enum class BoxType : int {
        Free = 0,      // FreeBox
        Brawl = 6,     // BrawlBox
        Medium = 14,   // MediumBox
        Big = 10,      // BigBox
        Ticket = 7,    // Ticket
        Ad = 15,       // AdBox
        Unknown = -1,
    };

    LogicGatchaBoxItem() = default;
    ~LogicGatchaBoxItem() override = default;

    // --- Основные поля ---
    BoxType boxType() const { return boxType_; }
    void setBoxType(BoxType v) { boxType_ = v; }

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

    const std::string& confirmItemAsset() const { return confirmItemAsset_; }
    void setConfirmItemAsset(std::string_view v) { confirmItemAsset_ = v; }

    // --- Стоимость и валюта ---
    int price() const { return price_; }
    void setPrice(int v) { price_ = v; }

    int currency() const { return currency_; } // 0=free, 1=gems, 2=coins
    void setCurrency(int v) { currency_ = v; }

    // --- Флаги ---
    bool acceptToOffers() const { return acceptToOffers_; }
    void setAcceptToOffers(bool v) { acceptToOffers_ = v; }

    bool acceptToChallengeRewards() const { return acceptToChallengeRewards_; }
    void setAcceptToChallengeRewards(bool v) { acceptToChallengeRewards_ = v; }

    // --- Содержимое для дропа (пары item_name -> count) ---
    const std::unordered_map<std::string, int>& dropContents() const {
        return dropContents_;
    }
    void addDropContent(std::string_view item, int count);

private:
    BoxType boxType_ = BoxType::Unknown;
    int iconFrameNumber_ = 0;
    int maxResourcePerFrame_ = 0;
    int price_ = 0;
    int currency_ = 0;

    bool acceptToOffers_ = false;
    bool acceptToChallengeRewards_ = false;

    std::string fileName_;
    std::string shopItemAsset_;
    std::string popupItemAsset_;
    std::string shopItemBg_;
    std::string miniOfferAsset_;
    std::string separatedSectionOfferAsset_;
    std::string separatedSectionTeaseAsset_;
    std::string confirmItemAsset_;

    std::unordered_map<std::string, int> dropContents_;
};

} // namespace titan
