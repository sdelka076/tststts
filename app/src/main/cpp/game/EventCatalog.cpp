#include "EventCatalog.h"

#include "OfflineGameRuntime.h"
#include "battle/OriginalBattleAssets.h"
#include "scFile.h"

#include <algorithm>
#include <android/log.h>
#include <charconv>
#include <unordered_set>

namespace titan {
namespace {
int integer(std::string_view source) {
    int result = 0;
    std::from_chars(source.data(), source.data() + source.size(), result);
    return result;
}
bool isTrue(std::string_view source) {
    return source == "true" || source == "TRUE" || source == "1";
}
bool assetPresent(std::string_view file) {
    if (file.empty()) return false;
    scFile asset(std::string(file).c_str(), 0);
    return asset.isOpen() && asset.size() > 0;
}
}

bool EventCatalog::load(const battle::OriginalBattleAssets& assets, std::string& error) {
    modes_.clear();
    previousMap_.clear();
    AssetTable variations, locations;
    if (!variations.load("csv_logic/game_mode_variations.csv", error) ||
        !locations.load("csv_logic/locations.csv", error)) return false;
    for (const auto& row : variations.rows()) {
        EventMode mode;
        mode.name = variations.value(row, "Name");
        mode.variation = integer(variations.value(row, "Variation"));
        mode.tid = variations.value(row, "TID");
        mode.icon = variations.value(row, "GameModeIconName");
        mode.roomIcon = variations.value(row, "GameModeRoomIconName");
        mode.color = variations.value(row, "Color");
        mode.friendlyMenuOrder = integer(variations.value(row, "FriendlyMenuOrder"));
        if (mode.name.empty()) continue;
        std::unordered_set<std::string> uniqueLocations;
        for (const auto& locationRow : locations.rows()) {
            if (locations.value(locationRow, "GameModeVariation") != mode.name) continue;
            EventLocation location;
            location.name = locations.value(locationRow, "Name");
            location.tid = locations.value(locationRow, "TID");
            location.theme = locations.value(locationRow, "LocationTheme");
            location.map = locations.value(locationRow, "Map");
            location.disabledInRotation = isTrue(locations.value(locationRow, "Disabled"));
            if (location.name.empty() || location.map.empty() || location.theme.empty() ||
                !uniqueLocations.insert(location.name).second) continue;
            battle::OriginalMap map;
            battle::LocationThemeAssets theme;
            std::string validationError;
            if (!assets.loadMap(location.map, map, validationError) ||
                !assets.loadLocationTheme(location.theme, theme, validationError) ||
                !assetPresent(theme.groundScw) || !assetPresent(theme.environmentScw)) {
                if (validationError.empty()) validationError = "original theme SCW file missing";
                __android_log_print(ANDROID_LOG_WARN, "BrawlClientv36",
                    "EventCatalog skipped location=%s mode=%s: %s", location.name.c_str(),
                    mode.name.c_str(), validationError.c_str());
                continue;
            }
            // Titan's LogicMapLoader::getTileIndex chooses hero spawn sequence
            // '1' (and '0' on Tutorial); without it the offline player cannot enter.
            const char spawnCode = (mode.name == "Tutorial" || mode.name == "Training") ? '0' : '1';
            if (std::none_of(map.rows.begin(), map.rows.end(), [spawnCode](const auto& line) {
                    return line.find(spawnCode) != std::string::npos;
                })) continue;
            mode.locations.push_back(std::move(location));
        }
        if (mode.locations.empty()) continue;
        std::stable_sort(mode.locations.begin(), mode.locations.end(),
            [](const EventLocation& left, const EventLocation& right) {
                return !left.disabledInRotation && right.disabledInRotation;
            });
        modes_.push_back(std::move(mode));
    }
    std::stable_sort(modes_.begin(), modes_.end(), [](const EventMode& left, const EventMode& right) {
        if (left.friendlyMenuOrder != right.friendlyMenuOrder)
            return left.friendlyMenuOrder < right.friendlyMenuOrder;
        return left.variation < right.variation;
    });
    if (modes_.empty()) {
        error = "no playable Titan GameModeVariation -> Location -> Map entries";
        return false;
    }
    __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
        "EventCatalog loaded modes=%zu original variation/location/map relationships", modes_.size());
    return true;
}

const EventMode* EventCatalog::find(std::string_view name) const {
    const auto it = std::find_if(modes_.begin(), modes_.end(), [name](const EventMode& mode) {
        return mode.name == name;
    });
    return it == modes_.end() ? nullptr : &*it;
}

const EventLocation* EventCatalog::homeLocation(std::string_view modeName) const {
    const auto* mode = find(modeName);
    return mode && !mode->locations.empty() ? &mode->locations.front() : nullptr;
}

const EventLocation* EventCatalog::chooseBattleLocation(std::string_view modeName) {
    const auto* mode = find(modeName);
    if (!mode || mode->locations.empty()) return nullptr;
    std::uniform_int_distribution<std::size_t> distribution(0, mode->locations.size() - 1);
    std::size_t index = distribution(random_);
    if (mode->locations.size() > 1 && mode->locations[index].map == previousMap_)
        index = (index + 1 + distribution(random_) % (mode->locations.size() - 1)) % mode->locations.size();
    previousMap_ = mode->locations[index].map;
    return &mode->locations[index];
}
}
