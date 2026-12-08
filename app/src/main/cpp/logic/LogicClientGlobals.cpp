#include "LogicClientGlobals.h"

#include "scFile.h"

#include <algorithm>
#include <cctype>
#include <string>
#include <unordered_map>

namespace titan {

struct LogicClientGlobals::Impl {
    std::unordered_map<std::string, std::string> values;
};

LogicClientGlobals::LogicClientGlobals() : impl_(new Impl()) {}
LogicClientGlobals::~LogicClientGlobals() { delete impl_; }

bool LogicClientGlobals::loaded() const {
    return loaded_;
}

bool LogicClientGlobals::loadFromAsset(const char* path) {
    scFile file(path, 0);
    if (!file.isOpen() || file.size() <= 0) {
        loaded_ = false;
        return false;
    }
    std::string bytes(static_cast<std::size_t>(file.size()), '\0');
    if (file.read(bytes.data(), bytes.size()) != static_cast<std::int64_t>(bytes.size())) {
        loaded_ = false;
        return false;
    }
    impl_->values.clear();
    std::string line;
    for (const char value : bytes) {
        if (value == '\r' || value == '\n') {
            if (!line.empty()) {
                const auto sep = line.find('=');
                if (sep != std::string::npos) {
                    impl_->values.emplace(line.substr(0, sep), line.substr(sep + 1));
                }
                line.clear();
            }
            continue;
        }
        line.push_back(value);
    }
    if (!line.empty()) {
        const auto sep = line.find('=');
        if (sep != std::string::npos) {
            impl_->values.emplace(line.substr(0, sep), line.substr(sep + 1));
        }
    }
    loaded_ = !impl_->values.empty();
    return loaded_;
}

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
