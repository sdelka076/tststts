#include "LogicOffer.h"

#include "LogicBillingPackagesData.h"

namespace titan {

LogicOffer::LogicOffer(LogicBillingPackagesData* package) : package_(package) {}

LogicOffer::LogicOffer(const void* /*byteStream*/) {
    // Десериализация из байт-потока (сетевой формат). В оффлайне не используется.
    package_ = nullptr;
}

void LogicOffer::encode(void* /*stream*/) const {
    // Сериализация ссылки на billing пакет в байт-поток.
}

void LogicOffer::decode(const void* /*stream*/) {
    // Десериализация из байт-потока.
    package_ = nullptr;
}

} // namespace titan
