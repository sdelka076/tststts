#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>
#include <vector>
#include <unordered_map>

namespace titan {

class LogicItemClient : public LogicData {
public:
    LogicItemClient() = default;
    ~LogicItemClient() override = default;

    const std::string& fileName() const { return fileName_; }
    void setFileName(std::string_view v) { fileName_ = v; }
    const std::string& exportName() const { return exportName_; }
    void setExportName(std::string_view v) { exportName_ = v; }
    const std::string& scw() const { return scw_; }
    void setScw(std::string_view v) { scw_ = v; }

private:
    std::string fileName_;
    std::string exportName_;
    std::string scw_;
};

} // namespace titan
