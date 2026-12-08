#include "LogicDataTable.h"

#include "filesystem/scFile.h"

#include <algorithm>
#include <cctype>
#include <limits>
#include <utility>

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

bool LogicDataTable::loadFromAsset(const char* path) {
    columns_.clear();
    rows_.clear();
    columnIndex_.clear();
    keyToRow_.clear();
    keyColumn_.clear();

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
    if (rows.empty() || rows.front().empty()) return false;

    columns_ = std::move(rows.front());
    for (std::size_t i = 0; i < columns_.size(); ++i) {
        columnIndex_[columns_[i]] = i;
    }

    // Определяем ключевую колонку: предпочитаем "ID", затем "Name".
    if (columnIndex_.count("ID")) keyColumn_ = "ID";
    else if (columnIndex_.count("Name")) keyColumn_ = "Name";

    // Строка 0 — заголовок, строка 1 — метаданные (пропускаем, как в
    // LogicClientGlobals). Данные начинаются со строки 2.
    for (std::size_t index = 2; index < rows.size(); ++index) {
        const auto& row = rows[index];
        if (row.empty() || row.front().empty()) continue;
        rows_.push_back(row);
        if (!keyColumn_.empty()) {
            auto colIt = columnIndex_.find(keyColumn_);
            if (colIt != columnIndex_.end() && colIt->second < row.size()) {
                keyToRow_.emplace(row[colIt->second], rows_.size() - 1);
            }
        }
    }
    return !rows_.empty();
}

const std::vector<std::string>* LogicDataTable::rowByKey(
        std::string_view keyColumn, std::string_view key) const {
    auto colIt = columnIndex_.find(std::string(keyColumn));
    if (colIt == columnIndex_.end()) return nullptr;

    // Если есть предварительно построенный индекс по ключевой колонке.
    if (keyColumn == keyColumn_) {
        auto found = keyToRow_.find(std::string(key));
        if (found != keyToRow_.end() && found->second < rows_.size()) {
            return &rows_[found->second];
        }
        return nullptr;
    }

    // Общий поиск по указанной колонке.
    for (const auto& row : rows_) {
        if (colIt->second < row.size() && row[colIt->second] == key) {
            return &row;
        }
    }
    return nullptr;
}

std::string LogicDataTable::value(const std::vector<std::string>& row,
                                   std::string_view column) const {
    auto colIt = columnIndex_.find(std::string(column));
    if (colIt == columnIndex_.end()) return {};
    if (colIt->second >= row.size()) return {};
    return row[colIt->second];
}

} // namespace titan
