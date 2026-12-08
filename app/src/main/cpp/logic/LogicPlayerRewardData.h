#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>
#include <vector>
#include <unordered_map>

namespace titan {

class LogicPlayerRewardData : public LogicData {
public:
    LogicPlayerRewardData() = default;
    ~LogicPlayerRewardData() override = default;

    const std::string& tid() const { return tid_; }
    void setTid(std::string_view v) { tid_ = v; }
    const std::string& name() const { return name_; }
    void setName(std::string_view v) { name_ = v; }
    int type() const { return type_; }
    void setType(int v) { type_ = v; }
    int count() const { return count_; }
    void setCount(int v) { count_ = v; }

private:
    std::string tid_;
    std::string name_;
    int type_ = 0;
    int count_ = 0;
};

} // namespace titan
