#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>
#include <vector>
#include <unordered_map>

namespace titan {

class LogicAllianceBadgeData : public LogicData {
public:
    LogicAllianceBadgeData() = default;
    ~LogicAllianceBadgeData() override = default;

    const std::string& iconSWF() const { return iconSWF_; }
    void setIconSWF(std::string_view v) { iconSWF_ = v; }
    const std::string& iconExportName() const { return iconExportName_; }
    void setIconExportName(std::string_view v) { iconExportName_ = v; }
    const std::string& category() const { return category_; }
    void setCategory(std::string_view v) { category_ = v; }

private:
    std::string iconSWF_;
    std::string iconExportName_;
    std::string category_;
};

} // namespace titan
