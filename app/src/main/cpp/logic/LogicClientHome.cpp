#include "LogicClientHome.h"
#include "LogicClientAvatar.h"

namespace titan {

const std::string& LogicClientHome::themeName() const { return themeName_; }
const std::string& LogicClientHome::themeFileName() const { return themeFileName_; }
const std::string& LogicClientHome::themeExportName() const { return themeExportName_; }
const std::string& LogicClientHome::themeMusicName() const { return themeMusicName_; }
const std::string& LogicClientHome::themeMusicFileName() const { return themeMusicFileName_; }
bool LogicClientHome::themeMusicLoops() const { return themeMusicLoops_; }
float LogicClientHome::themeMusicVolume() const { return themeMusicVolume_; }
const LogicClientAvatar* LogicClientHome::getPlayerAvatar() const { return avatar_.get(); }
bool LogicClientHome::isValid() const {
    return initialized_ && avatar_ && avatar_->isValid() &&
        !themeName_.empty() && !themeFileName_.empty() && !themeExportName_.empty();
}

} // namespace titan
