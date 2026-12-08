#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>
#include <vector>
#include <unordered_map>

namespace titan {

class LogicPinData : public LogicData {
public:
    LogicPinData() = default;
    ~LogicPinData() override = default;

    int pinType() const { return pinType_; }
    void setPinType(int v) { pinType_ = v; }
    int rarity() const { return rarity_; }
    void setRarity(int v) { rarity_ = v; }
    int index() const { return index_; }
    void setIndex(int v) { index_ = v; }
    int bonus() const { return bonus_; }
    void setBonus(int v) { bonus_ = v; }
    int craftCost() const { return craftCost_; }
    void setCraftCost(int v) { craftCost_ = v; }

private:
    int pinType_ = 0;
    int rarity_ = 0;
    int index_ = 0;
    int bonus_ = 0;
    int craftCost_ = 0;
};

} // namespace titan
