#pragma once

#include <string>

namespace titan {

class LogicClientGlobals {
public:
    LogicClientGlobals();
    ~LogicClientGlobals();

    bool loaded() const;
    bool loadFromAsset(const char* path);

    bool getBoolValueSafe(std::string_view key, bool defaultValue) const;
    std::string getStringValueSafe(std::string_view key,
                                   std::string_view defaultValue) const;

private:
    struct Impl;
    Impl* impl_ = nullptr;
    bool loaded_ = false;
};

extern LogicClientGlobals clientGlobals;

} // namespace titan
