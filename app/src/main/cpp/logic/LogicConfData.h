#pragma once

#include <string>
#include <string_view>
#include <unordered_map>

namespace titan {

// Конфигурационные значения игры (conf.csv): int-значения по именованным ключам.
// Используется в псевдокоде как LogicConfData::getIntValue(key, fallback).
class LogicConfData {
public:
    LogicConfData() = default;
    ~LogicConfData() = default;

    // Загружает конфигурацию из CSV (colonnes: Name, IntValue, ...).
    bool loadFromAsset(const char* path);

    // Возвращает int-значение по ключу с fallback.
    int getIntValue(std::string_view key, int fallback) const;

    bool loaded() const { return loaded_; }

private:
    std::unordered_map<std::string, int> intValues_;
    bool loaded_ = false;
};

} // namespace titan
