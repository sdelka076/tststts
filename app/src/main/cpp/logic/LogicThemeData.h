#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>
#include <vector>
#include <unordered_map>

namespace titan {

class LogicThemeData : public LogicData {
public:
    LogicThemeData() = default;
    ~LogicThemeData() override = default;

    const std::string& name() const { return name_; }
    void setName(std::string_view v) { name_ = v; }
    const std::string& fileName() const { return fileName_; }
    void setFileName(std::string_view v) { fileName_ = v; }
    const std::string& exportName() const { return exportName_; }
    void setExportName(std::string_view v) { exportName_ = v; }
    const std::string& musicName() const { return musicName_; }
    void setMusicName(std::string_view v) { musicName_ = v; }
    const std::string& musicFileName() const { return musicFileName_; }
    void setMusicFileName(std::string_view v) { musicFileName_ = v; }
    bool musicLoops() const { return musicLoops_; }
    void setMusicLoops(bool v) { musicLoops_ = v; }
    float musicVolume() const { return musicVolume_; }
    void setMusicVolume(float v) { musicVolume_ = v; }

private:
    std::string name_;
    std::string fileName_;
    std::string exportName_;
    std::string musicName_;
    std::string musicFileName_;
    bool musicLoops_ = false;
    float musicVolume_ = 1.0f;
};

} // namespace titan
