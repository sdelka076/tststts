#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>

namespace titan {

// Редкость скина из skinsrarity.csv: Price, Rarity.
class LogicSkinRarityData : public LogicData {
public:
    LogicSkinRarityData() = default;
    ~LogicSkinRarityData() override = default;

    int price() const { return price_; }
    void setPrice(int v) { price_ = v; }

    int rarity() const { return rarity_; }
    void setRarity(int v) { rarity_ = v; }

private:
    int price_ = 0;
    int rarity_ = 0;
};

} // namespace titan
