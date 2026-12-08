#include "LogicConfData.h"

#include "filesystem/scFile.h"

#include <cstdlib>
#include <limits>
#include <utility>
#include <vector>

namespace titan {

namespace {

std::vector<std::vector<std::string>> parseCsv(std::string_view input) {
    std::vector<std::vector<std::string>> rows;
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
            return {};
        }
        if (value == '"') {
            if (!cell.empty() || closedQuote) return {};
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
            if (closedQuote) return {};
            cell.push_back(value);
        }
    }
    if (quoted) return {};
    if (!cell.empty() || !row.empty() || closedQuote) {
        row.push_back(std::move(cell));
        rows.push_back(std::move(row));
    }
    return rows;
}

} // namespace

bool LogicConfData::loadFromAsset(const char* path) {
    intValues_.clear();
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

    auto rows = parseCsv(contents);
    if (rows.empty() || rows.front().size() < 2) return false;

    const auto& header = rows.front();
    std::size_t nameCol = header.size();
    std::size_t valueCol = header.size();
    for (std::size_t i = 0; i < header.size(); ++i) {
        if (header[i] == "Name") nameCol = i;
        else if (header[i] == "IntValue") valueCol = i;
    }
    if (nameCol == header.size() || valueCol == header.size()) return false;

    // Строка 0 — заголовок, строка 1 — метаданные (пропускаем).
    for (std::size_t index = 2; index < rows.size(); ++index) {
        const auto& row = rows[index];
        if (row.empty() || row.front().empty()) continue;
        if (nameCol >= row.size() || valueCol >= row.size()) continue;
        int value = static_cast<int>(std::strtol(row[valueCol].c_str(), nullptr, 10));
        intValues_[row[nameCol]] = value;
    }
    loaded_ = true;
    return true;
}

int LogicConfData::getIntValue(std::string_view key, int fallback) const {
    const auto found = intValues_.find(std::string(key));
    if (found == intValues_.end()) return fallback;
    return found->second;
}

} // namespace titan
