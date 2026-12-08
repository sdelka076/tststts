#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>
#include <vector>
#include <unordered_map>

namespace titan {

class LogicAreaEffectData : public LogicData {
public:
    LogicAreaEffectData() = default;
    ~LogicAreaEffectData() override = default;

    const std::string& parentAreaEffectForSkin() const { return parentAreaEffectForSkin_; }
    void setParentAreaEffectForSkin(std::string_view v) { parentAreaEffectForSkin_ = v; }
    const std::string& fileName() const { return fileName_; }
    void setFileName(std::string_view v) { fileName_ = v; }
    const std::string& ownExportName() const { return ownExportName_; }
    void setOwnExportName(std::string_view v) { ownExportName_ = v; }
    const std::string& blueExportName() const { return blueExportName_; }
    void setBlueExportName(std::string_view v) { blueExportName_ = v; }
    const std::string& redExportName() const { return redExportName_; }
    void setRedExportName(std::string_view v) { redExportName_ = v; }
    const std::string& neutralExportName() const { return neutralExportName_; }
    void setNeutralExportName(std::string_view v) { neutralExportName_ = v; }
    const std::string& layer() const { return layer_; }
    void setLayer(std::string_view v) { layer_ = v; }
    const std::string& exportNameTop() const { return exportNameTop_; }
    void setExportNameTop(std::string_view v) { exportNameTop_ = v; }
    const std::string& exportNameTopRed() const { return exportNameTopRed_; }
    void setExportNameTopRed(std::string_view v) { exportNameTopRed_ = v; }
    const std::string& exportNameObject() const { return exportNameObject_; }
    void setExportNameObject(std::string_view v) { exportNameObject_ = v; }
    const std::string& effect() const { return effect_; }
    void setEffect(std::string_view v) { effect_ = v; }
    const std::string& loopingEffect() const { return loopingEffect_; }
    void setLoopingEffect(std::string_view v) { loopingEffect_ = v; }
    bool looping() const { return looping_; }
    void setLooping(bool v) { looping_ = v; }
    int exportIndexTop() const { return exportIndexTop_; }
    void setExportIndexTop(int v) { exportIndexTop_ = v; }
    int exportIndexTopRed() const { return exportIndexTopRed_; }
    void setExportIndexTopRed(int v) { exportIndexTopRed_ = v; }
    int exportIndexObject() const { return exportIndexObject_; }
    void setExportIndexObject(int v) { exportIndexObject_ = v; }

private:
    std::string parentAreaEffectForSkin_;
    std::string fileName_;
    std::string ownExportName_;
    std::string blueExportName_;
    std::string redExportName_;
    std::string neutralExportName_;
    std::string layer_;
    std::string exportNameTop_;
    std::string exportNameTopRed_;
    std::string exportNameObject_;
    std::string effect_;
    std::string loopingEffect_;
    bool looping_ = false;
    int exportIndexTop_ = 0;
    int exportIndexTopRed_ = 0;
    int exportIndexObject_ = 0;
};

} // namespace titan
