#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>
#include <vector>
#include <unordered_map>

namespace titan {

class LogicChallengeData : public LogicData {
public:
    LogicChallengeData() = default;
    ~LogicChallengeData() override = default;

    bool disabled() const { return disabled_; }
    void setDisabled(bool v) { disabled_ = v; }
    int challengeId() const { return challengeId_; }
    void setChallengeId(int v) { challengeId_ = v; }
    const std::string& fileName() const { return fileName_; }
    void setFileName(std::string_view v) { fileName_ = v; }
    const std::vector<std::string>& locale() const { return locale_; }
    void setLocale(std::vector<std::string> v) { locale_ = std::move(v); }
    const std::vector<std::string>& logoAsset() const { return logoAsset_; }
    void setLogoAsset(std::vector<std::string> v) { logoAsset_ = std::move(v); }
    const std::vector<std::string>& homeScreenLogo() const { return homeScreenLogo_; }
    void setHomeScreenLogo(std::vector<std::string> v) { homeScreenLogo_ = std::move(v); }
    const std::string& eventAsset() const { return eventAsset_; }
    void setEventAsset(std::string_view v) { eventAsset_ = v; }
    const std::string& chatItem() const { return chatItem_; }
    void setChatItem(std::string_view v) { chatItem_ = v; }
    const std::string& rewardItem() const { return rewardItem_; }
    void setRewardItem(std::string_view v) { rewardItem_ = v; }
    const std::string& rewardUnlockedItem() const { return rewardUnlockedItem_; }
    void setRewardUnlockedItem(std::string_view v) { rewardUnlockedItem_ = v; }
    const std::string& headerFrame() const { return headerFrame_; }
    void setHeaderFrame(std::string_view v) { headerFrame_ = v; }
    const std::string& tid() const { return tid_; }
    void setTid(std::string_view v) { tid_ = v; }
    const std::string& stageTID() const { return stageTID_; }
    void setStageTID(std::string_view v) { stageTID_ = v; }
    const std::string& rewardTID() const { return rewardTID_; }
    void setRewardTID(std::string_view v) { rewardTID_ = v; }
    const std::string& completedTID() const { return completedTID_; }
    void setCompletedTID(std::string_view v) { completedTID_ = v; }

private:
    bool disabled_ = false;
    int challengeId_ = 0;
    std::string fileName_;
    std::vector<std::string> locale_;
    std::vector<std::string> logoAsset_;
    std::vector<std::string> homeScreenLogo_;
    std::string eventAsset_;
    std::string chatItem_;
    std::string rewardItem_;
    std::string rewardUnlockedItem_;
    std::string headerFrame_;
    std::string tid_;
    std::string stageTID_;
    std::string rewardTID_;
    std::string completedTID_;
};

} // namespace titan
