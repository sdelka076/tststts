#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>
#include <vector>
#include <unordered_map>

namespace titan {

class LogicEmoteBundleData : public LogicData {
public:
    LogicEmoteBundleData() = default;
    ~LogicEmoteBundleData() override = default;

    bool disabled() const { return disabled_; }
    void setDisabled(bool v) { disabled_ = v; }
    const std::string& iconSWF() const { return iconSWF_; }
    void setIconSWF(std::string_view v) { iconSWF_ = v; }
    const std::string& iconExportName() const { return iconExportName_; }
    void setIconExportName(std::string_view v) { iconExportName_ = v; }
    const std::string& tid() const { return tid_; }
    void setTid(std::string_view v) { tid_ = v; }
    bool canBeBought() const { return canBeBought_; }
    void setCanBeBought(bool v) { canBeBought_ = v; }

private:
    bool disabled_ = false;
    std::string iconSWF_;
    std::string iconExportName_;
    std::string tid_;
    bool canBeBought_ = false;
};

} // namespace titan
