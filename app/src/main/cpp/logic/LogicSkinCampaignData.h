#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>

namespace titan {

// Данные кампании скинов из skin_campaigns.csv.
class LogicSkinCampaignData : public LogicData {
public:
    LogicSkinCampaignData() = default;
    ~LogicSkinCampaignData() override = default;

    const std::string& infoTID() const { return infoTID_; }
    void setInfoTID(std::string_view v) { infoTID_ = v; }

    const std::string& bgItemName() const { return bgItemName_; }
    void setBgItemName(std::string_view v) { bgItemName_ = v; }

    bool skinBuyRequiresExclusiveOption() const {
        return skinBuyRequiresExclusiveOption_;
    }
    void setSkinBuyRequiresExclusiveOption(bool v) {
        skinBuyRequiresExclusiveOption_ = v;
    }

private:
    std::string infoTID_;
    std::string bgItemName_;
    bool skinBuyRequiresExclusiveOption_ = false;
};

} // namespace titan
