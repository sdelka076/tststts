#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>
#include <vector>
#include <unordered_map>

namespace titan {

class LogicMilestoneProgress : public LogicData {
public:
    LogicMilestoneProgress() = default;
    ~LogicMilestoneProgress() override = default;

    int milestoneId() const { return milestoneId_; }
    void setMilestoneId(int v) { milestoneId_ = v; }
    int progress() const { return progress_; }
    void setProgress(int v) { progress_ = v; }
    bool claimed() const { return claimed_; }
    void setClaimed(bool v) { claimed_ = v; }

private:
    int milestoneId_ = 0;
    int progress_ = 0;
    bool claimed_ = false;
};

} // namespace titan
