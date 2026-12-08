#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>
#include <vector>
#include <unordered_map>

namespace titan {

class LogicColorGradientData : public LogicData {
public:
    LogicColorGradientData() = default;
    ~LogicColorGradientData() override = default;

    const std::string& colors() const { return colors_; }
    void setColors(std::string_view v) { colors_ = v; }
    int speed() const { return speed_; }
    void setSpeed(int v) { speed_ = v; }
    int scale() const { return scale_; }
    void setScale(int v) { scale_ = v; }

private:
    std::string colors_;
    int speed_ = 0;
    int scale_ = 0;
};

} // namespace titan
