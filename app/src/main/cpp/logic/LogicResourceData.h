#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>

namespace titan {

// Данные ресурса из resources.csv (золото, алмазы, очки и т.д.).
class LogicResourceData : public LogicData {
public:
    LogicResourceData() = default;
    ~LogicResourceData() override = default;

    const std::string& tid() const { return tid_; }
    void setTid(std::string_view v) { tid_ = v; }

    const std::string& iconSWF() const { return iconSWF_; }
    void setIconSWF(std::string_view v) { iconSWF_ = v; }

    const std::string& collectEffect() const { return collectEffect_; }
    void setCollectEffect(std::string_view v) { collectEffect_ = v; }

    const std::string& iconExportName() const { return iconExportName_; }
    void setIconExportName(std::string_view v) { iconExportName_ = v; }

    const std::string& type() const { return type_; }
    void setType(std::string_view v) { type_ = v; }

    const std::string& rarity() const { return rarity_; }
    void setRarity(std::string_view v) { rarity_ = v; }

    bool premiumCurrency() const { return premiumCurrency_; }
    void setPremiumCurrency(bool v) { premiumCurrency_ = v; }

    int textRed() const { return textRed_; }
    void setTextRed(int v) { textRed_ = v; }

    int textGreen() const { return textGreen_; }
    void setTextGreen(int v) { textGreen_ = v; }

    int textBlue() const { return textBlue_; }
    void setTextBlue(int v) { textBlue_ = v; }

    int cap() const { return cap_; }
    void setCap(int v) { cap_ = v; }

private:
    std::string tid_;
    std::string iconSWF_;
    std::string collectEffect_;
    std::string iconExportName_;
    std::string type_;
    std::string rarity_;

    bool premiumCurrency_ = false;

    int textRed_ = 0;
    int textGreen_ = 0;
    int textBlue_ = 0;
    int cap_ = 0;
};

} // namespace titan
