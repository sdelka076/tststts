#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>
#include <vector>
#include <unordered_map>

namespace titan {

class LogicDailyOffer : public LogicData {
public:
    LogicDailyOffer() = default;
    ~LogicDailyOffer() override = default;

    const std::string& tid() const { return tid_; }
    void setTid(std::string_view v) { tid_ = v; }
    const std::string& name() const { return name_; }
    void setName(std::string_view v) { name_ = v; }
    const std::string& description() const { return description_; }
    void setDescription(std::string_view v) { description_ = v; }
    int price() const { return price_; }
    void setPrice(int v) { price_ = v; }
    int currency() const { return currency_; }
    void setCurrency(int v) { currency_ = v; }

private:
    std::string tid_;
    std::string name_;
    std::string description_;
    int price_ = 0;
    int currency_ = 0;
};

} // namespace titan
