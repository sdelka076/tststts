#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>
#include <unordered_map>

namespace titan {

// Данные скина из skins.csv.
// Наследуется от LogicData: globalId, name, tid.
class LogicSkinData : public LogicData {
public:
    LogicSkinData() = default;
    ~LogicSkinData() override = default;

    // --- Основные поля из skins.csv ---
    int obtainType() const { return obtainType_; }
    void setObtainType(int v) { obtainType_ = v; }

    int obtainTypeCN() const { return obtainTypeCN_; }
    void setObtainTypeCN(int v) { obtainTypeCN_ = v; }

    int skinGroupId() const { return skinGroupId_; }
    void setSkinGroupId(int v) { skinGroupId_ = v; }

    int costStarPoints() const { return costStarPoints_; }
    void setCostStarPoints(int v) { costStarPoints_ = v; }

    int costGems() const { return costGems_; }
    void setCostGems(int v) { costGems_ = v; }

    int costCoins() const { return costCoins_; }
    void setCostCoins(int v) { costCoins_ = v; }

    const std::string& tid() const { return tid_; }
    void setTid(std::string_view v) { tid_ = v; }

    const std::string& shopTid() const { return shopTid_; }
    void setShopTid(std::string_view v) { shopTid_ = v; }

    const std::string& conf() const { return conf_; }
    void setConf(std::string_view v) { conf_ = v; }

    const std::string& campaign() const { return campaign_; }
    void setCampaign(std::string_view v) { campaign_ = v; }

    const std::string& iconOverride() const { return iconOverride_; }
    void setIconOverride(std::string_view v) { iconOverride_ = v; }

    const std::string& masterSkin() const { return masterSkin_; }
    void setMasterSkin(std::string_view v) { masterSkin_ = v; }

    const std::string& petSkin() const { return petSkin_; }
    void setPetSkin(std::string_view v) { petSkin_ = v; }

    const std::string& petSkin2() const { return petSkin2_; }
    void setPetSkin2(std::string_view v) { petSkin2_ = v; }

    const std::string& features() const { return features_; }
    void setFeatures(std::string_view v) { features_ = v; }

    const std::string& communityCredit() const { return communityCredit_; }
    void setCommunityCredit(std::string_view v) { communityCredit_ = v; }

    const std::string& materialsFile() const { return materialsFile_; }
    void setMaterialsFile(std::string_view v) { materialsFile_ = v; }

    const std::string& blueTexture() const { return blueTexture_; }
    void setBlueTexture(std::string_view v) { blueTexture_ = v; }

    const std::string& redTexture() const { return redTexture_; }
    void setRedTexture(std::string_view v) { redTexture_ = v; }

    const std::string& blueSpecular() const { return blueSpecular_; }
    void setBlueSpecular(std::string_view v) { blueSpecular_ = v; }

    const std::string& redSpecular() const { return redSpecular_; }
    void setRedSpecular(std::string_view v) { redSpecular_ = v; }

    const std::string& outlineShader() const { return outlineShader_; }
    void setOutlineShader(std::string_view v) { outlineShader_ = v; }

    // --- Флаги ---
    bool lastChance() const { return lastChance_; }
    void setIsLastChance(bool v) { lastChance_ = v; }

    bool isGoldSkin() const { return isGoldSkin_; }
    void setIsGoldSkin(bool v) { isGoldSkin_ = v; }

    bool isSilverSkin() const { return isSilverSkin_; }
    void setIsSilverSkin(bool v) { isSilverSkin_ = v; }

    bool isArchiveSkin() const { return isArchiveSkin_; }
    void setIsArchiveSkin(bool v) { isArchiveSkin_ = v; }

    // --- Сезонная секция ---
    const std::string& seasonalSection() const { return seasonalSection_; }
    void setSeasonalSection(std::string_view v) { seasonalSection_ = v; }

    int skinGlobalId() const { return skinGlobalId_; }
    void setSkinGlobalId(int v) { skinGlobalId_ = v; }

private:
    int obtainType_ = 0;
    int obtainTypeCN_ = 0;
    int skinGroupId_ = 0;
    int costStarPoints_ = 0;
    int costGems_ = 0;
    int costCoins_ = 0;
    int skinGlobalId_ = 0;

    bool lastChance_ = false;
    bool isGoldSkin_ = false;
    bool isSilverSkin_ = false;
    bool isArchiveSkin_ = false;

    std::string tid_;
    std::string shopTid_;
    std::string conf_;
    std::string campaign_;
    std::string iconOverride_;
    std::string masterSkin_;
    std::string petSkin_;
    std::string petSkin2_;
    std::string features_;
    std::string communityCredit_;
    std::string materialsFile_;
    std::string blueTexture_;
    std::string redTexture_;
    std::string blueSpecular_;
    std::string redSpecular_;
    std::string outlineShader_;
    std::string seasonalSection_;
};

} // namespace titan
