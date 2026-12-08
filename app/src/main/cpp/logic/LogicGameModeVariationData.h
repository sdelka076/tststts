#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>
#include <vector>
#include <unordered_map>

namespace titan {

class LogicGameModeVariationData : public LogicData {
public:
    LogicGameModeVariationData() = default;
    ~LogicGameModeVariationData() override = default;

    int variation() const { return variation_; }
    void setVariation(int v) { variation_ = v; }
    bool disabled() const { return disabled_; }
    void setDisabled(bool v) { disabled_ = v; }
    const std::string& shortName() const { return shortName_; }
    void setShortName(std::string_view v) { shortName_ = v; }
    const std::string& tid() const { return tid_; }
    void setTid(std::string_view v) { tid_ = v; }
    const std::string& chatSuggestionItemName() const { return chatSuggestionItemName_; }
    void setChatSuggestionItemName(std::string_view v) { chatSuggestionItemName_ = v; }
    const std::string& gameModeRoomIconName() const { return gameModeRoomIconName_; }
    void setGameModeRoomIconName(std::string_view v) { gameModeRoomIconName_ = v; }
    const std::string& gameModeIconName() const { return gameModeIconName_; }
    void setGameModeIconName(std::string_view v) { gameModeIconName_ = v; }
    const std::string& bannerOverrideSWF() const { return bannerOverrideSWF_; }
    void setBannerOverrideSWF(std::string_view v) { bannerOverrideSWF_ = v; }
    const std::string& bannerOverrideExportName() const { return bannerOverrideExportName_; }
    void setBannerOverrideExportName(std::string_view v) { bannerOverrideExportName_ = v; }
    const std::string& squareBannerOverrideSWF() const { return squareBannerOverrideSWF_; }
    void setSquareBannerOverrideSWF(std::string_view v) { squareBannerOverrideSWF_ = v; }
    const std::string& squareBannerOverrideExportName() const { return squareBannerOverrideExportName_; }
    void setSquareBannerOverrideExportName(std::string_view v) { squareBannerOverrideExportName_ = v; }

private:
    int variation_ = 0;
    bool disabled_ = false;
    std::string shortName_;
    std::string tid_;
    std::string chatSuggestionItemName_;
    std::string gameModeRoomIconName_;
    std::string gameModeIconName_;
    std::string bannerOverrideSWF_;
    std::string bannerOverrideExportName_;
    std::string squareBannerOverrideSWF_;
    std::string squareBannerOverrideExportName_;
};

} // namespace titan
