#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>
#include <vector>
#include <unordered_map>

namespace titan {

class LogicEffectData : public LogicData {
public:
    LogicEffectData() = default;
    ~LogicEffectData() override = default;

    const std::string& fileName() const { return fileName_; }
    void setFileName(std::string_view v) { fileName_ = v; }
    const std::string& exportName() const { return exportName_; }
    void setExportName(std::string_view v) { exportName_ = v; }
    const std::string& particleEmitterName() const { return particleEmitterName_; }
    void setParticleEmitterName(std::string_view v) { particleEmitterName_ = v; }
    const std::string& effect() const { return effect_; }
    void setEffect(std::string_view v) { effect_ = v; }
    const std::string& layer() const { return layer_; }
    void setLayer(std::string_view v) { layer_ = v; }
    const std::string& groundBasis() const { return groundBasis_; }
    void setGroundBasis(std::string_view v) { groundBasis_ = v; }
    const std::string& sound() const { return sound_; }
    void setSound(std::string_view v) { sound_ = v; }
    const std::string& type() const { return type_; }
    void setType(std::string_view v) { type_ = v; }
    int time() const { return time_; }
    void setTime(int v) { time_ = v; }
    int ownScreenShake() const { return ownScreenShake_; }
    void setOwnScreenShake(int v) { ownScreenShake_ = v; }
    int othersScreenShake() const { return othersScreenShake_; }
    void setOthersScreenShake(int v) { othersScreenShake_ = v; }
    bool loop() const { return loop_; }
    void setLoop(bool v) { loop_ = v; }
    bool followParent() const { return followParent_; }
    void setFollowParent(bool v) { followParent_ = v; }
    bool followParentAngle() const { return followParentAngle_; }
    void setFollowParentAngle(bool v) { followParentAngle_ = v; }
    const std::string& followBone() const { return followBone_; }
    void setFollowBone(std::string_view v) { followBone_ = v; }

private:
    std::string fileName_;
    std::string exportName_;
    std::string particleEmitterName_;
    std::string effect_;
    std::string layer_;
    std::string groundBasis_;
    std::string sound_;
    std::string type_;
    int time_ = 0;
    int ownScreenShake_ = 0;
    int othersScreenShake_ = 0;
    bool loop_ = false;
    bool followParent_ = false;
    bool followParentAngle_ = false;
    std::string followBone_;
};

} // namespace titan
