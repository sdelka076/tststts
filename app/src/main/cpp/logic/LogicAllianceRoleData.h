#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>
#include <vector>
#include <unordered_map>

namespace titan {

class LogicAllianceRoleData : public LogicData {
public:
    LogicAllianceRoleData() = default;
    ~LogicAllianceRoleData() override = default;

    int level() const { return level_; }
    void setLevel(int v) { level_ = v; }
    const std::string& tid() const { return tid_; }
    void setTid(std::string_view v) { tid_ = v; }
    bool canInvite() const { return canInvite_; }
    void setCanInvite(bool v) { canInvite_ = v; }
    bool canSendMail() const { return canSendMail_; }
    void setCanSendMail(bool v) { canSendMail_ = v; }
    bool canChangeAllianceSettings() const { return canChangeAllianceSettings_; }
    void setCanChangeAllianceSettings(bool v) { canChangeAllianceSettings_ = v; }
    bool canAcceptJoinRequest() const { return canAcceptJoinRequest_; }
    void setCanAcceptJoinRequest(bool v) { canAcceptJoinRequest_ = v; }
    bool canKick() const { return canKick_; }
    void setCanKick(bool v) { canKick_ = v; }
    bool canBePromotedToLeader() const { return canBePromotedToLeader_; }
    void setCanBePromotedToLeader(bool v) { canBePromotedToLeader_ = v; }
    int promoteSkill() const { return promoteSkill_; }
    void setPromoteSkill(int v) { promoteSkill_ = v; }

private:
    int level_ = 0;
    std::string tid_;
    bool canInvite_ = false;
    bool canSendMail_ = false;
    bool canChangeAllianceSettings_ = false;
    bool canAcceptJoinRequest_ = false;
    bool canKick_ = false;
    bool canBePromotedToLeader_ = false;
    int promoteSkill_ = 0;
};

} // namespace titan
