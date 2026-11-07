#include "LogicClientGlobals.h"

#include "scFile.h"

#include <cstdint>
#include <limits>
#include <vector>
#include <utility>

namespace {
bool parseCsv(std::string_view input,
              std::vector<std::vector<std::string>>& rows) {
    std::vector<std::string> row;
    std::string cell;
    bool quoted = false;
    bool closedQuote = false;
    for (std::size_t index = 0; index < input.size(); ++index) {
        const char value = input[index];
        if (quoted) {
            if (value == '"') {
                if (index + 1 < input.size() && input[index + 1] == '"') {
                    cell.push_back('"');
                    ++index;
                } else {
                    quoted = false;
                    closedQuote = true;
                }
            } else {
                cell.push_back(value);
            }
            continue;
        }
        if (closedQuote && value != ',' && value != '\r' && value != '\n') {
            return false;
        }
        if (value == '"') {
            if (!cell.empty() || closedQuote) return false;
            quoted = true;
        } else if (value == ',') {
            row.push_back(std::move(cell));
            cell.clear();
            closedQuote = false;
        } else if (value == '\r' || value == '\n') {
            if (value == '\r' && index + 1 < input.size() && input[index + 1] == '\n') {
                ++index;
            }
            row.push_back(std::move(cell));
            cell.clear();
            rows.push_back(std::move(row));
            row.clear();
            closedQuote = false;
        } else {
            if (closedQuote) return false;
            cell.push_back(value);
        }
    }
    if (quoted) return false;
    if (!cell.empty() || !row.empty() || closedQuote) {
        row.push_back(std::move(cell));
        rows.push_back(std::move(row));
    }
    return !rows.empty();
}
}

bool LogicClientGlobals::loadFromAsset(const char* path) {
    textValues_.clear();
    boolValues_.clear();
    rowCount_ = 0;
    loaded_ = false;
    if (!path) return false;
    scFile file(path, 0);
    if (!file.isOpen() || file.size() <= 0 ||
        static_cast<std::uint64_t>(file.size()) >
            static_cast<std::uint64_t>(std::numeric_limits<std::size_t>::max())) {
        return false;
    }
    std::string contents(static_cast<std::size_t>(file.size()), '\0');
    if (file.read(contents.data(), contents.size()) !=
        static_cast<std::int64_t>(contents.size())) {
        return false;
    }
    std::vector<std::vector<std::string>> rows;
    if (!parseCsv(contents, rows) || rows.front().size() < 4 ||
        rows.front()[0] != "Name" || rows.front()[3] != "TextValue") {
        return false;
    }
    for (std::size_t index = 2; index < rows.size(); ++index) {
        const auto& row = rows[index];
        if (row.empty() || row[0].empty()) continue;
        if (row.size() <= 3) return false;
        textValues_.insert_or_assign(row[0], row[3]);
        if (row[2] == "TRUE" || row[2] == "FALSE") boolValues_.insert_or_assign(row[0], row[2] == "TRUE");
        ++rowCount_;
    }
    loaded_ = true;
    return true;
}

std::string LogicClientGlobals::getStringValueSafe(
    std::string_view key, std::string_view fallback) const {
    const auto found = textValues_.find(std::string(key));
    if (found == textValues_.end()) return std::string(fallback);
    return found->second;
}

bool LogicClientGlobals::getBoolValueSafe(std::string_view key, bool fallback) const {
    const auto found = boolValues_.find(std::string(key));
    return found == boolValues_.end() ? fallback : found->second;
}

std::size_t LogicClientGlobals::rowCount() const { return rowCount_; }
bool LogicClientGlobals::loaded() const { return loaded_; }

