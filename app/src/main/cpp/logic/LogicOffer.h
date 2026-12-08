#pragma once

#include <string>
#include <string_view>

namespace titan {

class LogicBillingPackagesData;

// Оффер покупки (ссылка на billing пакет). Используется в сетевых сообщениях.
class LogicOffer {
public:
    LogicOffer() = default;
    ~LogicOffer() = default;

    // Явно созданный оффер с billing пакетом.
    explicit LogicOffer(LogicBillingPackagesData* package);

    // Декодирование из байт-потока.
    explicit LogicOffer(const void* byteStream);

    LogicOffer(const LogicOffer&) = delete;
    LogicOffer& operator=(const LogicOffer&) = delete;

    LogicBillingPackagesData* package() const { return package_; }
    void setPackage(LogicBillingPackagesData* pkg) { package_ = pkg; }

    // Сериализация в байт-поток (ссылка на данные).
    void encode(void* stream) const;

    // Десериализация из байт-потока.
    void decode(const void* stream);

private:
    LogicBillingPackagesData* package_ = nullptr;
};

} // namespace titan
