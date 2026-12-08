#include "LogicClientGlobals.h"

#include <string>

namespace titan {

struct LogicClientGlobals::Impl {
    // Minimal stub: no CSV tables loaded in this build.
};

LogicClientGlobals::LogicClientGlobals() : impl_(new Impl()) {}
LogicClientGlobals::~LogicClientGlobals() { delete impl_; }

bool LogicClientGlobals::getBoolValueSafe(std::string_view /*key*/,
                                          bool defaultValue) const {
    return defaultValue;
}

std::string LogicClientGlobals::getStringValueSafe(std::string_view /*key*/,
                                                   std::string_view defaultValue) const {
    return std::string(defaultValue);
}

LogicClientGlobals clientGlobals;

} // namespace titan
