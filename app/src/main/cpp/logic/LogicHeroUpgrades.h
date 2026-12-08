#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>
#include <vector>
#include <unordered_map>

namespace titan {

class LogicHeroUpgrades : public LogicData {
public:
    LogicHeroUpgrades() = default;
    ~LogicHeroUpgrades() override = default;

    const std::string& tid() const { return tid_; }
    void setTid(std::string_view v) { tid_ = v; }
    const std::string& name() const { return name_; }
    void setName(std::string_view v) { name_ = v; }
    int level() const { return level_; }
    void setLevel(int v) { level_ = v; }
    int cost() const { return cost_; }
    void setCost(int v) { cost_ = v; }

private:
    std::string tid_;
    std::string name_;
    int level_ = 0;
    int cost_ = 0;
};

} // namespace titan
