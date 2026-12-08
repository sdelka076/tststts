#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>

namespace titan {

// Данные billing пакета из billing_packages.csv (покупка алмазов за реальные
//еньги). Дублирует поля LogicGemBundleData для обратной совместимости с
// существующим кодом магазина.
class LogicBillingPackagesData : public LogicData {
public:
    LogicBillingPackagesData() = default;
    ~LogicBillingPackagesData() override = default;

    const std::string& tid() const { return tid_; }
    void setTid(std::string_view v) { tid_ = v; }

    int type() const { return type_; }
    void setType(int v) { type_ = v; }

    int typeCN() const { return typeCN_; }
    void setTypeCN(int v) { typeCN_ = v; }

    bool disabled() const { return disabled_; }
    void setDisabled(bool v) { disabled_ = v; }

    bool existsApple() const { return existsApple_; }
    void setExistsApple(bool v) { existsApple_ = v; }

    bool existsAndroid() const { return existsAndroid_; }
    void setExistsAndroid(bool v) { existsAndroid_ = v; }

    bool existsCN() const { return existsCN_; }
    void setExistsCN(bool v) { existsCN_ = v; }

    bool disabledCN() const { return disabledCN_; }
    void setDisabledCN(bool v) { disabledCN_ = v; }

    bool existsAppleCN() const { return existsAppleCN_; }
    void setExistsAppleCN(bool v) { existsAppleCN_ = v; }

    bool existsAndroidCN() const { return existsAndroidCN_; }
    void setExistsAndroidCN(bool v) { existsAndroidCN_ = v; }

    int diamonds() const { return diamonds_; }
    void setDiamonds(int v) { diamonds_ = v; }

    int usd() const { return usd_; }
    void setUsd(int v) { usd_ = v; }

    int order() const { return order_; }
    void setOrder(int v) { order_ = v; }

    int rmb() const { return rmb_; }
    void setRmb(int v) { rmb_ = v; }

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

private:
    std::string tid_;
    std::string tencentID_;
    std::string iconExportName_;

    bool disabled_ = false;
    bool existsApple_ = false;
    bool existsAndroid_ = false;
    bool existsCN_ = false;
    bool disabledCN_ = false;
    bool existsAppleCN_ = false;
    bool existsAndroidCN_ = false;

    int type_ = 0;
    int typeCN_ = 0;
    int diamonds_ = 0;
    int usd_ = 0;
    int order_ = 0;
    int rmb_ = 0;
    int frameNumber_ = 0;
    int starterPackNumber_ = 0;
    int bigBoxCount_ = 0;
    int xpLevelReq_ = 0;
};

} // namespace titan
