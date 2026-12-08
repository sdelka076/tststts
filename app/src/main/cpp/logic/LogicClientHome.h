#pragma once

#include <memory>
#include <string>

namespace titan {

class LogicClientAvatar;

// Настройки домашнего экрана (тема, музыка) и ссылка на аватар игрока.
// Заполняется из OwnHomeDataMessage (онлайн) или из themes.csv/music.csv (оффлайн).
class LogicClientHome {
public:
    LogicClientHome() = default;
    ~LogicClientHome() = default;

    const std::string& themeName() const;
    const std::string& themeFileName() const;
    const std::string& themeExportName() const;
    const std::string& themeMusicName() const;
    const std::string& themeMusicFileName() const;
    bool themeMusicLoops() const;
    float themeMusicVolume() const;
    const LogicClientAvatar* getPlayerAvatar() const;
    bool isValid() const;

private:
    friend class OfflineGameDataAdapter;
    friend class LogicHomeMode;

    std::string themeName_;
    std::string themeFileName_;
    std::string themeExportName_;
    std::string themeMusicName_;
    std::string themeMusicFileName_;
    bool themeMusicLoops_ = false;
    float themeMusicVolume_ = 1.0f;
    std::shared_ptr<LogicClientAvatar> avatar_;
    bool initialized_ = false;
};

} // namespace titan
