#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>

namespace titan {

// Описание пакета алмазов за реальные деньги (GemPackItem из псевдокода Shop.cpp).
// Хранит ссылку на billing пакет, количество алмазов, цену и состояние покупки.
class LogicGemPackItem : public LogicData {
public:
    LogicGemPackItem() = default;
    ~LogicGemPackItem() override = default;

    // --- Данные из billing_packages.csv ---
    int diamonds() const { return diamonds_; }
    void setDiamonds(int v) { diamonds_ = v; }

    int usd() const { return usd_; }
    void setUsd(int v) { usd_ = v; }

    int order() const { return order_; }
    void setOrder(int v) { order_ = v; }

    const std::string& tencentID() const { return tencentID_; }
    void setTencentID(std::string_view v) { tencentID_ = v; }

    const std::string& iconExportName() const { return iconExportName_; }
    void setIconExportName(std::string_view v) { iconExportName_ = v; }

    int frameNumber() const { return frameNumber_; }
    void setFrameNumber(int v) { frameNumber_ = v; }

    int starterPackNumber() const { return starterPackNumber_; }
    void setStarterPackNumber(int v) { starterPackNumber_ = v; }

    int bigBoxCount() const { return bigBoxCount_; }
    void setBigBoxCount(int v) { bigBoxCount_ = v; }

    int xpLevelReq() const { return xpLevelReq_; }
    void setXpLevelReq(int v) { xpLevelReq_ = v; }

    const std::string& tid() const { return tid_; }
    void setTid(std::string_view v) { tid_ = v; }

    // --- Состояние покупки (как в псевдокоде GemPackItem::update) ---
    bool canBuyProduct() const { return canBuyProduct_; }
    void setCanBuyProduct(bool v) { canBuyProduct_ = v; }

    float billingCheckTimerSeconds() const {
        return billingCheckTimerSeconds_;
    }
    void setBillingCheckTimerSeconds(float v) {
        billingCheckTimerSeconds_ = v;
    }

    void resetBillingCheckTimer() {
        billingCheckTimerSeconds_ = 0.0f;
    }

    // --- Ассеты UI ---
    const std::string& priceAsset() const { return priceAsset_; }
    void setPriceAsset(std::string_view v) { priceAsset_ = v; }

private:
    int diamonds_ = 0;
    int usd_ = 0;
    int order_ = 0;
    int frameNumber_ = 0;
    int starterPackNumber_ = 0;
    int bigBoxCount_ = 0;
    int xpLevelReq_ = 0;

    std::string tid_;
    std::string tencentID_;
    std::string iconExportName_;
    std::string priceAsset_;

    bool canBuyProduct_ = false;
    float billingCheckTimerSeconds_ = 0.0f;
};

} // namespace titan
