#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>
#include <vector>
#include <unordered_map>

namespace titan {

class LogicRankedRankData : public LogicData {
public:
    LogicRankedRankData() = default;
    ~LogicRankedRankData() override = default;

    int rank() const { return rank_; }
    void setRank(int v) { rank_ = v; }
    const std::string& tid() const { return tid_; }
    void setTid(std::string_view v) { tid_ = v; }
    const std::string& hexColor() const { return hexColor_; }
    void setHexColor(std::string_view v) { hexColor_ = v; }
    const std::string& frameLabel() const { return frameLabel_; }
    void setFrameLabel(std::string_view v) { frameLabel_ = v; }
    const std::string& rankIconTextField() const { return rankIconTextField_; }
    void setRankIconTextField(std::string_view v) { rankIconTextField_ = v; }
    const std::string& rankIconTID() const { return rankIconTID_; }
    void setRankIconTID(std::string_view v) { rankIconTID_ = v; }

private:
    int rank_ = 0;
    std::string tid_;
    std::string hexColor_;
    std::string frameLabel_;
    std::string rankIconTextField_;
    std::string rankIconTID_;
};

} // namespace titan
