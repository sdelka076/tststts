#include "LogicGemOffer.h"

#include <android/log.h>

namespace titan {

namespace {

constexpr const char* kTag = "BrawlClientv36";

} // namespace

LogicGemOffer::LogicGemOffer(int type, int count, std::string dataRef, int extraData)
    : type(type), count(count), dataRef(std::move(dataRef)), extraData(extraData) {}

bool LogicGemOffer::isValid() const {
    // type == Invalid(0): currency офферы (гема / монеты / estrelas) — валидны,
    // если count > 0 (они покупаются многократно, dropType() == 2).
    if (type <= 0) return count > 0;
    switch (static_cast<OfferType>(type)) {
        case OfferType::Brawler:
            // Бравлер нужен dataRef; коробки (type=3 в псевдокоде) могут иметь пустой dataRef.
            return !dataRef.empty() || count > 0;
        case OfferType::Skin:
            return !dataRef.empty();
        case OfferType::Item:
            return !dataRef.empty() || count > 0;
        case OfferType::HeroPowerPoints:
            return !dataRef.empty() && count > 0;
        case OfferType::Emote:
            return !dataRef.empty();
        case OfferType::HeroRarity:
            return count > 0;
        default:
            return count > 0;
    }
}

bool LogicGemOffer::isSame(const LogicGemOffer& other) const {
    return type == other.type &&
           count == other.count &&
           dataRef == other.dataRef &&
           extraData == other.extraData;
}

std::unique_ptr<LogicGemOffer> LogicGemOffer::copy() const {
    return std::make_unique<LogicGemOffer>(type, count, dataRef, extraData);
}

bool LogicGemOffer::isDropForHero(const std::string& heroName) const {
    if (type == static_cast<int>(OfferType::Brawler)) {
        return dataRef == heroName;
    }
    return false;
}

int LogicGemOffer::heroPowerDropCount(const std::string& heroName) const {
    if (type == static_cast<int>(OfferType::HeroPowerPoints) && dataRef == heroName) {
        return count;
    }
    return 0;
}

int LogicGemOffer::dropType() const {
    switch (static_cast<OfferType>(type)) {
        case OfferType::Brawler: return 3;
        case OfferType::Skin:    return 9;
        case OfferType::Item:    return 4;
        case OfferType::HeroPowerPoints: return 12;
        case OfferType::Emote:   return 11;
        default:                 return 2;
    }
}

std::string LogicGemOffer::toString() const {
    char buf[256];
    snprintf(buf, sizeof(buf),
        "LogicGemOffer{type=%d, count=%d, dataRef=%s, extraData=%d}",
        type, count, dataRef.c_str(), extraData);
    return std::string(buf);
}

} // namespace titan
