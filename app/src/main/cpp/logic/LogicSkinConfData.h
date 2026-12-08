#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>
#include <vector>
#include <unordered_map>

namespace titan {

class LogicSkinConfData : public LogicData {
public:
    LogicSkinConfData() = default;
    ~LogicSkinConfData() override = default;

    const std::string& character() const { return character_; }
    void setCharacter(std::string_view v) { character_ = v; }
    const std::string& model() const { return model_; }
    void setModel(std::string_view v) { model_ = v; }
    const std::string& modelCNOverride() const { return modelCNOverride_; }
    void setModelCNOverride(std::string_view v) { modelCNOverride_ = v; }
    const std::string& gadgetModel() const { return gadgetModel_; }
    void setGadgetModel(std::string_view v) { gadgetModel_ = v; }
    const std::string& portraitCameraFile() const { return portraitCameraFile_; }
    void setPortraitCameraFile(std::string_view v) { portraitCameraFile_ = v; }
    const std::string& introCameraFile() const { return introCameraFile_; }
    void setIntroCameraFile(std::string_view v) { introCameraFile_ = v; }
    bool mirrorIntro() const { return mirrorIntro_; }
    void setMirrorIntro(bool v) { mirrorIntro_ = v; }
    const std::string& idleAnim() const { return idleAnim_; }
    void setIdleAnim(std::string_view v) { idleAnim_ = v; }
    const std::string& walkAnim() const { return walkAnim_; }
    void setWalkAnim(std::string_view v) { walkAnim_ = v; }
    const std::string& primarySkillAnim() const { return primarySkillAnim_; }
    void setPrimarySkillAnim(std::string_view v) { primarySkillAnim_ = v; }
    const std::string& secondarySkillAnim() const { return secondarySkillAnim_; }
    void setSecondarySkillAnim(std::string_view v) { secondarySkillAnim_ = v; }
    const std::string& primarySkillRecoilAnim() const { return primarySkillRecoilAnim_; }
    void setPrimarySkillRecoilAnim(std::string_view v) { primarySkillRecoilAnim_ = v; }
    const std::string& primarySkillRecoilAnim2() const { return primarySkillRecoilAnim2_; }
    void setPrimarySkillRecoilAnim2(std::string_view v) { primarySkillRecoilAnim2_ = v; }
    const std::string& secondarySkillRecoilAnim() const { return secondarySkillRecoilAnim_; }
    void setSecondarySkillRecoilAnim(std::string_view v) { secondarySkillRecoilAnim_ = v; }
    const std::string& secondarySkillRecoilAnim2() const { return secondarySkillRecoilAnim2_; }
    void setSecondarySkillRecoilAnim2(std::string_view v) { secondarySkillRecoilAnim2_ = v; }
    const std::string& reloadingAnim() const { return reloadingAnim_; }
    void setReloadingAnim(std::string_view v) { reloadingAnim_ = v; }
    const std::string& pushbackAnim() const { return pushbackAnim_; }
    void setPushbackAnim(std::string_view v) { pushbackAnim_ = v; }

private:
    std::string character_;
    std::string model_;
    std::string modelCNOverride_;
    std::string gadgetModel_;
    std::string portraitCameraFile_;
    std::string introCameraFile_;
    bool mirrorIntro_ = false;
    std::string idleAnim_;
    std::string walkAnim_;
    std::string primarySkillAnim_;
    std::string secondarySkillAnim_;
    std::string primarySkillRecoilAnim_;
    std::string primarySkillRecoilAnim2_;
    std::string secondarySkillRecoilAnim_;
    std::string secondarySkillRecoilAnim2_;
    std::string reloadingAnim_;
    std::string pushbackAnim_;
};

} // namespace titan
