#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>
#include <vector>
#include <unordered_map>

namespace titan {

class LogicLocalNotificationData : public LogicData {
public:
    LogicLocalNotificationData() = default;
    ~LogicLocalNotificationData() override = default;

    int priority() const { return priority_; }
    void setPriority(int v) { priority_ = v; }
    const std::string& notificationText() const { return notificationText_; }
    void setNotificationText(std::string_view v) { notificationText_ = v; }
    bool isRegularEventRefresh() const { return isRegularEventRefresh_; }
    void setIsRegularEventRefresh(bool v) { isRegularEventRefresh_ = v; }
    bool dontCompare() const { return dontCompare_; }
    void setDontCompare(bool v) { dontCompare_ = v; }
    bool autoAdd() const { return autoAdd_; }
    void setAutoAdd(bool v) { autoAdd_ = v; }
    int timeOffsetMins() const { return timeOffsetMins_; }
    void setTimeOffsetMins(int v) { timeOffsetMins_ = v; }
    int maxRandomTimeOffsetMins() const { return maxRandomTimeOffsetMins_; }
    void setMaxRandomTimeOffsetMins(int v) { maxRandomTimeOffsetMins_ = v; }
    int checkRangeMins() const { return checkRangeMins_; }
    void setCheckRangeMins(int v) { checkRangeMins_ = v; }

private:
    int priority_ = 0;
    std::string notificationText_;
    bool isRegularEventRefresh_ = false;
    bool dontCompare_ = false;
    bool autoAdd_ = false;
    int timeOffsetMins_ = 0;
    int maxRandomTimeOffsetMins_ = 0;
    int checkRangeMins_ = 0;
};

} // namespace titan
