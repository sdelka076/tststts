#pragma once

#include "LogicClientGlobals.h"
#include "LogicDataTable.h"
#include "LogicGatchaBoxItem.h"
#include "LogicGemPackItem.h"

#include <memory>
#include <string>
#include <string_view>
#include <unordered_map>
#include <vector>

namespace titan {

// Централизованный реестр всех игровых таблиц данных (аналог LogicDataTables
// из псевдокода). Загружает CSV таблицы и предоставляет доступ по индексу,
// имени и ID. Один экземпляр — singletone через GameStateManager.
class LogicDataTables {
public:
    LogicDataTables() = default;
    ~LogicDataTables() = default;

    // Загружает все таблицы из ресурсов sc/. Возвращает false при ошибке.
    bool loadAll(std::string& error);

    // Возвращает таблицу по индексу (как getTable(index) в псевдокоде).
    LogicDataTable* getTable(int index);
    const LogicDataTable* getTable(int index) const;

    // Возвращает конфигурационные глобальные значения (getClientGlobals).
    LogicClientGlobals& clientGlobals() { return clientGlobals_; }

    // Ищет строку по ID в указанной таблице.
    const std::vector<std::string>* getRowById(int tableIndex,
                                                int id) const;

    // Ищет строку по имени в указанной таблице.
    const std::vector<std::string>* getRowByName(int tableIndex,
                                                  std::string_view name) const;

    // --- Gatcha box items (коробки гачи из shop_items.csv) ---
    // Возвращает все коробки гачи (OfferType: 0,6,7,10,14,15).
    std::vector<LogicGatchaBoxItem> getGatchaBoxItems() const;

    // Возвращает коробку гачи по имени.
    const LogicGatchaBoxItem* getGatchaBoxItem(std::string_view name) const;

    // --- Gem pack items (пакеты алмазов из billing_packages.csv) ---
    std::vector<LogicGemPackItem> getGemPackItems() const;

    // Возвращает пакет алмазов по имени.
    const LogicGemPackItem* getGemPackItem(std::string_view name) const;

    bool loaded() const { return loaded_; }

public:
    // Индексы таблиц (согласуются с индексами в псевдокоде)
    enum TableIndex : int {
        TblCharacters = 0,
        TblSkins = 1,
        TblOffers = 2,
        TblBillingPackages = 3,
        TblConf = 4,
        TblDailyData = 5,
        TblSeasonalSkinSections = 6,
        TblSkinCampaigns = 7,
        TblSkinRarity = 8,
        TblCards = 9,
        TblItems = 10,
        TblResources = 11,
        TblGemBundles = 12,
        TblShopItems = 13,
        TblAccessories = 14,
        TblAllianceBadges = 15,
        TblAllianceRoles = 16,
        TblAnimationData = 17,
        TblAreaEffects = 18,
        TblBosses = 19,
        TblCampaign = 20,
        TblCarryables = 21,
        TblChallenges = 22,
        TblColorGradients = 23,
        TblEffects = 24,
        TblEmoteBundles = 25,
        TblEmotes = 26,
        TblFaces = 27,
        TblGameModeVariations = 28,
        TblHealthBars = 29,
        TblHints = 30,
        TblLinks = 31,
        TblLocalNotifications = 32,
        TblLocales = 33,
        TblLocationThemes = 34,
        TblLocations = 35,
        TblMaps = 36,
        TblMusic = 37,
        TblParticleEmitters = 38,
        TblProjectiles = 39,
        TblRankedLocations = 40,
        TblRankedRanks = 41,
        TblRegions = 42,
        TblSkills = 43,
        TblSkinConfs = 44,
        TblSounds = 45,
        TblThemes = 46,
        TblTiles = 47,
        TblTutorial = 48,
        TblMax = 49,
    };

    std::vector<std::unique_ptr<LogicDataTable>> tables_;
    LogicClientGlobals clientGlobals_;

    // Кэшированные логические офферы, созданные из CSV (mutable для заполнения
    // в const-методах getGatchaBoxItems/getGemPackItems).
    mutable std::vector<LogicGatchaBoxItem> gatchaBoxItems_;
    mutable std::vector<LogicGemPackItem> gemPackItems_;
    bool loaded_ = false;
};

} // namespace titan
