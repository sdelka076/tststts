#include "OriginalTileMapRenderer.h"
#include "WaterTileConnectivity.h"

#include <android/log.h>

#include <algorithm>
#include <bit>
#include <cstdint>
#include <unordered_map>

namespace titan::battle {

namespace {

constexpr const char* kTag = "BrawlClientv36";

std::uint32_t tileHash(std::uint32_t x, std::uint32_t y) {
    std::uint32_t value = 9u * ((y ^ (y >> 16)) ^ 0x3du);
    value = 668265261u * (value ^ (value >> 4));
    value ^= value >> 15;
    value = 9u * (((value + x) ^ ((value + x) >> 16)) ^ 0x3du);
    value = 668265261u * (value ^ (value >> 4));
    value ^= value >> 15;
    value = 9u * (((value + x) ^ ((value + x) >> 16)) ^ 0x3du);
    value = 668265261u * (value ^ (value >> 4));
    value ^= value >> 15;
    return value;
}

bool markRespawnPoints(int variation) {
    if (variation < 0 || variation > 20) return true;
    const std::uint32_t mode = std::uint32_t{1} << variation;
    return (mode & 0x40600u) == 0 && (mode & 0x100040u) == 0;
}

const TileDefinition* resolveTile(const OriginalBattleAssets& assets, char code,
                                  int variation) {
    if (markRespawnPoints(variation)) {
        switch (code) {
            case '6': return assets.tileByName("ReSpawnPoint1");
            case '7': return assets.tileByName("ReSpawnPoint2");
            default: break;
        }
    } else {
        switch (code) {
            case '1': return assets.tileByName("SpawnPoint1");
            case '2': return assets.tileByName("SpawnPoint2");
            default: break;
        }
    }
    return assets.tile(code);
}

}

bool OriginalTileMapRenderer::beginPrepare(const OriginalMap& map,
                                           const OriginalBattleAssets& assets,
                                           const LocationThemeAssets& theme,
                                           int variation,
                                           std::string& error) {
    reset();
    std::unordered_map<std::string, std::size_t> sceneIndex;
    for (std::size_t y = 0; y < map.height(); ++y) {
        for (std::size_t x = 0; x < map.width; ++x) {
            const TileDefinition* tile = resolveTile(assets, map.cellAt(x, y), variation);
            if (!tile) continue;
            std::string path = tile->customScwFile;
            std::string meshName = tile->customMesh;
            int angleStep = tile->dynamicCode > 0 ? tile->customAngleStep : 0;
            if (path.empty()) {
                const auto resource = theme.tileAssets.find(tile->baseExportName);
                if (resource == theme.tileAssets.end()) continue;
                path = resource->second.scwFile;
                meshName = resource->second.meshName;
                angleStep = resource->second.angleStep;
            }
            if (path.empty()) continue;
            int connectedAngle = 0;
            const bool water = tile->baseExportName == "water_tile";
            if (water) {
                constexpr std::array<std::array<int,2>,8> offsets{{{-1,0},{-1,-1},{0,-1},{1,-1},{1,0},{1,1},{0,1},{-1,1}}};
                std::uint8_t neighbors = 0;
                for (std::size_t bit = 0; bit < offsets.size(); ++bit) {
                    const int nx = static_cast<int>(x)+offsets[bit][0], ny = static_cast<int>(y)+offsets[bit][1];
                    if (nx >= 0 && ny >= 0 && nx < static_cast<int>(map.width) && ny < static_cast<int>(map.height()) &&
                        map.cellAt(nx,ny) == tile->code) neighbors |= 1u << (7-bit);
                }
                const auto visual = waterTileVisual(neighbors);
                meshName = visual.mesh;
                connectedAngle = visual.angle;
                angleStep = 0;
            }
            const std::string key = path + "\n" + meshName;
            auto [entry, inserted] = sceneIndex.emplace(key, scenes_.size());
            if (inserted) {
                scenes_.emplace_back();
                SceneBatch& batch = scenes_.back();
                batch.path = path;
                batch.meshName = meshName;
            }
            float angle = static_cast<float>(connectedAngle);
            if (angleStep > 0 && angleStep <= 360) {
                const std::uint32_t orientations = 360u / static_cast<std::uint32_t>(angleStep);
                if (orientations > 0) {
                    const std::uint32_t rawHash = tileHash(static_cast<std::uint32_t>(x),
                        static_cast<std::uint32_t>(y));
                    const std::int64_t signedHash = std::bit_cast<std::int32_t>(rawHash);
                    const std::uint64_t absoluteHash = static_cast<std::uint64_t>(
                        signedHash < 0 ? -signedHash : signedHash);
                    angle = static_cast<float>((absoluteHash % orientations) *
                        static_cast<std::uint32_t>(angleStep));
                }
            }
            scenes_[entry->second].instances.push_back({
                static_cast<float>(x) + 0.5f,
                static_cast<float>(y) + 0.5f,
                angle
            });
            ++tileInstanceCount_;
        }
    }

    __android_log_print(ANDROID_LOG_INFO, kTag,
        "Titan map tile grid prepared map=%s instances=%zu sourceScenes=%zu",
        map.name.c_str(), tileInstanceCount_, scenes_.size());
    preparing_ = true;
    if (scenes_.empty()) {
        prepared_ = true;
        preparing_ = false;
    }
    return true;
}

bool OriginalTileMapRenderer::prepareNextScene(std::string& error) {
    if (!preparing_) return prepared_;
    if (nextSceneToPrepare_ >= scenes_.size()) {
        prepared_ = true;
        preparing_ = false;
        return true;
    }
    SceneBatch& batch = scenes_[nextSceneToPrepare_];
    batch.scene = std::make_unique<SCWFileDecoder>();
    if (!batch.scene->load(batch.path.c_str(), error)) {
        reset();
        return false;
    }
    if (!batch.renderer.prepare(*batch.scene, batch.instances, error,
                                batch.meshName)) {
        error = batch.path + " mesh=" + batch.meshName + ": " + error;
        reset();
        return false;
    }
    __android_log_print(ANDROID_LOG_INFO, kTag,
        "Titan map scene prepared path=%s mesh=%s instances=%zu scene=%zu/%zu batches=%zu vertices=%zu",
        batch.path.c_str(), batch.meshName.c_str(), batch.instances.size(),
        nextSceneToPrepare_ + 1, scenes_.size(), batch.renderer.batchCount(),
        batch.renderer.vertexCount());
    ++nextSceneToPrepare_;
    prepared_ = nextSceneToPrepare_ == scenes_.size();
    preparing_ = !prepared_;
    if (prepared_) {
        __android_log_print(ANDROID_LOG_INFO, kTag,
            "Titan map tiles prepared instances=%zu sourceScenes=%zu",
            tileInstanceCount_, scenes_.size());
    }
    return true;
}

bool OriginalTileMapRenderer::prepare(const OriginalMap& map,
                                     const OriginalBattleAssets& assets,
                                     const LocationThemeAssets& theme,
                                     int variation,
                                     std::string& error) {
    if (!beginPrepare(map, assets, theme, variation, error)) return false;
    while (preparing_)
        if (!prepareNextScene(error)) return false;
    return prepared_;
}

bool OriginalTileMapRenderer::render(int width, int height, float mapWidth,
                                     float mapHeight, float playerX, float playerY) {
    if (!prepared_) return false;
    for (SceneBatch& batch : scenes_) {
        if (!batch.renderer.render(width, height, mapWidth, mapHeight,
                                   playerX, playerY, false)) return false;
    }
    return true;
}

bool OriginalTileMapRenderer::renderShadow(SceneShadowMap& shadows) {
    for (auto& batch : scenes_) if (!batch.renderer.renderShadow(shadows)) return false;
    return true;
}
void OriginalTileMapRenderer::advanceAnimation(float deltaSeconds) {
    for (auto& batch : scenes_) batch.renderer.advanceAnimation(deltaSeconds);
}
void OriginalTileMapRenderer::setCamera(const BattleCameraMatrices* camera) {
    for (auto& batch : scenes_) batch.renderer.setCamera(camera);
}
void OriginalTileMapRenderer::setShadows(SceneShadowMap* shadows) {
    for (auto& batch : scenes_) batch.renderer.setShadows(shadows);
}
void OriginalTileMapRenderer::growBounds(std::array<float, 3>& minimum, std::array<float, 3>& maximum) const {
    for (const auto& batch : scenes_) batch.renderer.growBounds(minimum, maximum);
}
void OriginalTileMapRenderer::reset() {
    scenes_.clear();
    tileInstanceCount_ = 0;
    nextSceneToPrepare_ = 0;
    prepared_ = false;
    preparing_ = false;
}

std::size_t OriginalTileMapRenderer::tileInstanceCount() const {
    return tileInstanceCount_;
}

std::size_t OriginalTileMapRenderer::sceneCount() const { return scenes_.size(); }
std::size_t OriginalTileMapRenderer::preparedSceneCount() const {
    return nextSceneToPrepare_;
}
bool OriginalTileMapRenderer::isPrepared() const { return prepared_; }

}
