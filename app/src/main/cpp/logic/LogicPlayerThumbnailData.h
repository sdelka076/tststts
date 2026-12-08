#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>
#include <vector>
#include <unordered_map>

namespace titan {

class LogicPlayerThumbnailData : public LogicData {
public:
    LogicPlayerThumbnailData() = default;
    ~LogicPlayerThumbnailData() override = default;

    int requiredExpLevel() const { return requiredExpLevel_; }
    void setRequiredExpLevel(int v) { requiredExpLevel_ = v; }
    int requiredTotalTrophies() const { return requiredTotalTrophies_; }
    void setRequiredTotalTrophies(int v) { requiredTotalTrophies_ = v; }
    int requiredSeasonPoints() const { return requiredSeasonPoints_; }
    void setRequiredSeasonPoints(int v) { requiredSeasonPoints_ = v; }
    const std::string& requiredHero() const { return requiredHero_; }
    void setRequiredHero(std::string_view v) { requiredHero_ = v; }
    const std::string& iconSWF() const { return iconSWF_; }
    void setIconSWF(std::string_view v) { iconSWF_ = v; }
    const std::string& iconExportName() const { return iconExportName_; }
    void setIconExportName(std::string_view v) { iconExportName_ = v; }
    int sortOrder() const { return sortOrder_; }
    void setSortOrder(int v) { sortOrder_ = v; }
    bool isReward() const { return isReward_; }
    void setIsReward(bool v) { isReward_ = v; }

private:
    int requiredExpLevel_ = 0;
    int requiredTotalTrophies_ = 0;
    int requiredSeasonPoints_ = 0;
    std::string requiredHero_;
    std::string iconSWF_;
    std::string iconExportName_;
    int sortOrder_ = 0;
    bool isReward_ = false;
};

} // namespace titan
