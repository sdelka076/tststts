#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>
#include <vector>
#include <unordered_map>

namespace titan {

class LogicMapCSVRow : public LogicData {
public:
    LogicMapCSVRow() = default;
    ~LogicMapCSVRow() override = default;

    const std::string& map() const { return map_; }
    void setMap(std::string_view v) { map_ = v; }
    const std::string& data() const { return data_; }
    void setData(std::string_view v) { data_ = v; }
    const std::string& metaData() const { return metaData_; }
    void setMetaData(std::string_view v) { metaData_ = v; }

private:
    std::string map_;
    std::string data_;
    std::string metaData_;
};

} // namespace titan
