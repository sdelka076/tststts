#pragma once

#include <string>
#include <string_view>
#include <cstdint>

namespace titan {

// Базовый класс для всех игровых данных (персонажи, скины, офферы, billing
// пакеты и т.д.). Каждая запись таблицы имеет глобальный ID, имя и TID для
// локализации. Следует паттерну, принятому в LogicClientGlobals.
class LogicData {
public:
    LogicData() = default;
    virtual ~LogicData() = default;

    int globalId() const { return globalId_; }
    void setGlobalId(int id) { globalId_ = id; }

    const std::string& name() const { return name_; }
    void setName(std::string_view n) { name_ = n; }

    const std::string& tid() const { return tid_; }
    void setTid(std::string_view t) { tid_ = t; }

    bool isValid() const { return globalId_ != 0 && !name_.empty(); }

protected:
    int globalId_ = 0;
    std::string name_;
    std::string tid_;
};

} // namespace titan
