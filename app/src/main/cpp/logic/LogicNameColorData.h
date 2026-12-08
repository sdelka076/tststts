#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>
#include <vector>
#include <unordered_map>

namespace titan {

class LogicNameColorData : public LogicData {
public:
    LogicNameColorData() = default;
    ~LogicNameColorData() override = default;

    const std::string& colorCode() const { return colorCode_; }
    void setColorCode(std::string_view v) { colorCode_ = v; }
    const std::string& gradient() const { return gradient_; }
    void setGradient(std::string_view v) { gradient_ = v; }
    int requiredExpLevel() const { return requiredExpLevel_; }
    void setRequiredExpLevel(int v) { requiredExpLevel_ = v; }
    int requiredTotalTrophies() const { return requiredTotalTrophies_; }
    void setRequiredTotalTrophies(int v) { requiredTotalTrophies_ = v; }
    int requiredSeasonPoints() const { return requiredSeasonPoints_; }
    void setRequiredSeasonPoints(int v) { requiredSeasonPoints_ = v; }
    const std::string& requiredHero() const { return requiredHero_; }
    void setRequiredHero(std::string_view v) { requiredHero_ = v; }
    int sortOrder() const { return sortOrder_; }
    void setSortOrder(int v) { sortOrder_ = v; }
    const std::string& colorGradient() const { return colorGradient_; }
    void setColorGradient(std::string_view v) { colorGradient_ = v; }

private:
    std::string colorCode_;
    std::string gradient_;
    int requiredExpLevel_ = 0;
    int requiredTotalTrophies_ = 0;
    int requiredSeasonPoints_ = 0;
    std::string requiredHero_;
    int sortOrder_ = 0;
    std::string colorGradient_;
};

} // namespace titan
