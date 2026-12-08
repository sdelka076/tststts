#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>
#include <vector>
#include <unordered_map>

namespace titan {

class LogicTileMetadata : public LogicData {
public:
    LogicTileMetadata() = default;
    ~LogicTileMetadata() override = default;

    const std::string& name() const { return name_; }
    void setName(std::string_view v) { name_ = v; }
    const std::string& fileName() const { return fileName_; }
    void setFileName(std::string_view v) { fileName_ = v; }
    const std::string& exportName() const { return exportName_; }
    void setExportName(std::string_view v) { exportName_ = v; }

private:
    std::string name_;
    std::string fileName_;
    std::string exportName_;
};

} // namespace titan
