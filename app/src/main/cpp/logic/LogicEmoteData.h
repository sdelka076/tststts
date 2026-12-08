#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>
#include <vector>
#include <unordered_map>

namespace titan {

class LogicEmoteData : public LogicData {
public:
    LogicEmoteData() = default;
    ~LogicEmoteData() override = default;

    bool disabled() const { return disabled_; }
    void setDisabled(bool v) { disabled_ = v; }
    const std::string& fileName() const { return fileName_; }
    void setFileName(std::string_view v) { fileName_ = v; }
    const std::string& exportName() const { return exportName_; }
    void setExportName(std::string_view v) { exportName_ = v; }
    const std::string& character() const { return character_; }
    void setCharacter(std::string_view v) { character_ = v; }
    const std::string& skin() const { return skin_; }
    void setSkin(std::string_view v) { skin_ = v; }
    bool isPicto() const { return isPicto_; }
    void setIsPicto(bool v) { isPicto_ = v; }
    int battleCategory() const { return battleCategory_; }
    void setBattleCategory(int v) { battleCategory_ = v; }
    int rarity() const { return rarity_; }
    void setRarity(int v) { rarity_ = v; }
    int emoteType() const { return emoteType_; }
    void setEmoteType(int v) { emoteType_ = v; }
    const std::string& soundEffect() const { return soundEffect_; }
    void setSoundEffect(std::string_view v) { soundEffect_ = v; }
    int sfxIndex() const { return sfxIndex_; }
    void setSfxIndex(int v) { sfxIndex_ = v; }
    bool lockedForChronos() const { return lockedForChronos_; }
    void setLockedForChronos(bool v) { lockedForChronos_ = v; }
    const std::string& emoteBundle() const { return emoteBundle_; }
    void setEmoteBundle(std::string_view v) { emoteBundle_ = v; }
    bool isDefaultBattleEmote() const { return isDefaultBattleEmote_; }
    void setIsDefaultBattleEmote(bool v) { isDefaultBattleEmote_ = v; }

private:
    bool disabled_ = false;
    std::string fileName_;
    std::string exportName_;
    std::string character_;
    std::string skin_;
    bool isPicto_ = false;
    int battleCategory_ = 0;
    int rarity_ = 0;
    int emoteType_ = 0;
    std::string soundEffect_;
    int sfxIndex_ = 0;
    bool lockedForChronos_ = false;
    std::string emoteBundle_;
    bool isDefaultBattleEmote_ = false;
};

} // namespace titan
