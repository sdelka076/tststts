#pragma once

#include <string>
#include <string_view>
#include <unordered_map>

class LogicClientGlobals {
public:
    bool loadFromAsset(const char* path);
    bool getBoolValueSafe(std::string_view key, bool fallback) const;
    std::string getStringValueSafe(std::string_view key,
                                   std::string_view fallback) const;
    std::size_t rowCount() const;
    bool loaded() const;

private:
    std::unordered_map<std::string, std::string> textValues_;
    std::unordered_map<std::string, bool> boolValues_;
    std::size_t rowCount_ = 0;
    bool loaded_ = false;
};
