#pragma once

#include "OriginalBattleAssets.h"
#include "SCWSceneRenderer.h"

#include <memory>
#include <deque>
#include <string>

namespace titan::battle {

class OriginalTileMapRenderer {
public:
    bool beginPrepare(const OriginalMap& map, const OriginalBattleAssets& assets,
                      const LocationThemeAssets& theme, int variation,
                      std::string& error);
    bool prepareNextScene(std::string& error);
    bool prepare(const OriginalMap& map, const OriginalBattleAssets& assets,
                 const LocationThemeAssets& theme, int variation,
                 std::string& error);
    bool render(int width, int height, float mapWidth, float mapHeight,
                float playerX, float playerY);
    bool renderShadow(SceneShadowMap& shadows);
    void advanceAnimation(float deltaSeconds);
    void setCamera(const BattleCameraMatrices* camera);
    void setShadows(SceneShadowMap* shadows);
    void growBounds(std::array<float, 3>& minimum, std::array<float, 3>& maximum) const;
    void reset();
    std::size_t tileInstanceCount() const;
    std::size_t sceneCount() const;
    std::size_t preparedSceneCount() const;
    bool isPrepared() const;

private:
    struct SceneBatch {
        std::string path;
        std::string meshName;
        std::vector<SCWSceneInstance> instances;
        std::unique_ptr<SCWFileDecoder> scene;
        SCWSceneRenderer renderer;
    };

    std::deque<SceneBatch> scenes_;
    std::size_t tileInstanceCount_ = 0;
    std::size_t nextSceneToPrepare_ = 0;
    bool prepared_ = false;
    bool preparing_ = false;
};

}
