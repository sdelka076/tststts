#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>
#include <vector>
#include <unordered_map>

namespace titan {

class LogicTeamMemberElement : public LogicData {
public:
    LogicTeamMemberElement() = default;
    ~LogicTeamMemberElement() override = default;

    const std::string& name() const { return name_; }
    void setName(std::string_view v) { name_ = v; }
    const std::string& heroName() const { return heroName_; }
    void setHeroName(std::string_view v) { heroName_ = v; }
    const std::string& skinName() const { return skinName_; }
    void setSkinName(std::string_view v) { skinName_ = v; }
    int trophies() const { return trophies_; }
    void setTrophies(int v) { trophies_ = v; }

private:
    std::string name_;
    std::string heroName_;
    std::string skinName_;
    int trophies_ = 0;
};

} // namespace titan
