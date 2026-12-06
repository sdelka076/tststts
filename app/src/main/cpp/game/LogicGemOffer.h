#pragma once

#include <cstdint>
#include <memory>
#include <string>

namespace titan {

// LogicGemOffer — данные о gem-офер магазина (псевдокод папка L, LogicGemOffer.cpp).
// Описывает, что можно купить за алмазы: бравлера, скин, гаджет, стилу пауэр,
// эмотикон, алмазы, монеты, очки силы и т.п.
//
// Поля совпадают с бинарнымレイаутом:
//   offset 0: type        — тип контента (см. OfferType)
//   offset 4: count       — количество / цена
//   offset 8: dataRef     — ссылка на данные (герой / скин / карта)
//   offset 16: extraData  — дополнительные данные
enum class OfferType : int {
    Invalid = 0,
    HeroRarity = 2,      // бравлер определенной редкости
    Brawler = 3,         // конкретный бравлер
    Skin = 4,            // скин
    Item = 5,            // предмет / карта (гаджет / стилу пауэр)
    HeroPowerPoints = 8, // очки силы героя
    HeroPowerMax = 12,   // проверка макс. силы героя
    Emote = 19,          // эмотикон
    EmoteBundle = 20,    // набор эмотиконов
    ObtainableEmotes = 21,
    EmotesByCharacter = 22,
    EmotesByRarity = 23,
    SkinUnlock = 24,     // разблокировка скина
    EmotePack = 27,      // пак эмотиконов
};

class LogicGemOffer {
public:
    LogicGemOffer() = default;
    LogicGemOffer(int type, int count, std::string dataRef, int extraData);

    int type = 0;        // тип оффера
    int count = 0;       // количество / цена
    std::string dataRef; // ссылка на данные (герой, скин, карта и т.п.)
    int extraData = 0;   // дополнительные данные

    // Проверка, применим ли оффер к игроку (псевдокод: LogicGemOffer::isValid).
    bool isValid() const;

    // Сравнение двух офферов по всем полям.
    bool isSame(const LogicGemOffer& other) const;

    // Глубокая копия.
    std::unique_ptr<LogicGemOffer> copy() const;

    // Является ли оффер разблокировкой конкретного героя.
    bool isDropForHero(const std::string& heroName) const;

    // Количество очка силы, которое дает оффер (для типа HeroPowerPoints).
    int heroPowerDropCount(const std::string& heroName) const;

    // Тип дропа GatchaDrop, в который конвертируется этот оффер.
    int dropType() const;

    std::string toString() const;
};

} // namespace titan
