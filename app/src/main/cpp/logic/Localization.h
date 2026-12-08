#pragma once

#include <cstdint>
#include <string>
#include <string_view>
#include <unordered_map>
#include <utility>
#include <vector>

namespace titan {

struct LocaleEntry {
    std::string code;
    std::string fileName;
    std::string localizedName;
    int sortOrder = 0;
    bool rightToLeft = false;
};

class Localization {
public:
    static Localization& instance();

    bool initialize(std::string_view preferredLanguage, std::string& error);
    bool setLanguage(std::string_view code);

    const std::string& languageCode() const;
    bool isRightToLeft() const;
    std::uint64_t revision() const;
    const std::vector<LocaleEntry>& availableLanguages() const;

    std::string text(std::string_view key) const;
    std::string format(std::string_view key,
                       const std::vector<std::pair<std::string, std::string>>& parameters) const;

private:
    bool initialized_ = false;
    std::uint64_t revision_ = 0;
    std::string languageCode_ = "EN";
    bool rightToLeft_ = false;
    std::vector<LocaleEntry> locales_;
    std::unordered_map<std::string, std::unordered_map<std::string, std::string>> tables_;
    std::unordered_map<std::string, std::unordered_map<std::string, std::string>> patch_;
};

} // namespace titan
