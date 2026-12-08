#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>
#include <vector>
#include <unordered_map>

namespace titan {

class LogicRegionData : public LogicData {
public:
    LogicRegionData() = default;
    ~LogicRegionData() override = default;

    const std::string& tid() const { return tid_; }
    void setTid(std::string_view v) { tid_ = v; }
    const std::string& displayName() const { return displayName_; }
    void setDisplayName(std::string_view v) { displayName_ = v; }
    bool isCountry() const { return isCountry_; }
    void setIsCountry(bool v) { isCountry_ = v; }

private:
    std::string tid_;
    std::string displayName_;
    bool isCountry_ = false;
};

} // namespace titan
