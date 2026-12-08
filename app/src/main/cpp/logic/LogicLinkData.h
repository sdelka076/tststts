#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>
#include <vector>
#include <unordered_map>

namespace titan {

class LogicLinkData : public LogicData {
public:
    LogicLinkData() = default;
    ~LogicLinkData() override = default;

    const std::string& language() const { return language_; }
    void setLanguage(std::string_view v) { language_ = v; }
    const std::string& url() const { return url_; }
    void setUrl(std::string_view v) { url_ = v; }

private:
    std::string language_;
    std::string url_;
};

} // namespace titan
