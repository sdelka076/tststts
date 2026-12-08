#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>

namespace titan {

// Данные предмета из items.csv.
class LogicItemData : public LogicData {
public:
    LogicItemData() = default;
    ~LogicItemData() override = default;

    const std::string& parentItemForSkin() const { return parentItemForSkin_; }
    void setParentItemForSkin(std::string_view v) { parentItemForSkin_ = v; }

    const std::string& fileName() const { return fileName_; }
    void setFileName(std::string_view v) { fileName_ = v; }

    const std::string& exportName() const { return exportName_; }
    void setExportName(std::string_view v) { exportName_ = v; }

    const std::string& exportNameEnemy() const { return exportNameEnemy_; }
    void setExportNameEnemy(std::string_view v) { exportNameEnemy_ = v; }

    const std::string& shadowExportName() const { return shadowExportName_; }
    void setShadowExportName(std::string_view v) { shadowExportName_ = v; }

    const std::string& groundGlowExportName() const {
        return groundGlowExportName_;
    }
    void setGroundGlowExportName(std::string_view v) {
        groundGlowExportName_ = v;
    }

    const std::string& loopingEffect() const { return loopingEffect_; }
    void setLoopingEffect(std::string_view v) { loopingEffect_ = v; }

    bool alignToTiles() const { return alignToTiles_; }
    void setAlignToTiles(bool v) { alignToTiles_ = v; }

    int value() const { return value_; }
    void setValue(int v) { value_ = v; }

    int value2() const { return value2_; }
    void setValue2(int v) { value2_ = v; }

    int lifetime() const { return lifetime_; }
    void setLifetime(int v) { lifetime_ = v; }

    int triggerRangeSubTiles() const { return triggerRangeSubTiles_; }
    void setTriggerRangeSubTiles(int v) { triggerRangeSubTiles_ = v; }

    const std::string& triggerAreaEffect() const { return triggerAreaEffect_; }
    void setTriggerAreaEffect(std::string_view v) { triggerAreaEffect_ = v; }

    bool canBePickedUp() const { return canBePickedUp_; }
    void setCanBePickedUp(bool v) { canBePickedUp_ = v; }

    const std::string& spawnEffect() const { return spawnEffect_; }
    void setSpawnEffect(std::string_view v) { spawnEffect_ = v; }

    const std::string& activateEffect() const { return activateEffect_; }
    void setActivateEffect(std::string_view v) { activateEffect_ = v; }

    const std::string& scw() const { return scw_; }
    void setScw(std::string_view v) { scw_ = v; }

    const std::string& scwEnemy() const { return scwEnemy_; }
    void setScwEnemy(std::string_view v) { scwEnemy_ = v; }

    const std::string& scwTopLayer() const { return scwTopLayer_; }
    void setScwTopLayer(std::string_view v) { scwTopLayer_ = v; }

    bool useGenerated() const { return useGenerated_; }
    void setUseGenerated(bool v) { useGenerated_ = v; }

private:
    std::string parentItemForSkin_;
    std::string fileName_;
    std::string exportName_;
    std::string exportNameEnemy_;
    std::string shadowExportName_;
    std::string groundGlowExportName_;
    std::string loopingEffect_;
    std::string triggerAreaEffect_;
    std::string spawnEffect_;
    std::string activateEffect_;
    std::string scw_;
    std::string scwEnemy_;
    std::string scwTopLayer_;

    bool alignToTiles_ = false;
    bool canBePickedUp_ = false;
    bool useGenerated_ = false;

    int value_ = 0;
    int value2_ = 0;
    int lifetime_ = 0;
    int triggerRangeSubTiles_ = 0;
};

} // namespace titan
