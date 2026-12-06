#pragma once

#include "OriginalBattleAssets.h"
#include <array>
#include <cstdint>
#include <vector>

namespace titan::battle {

class LogicTileCollision {
public:
    void prepare(const OriginalMap& map, const OriginalBattleAssets& assets);
    bool isPassablePathFinder(int size, int x, int y, bool walkOnWater = false,
                              bool ignoreDestructible = false) const;
    void ensurePathOk(int size, int& x, int& y, bool walkOnWater = false,
                      bool ignoreDestructible = false) const;
    bool blocksProjectile(float x, float y, const OriginalMap& map,
                          const OriginalBattleAssets& assets) const;
    bool traceProjectile(float startX, float startY, float& endX, float& endY,
                         const OriginalMap& map, const OriginalBattleAssets& assets,
                         bool passesEnvironment = false, bool piercesEnvironment = false,
                         float probeExtension = 20.0f) const;
private:
    void mark(int x, int y, int size, int category);
    int width_ = 0;
    int height_ = 0;
    std::vector<std::array<std::uint64_t, 3>> masks_;
};

}
