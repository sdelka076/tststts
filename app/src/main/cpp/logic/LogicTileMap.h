#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>
#include <vector>
#include <unordered_map>

namespace titan {

class LogicTileMap : public LogicData {
public:
    LogicTileMap() = default;
    ~LogicTileMap() override = default;

    const std::string& name() const { return name_; }
    void setName(std::string_view v) { name_ = v; }
    const std::string& data() const { return data_; }
    void setData(std::string_view v) { data_ = v; }
    const std::string& metaData() const { return metaData_; }
    void setMetaData(std::string_view v) { metaData_ = v; }

private:
    std::string name_;
    std::string data_;
    std::string metaData_;
};

} // namespace titan
