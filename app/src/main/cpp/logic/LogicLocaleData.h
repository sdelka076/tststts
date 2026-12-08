#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>
#include <vector>
#include <unordered_map>

namespace titan {

class LogicLocaleData : public LogicData {
public:
    LogicLocaleData() = default;
    ~LogicLocaleData() override = default;

    const std::string& iconSWF() const { return iconSWF_; }
    void setIconSWF(std::string_view v) { iconSWF_ = v; }
    const std::string& iconExportName() const { return iconExportName_; }
    void setIconExportName(std::string_view v) { iconExportName_ = v; }
    const std::string& localizedName() const { return localizedName_; }
    void setLocalizedName(std::string_view v) { localizedName_ = v; }
    int sortOrder() const { return sortOrder_; }
    void setSortOrder(int v) { sortOrder_ = v; }
    bool enabled() const { return enabled_; }
    void setEnabled(bool v) { enabled_ = v; }
    bool enabledCN() const { return enabledCN_; }
    void setEnabledCN(bool v) { enabledCN_ = v; }
    const std::string& fileName() const { return fileName_; }
    void setFileName(std::string_view v) { fileName_ = v; }
    bool testLanguage() const { return testLanguage_; }
    void setTestLanguage(bool v) { testLanguage_ = v; }
    const std::string& usedSystemFont() const { return usedSystemFont_; }
    void setUsedSystemFont(std::string_view v) { usedSystemFont_ = v; }
    const std::string& preferedFallbackFont() const { return preferedFallbackFont_; }
    void setPreferedFallbackFont(std::string_view v) { preferedFallbackFont_ = v; }
    const std::string& forcedFontFullName() const { return forcedFontFullName_; }
    void setForcedFontFullName(std::string_view v) { forcedFontFullName_ = v; }
    const std::string& helpshiftSDKLanguage() const { return helpshiftSDKLanguage_; }
    void setHelpshiftSDKLanguage(std::string_view v) { helpshiftSDKLanguage_ = v; }

private:
    std::string iconSWF_;
    std::string iconExportName_;
    std::string localizedName_;
    int sortOrder_ = 0;
    bool enabled_ = false;
    bool enabledCN_ = false;
    std::string fileName_;
    bool testLanguage_ = false;
    std::string usedSystemFont_;
    std::string preferedFallbackFont_;
    std::string forcedFontFullName_;
    std::string helpshiftSDKLanguage_;
};

} // namespace titan
