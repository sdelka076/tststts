#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>
#include <vector>
#include <unordered_map>

namespace titan {

class LogicSetSupportedCreatorCommand : public LogicData {
public:
    LogicSetSupportedCreatorCommand() = default;
    ~LogicSetSupportedCreatorCommand() override = default;

    const std::string& creatorName() const { return creatorName_; }
    void setCreatorName(std::string_view v) { creatorName_ = v; }

private:
    std::string creatorName_;
};

} // namespace titan
