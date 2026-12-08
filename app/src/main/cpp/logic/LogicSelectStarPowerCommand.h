#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>
#include <vector>
#include <unordered_map>

namespace titan {

class LogicSelectStarPowerCommand : public LogicData {
public:
    LogicSelectStarPowerCommand() = default;
    ~LogicSelectStarPowerCommand() override = default;

    const std::string& starPowerName() const { return starPowerName_; }
    void setStarPowerName(std::string_view v) { starPowerName_ = v; }

private:
    std::string starPowerName_;
};

} // namespace titan
