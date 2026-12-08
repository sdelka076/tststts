#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>
#include <vector>
#include <unordered_map>

namespace titan {

class LogicSetPlayerNameColorCommand : public LogicData {
public:
    LogicSetPlayerNameColorCommand() = default;
    ~LogicSetPlayerNameColorCommand() override = default;

    const std::string& nameColor() const { return nameColor_; }
    void setNameColor(std::string_view v) { nameColor_ = v; }

private:
    std::string nameColor_;
};

} // namespace titan
