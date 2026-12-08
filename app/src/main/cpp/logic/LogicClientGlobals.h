#pragma once

#include <string>

namespace titan {

class LogicClientGlobals {
public:
    LogicClientGlobals();
    ~LogicClientGlobals();

    bool getBoolValueSafe(std::string_view key, bool defaultValue) const;
    std::string getStringValueSafe(std::string_view key,
                                   std::string_view defaultValue) const;

private:
    struct Impl;
    Impl* impl_ = nullptr;
};

extern LogicClientGlobals clientGlobals;

} // namespace titan
