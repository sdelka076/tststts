#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>
#include <vector>
#include <unordered_map>

namespace titan {

class LogicStringUtil : public LogicData {
public:
    LogicStringUtil() = default;
    ~LogicStringUtil() override = default;

    bool initialized() const { return initialized_; }
    void setInitialized(bool v) { initialized_ = v; }

private:
    bool initialized_ = false;
};

} // namespace titan
