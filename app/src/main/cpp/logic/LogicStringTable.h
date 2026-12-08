#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>
#include <vector>
#include <unordered_map>

namespace titan {

class LogicStringTable : public LogicData {
public:
    LogicStringTable() = default;
    ~LogicStringTable() override = default;

    const std::string& key() const { return key_; }
    void setKey(std::string_view v) { key_ = v; }
    const std::string& value() const { return value_; }
    void setValue(std::string_view v) { value_ = v; }

private:
    std::string key_;
    std::string value_;
};

} // namespace titan
