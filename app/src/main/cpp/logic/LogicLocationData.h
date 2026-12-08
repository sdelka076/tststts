#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>
#include <vector>
#include <unordered_map>

namespace titan {

class LogicLocationData : public LogicData {
public:
    LogicLocationData() = default;
    ~LogicLocationData() override = default;

    bool disabled() const { return disabled_; }
    void setDisabled(bool v) { disabled_ = v; }
    const std::string& tid() const { return tid_; }
    void setTid(std::string_view v) { tid_ = v; }
    const std::string& locationTheme() const { return locationTheme_; }
    void setLocationTheme(std::string_view v) { locationTheme_ = v; }
    const std::string& supportingCampaignGround() const { return supportingCampaignGround_; }
    void setSupportingCampaignGround(std::string_view v) { supportingCampaignGround_ = v; }
    const std::string& bannerOverrideSWF() const { return bannerOverrideSWF_; }
    void setBannerOverrideSWF(std::string_view v) { bannerOverrideSWF_ = v; }
    const std::string& bannerOverrideExportName() const { return bannerOverrideExportName_; }
    void setBannerOverrideExportName(std::string_view v) { bannerOverrideExportName_ = v; }
    const std::string& gameModeVariation() const { return gameModeVariation_; }
    void setGameModeVariation(std::string_view v) { gameModeVariation_ = v; }
    const std::string& map() const { return map_; }
    void setMap(std::string_view v) { map_ = v; }
    const std::string& communityCredit() const { return communityCredit_; }
    void setCommunityCredit(std::string_view v) { communityCredit_ = v; }

private:
    bool disabled_ = false;
    std::string tid_;
    std::string locationTheme_;
    std::string supportingCampaignGround_;
    std::string bannerOverrideSWF_;
    std::string bannerOverrideExportName_;
    std::string gameModeVariation_;
    std::string map_;
    std::string communityCredit_;
};

} // namespace titan
