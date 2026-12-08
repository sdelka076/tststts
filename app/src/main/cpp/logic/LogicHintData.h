#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>
#include <vector>
#include <unordered_map>

namespace titan {

class LogicHintData : public LogicData {
public:
    LogicHintData() = default;
    ~LogicHintData() override = default;

    const std::string& tid() const { return tid_; }
    void setTid(std::string_view v) { tid_ = v; }
    int minXPLevel() const { return minXPLevel_; }
    void setMinXPLevel(int v) { minXPLevel_ = v; }
    int maxXPLevel() const { return maxXPLevel_; }
    void setMaxXPLevel(int v) { maxXPLevel_ = v; }
    const std::string& fileName() const { return fileName_; }
    void setFileName(std::string_view v) { fileName_ = v; }
    const std::string& exportName() const { return exportName_; }
    void setExportName(std::string_view v) { exportName_ = v; }
    const std::string& character() const { return character_; }
    void setCharacter(std::string_view v) { character_ = v; }
    bool referringSCID() const { return referringSCID_; }
    void setReferringSCID(bool v) { referringSCID_ = v; }

private:
    std::string tid_;
    int minXPLevel_ = 0;
    int maxXPLevel_ = 0;
    std::string fileName_;
    std::string exportName_;
    std::string character_;
    bool referringSCID_ = false;
};

} // namespace titan
