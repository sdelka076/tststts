#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>
#include <vector>
#include <unordered_map>

namespace titan {

class LogicProjectileData : public LogicData {
public:
    LogicProjectileData() = default;
    ~LogicProjectileData() override = default;

    const std::string& parentProjectileForSkin() const { return parentProjectileForSkin_; }
    void setParentProjectileForSkin(std::string_view v) { parentProjectileForSkin_ = v; }
    int speed() const { return speed_; }
    void setSpeed(int v) { speed_ = v; }
    const std::string& fileName() const { return fileName_; }
    void setFileName(std::string_view v) { fileName_ = v; }
    const std::string& blueSCW() const { return blueSCW_; }
    void setBlueSCW(std::string_view v) { blueSCW_ = v; }
    const std::string& redSCW() const { return redSCW_; }
    void setRedSCW(std::string_view v) { redSCW_ = v; }
    const std::string& blueExportName() const { return blueExportName_; }
    void setBlueExportName(std::string_view v) { blueExportName_ = v; }
    const std::string& redExportName() const { return redExportName_; }
    void setRedExportName(std::string_view v) { redExportName_ = v; }
    const std::string& shadowExportName() const { return shadowExportName_; }
    void setShadowExportName(std::string_view v) { shadowExportName_ = v; }
    const std::string& blueGroundGlowExportName() const { return blueGroundGlowExportName_; }
    void setBlueGroundGlowExportName(std::string_view v) { blueGroundGlowExportName_ = v; }
    const std::string& redGroundGlowExportName() const { return redGroundGlowExportName_; }
    void setRedGroundGlowExportName(std::string_view v) { redGroundGlowExportName_ = v; }
    const std::string& preExplosionBlueExportName() const { return preExplosionBlueExportName_; }
    void setPreExplosionBlueExportName(std::string_view v) { preExplosionBlueExportName_ = v; }

private:
    std::string parentProjectileForSkin_;
    int speed_ = 0;
    std::string fileName_;
    std::string blueSCW_;
    std::string redSCW_;
    std::string blueExportName_;
    std::string redExportName_;
    std::string shadowExportName_;
    std::string blueGroundGlowExportName_;
    std::string redGroundGlowExportName_;
    std::string preExplosionBlueExportName_;
};

} // namespace titan
