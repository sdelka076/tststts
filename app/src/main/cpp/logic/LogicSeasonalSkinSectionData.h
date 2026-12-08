#pragma once

#include <string>
#include <string_view>
#include <vector>

namespace titan {

// Сезонная секция скинов из seasonal_skin_sections.csv.
class LogicSeasonalSkinSectionData {
public:
    LogicSeasonalSkinSectionData() = default;
    ~LogicSeasonalSkinSectionData() = default;

    int mode() const { return mode_; }
    void setMode(int v) { mode_ = v; }

    const std::vector<std::string>& includedCampaigns() const {
        return includedCampaigns_;
    }
    void setIncludedCampaigns(std::vector<std::string> v) {
        includedCampaigns_ = std::move(v);
    }

    const std::string& sectionTitleTID() const { return sectionTitleTID_; }
    void setSectionTitleTID(std::string_view v) { sectionTitleTID_ = v; }

    const std::string& sectionItemTID() const { return sectionItemTID_; }
    void setSectionItemTID(std::string_view v) { sectionItemTID_ = v; }

    const std::string& sectionInfoTID() const { return sectionInfoTID_; }
    void setSectionInfoTID(std::string_view v) { sectionInfoTID_ = v; }

    const std::string& lastChanceSectionTID() const {
        return lastChanceSectionTID_;
    }
    void setLastChanceSectionTID(std::string_view v) {
        lastChanceSectionTID_ = v;
    }

    const std::string& groupCampaign() const { return groupCampaign_; }
    void setGroupCampaign(std::string_view v) { groupCampaign_ = v; }

    const std::string& groupShopItem() const { return groupShopItem_; }
    void setGroupShopItem(std::string_view v) { groupShopItem_ = v; }

    const std::string& shopItemCharacters() const {
        return shopItemCharacters_;
    }
    void setShopItemCharacters(std::string_view v) {
        shopItemCharacters_ = v;
    }

    const std::string& purchasePopupBg() const { return purchasePopupBg_; }
    void setPurchasePopupBg(std::string_view v) { purchasePopupBg_ = v; }

    bool lastChanceSectionSeparately() const {
        return lastChanceSectionSeparately_;
    }
    void setLastChanceSectionSeparately(bool v) {
        lastChanceSectionSeparately_ = v;
    }

    bool checkDataFromOffers() const { return checkDataFromOffers_; }
    void setCheckDataFromOffers(bool v) { checkDataFromOffers_ = v; }

    bool groupShopItemFlag() const { return groupShopItemFlag_; }
    void setGroupShopItemFlag(bool v) { groupShopItemFlag_ = v; }

private:
    int mode_ = 0;
    std::vector<std::string> includedCampaigns_;
    std::string sectionTitleTID_;
    std::string sectionItemTID_;
    std::string sectionInfoTID_;
    std::string lastChanceSectionTID_;
    std::string groupCampaign_;
    std::string groupShopItem_;
    std::string shopItemCharacters_;
    std::string purchasePopupBg_;

    bool lastChanceSectionSeparately_ = false;
    bool checkDataFromOffers_ = false;
    bool groupShopItemFlag_ = false;
};

} // namespace titan
