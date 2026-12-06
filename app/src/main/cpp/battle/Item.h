#pragma once

#include "SCWFileDecoder.h"
#include "SCWSceneRenderer.h"

#include <cstdint>
#include <memory>
#include <string>
#include <vector>

namespace titan::battle {

// A pick-up item spawned on the map (gem mine, showdown boost, ...). It loads
// an SCW scene, renders it at a fixed map position and tracks a lifetime after
// which it disappears. `LogicItemData` columns: FileName, ExportName, SCW,
// Lifetime, CanBePickedUp, TriggerRangeSubTiles, Value, Value2, ...
class Item {
public:
    Item();
    ~Item();

    bool load(SCWFileDecoder scene, std::string& error);
    void setPosition(float x, float y) { x_ = x; y_ = y; }
    void setExport(std::string exportName) { export_ = std::move(exportName); }
    void setLifetime(float seconds) { lifetime_ = seconds; }
    void setCanBePickedUp(bool v) { canBePickedUp_ = v; }

    float x() const { return x_; }
    float y() const { return y_; }
    float lifetime() const { return lifetime_; }
    const std::string& exportName() const { return export_; }
    bool canBePickedUp() const { return canBePickedUp_; }
    bool isExpired() const { return expired_; }

    void advance(float deltaSeconds);
    void render(int width, int height, float mapWidth, float mapHeight,
                float cameraX, float cameraY, bool useTopLayer);

    SCWSceneRenderer& renderer() { return renderer_; }

private:
    SCWFileDecoder scene_;
    SCWSceneRenderer renderer_;
    std::string export_;
    float x_ = 0.0f;
    float y_ = 0.0f;
    float lifetime_ = 0.0f;
    float elapsed_ = 0.0f;
    bool canBePickedUp_ = true;
    bool expired_ = false;
    bool loaded_ = false;
};

} // namespace titan::battle
