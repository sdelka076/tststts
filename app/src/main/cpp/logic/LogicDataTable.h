#pragma once

#include <string>
#include <string_view>
#include <vector>
#include <unordered_map>
#include <cstddef>

namespace titan {

// Таблица игровых данных, загружаемая из CSV (например characters.csv,
// skins.csv, offers.csv). Строки индексируются по ключевой колонке (обычно
// "Name" или "ID"). Следует паттерну загрузки CSV из LogicClientGlobals.
class LogicDataTable {
public:
    LogicDataTable() = default;
    virtual ~LogicDataTable() = default;

    // Загружает таблицу из CSV файла через scFile. Первая строка — заголовок
    // с именами колонок, вторая — метаданные (пропускается), данные с третьей.
    bool loadFromAsset(const char* path);

    const std::vector<std::string>& columns() const { return columns_; }
    const std::unordered_map<std::string, std::size_t>& columnIndex() const {
        return columnIndex_;
    }
    std::size_t rowCount() const { return rows_.size(); }

    // Находит строку по значению в указанной колонке.
    const std::vector<std::string>* rowByKey(std::string_view keyColumn,
                                              std::string_view key) const;

    // Возвращает значение из строки по названию колонки.
    std::string value(const std::vector<std::string>& row,
                      std::string_view column) const;

    const std::vector<std::vector<std::string>>& rows() const { return rows_; }

private:
    std::vector<std::string> columns_;
    std::vector<std::vector<std::string>> rows_;
    std::unordered_map<std::string, std::size_t> columnIndex_;
    std::unordered_map<std::string, std::size_t> keyToRow_;
    std::string keyColumn_;
};

} // namespace titan
