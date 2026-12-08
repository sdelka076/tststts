#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>
#include <vector>
#include <unordered_map>

namespace titan {

class LogicRankedLocationData : public LogicData {
public:
    LogicRankedLocationData() = default;
    ~LogicRankedLocationData() override = default;

    bool disabled() const { return disabled_; }
    void setDisabled(bool v) { disabled_ = v; }

private:
    bool disabled_ = false;
};

} // namespace titan
