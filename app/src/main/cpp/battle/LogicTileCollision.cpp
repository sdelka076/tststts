#include "LogicTileCollision.h"

#include <algorithm>
#include <cmath>

namespace titan::battle {

void LogicTileCollision::mark(int x, int y, int size, int category) {
    if (x < 0 || y < 0 || x >= width_ * kLogicSubtilesPerTile ||
        y >= height_ * kLogicSubtilesPerTile) return;
    auto& mask = masks_[y / kLogicSubtilesPerTile * width_ + x / kLogicSubtilesPerTile][category];
    for (int s = size; s <= 2; ++s) {
        mask |= std::uint64_t{1} << (kLogicSubtilesPerTile * kLogicSubtilesPerTile * s +
            x % kLogicSubtilesPerTile + kLogicSubtilesPerTile * (y % kLogicSubtilesPerTile));
    }
}

void LogicTileCollision::prepare(const OriginalMap& map, const OriginalBattleAssets& assets) {
    width_ = static_cast<int>(map.width);
    height_ = static_cast<int>(map.height());
    masks_.assign(width_ * height_, {});
    for (int y = 0; y < height_; ++y) for (int x = 0; x < width_; ++x) {
        const char code = map.cellAt(x, y);
        const auto* tile = assets.tile(code);
        if (!tile || !tile->blocksMovement) continue;
        const int category = !tile->blocksProjectiles && !tile->destructible ? 1
            : tile->destructible ? 2 : 0;
        for (int sy = -2; sy <= 4; ++sy) for (int sx = -2; sx <= 4; ++sx) {
            const int ring = std::max({-sx, sx - 2, -sy, sy - 2, 0});
            mark(x * kLogicSubtilesPerTile + sx, y * kLogicSubtilesPerTile + sy,
                ring, category);
        }
    }
}

bool LogicTileCollision::isPassablePathFinder(int size, int x, int y,
                                               bool walkOnWater,
                                               bool ignoreDestructible) const {
    if (size < 0 || size > 2 || x < 0 || y < 0 ||
        x >= width_ * kLogicSubtilesPerTile || y >= height_ * kLogicSubtilesPerTile) return false;
    const auto& masks = masks_[y / kLogicSubtilesPerTile * width_ + x / kLogicSubtilesPerTile];
    const auto bit = std::uint64_t{1} << (kLogicSubtilesPerTile * kLogicSubtilesPerTile * size +
        x % kLogicSubtilesPerTile + kLogicSubtilesPerTile * (y % kLogicSubtilesPerTile));
    return !(masks[0] & bit) && (walkOnWater || !(masks[1] & bit)) &&
        (ignoreDestructible || !(masks[2] & bit));
}

void LogicTileCollision::ensurePathOk(int size, int& x, int& y,
                                      bool walkOnWater,
                                      bool ignoreDestructible) const {
    // Titan LogicCharacterClientOwn::ensurePathOk probes the four cardinal
    // neighbors and four diagonals through LogicTileMap::isPassablePathFinder,
    // then clamps each blocked axis to the current subtile center (100*n+50).
    const int sx = x / kLogicUnitsPerSubtile, sy = y / kLogicUnitsPerSubtile;
    const int cx = sx * kLogicUnitsPerSubtile + kLogicUnitsPerSubtile / 2;
    const int cy = sy * kLogicUnitsPerSubtile + kLogicUnitsPerSubtile / 2;
    if (!isPassablePathFinder(size, sx - 1, sy, walkOnWater, ignoreDestructible) && x < cx) x = cx;
    if (!isPassablePathFinder(size, sx + 1, sy, walkOnWater, ignoreDestructible) && x > cx) x = cx;
    if (!isPassablePathFinder(size, sx, sy - 1, walkOnWater, ignoreDestructible) && y < cy) y = cy;
    if (!isPassablePathFinder(size, sx, sy + 1, walkOnWater, ignoreDestructible) && y > cy) y = cy;
    for (int dy : {-1, 1}) for (int dx : {-1, 1}) {
        if (!isPassablePathFinder(size, sx + dx, sy + dy, walkOnWater, ignoreDestructible)) {
            if ((dx < 0 && x < cx) || (dx > 0 && x > cx)) x = cx;
            if ((dy < 0 && y < cy) || (dy > 0 && y > cy)) y = cy;
        }
    }
}

bool LogicTileCollision::blocksProjectile(float x, float y, const OriginalMap& map,
                                           const OriginalBattleAssets& assets) const {
    const int tileX = static_cast<int>(std::floor(x / kLogicUnitsPerTile));
    const int tileY = static_cast<int>(std::floor(y / kLogicUnitsPerTile));
    if (tileX < 0 || tileY < 0 || tileX >= static_cast<int>(map.width) ||
        tileY >= static_cast<int>(map.height())) return true;
    const char code = map.cellAt(static_cast<std::size_t>(tileX),
                                 static_cast<std::size_t>(tileY));
    const auto* definition = assets.tile(code);
    return definition && definition->blocksProjectiles;
}

// LogicProjectileServer::handleCollisions: trace the movement segment against
// tile rectangles; exposed faces use CollisionMargin, connected faces overlap by 1.
bool LogicTileCollision::traceProjectile(float sx, float sy, float& ex, float& ey,
    const OriginalMap& map, const OriginalBattleAssets& assets,
    bool passesEnvironment, bool piercesEnvironment, float probeExtension) const {
    const auto tile = [&](int x, int y) -> const TileDefinition* {
        if (x < 0 || y < 0 || x >= static_cast<int>(map.width) || y >= static_cast<int>(map.height())) return nullptr;
        const char code = map.cellAt(x,y);
        return assets.tile(code);
    };
    const auto open = [&](int x, int y) {
        const auto* t=tile(x,y); return t && !t->blocksProjectiles;
    };
    const float dx=ex-sx, dy=ey-sy, length=std::hypot(dx,dy);
    // Titan extends the collision probe 20 logic units past the current position.
    const float tx=ex+(length>0 ? probeExtension*dx/length : 0), ty=ey+(length>0 ? probeExtension*dy/length : 0);
    const float vx=tx-sx, vy=ty-sy;
    float closest=2.0f;
    for(int y=static_cast<int>(std::floor(std::min(sy,ty)/300))-1;
        y<=static_cast<int>(std::floor(std::max(sy,ty)/300))+1; ++y) {
        for(int x=static_cast<int>(std::floor(std::min(sx,tx)/300))-1;
            x<=static_cast<int>(std::floor(std::max(sx,tx)/300))+1; ++x) {
            const auto* t=tile(x,y);
            if(!t || !t->blocksProjectiles || passesEnvironment || (piercesEnvironment && t->destructible)) continue;
            const float margin=t->collisionMargin;
            const float left=x*300+(open(x-1,y)?margin:-1);
            const float right=(x+1)*300-(open(x+1,y)?margin:-1);
            const float top=y*300+(open(x,y-1)?margin:-1);
            const float bottom=(y+1)*300-(open(x,y+1)?margin:-1);
            float enter=0, leave=1;
            const auto axis=[&](float origin,float velocity,float lo,float hi) {
                if(velocity==0) return origin>=lo && origin<=hi;
                float a=(lo-origin)/velocity,b=(hi-origin)/velocity;
                if(a>b) std::swap(a,b);
                enter=std::max(enter,a); leave=std::min(leave,b);
                return enter<=leave;
            };
            if(axis(sx,vx,left,right) && axis(sy,vy,top,bottom)) closest=std::min(closest,enter);
        }
    }
    if(closest<=1) { ex=sx+vx*closest; ey=sy+vy*closest; return true; }
    const float clampedX=std::clamp(ex,1.0f,map.width*300.0f-2);
    const float clampedY=std::clamp(ey,1.0f,map.height()*300.0f-2);
    const bool outside=clampedX!=ex || clampedY!=ey;
    ex=clampedX; ey=clampedY;
    return outside;
}

}
