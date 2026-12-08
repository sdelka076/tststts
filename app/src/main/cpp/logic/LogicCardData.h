#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>

namespace titan {

// Данные карты из cards.csv (разблокировка героев, улучшения, таланты).
class LogicCardData : public LogicData {
public:
    LogicCardData() = default;
    ~LogicCardData() override = default;

    const std::string& iconSWF() const { return iconSWF_; }
    void setIconSWF(std::string_view v) { iconSWF_ = v; }

    const std::string& iconExportName() const { return iconExportName_; }
    void setIconExportName(std::string_view v) { iconExportName_ = v; }

    const std::string& target() const { return target_; }
    void setTarget(std::string_view v) { target_ = v; }

    bool disabled() const { return disabled_; }
    void setDisabled(bool v) { disabled_ = v; }

    bool lockedForChronos() const { return lockedForChronos_; }
    void setLockedForChronos(bool v) { lockedForChronos_ = v; }

    int dynamicRarityStartSeason() const { return dynamicRarityStartSeason_; }
    void setDynamicRarityStartSeason(int v) { dynamicRarityStartSeason_ = v; }

    int metaType() const { return metaType_; }
    void setMetaType(int v) { metaType_ = v; }

    const std::string& requiredCard() const { return requiredCard_; }
    void setRequiredCard(std::string_view v) { requiredCard_ = v; }

    const std::string& type() const { return type_; }
    void setType(std::string_view v) { type_ = v; }

    const std::string& skill() const { return skill_; }
    void setSkill(std::string_view v) { skill_ = v; }

    int value() const { return value_; }
    void setValue(int v) { value_ = v; }

    int value2() const { return value2_; }
    void setValue2(int v) { value2_ = v; }

    int value3() const { return value3_; }
    void setValue3(int v) { value3_ = v; }

    const std::string& rarity() const { return rarity_; }
    void setRarity(std::string_view v) { rarity_ = v; }

    const std::string& tid() const { return tid_; }
    void setTid(std::string_view v) { tid_ = v; }

    const std::string& powerNumberTID() const { return powerNumberTID_; }
    void setPowerNumberTID(std::string_view v) { powerNumberTID_ = v; }

    const std::string& powerNumber2TID() const { return powerNumber2TID_; }
    void setPowerNumber2TID(std::string_view v) { powerNumber2TID_ = v; }

    const std::string& powerNumber3TID() const { return powerNumber3TID_; }
    void setPowerNumber3TID(std::string_view v) { powerNumber3TID_ = v; }

    const std::string& powerIcon1ExportName() const {
        return powerIcon1ExportName_;
    }
    void setPowerIcon1ExportName(std::string_view v) {
        powerIcon1ExportName_ = v;
    }

    const std::string& powerIcon2ExportName() const {
        return powerIcon2ExportName_;
    }
    void setPowerIcon2ExportName(std::string_view v) {
        powerIcon2ExportName_ = v;
    }

    int sortOrder() const { return sortOrder_; }
    void setSortOrder(int v) { sortOrder_ = v; }

    bool dontUpgradeStat() const { return dontUpgradeStat_; }
    void setDontUpgradeStat(bool v) { dontUpgradeStat_ = v; }

    bool hideDamageStat() const { return hideDamageStat_; }
    void setHideDamageStat(bool v) { hideDamageStat_ = v; }

private:
    std::string iconSWF_;
    std::string iconExportName_;
    std::string target_;
    std::string requiredCard_;

    bool disabled_ = false;
    bool lockedForChronos_ = false;
    bool dontUpgradeStat_ = false;
    bool hideDamageStat_ = false;

    int dynamicRarityStartSeason_ = 0;
    int metaType_ = 0;
    int value_ = 0;
    int value2_ = 0;
    int value3_ = 0;
    int sortOrder_ = 0;

    std::string skill_;
    std::string type_;
    std::string rarity_;
    std::string tid_;
    std::string powerNumberTID_;
    std::string powerNumber2TID_;
    std::string powerNumber3TID_;
    std::string powerIcon1ExportName_;
    std::string powerIcon2ExportName_;
};

} // namespace titan
