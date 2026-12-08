#include "LogicDataTables.h"

#include "filesystem/scFile.h"

#include <algorithm>
#include <cctype>
#include <limits>
#include <utility>

namespace titan {

namespace {

struct TableEntry {
    const char* name;
    const char* prefix; // "csv_logic" или "csv_client"
};

std::string assetPath(const TableEntry& entry) {
    return std::string(entry.prefix) + "/" + std::string(entry.name) +
           ".csv";
}

} // namespace

bool LogicDataTables::loadAll(std::string& error) {
    if (loaded_) return true;

    static const TableEntry tableEntries[TblMax] = {
        {"characters", "csv_logic"},
        {"skins", "csv_logic"},
        {"offers", "csv_logic"},
        {"billing_packages", "csv_client"},
        {"conf", "csv_logic"},
        {"daily_data", "csv_logic"},
        {"seasonal_skin_sections", "csv_logic"},
        {"skin_campaigns", "csv_logic"},
        {"skinsrarity", "csv_logic"},
        {"cards", "csv_logic"},
        {"items", "csv_logic"},
        {"resources", "csv_logic"},
        {"gem_bundles", "csv_client"},
        {"shop_items", "csv_client"},
        {"accessories", "csv_logic"},
        {"alliance_badges", "csv_logic"},
        {"alliance_roles", "csv_logic"},
        {"animations", "csv_client"},
        {"area_effects", "csv_logic"},
        {"bosses", "csv_logic"},
        {"campaign", "csv_logic"},
        {"carryables", "csv_logic"},
        {"challenges", "csv_logic"},
        {"color_gradients", "csv_client"},
        {"effects", "csv_client"},
        {"emote_bundles", "csv_logic"},
        {"emotes", "csv_logic"},
        {"faces", "csv_client"},
        {"game_mode_variations", "csv_logic"},
        {"health_bars", "csv_client"},
        {"hints", "csv_client"},
        {"links", "csv_client"},
        {"local_notifications", "csv_client"},
        {"locales", "csv_logic"},
        {"location_themes", "csv_logic"},
        {"locations", "csv_logic"},
        {"maps", "csv_logic"},
        {"music", "csv_client"},
        {"particle_emitters", "csv_client"},
        {"projectiles", "csv_logic"},
        {"ranked_locations", "csv_logic"},
        {"ranked_ranks", "csv_logic"},
        {"regions", "csv_logic"},
        {"skills", "csv_logic"},
        {"skin_confs", "csv_logic"},
        {"sounds", "csv_client"},
        {"themes", "csv_logic"},
        {"tiles", "csv_logic"},
        {"tutorial", "csv_client"},
    };

    tables_.resize(TblMax);
    for (int i = 0; i < TblMax; ++i) {
        auto table = std::make_unique<LogicDataTable>();
        std::string path = assetPath(tableEntries[i]);
        if (!table->loadFromAsset(path.c_str())) {
            // Таблицы опциональны — пропускаем отсутствующие, но логируем.
            tables_[i] = nullptr;
            continue;
        }
        tables_[i] = std::move(table);
    }

    // Загружаем client globals (конфигурационные значения).
    if (!clientGlobals_.loadFromAsset("csv_client/client_globals.csv")) {
        // globals опциональны.
    }

    loaded_ = true;
    return true;
}

LogicDataTable* LogicDataTables::getTable(int index) {
    if (index < 0 || index >= TblMax) return nullptr;
    return tables_[static_cast<std::size_t>(index)].get();
}

const LogicDataTable* LogicDataTables::getTable(int index) const {
    if (index < 0 || index >= TblMax) return nullptr;
    return tables_[static_cast<std::size_t>(index)].get();
}

const std::vector<std::string>* LogicDataTables::getRowById(
        int tableIndex, int id) const {
    if (tableIndex < 0 || tableIndex >= TblMax) return nullptr;
    const auto* table = tables_[static_cast<std::size_t>(tableIndex)].get();
    if (!table) return nullptr;
    return table->rowByKey("ID", std::to_string(id));
}

const std::vector<std::string>* LogicDataTables::getRowByName(
        int tableIndex, std::string_view name) const {
    if (tableIndex < 0 || tableIndex >= TblMax) return nullptr;
    const auto* table = tables_[static_cast<std::size_t>(tableIndex)].get();
    if (!table) return nullptr;
    return table->rowByKey("Name", name);
}

namespace {

int parseIntSafe(const std::string& value, int fallback = 0) {
    try {
        return std::stoi(value);
    } catch (...) {
        return fallback;
    }
}

bool parseBoolSafe(const std::string& value, bool fallback = false) {
    if (value == "TRUE" || value == "true" || value == "1") return true;
    if (value == "FALSE" || value == "false" || value == "0") return false;
    return fallback;
}

LogicGatchaBoxItem::BoxType offerTypeToBoxType(int offerType) {
    switch (offerType) {
        case 0: return LogicGatchaBoxItem::BoxType::Free;
        case 6: return LogicGatchaBoxItem::BoxType::Brawl;
        case 14: return LogicGatchaBoxItem::BoxType::Medium;
        case 10: return LogicGatchaBoxItem::BoxType::Big;
        case 7: return LogicGatchaBoxItem::BoxType::Ticket;
        case 15: return LogicGatchaBoxItem::BoxType::Ad;
        default: return LogicGatchaBoxItem::BoxType::Unknown;
    }
}

} // namespace

std::vector<LogicGatchaBoxItem> LogicDataTables::getGatchaBoxItems() const {
    if (!gatchaBoxItems_.empty()) return gatchaBoxItems_;

    const auto* shopItems = getTable(TblShopItems);
    if (!shopItems) return {};

    auto offerTypeCol = shopItems->columnIndex().find("OfferType");
    auto nameCol = shopItems->columnIndex().find("Name");
    auto iconFrameCol = shopItems->columnIndex().find("IconFrameNumber");
    auto maxResourceCol = shopItems->columnIndex().find("MaxResourcePerFrame");
    auto fileNameCol = shopItems->columnIndex().find("FileName");
    auto shopItemAssetCol = shopItems->columnIndex().find("ShopItemAsset");
    auto popupItemAssetCol = shopItems->columnIndex().find("PopupItemAsset");
    auto shopItemBgCol = shopItems->columnIndex().find("ShopItemBg");
    auto miniOfferAssetCol = shopItems->columnIndex().find("MiniOfferAsset");
    auto separatedSectionOfferAssetCol =
        shopItems->columnIndex().find("SeparatedSectionOfferAsset");
    auto separatedSectionTeaseAssetCol =
        shopItems->columnIndex().find("SeparatedSectionTeaseAsset");
    auto confirmItemAssetCol = shopItems->columnIndex().find("ConfirmItemAsset");
    auto acceptToOffersCol = shopItems->columnIndex().find("AcceptToOffers");
    auto acceptToChallengeRewardsCol =
        shopItems->columnIndex().find("AcceptToChallengeRewards");

    for (const auto& row : shopItems->rows()) {
        int offerType = 0;
        if (offerTypeCol != shopItems->columnIndex().end() &&
            offerTypeCol->second < row.size()) {
            offerType = parseIntSafe(row[offerTypeCol->second]);
        }

        // Только коробки гачи (OfferType: 0,6,7,10,14,15).
        if (offerTypeToBoxType(offerType) ==
            LogicGatchaBoxItem::BoxType::Unknown) {
            continue;
        }

        LogicGatchaBoxItem item;
        item.setBoxType(offerTypeToBoxType(offerType));

        if (nameCol != shopItems->columnIndex().end() &&
            nameCol->second < row.size()) {
            item.setName(row[nameCol->second]);
        }
        if (iconFrameCol != shopItems->columnIndex().end() &&
            iconFrameCol->second < row.size()) {
            item.setIconFrameNumber(parseIntSafe(row[iconFrameCol->second]));
        }
        if (maxResourceCol != shopItems->columnIndex().end() &&
            maxResourceCol->second < row.size()) {
            item.setMaxResourcePerFrame(
                parseIntSafe(row[maxResourceCol->second]));
        }
        if (fileNameCol != shopItems->columnIndex().end() &&
            fileNameCol->second < row.size()) {
            item.setFileName(row[fileNameCol->second]);
        }
        if (shopItemAssetCol != shopItems->columnIndex().end() &&
            shopItemAssetCol->second < row.size()) {
            item.setShopItemAsset(row[shopItemAssetCol->second]);
        }
        if (popupItemAssetCol != shopItems->columnIndex().end() &&
            popupItemAssetCol->second < row.size()) {
            item.setPopupItemAsset(row[popupItemAssetCol->second]);
        }
        if (shopItemBgCol != shopItems->columnIndex().end() &&
            shopItemBgCol->second < row.size()) {
            item.setShopItemBg(row[shopItemBgCol->second]);
        }
        if (miniOfferAssetCol != shopItems->columnIndex().end() &&
            miniOfferAssetCol->second < row.size()) {
            item.setMiniOfferAsset(row[miniOfferAssetCol->second]);
        }
        if (separatedSectionOfferAssetCol !=
                shopItems->columnIndex().end() &&
            separatedSectionOfferAssetCol->second < row.size()) {
            item.setSeparatedSectionOfferAsset(
                row[separatedSectionOfferAssetCol->second]);
        }
        if (separatedSectionTeaseAssetCol !=
                shopItems->columnIndex().end() &&
            separatedSectionTeaseAssetCol->second < row.size()) {
            item.setSeparatedSectionTeaseAsset(
                row[separatedSectionTeaseAssetCol->second]);
        }
        if (confirmItemAssetCol != shopItems->columnIndex().end() &&
            confirmItemAssetCol->second < row.size()) {
            item.setConfirmItemAsset(row[confirmItemAssetCol->second]);
        }
        if (acceptToOffersCol != shopItems->columnIndex().end() &&
            acceptToOffersCol->second < row.size()) {
            item.setAcceptToOffers(
                parseBoolSafe(row[acceptToOffersCol->second]));
        }
        if (acceptToChallengeRewardsCol !=
                shopItems->columnIndex().end() &&
            acceptToChallengeRewardsCol->second < row.size()) {
            item.setAcceptToChallengeRewards(
                parseBoolSafe(row[acceptToChallengeRewardsCol->second]));
        }

        // Стоимость и валюта по умолчанию для боксов (0 = free, 1 = gems).
        item.setPrice(0);
        item.setCurrency(0);

        gatchaBoxItems_.push_back(std::move(item));
    }
    return gatchaBoxItems_;
}

const LogicGatchaBoxItem* LogicDataTables::getGatchaBoxItem(
        std::string_view name) const {
    getGatchaBoxItems();
    for (const auto& item : gatchaBoxItems_) {
        if (item.name() == name) return &item;
    }
    return nullptr;
}

std::vector<LogicGemPackItem> LogicDataTables::getGemPackItems() const {
    if (!gemPackItems_.empty()) return gemPackItems_;

    const auto* billing = getTable(TblBillingPackages);
    if (!billing) return {};

    auto nameCol = billing->columnIndex().find("Name");
    auto tidCol = billing->columnIndex().find("TID");
    auto diamondsCol = billing->columnIndex().find("Diamonds");
    auto usdCol = billing->columnIndex().find("USD");
    auto orderCol = billing->columnIndex().find("Order");
    auto rmbCol = billing->columnIndex().find("RMB");
    auto tencentIDCol = billing->columnIndex().find("TencentID");
    auto iconExportNameCol = billing->columnIndex().find("IconExportName");
    auto frameNumberCol = billing->columnIndex().find("FrameNumber");
    auto starterPackNumberCol =
        billing->columnIndex().find("StarterPackNumber");
    auto bigBoxCountCol = billing->columnIndex().find("BigBoxCount");
    auto xpLevelReqCol = billing->columnIndex().find("XpLevelReq");
    auto disabledCol = billing->columnIndex().find("Disabled");
    auto existsAppleCol = billing->columnIndex().find("ExistsApple");
    auto existsAndroidCol = billing->columnIndex().find("ExistsAndroid");

    for (const auto& row : billing->rows()) {
        LogicGemPackItem item;

        if (nameCol != billing->columnIndex().end() &&
            nameCol->second < row.size()) {
            item.setName(row[nameCol->second]);
        }
        if (tidCol != billing->columnIndex().end() &&
            tidCol->second < row.size()) {
            item.setTid(row[tidCol->second]);
        }
        if (diamondsCol != billing->columnIndex().end() &&
            diamondsCol->second < row.size()) {
            item.setDiamonds(parseIntSafe(row[diamondsCol->second]));
        }
        if (usdCol != billing->columnIndex().end() &&
            usdCol->second < row.size()) {
            item.setUsd(parseIntSafe(row[usdCol->second]));
        }
        if (orderCol != billing->columnIndex().end() &&
            orderCol->second < row.size()) {
            item.setOrder(parseIntSafe(row[orderCol->second]));
        }
        if (rmbCol != billing->columnIndex().end() &&
            rmbCol->second < row.size()) {
            // RMB не используется в LogicGemPackItem, пропускаем.
            static_cast<void>(parseIntSafe(row[rmbCol->second]));
        }
        if (tencentIDCol != billing->columnIndex().end() &&
            tencentIDCol->second < row.size()) {
            item.setTencentID(row[tencentIDCol->second]);
        }
        if (iconExportNameCol != billing->columnIndex().end() &&
            iconExportNameCol->second < row.size()) {
            item.setIconExportName(row[iconExportNameCol->second]);
        }
        if (frameNumberCol != billing->columnIndex().end() &&
            frameNumberCol->second < row.size()) {
            item.setFrameNumber(parseIntSafe(row[frameNumberCol->second]));
        }
        if (starterPackNumberCol != billing->columnIndex().end() &&
            starterPackNumberCol->second < row.size()) {
            item.setStarterPackNumber(
                parseIntSafe(row[starterPackNumberCol->second]));
        }
        if (bigBoxCountCol != billing->columnIndex().end() &&
            bigBoxCountCol->second < row.size()) {
            item.setBigBoxCount(parseIntSafe(row[bigBoxCountCol->second]));
        }
        if (xpLevelReqCol != billing->columnIndex().end() &&
            xpLevelReqCol->second < row.size()) {
            item.setXpLevelReq(parseIntSafe(row[xpLevelReqCol->second]));
        }

        // Проверяем доступность покупки.
        bool disabled = false;
        if (disabledCol != billing->columnIndex().end() &&
            disabledCol->second < row.size()) {
            disabled = parseBoolSafe(row[disabledCol->second]);
        }
        bool existsAndroid = false;
        if (existsAndroidCol != billing->columnIndex().end() &&
            existsAndroidCol->second < row.size()) {
            existsAndroid = parseBoolSafe(row[existsAndroidCol->second]);
        }
        item.setCanBuyProduct(!disabled && existsAndroid);

        gemPackItems_.push_back(std::move(item));
    }
    return gemPackItems_;
}

const LogicGemPackItem* LogicDataTables::getGemPackItem(
        std::string_view name) const {
    getGemPackItems();
    for (const auto& item : gemPackItems_) {
        if (item.name() == name) return &item;
    }
    return nullptr;
}

} // namespace titan
