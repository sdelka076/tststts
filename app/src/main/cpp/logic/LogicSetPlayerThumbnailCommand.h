#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>
#include <vector>
#include <unordered_map>

namespace titan {

class LogicSetPlayerThumbnailCommand : public LogicData {
public:
    LogicSetPlayerThumbnailCommand() = default;
    ~LogicSetPlayerThumbnailCommand() override = default;

    const std::string& thumbnailName() const { return thumbnailName_; }
    void setThumbnailName(std::string_view v) { thumbnailName_ = v; }

private:
    std::string thumbnailName_;
};

} // namespace titan
