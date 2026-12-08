#include "Localization.h"

#include "scFile.h"

#include <algorithm>
#include <cctype>
#include <cstdlib>
#include <string>
#include <unordered_map>

namespace titan {

namespace {

using CsvRows = std::vector<std::vector<std::string>>;

CsvRows parseCsv(std::string_view input) {
    CsvRows rows;
    std::vector<std::string> row;
    std::string field;
    bool quoted = false;
    for (std::size_t index = 0; index < input.size(); ++index) {
        const char value = input[index];
        if (value == '"') {
            if (quoted && index + 1 < input.size() && input[index + 1] == '"') {
                field.push_back('"');
                ++index;
            } else {
                quoted = !quoted;
            }
        } else if (!quoted && value == ',') {
            row.push_back(std::move(field));
            field.clear();
        } else if (!quoted && (value == '\r' || value == '\n')) {
            if (value == '\r' && index + 1 < input.size() && input[index + 1] == '\n') ++index;
            row.push_back(std::move(field));
            field.clear();
            if (row.size() > 1 || !row.front().empty()) rows.push_back(std::move(row));
            row.clear();
        } else {
            field.push_back(value);
        }
    }
    if (!field.empty() || !row.empty()) {
        row.push_back(std::move(field));
        if (row.size() > 1 || !row.front().empty()) rows.push_back(std::move(row));
        row.clear();
    }
    if (!rows.empty() && !rows.front().empty() && rows.front().front().starts_with("\xEF\xBB\xBF"))
        rows.front().front().erase(0, 3);
    return rows;
}

bool readCsv(const std::string& path, CsvRows& rows, std::string& error) {
    scFile file(path.c_str(), 0);
    if (!file.isOpen() || file.size() <= 0) {
        error = "Localization asset unavailable: " + path;
        return false;
    }
    std::string bytes(static_cast<std::size_t>(file.size()), '\0');
    if (file.read(bytes.data(), bytes.size()) != static_cast<std::int64_t>(bytes.size())) {
        error = "Localization CSV truncated: " + path;
        return false;
    }
    rows = parseCsv(bytes);
    if (rows.size() < 3 || rows.front().empty()) {
        error = "Localization CSV has no data rows: " + path;
        return false;
    }
    return true;
}

std::size_t findColumn(const std::vector<std::string>& header, std::string_view name) {
    const auto found = std::find(header.begin(), header.end(), name);
    return found == header.end() ? header.size() : static_cast<std::size_t>(found - header.begin());
}

bool csvBoolean(std::string value) {
    std::transform(value.begin(), value.end(), value.begin(), [](unsigned char character) {
        return static_cast<char>(std::tolower(character));
    });
    return value == "true" || value == "1";
}

std::string normalizeCode(std::string_view value) {
    std::string code;
    code.reserve(value.size());
    for (const unsigned char character : value) {
        if (character == '-' || character == '_' || character == ',') break;
        code.push_back(static_cast<char>(std::toupper(character)));
    }
    return code;
}

bool parseInteger(const std::string& value, int& result) {
    char* end = nullptr;
    const long parsed = std::strtol(value.c_str(), &end, 10);
    if (end == value.c_str() || *end != '\0' || parsed < -2147483647L || parsed > 2147483647L)
        return false;
    result = static_cast<int>(parsed);
    return true;
}

std::string decodeLocalizedEscapes(std::string value) {
    for (std::size_t index = 0; index + 1 < value.size(); ++index) {
        if (value[index] != '\\') continue;
        if (value[index + 1] == 'n') {
            value.replace(index, 2, "\n");
        } else if (value[index + 1] == 'r') {
            value.replace(index, 2, "\r");
        } else {
            continue;
        }
    }
    return value;
}

} // namespace

Localization& Localization::instance() {
    static Localization localization;
    return localization;
}

bool Localization::initialize(std::string_view preferredLanguage, std::string& error) {
    locales_.clear();
    tables_.clear();
    patch_.clear();
    initialized_ = false;
    CsvRows localeRows;
    if (!readCsv("csv_logic/locales.csv", localeRows, error)) return false;
    const auto& header = localeRows.front();
    const auto nameColumn = findColumn(header, "Name");
    const auto localizedNameColumn = findColumn(header, "LocalizedName");
    const auto sortColumn = findColumn(header, "SortOrder");
    const auto enabledColumn = findColumn(header, "Enabled");
    const auto fileColumn = findColumn(header, "FileName");
    const auto testColumn = findColumn(header, "TestLanguage");
    const auto rtlColumn = findColumn(header, "IsRTL");
    if (nameColumn == header.size() || localizedNameColumn == header.size() ||
        enabledColumn == header.size() || fileColumn == header.size() ||
        testColumn == header.size() || rtlColumn == header.size()) {
        error = "locales.csv is missing Titan locale columns";
        return false;
    }
    for (std::size_t rowIndex = 2; rowIndex < localeRows.size(); ++rowIndex) {
        const auto& row = localeRows[rowIndex];
        if (row.size() != header.size() || !csvBoolean(row[enabledColumn]) ||
            csvBoolean(row[testColumn]) || row[fileColumn].empty()) continue;
        LocaleEntry locale;
        locale.code = normalizeCode(row[nameColumn]);
        locale.fileName = row[fileColumn];
        locale.localizedName = row[localizedNameColumn];
        locale.rightToLeft = csvBoolean(row[rtlColumn]);
        if (sortColumn < row.size()) parseInteger(row[sortColumn], locale.sortOrder);
        if (locale.code.empty() || locale.localizedName.empty()) continue;
        locales_.push_back(std::move(locale));
    }
    std::stable_sort(locales_.begin(), locales_.end(), [](const LocaleEntry& left, const LocaleEntry& right) {
        return left.sortOrder < right.sortOrder;
    });
    if (locales_.empty()) {
        error = "locales.csv contains no enabled production languages";
        return false;
    }

    for (const auto& locale : locales_) {
        CsvRows rows;
        if (!readCsv("" + locale.fileName, rows, error)) return false;
        const auto tidColumn = findColumn(rows.front(), "TID");
        const auto valueColumn = findColumn(rows.front(), locale.code);
        if (tidColumn == rows.front().size() || valueColumn == rows.front().size()) {
            error = "Localization table is missing its TID or locale column: " + locale.fileName;
            return false;
        }
        auto& table = tables_[locale.code];
        table.reserve(rows.size());
        for (std::size_t rowIndex = 2; rowIndex < rows.size(); ++rowIndex) {
            const auto& row = rows[rowIndex];
            if (row.size() != rows.front().size() || row[tidColumn].empty()) continue;
            table.emplace(row[tidColumn], row[valueColumn]);
        }
    }

    CsvRows patchRows;
    if (!readCsv("localization/texts_patch.csv", patchRows, error)) return false;
    const auto& patchHeader = patchRows.front();
    const auto patchTidColumn = findColumn(patchHeader, "TID");
    if (patchTidColumn == patchHeader.size()) {
        error = "texts_patch.csv is missing its TID column";
        return false;
    }
    for (std::size_t column = 0; column < patchHeader.size(); ++column) {
        const std::string code = normalizeCode(patchHeader[column]);
        if (code.empty() || code == "TID") continue;
        auto& table = patch_[code];
        for (std::size_t rowIndex = 2; rowIndex < patchRows.size(); ++rowIndex) {
            const auto& row = patchRows[rowIndex];
            if (row.size() != patchHeader.size() || row[patchTidColumn].empty() || row[column].empty()) continue;
            table.emplace(row[patchTidColumn], row[column]);
        }
    }

    initialized_ = true;
    const std::string requested = normalizeCode(preferredLanguage);
    if (!setLanguage(requested) && !setLanguage("EN")) {
        error = "No enabled English language table is available";
        initialized_ = false;
        return false;
    }
    error.clear();
    return true;
}

bool Localization::setLanguage(std::string_view code) {
    if (!initialized_ && locales_.empty()) return false;
    const std::string normalized = normalizeCode(code);
    const auto locale = std::find_if(locales_.begin(), locales_.end(), [&](const LocaleEntry& item) {
        return item.code == normalized;
    });
    if (locale == locales_.end() || !tables_.contains(locale->code)) return false;
    if (languageCode_ != locale->code || rightToLeft_ != locale->rightToLeft) ++revision_;
    languageCode_ = locale->code;
    rightToLeft_ = locale->rightToLeft;
    return true;
}

const std::string& Localization::languageCode() const { return languageCode_; }
bool Localization::isRightToLeft() const { return rightToLeft_; }
std::uint64_t Localization::revision() const { return revision_; }
const std::vector<LocaleEntry>& Localization::availableLanguages() const { return locales_; }

std::string Localization::text(std::string_view key) const {
    const auto patchLanguage = patch_.find(languageCode_);
    if (patchLanguage != patch_.end()) {
        const auto patchText = patchLanguage->second.find(std::string(key));
        if (patchText != patchLanguage->second.end()) return decodeLocalizedEscapes(patchText->second);
    }
    const auto table = tables_.find(languageCode_);
    if (table != tables_.end()) {
        const auto translated = table->second.find(std::string(key));
        if (translated != table->second.end() && !translated->second.empty())
            return decodeLocalizedEscapes(translated->second);
    }
    const auto english = tables_.find("EN");
    if (english != tables_.end()) {
        const auto fallback = english->second.find(std::string(key));
        if (fallback != english->second.end()) return decodeLocalizedEscapes(fallback->second);
    }
    return std::string(key);
}

std::string Localization::format(
        std::string_view key,
        const std::vector<std::pair<std::string, std::string>>& parameters) const {
    std::string result = text(key);
    for (const auto& [token, value] : parameters) {
        if (token.empty()) continue;
        std::size_t offset = 0;
        while ((offset = result.find(token, offset)) != std::string::npos) {
            result.replace(offset, token.size(), value);
            offset += value.size();
        }
    }
    return result;
}

} // namespace titan
