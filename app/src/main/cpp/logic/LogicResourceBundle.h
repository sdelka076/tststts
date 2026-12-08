#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>
#include <vector>
#include <unordered_map>

namespace titan {

class LogicResourceBundle : public LogicData {
public:
    LogicResourceBundle() = default;
    ~LogicResourceBundle() override = default;

    const std::string& tid() const { return tid_; }
    void setTid(std::string_view v) { tid_ = v; }
    const std::string& name() const { return name_; }
    void setName(std::string_view v) { name_ = v; }
    int amount() const { return amount_; }
    void setAmount(int v) { amount_ = v; }

private:
    std::string tid_;
    std::string name_;
    int amount_ = 0;
};

} // namespace titan
