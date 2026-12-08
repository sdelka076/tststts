#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>
#include <vector>
#include <unordered_map>

namespace titan {

class LogicSetPlayerAgeCommand : public LogicData {
public:
    LogicSetPlayerAgeCommand() = default;
    ~LogicSetPlayerAgeCommand() override = default;

    int age() const { return age_; }
    void setAge(int v) { age_ = v; }

private:
    int age_ = 0;
};

} // namespace titan
