#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>
#include <vector>
#include <unordered_map>

namespace titan {

class LogicMappedCSVTable : public LogicData {
public:
    LogicMappedCSVTable() = default;
    ~LogicMappedCSVTable() override = default;

    bool loaded() const { return loaded_; }
    void setLoaded(bool v) { loaded_ = v; }

private:
    bool loaded_ = false;
};

} // namespace titan
