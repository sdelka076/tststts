#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>
#include <vector>
#include <unordered_map>

namespace titan {

class LogicLocationThemeData : public LogicData {
public:
    LogicLocationThemeData() = default;
    ~LogicLocationThemeData() override = default;

    bool disabled() const { return disabled_; }
    void setDisabled(bool v) { disabled_ = v; }
    const std::string& tileSetPrefix() const { return tileSetPrefix_; }
    void setTileSetPrefix(std::string_view v) { tileSetPrefix_ = v; }
    const std::string& bannerSWF() const { return bannerSWF_; }
    void setBannerSWF(std::string_view v) { bannerSWF_ = v; }
    const std::string& bannerExportName() const { return bannerExportName_; }
    void setBannerExportName(std::string_view v) { bannerExportName_ = v; }
    bool island() const { return island_; }
    void setIsland(bool v) { island_ = v; }
    const std::string& music() const { return music_; }
    void setMusic(std::string_view v) { music_ = v; }
    const std::string& groundSCW() const { return groundSCW_; }
    void setGroundSCW(std::string_view v) { groundSCW_ = v; }
    const std::string& environmentSCW() const { return environmentSCW_; }
    void setEnvironmentSCW(std::string_view v) { environmentSCW_ = v; }
    const std::string& maskedEnvironmentSCW() const { return maskedEnvironmentSCW_; }
    void setMaskedEnvironmentSCW(std::string_view v) { maskedEnvironmentSCW_ = v; }

private:
    bool disabled_ = false;
    std::string tileSetPrefix_;
    std::string bannerSWF_;
    std::string bannerExportName_;
    bool island_ = false;
    std::string music_;
    std::string groundSCW_;
    std::string environmentSCW_;
    std::string maskedEnvironmentSCW_;
};

} // namespace titan
