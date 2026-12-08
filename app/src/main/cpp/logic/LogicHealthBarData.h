#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>
#include <vector>
#include <unordered_map>

namespace titan {

class LogicHealthBarData : public LogicData {
public:
    LogicHealthBarData() = default;
    ~LogicHealthBarData() override = default;

    const std::string& fileName() const { return fileName_; }
    void setFileName(std::string_view v) { fileName_ = v; }
    const std::string& playerExportNameTop() const { return playerExportNameTop_; }
    void setPlayerExportNameTop(std::string_view v) { playerExportNameTop_ = v; }
    const std::string& playerExportNameBot() const { return playerExportNameBot_; }
    void setPlayerExportNameBot(std::string_view v) { playerExportNameBot_ = v; }
    const std::string& enemyExportNameTop() const { return enemyExportNameTop_; }
    void setEnemyExportNameTop(std::string_view v) { enemyExportNameTop_ = v; }
    const std::string& enemyExportNameBot() const { return enemyExportNameBot_; }
    void setEnemyExportNameBot(std::string_view v) { enemyExportNameBot_ = v; }
    const std::string& yourTeamExportNameTop() const { return yourTeamExportNameTop_; }
    void setYourTeamExportNameTop(std::string_view v) { yourTeamExportNameTop_ = v; }
    const std::string& yourTeamExportNameBot() const { return yourTeamExportNameBot_; }
    void setYourTeamExportNameBot(std::string_view v) { yourTeamExportNameBot_ = v; }

private:
    std::string fileName_;
    std::string playerExportNameTop_;
    std::string playerExportNameBot_;
    std::string enemyExportNameTop_;
    std::string enemyExportNameBot_;
    std::string yourTeamExportNameTop_;
    std::string yourTeamExportNameBot_;
};

} // namespace titan
