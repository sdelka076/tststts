#pragma once

#include <cstdint>
#include <random>
#include <string>
#include <string_view>
#include <vector>

namespace titan::battle { class OriginalBattleAssets; }

namespace titan {

// LogicGameModeVariationData and LogicLocationData are separate Titan tables.
// EventData/EventSlot are delivered by the server, so the offline test catalog
// exposes the original variations through their real locations instead.
struct EventLocation {
    std::string name;
    std::string tid;
    std::string theme;
    std::string map;
    bool disabledInRotation = false;
};

struct EventMode {
    std::string name;
    int variation = -1;
    std::string tid;
    std::string icon;
    std::string roomIcon;
    std::string color;
    int friendlyMenuOrder = 0;
    int secondsUntilChange = 0;  // seconds until the event mode rotates/changes
    std::vector<EventLocation> locations;
};

class EventCatalog {
public:
    bool load(const battle::OriginalBattleAssets& assets, std::string& error);
    const std::vector<EventMode>& modes() const { return modes_; }
    const EventMode* find(std::string_view name) const;
    const EventLocation* chooseBattleLocation(std::string_view modeName);
    const EventLocation* homeLocation(std::string_view modeName) const;

private:
    std::vector<EventMode> modes_;
    std::mt19937 random_{std::random_device{}()};
    std::string previousMap_;
};

}
