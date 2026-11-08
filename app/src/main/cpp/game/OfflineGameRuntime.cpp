#include "OfflineGameRuntime.h"
#include "Popups.h"
#include "HeroScreens.h"
#include "EventSelectionScreen.h"

#include "battle/OriginalBattleAssets.h"
#include "battle/LobbyCharacterRenderer.h"
#include "battle/CombatHUD.h"
#include "BattleScreen.h"
#include "MovieClip.h"
#include "MovieClipOriginal.h"
#include "NativeFont.h"
#include "ScAssetDecode.h"
#include "Stage.h"
#include "SupercellSWF.h"
#include "TextField.h"
#include "logic/Localization.h"
#include "scFile.h"

#include <algorithm>
#include <android/log.h>
#include <cctype>
#include <chrono>
#include <cmath>
#include <cstdlib>
#include <cstring>
#include <functional>
#include <limits>
#include <optional>
#include <utility>

namespace titan {

std::string pendingLanguageChangeCode;
std::string pendingRegionChangeCode;

bool pendingTextEntryActive = false;
std::string pendingTextEntryHint;
int pendingTextEntryMaxLength = 32;
std::function<void(const std::string&)> pendingTextEntryCallback;

void requestTextEntry(std::string hint, int maxLength) {
    pendingTextEntryHint = std::move(hint);
    pendingTextEntryMaxLength = std::max(1, maxLength);
    pendingTextEntryActive = true;
}

void cancelTextEntry() {
    pendingTextEntryActive = false;
    pendingTextEntryHint.clear();
    pendingTextEntryCallback = nullptr;
}

bool submitTextEntry(const std::string& text) {
    if (!pendingTextEntryActive) return false;
    pendingTextEntryActive = false;
    auto callback = std::move(pendingTextEntryCallback);
    pendingTextEntryCallback = nullptr;
    if (callback) callback(text);
    return true;
}

void setTextEntryCallback(std::function<void(const std::string&)> callback) {
    pendingTextEntryCallback = std::move(callback);
}

namespace {

ClientPreferences runtimeClientPreferences;

std::vector<std::vector<std::string>> parseCsv(std::string_view text) {
    std::vector<std::vector<std::string>> records;
    std::vector<std::string> record;
    std::string field;
    bool quoted = false;
    for (std::size_t index = 0; index < text.size(); ++index) {
        const char value = text[index];
        if (value == '"') {
            if (quoted && index + 1 < text.size() && text[index + 1] == '"') {
                field.push_back('"');
                ++index;
            } else {
                quoted = !quoted;
            }
        } else if (!quoted && value == ',') {
            record.push_back(std::move(field));
            field.clear();
        } else if (!quoted && (value == '\n' || value == '\r')) {
            if (value == '\r' && index + 1 < text.size() && text[index + 1] == '\n') ++index;
            record.push_back(std::move(field));
            field.clear();
            if (record.size() > 1 || !record.front().empty()) records.push_back(std::move(record));
            record.clear();
        } else {
            field.push_back(value);
        }
    }
    if (!field.empty() || !record.empty()) {
        record.push_back(std::move(field));
        if (record.size() > 1 || !record.front().empty()) records.push_back(std::move(record));
    }
    return records;
}

bool parseBoolean(std::string value) {
    std::transform(value.begin(), value.end(), value.begin(),
                   [](unsigned char character) { return static_cast<char>(std::tolower(character)); });
    return value == "true" || value == "1";
}

bool parsePercentVolume(const std::string& value, float& result) {
    char* end = nullptr;
    const float percent = std::strtof(value.c_str(), &end);
    if (end == value.c_str() || *end != '\0' || !std::isfinite(percent) ||
        percent < 0.0f || percent > 100.0f) return false;
    result = percent * 0.01f;
    return true;
}

std::string textureTagPath(const std::string& assetPath) {
    const std::size_t extension = assetPath.rfind(".sc");
    if (extension == std::string::npos) return {};
    return assetPath.substr(0, extension) + "_tex.sc";
}

bool displayTreeVisible(const DisplayObject* object) {
    for (const DisplayObject* current = object; current; current = current->parent())
        if (!current->visible()) return false;
    return object != nullptr;
}

bool loadSwfAsset(const std::string& assetPath, std::unique_ptr<SupercellSWF>& result,
                  std::string& error, const std::function<void()>& resourceLoaded) {
    std::vector<std::uint8_t> decoded;
    auto stageStart = std::chrono::steady_clock::now();
    if (!decodeScAsset(assetPath.c_str(), decoded, error)) {
        error = assetPath + ": " + error;
        return false;
    }
    __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
        "HomeMode decoded %s elapsedMs=%.2f bytes=%zu",
        assetPath.c_str(),
        std::chrono::duration<double, std::milli>(std::chrono::steady_clock::now() - stageStart).count(),
        decoded.size());
    auto swf = std::make_unique<SupercellSWF>();
    stageStart = std::chrono::steady_clock::now();
    if (!swf->loadInternal(decoded)) {
        error = assetPath + ": " + swf->error();
        return false;
    }
    __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
        "HomeMode parsed %s elapsedMs=%.2f exports=%zu clips=%zu shapes=%zu textFields=%zu",
        assetPath.c_str(),
        std::chrono::duration<double, std::milli>(std::chrono::steady_clock::now() - stageStart).count(),
        swf->exportNames().size(), swf->movieClips().size(), swf->shapes().size(), swf->textFields().size());
    if (resourceLoaded) resourceLoaded();
    const std::string texturePath = textureTagPath(assetPath);
    stageStart = std::chrono::steady_clock::now();
    if (texturePath.empty() || !decodeScAsset(texturePath.c_str(), decoded, error)) {
        error = texturePath + ": " + error;
        return false;
    }
    __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
        "HomeMode decoded %s elapsedMs=%.2f bytes=%zu",
        texturePath.c_str(),
        std::chrono::duration<double, std::milli>(std::chrono::steady_clock::now() - stageStart).count(),
        decoded.size());
    stageStart = std::chrono::steady_clock::now();
    if (!swf->loadTextureTags(decoded)) {
        error = texturePath + ": " + swf->error();
        return false;
    }
    __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
        "HomeMode loaded texture tags %s elapsedMs=%.2f textures=%zu",
        texturePath.c_str(),
        std::chrono::duration<double, std::milli>(std::chrono::steady_clock::now() - stageStart).count(),
        swf->textures().size());
    result = std::move(swf);
    if (resourceLoaded) resourceLoaded();
    return true;
}

TextField* getTextFieldAtPath(MovieClip& root, std::string_view path) {
    MovieClip* current = &root;
    std::size_t begin = 0;
    while (begin < path.size()) {
        const std::size_t separator = path.find('/', begin);
        const std::size_t end = separator == std::string_view::npos ? path.size() : separator;
        if (end == begin) return nullptr;
        const std::string segment(path.substr(begin, end - begin));
        if (separator == std::string_view::npos)
            return current->getTextFieldByName(segment.c_str());
        MovieClip* next = current->getMovieClipByName(segment.c_str());
        // collectLayout gives unnamed SWF instances stable child_N path names.
        if (!next && segment.starts_with("child_")) {
            char* end = nullptr;
            const auto index = std::strtoul(segment.c_str() + 6, &end, 10);
            if (end != segment.c_str() + 6 && *end == '\0' && index < current->childCount())
                next = dynamic_cast<MovieClip*>(current->childAt(index));
        }
        current = next;
        if (!current) return nullptr;
        begin = separator + 1;
    }
    return nullptr;
}

MovieClip* getMovieClipAtPath(MovieClip& root, std::string_view path) {
    MovieClip* current = &root;
    std::size_t begin = 0;
    while (begin < path.size()) {
        const std::size_t separator = path.find('/', begin);
        const std::size_t end = separator == std::string_view::npos ? path.size() : separator;
        if (end == begin) return nullptr;
        const std::string segment(path.substr(begin, end - begin));
        MovieClip* next = current->getMovieClipByName(segment.c_str());
        if (!next && segment.starts_with("child_")) {
            char* end = nullptr;
            const auto index = std::strtoul(segment.c_str() + 6, &end, 10);
            if (end != segment.c_str() + 6 && *end == '\0' && index < current->childCount())
                next = dynamic_cast<MovieClip*>(current->childAt(index));
        }
        current = next;
        if (!current || separator == std::string_view::npos) return current;
        begin = separator + 1;
    }
    return current;
}

std::array<float, 6> composeMatrix(const std::array<float, 6>& parent,
                                   const std::array<float, 6>& local) {
    return {
        parent[0] * local[0] + parent[2] * local[1],
        parent[1] * local[0] + parent[3] * local[1],
        parent[0] * local[2] + parent[2] * local[3],
        parent[1] * local[2] + parent[3] * local[3],
        parent[0] * local[4] + parent[2] * local[5] + parent[4],
        parent[1] * local[4] + parent[3] * local[5] + parent[5]
    };
}

std::array<std::uint8_t, 7> composeColor(const std::array<std::uint8_t, 7>& parent,
                                         const std::array<std::uint8_t, 7>& local) {
    std::array<std::uint8_t, 7> value{};
    for (std::size_t i = 0; i < 4; ++i)
        value[i] = static_cast<std::uint8_t>(std::uint16_t(parent[i]) * local[i] / 255);
    for (std::size_t i = 0; i < 3; ++i)
        value[i + 4] = static_cast<std::uint8_t>(std::min<unsigned>(
            255, unsigned(parent[i + 4]) + local[i + 4]));
    return value;
}

using ClipBounds = std::array<float, 4>;
// Set false to restore the play-button warning badge and bottom overlay.
constexpr bool kHideLobbyPlayButtonWarningAndFooter = true;

Shape::Vertex interpolateVertex(const Shape::Vertex& start, const Shape::Vertex& end, float amount) {
    const auto interpolate = [amount](float first, float second) {
        return first + (second - first) * amount;
    };
    return {interpolate(start.x, end.x), interpolate(start.y, end.y),
            interpolate(start.u, end.u), interpolate(start.v, end.v),
            interpolate(start.mr, end.mr), interpolate(start.mg, end.mg),
            interpolate(start.mb, end.mb), interpolate(start.ma, end.ma),
            interpolate(start.ar, end.ar), interpolate(start.ag, end.ag),
            interpolate(start.ab, end.ab)};
}

std::vector<Shape::Vertex> clipTriangleVertices(std::span<const Shape::Vertex> source,
                                               const ClipBounds& bounds) {
    const auto clipEdge = [](std::vector<Shape::Vertex> input, int edge, float value) {
        std::vector<Shape::Vertex> output;
        if (input.empty()) return output;
        const auto inside = [edge, value](const Shape::Vertex& vertex) {
            if (edge == 0) return vertex.x >= value;
            if (edge == 1) return vertex.x <= value;
            if (edge == 2) return vertex.y >= value;
            return vertex.y <= value;
        };
        const auto crossing = [edge, value](const Shape::Vertex& first,
                                             const Shape::Vertex& second) {
            const float start = edge < 2 ? first.x : first.y;
            const float end = edge < 2 ? second.x : second.y;
            const float denominator = end - start;
            const float amount = std::abs(denominator) < 0.00001f ? 0.0f :
                std::clamp((value - start) / denominator, 0.0f, 1.0f);
            return interpolateVertex(first, second, amount);
        };
        Shape::Vertex previous = input.back();
        bool previousInside = inside(previous);
        for (const auto& current : input) {
            const bool currentInside = inside(current);
            if (currentInside != previousInside) output.push_back(crossing(previous, current));
            if (currentInside) output.push_back(current);
            previous = current;
            previousInside = currentInside;
        }
        return output;
    };
    std::vector<Shape::Vertex> result;
    for (std::size_t index = 0; index + 2 < source.size(); index += 3) {
        std::vector<Shape::Vertex> polygon{source[index], source[index + 1], source[index + 2]};
        polygon = clipEdge(std::move(polygon), 0, bounds[0]);
        polygon = clipEdge(std::move(polygon), 1, bounds[2]);
        polygon = clipEdge(std::move(polygon), 2, bounds[1]);
        polygon = clipEdge(std::move(polygon), 3, bounds[3]);
        for (std::size_t vertex = 1; vertex + 1 < polygon.size(); ++vertex) {
            result.push_back(polygon[0]);
            result.push_back(polygon[vertex]);
            result.push_back(polygon[vertex + 1]);
        }
    }
    return result;
}

std::vector<Shape::Vertex> clipTriangleStrip(std::span<const Shape::Vertex> source,
                                            const ClipBounds& bounds) {
    std::vector<Shape::Vertex> triangles;
    if (source.size() < 3) return triangles;
    triangles.reserve((source.size() - 2) * 3);
    for (std::size_t index = 2; index < source.size(); ++index) {
        if (index & 1u) {
            triangles.push_back(source[index - 1]);
            triangles.push_back(source[index - 2]);
        } else {
            triangles.push_back(source[index - 2]);
            triangles.push_back(source[index - 1]);
        }
        triangles.push_back(source[index]);
    }
    return clipTriangleVertices(triangles, bounds);
}

void submitClippedTriangles(const HomeScreen::Submit& submit, std::uint8_t resourceBank,
                            std::uint8_t texture, std::span<const Shape::Vertex> triangles) {
    for (std::size_t index = 0; index + 2 < triangles.size(); index += 3)
        submit(resourceBank, texture, triangles.subspan(index, 3));
}

ClipBounds intersectClipBounds(const ClipBounds& first, const ClipBounds& second) {
    return {std::max(first[0], second[0]), std::max(first[1], second[1]),
            std::min(first[2], second[2]), std::min(first[3], second[3])};
}

bool renderDisplayObject(DisplayObject& object,
                         const std::array<float, 6>& parentMatrix,
                         const std::array<std::uint8_t, 7>& parentColor,
                         std::uint8_t resourceBank, float deltaSeconds,
                         const HomeScreen::Submit& submit, NativeFont* font,
                         const TextField::Draw& textDraw, float pointSize,
                         const std::optional<ClipBounds>& inheritedClip = std::nullopt) {
    if (!object.visible()) return true;
    if (auto* clip = dynamic_cast<MovieClip*>(&object)) {
        const auto& effectiveClip = inheritedClip;
        const Shape::Draw draw = [resourceBank, &submit, &effectiveClip](
                std::uint8_t texture, std::span<const Shape::Vertex> vertices) {
            if (!effectiveClip) {
                submit(resourceBank, texture, vertices);
                return;
            }
            const auto clipped = clipTriangleStrip(vertices, *effectiveClip);
            submitClippedTriangles(submit, resourceBank, texture, clipped);
        };
        const TextField::Draw drawText = [&textDraw, &effectiveClip](
                std::span<const Shape::Vertex> vertices, bool outline) {
            if (!textDraw) return;
            if (!effectiveClip) {
                textDraw(vertices, outline);
                return;
            }
            const auto clipped = clipTriangleVertices(vertices, *effectiveClip);
            if (!clipped.empty()) textDraw(clipped, outline);
        };
        return clip->render(parentMatrix, parentColor, deltaSeconds, draw, font, drawText, pointSize);
    }
    if (auto* shape = dynamic_cast<Shape*>(&object)) {
        const Shape::Draw draw = [resourceBank, &submit, &inheritedClip](
                std::uint8_t texture, std::span<const Shape::Vertex> vertices) {
            if (!inheritedClip) {
                submit(resourceBank, texture, vertices);
                return;
            }
            const auto clipped = clipTriangleStrip(vertices, *inheritedClip);
            submitClippedTriangles(submit, resourceBank, texture, clipped);
        };
        return shape->render(parentMatrix, parentColor, draw, pointSize);
    }
    if (auto* field = dynamic_cast<TextField*>(&object)) {
        if (!font || !textDraw) return true;
        const TextField::Draw drawText = [&textDraw, &inheritedClip](
                std::span<const Shape::Vertex> vertices, bool outline) {
            if (!inheritedClip) {
                textDraw(vertices, outline);
                return;
            }
            const auto clipped = clipTriangleVertices(vertices, *inheritedClip);
            if (!clipped.empty()) textDraw(clipped, outline);
        };
        return field->render(parentMatrix, parentColor, *font, drawText);
    }
    auto* sprite = dynamic_cast<Sprite*>(&object);
    if (!sprite) return true;
    const auto worldMatrix = composeMatrix(parentMatrix, object.matrix());
    const auto worldColor = composeColor(parentColor, object.colorTransform());
    if (auto* container = dynamic_cast<GUIContainer*>(sprite))
        resourceBank = container->resourceBank();
    auto childClip = inheritedClip;
    if (auto* clipped = dynamic_cast<ClippedSprite*>(sprite)) {
        const auto& local = clipped->clipBounds();
        const std::array<std::array<float, 2>, 4> corners{{
            {local[0], local[1]}, {local[2], local[1]},
            {local[2], local[3]}, {local[0], local[3]}
        }};
        ClipBounds bounds{
            std::numeric_limits<float>::max(), std::numeric_limits<float>::max(),
            std::numeric_limits<float>::lowest(), std::numeric_limits<float>::lowest()
        };
        for (const auto& corner : corners) {
            const float x = worldMatrix[0] * corner[0] + worldMatrix[2] * corner[1] + worldMatrix[4];
            const float y = worldMatrix[1] * corner[0] + worldMatrix[3] * corner[1] + worldMatrix[5];
            bounds[0] = std::min(bounds[0], x);
            bounds[1] = std::min(bounds[1], y);
            bounds[2] = std::max(bounds[2], x);
            bounds[3] = std::max(bounds[3], y);
        }
        childClip = childClip ? intersectClipBounds(*childClip, bounds) : bounds;
    }
    for (std::size_t index = 0; index < sprite->childCount(); ++index) {
        auto* child = sprite->childAt(index);
        if (child && !renderDisplayObject(*child, worldMatrix, worldColor,
                resourceBank, deltaSeconds, submit, font, textDraw, pointSize, childClip)) return false;
    }
    return true;
}

std::array<float, 4> clipBounds(const MovieClip& clip) {
    std::vector<MovieClip::LayoutEntry> entries;
    clip.collectLayout({1, 0, 0, 1, 0, 0}, "home", entries);
    std::array<float, 4> bounds{
        std::numeric_limits<float>::max(), std::numeric_limits<float>::max(),
        std::numeric_limits<float>::lowest(), std::numeric_limits<float>::lowest()
    };
    for (const auto& entry : entries) {
        if (!entry.hasBounds) continue;
        bounds[0] = std::min(bounds[0], entry.worldBounds[0]);
        bounds[1] = std::min(bounds[1], entry.worldBounds[1]);
        bounds[2] = std::max(bounds[2], entry.worldBounds[2]);
        bounds[3] = std::max(bounds[3], entry.worldBounds[3]);
    }
    return bounds;
}

}

ClientPreferences& clientPreferences() { return runtimeClientPreferences; }

bool AssetTable::load(const char* path, std::string& error) {
    columns_.clear();
    rows_.clear();
    scFile file(path, 0);
    if (!file.isOpen() || file.size() <= 0) {
        error = std::string("CSV asset unavailable: ") + (path ? path : "");
        return false;
    }
    std::string bytes(static_cast<std::size_t>(file.size()), '\0');
    if (file.read(bytes.data(), bytes.size()) != static_cast<std::int64_t>(bytes.size())) {
        error = std::string("CSV asset truncated: ") + path;
        return false;
    }
    auto records = parseCsv(bytes);
    if (records.size() < 2 || records.front().empty()) {
        error = std::string("CSV asset has no rows: ") + path;
        return false;
    }
    columns_ = std::move(records.front());
    for (std::size_t index = 1; index < records.size(); ++index) {
        if (records[index].size() != columns_.size()) {
            error = std::string("CSV row width mismatch: ") + path + " row=" + std::to_string(index + 1);
            columns_.clear();
            rows_.clear();
            return false;
        }
        if (records[index].front() == "string" || records[index].front() == "String") continue;
        rows_.push_back(std::move(records[index]));
    }
    return !rows_.empty();
}

const std::vector<std::string>* AssetTable::row(std::string_view keyColumn,
                                                std::string_view key) const {
    const auto column = std::find(columns_.begin(), columns_.end(), keyColumn);
    if (column == columns_.end()) return nullptr;
    const std::size_t columnIndex = static_cast<std::size_t>(column - columns_.begin());
    const auto found = std::find_if(rows_.begin(), rows_.end(), [&](const auto& value) {
        return columnIndex < value.size() && value[columnIndex] == key;
    });
    return found == rows_.end() ? nullptr : &*found;
}

std::string AssetTable::value(const std::vector<std::string>& rowValue,
                              std::string_view columnName) const {
    const auto column = std::find(columns_.begin(), columns_.end(), columnName);
    if (column == columns_.end()) return {};
    const std::size_t index = static_cast<std::size_t>(column - columns_.begin());
    return index < rowValue.size() ? rowValue[index] : std::string{};
}

std::size_t AssetTable::rowCount() const { return rows_.size(); }
const std::vector<std::vector<std::string>>& AssetTable::rows() const { return rows_; }

const std::string& LogicClientAvatar::name() const { return name_; }

int LogicClientAvatar::getScore() const {
    return score_;
}

int LogicClientAvatar::getGold() const {
    const auto found = resources_.find("Gold");
    return found == resources_.end() ? 0 : found->second;
}

int LogicClientAvatar::getDiamonds() const {
    const auto found = resources_.find("Diamonds");
    return found == resources_.end() ? 0 : found->second;
}

int LogicClientAvatar::getStarPoints() const { return starPoints_; }

int LogicClientAvatar::getHeroLevel(std::string_view characterName) const {
    const auto found = std::find_if(heroes_.begin(), heroes_.end(), [&](const HeroDefinition& hero) {
        return hero.characterName == characterName;
    });
    return found == heroes_.end() ? 1 : 1;
}

const HeroDefinition* LogicClientAvatar::getSelectedHero() const {
    const auto found = std::find_if(heroes_.begin(), heroes_.end(), [&](const HeroDefinition& hero) {
        return hero.characterName == selectedCharacter_;
    });
    return found == heroes_.end() ? nullptr : &*found;
}

const std::vector<HeroDefinition>& LogicClientAvatar::heroes() const { return heroes_; }

const std::unordered_map<std::string, int>& LogicClientAvatar::resources() const { return resources_; }

bool LogicClientAvatar::isValid() const {
    const HeroDefinition* selected = getSelectedHero();
    return initialized_ && !name_.empty() && selected && selected->unlocked &&
        heroCatalog_ && heroCatalog_->skin(selectedCharacter_, selectedSkin_);
}

void LogicClientAvatar::applySelection() {
    selectedCharacter_ = selectionStore_->character();
    if (const auto* hero = heroCatalog_->hero(selectedCharacter_)) selectedSkin_ = selectionStore_->skinFor(*hero);
}

const std::string& LogicClientHome::themeName() const { return themeName_; }
const std::string& LogicClientHome::themeFileName() const { return themeFileName_; }
const std::string& LogicClientHome::themeExportName() const { return themeExportName_; }
const std::string& LogicClientHome::themeMusicName() const { return themeMusicName_; }
const std::string& LogicClientHome::themeMusicFileName() const { return themeMusicFileName_; }
bool LogicClientHome::themeMusicLoops() const { return themeMusicLoops_; }
float LogicClientHome::themeMusicVolume() const { return themeMusicVolume_; }
const LogicClientAvatar* LogicClientHome::getPlayerAvatar() const { return avatar_.get(); }
bool LogicClientHome::isValid() const {
    return initialized_ && avatar_ && avatar_->isValid() &&
        !themeName_.empty() && !themeFileName_.empty() && !themeExportName_.empty();
}

GameDataSourceMode OfflineGameDataAdapter::mode() const { return GameDataSourceMode::Offline; }

bool OfflineGameDataAdapter::load(GameDataBundle& data, std::string& error) {
    AssetTable characters;
    AssetTable cards;
    AssetTable skins;
    AssetTable resources;
    AssetTable themes;
    AssetTable music;
    for (const auto& item : std::array<std::pair<const char*, AssetTable*>, 6>{
             std::pair{"csv_logic/characters.csv", &characters},
             std::pair{"csv_logic/cards.csv", &cards},
             std::pair{"csv_logic/skins.csv", &skins},
             std::pair{"csv_logic/resources.csv", &resources},
             std::pair{"csv_logic/themes.csv", &themes},
             std::pair{"csv_client/music.csv", &music}}) {
        if (!item.second->load(item.first, error)) return false;
    }

    // Temporary development override: edit csv_client/dev_config.csv without
    // changing the production themes.csv table.
    AssetTable devConfig;
    std::string configuredTheme = "Default";
    std::string configError;
    if (devConfig.load("csv_client/dev_config.csv", configError)) {
        if (const auto* configRow = devConfig.row("Key", "HomeTheme")) {
            const std::string value = devConfig.value(*configRow, "Value");
            if (!value.empty()) configuredTheme = value;
        }
    }
    const auto* themeRow = themes.row("Name", configuredTheme);
    if (!themeRow && configuredTheme != "Default") {
        __android_log_print(ANDROID_LOG_WARN, "BrawlClientv36",
            "Development theme '%s' missing from themes.csv; falling back to Default",
            configuredTheme.c_str());
        configuredTheme = "Default";
        themeRow = themes.row("Name", configuredTheme);
    }
    if (!themeRow) {
        error = "themes.csv does not contain configured home theme or Default";
        return false;
    }
    const std::string themeMusicName = themes.value(*themeRow, "ThemeMusic");
    const auto* musicRow = music.row("Name", themeMusicName);
    if (!musicRow) {
        error = "music.csv does not contain theme music " + themeMusicName;
        return false;
    }
    auto catalog = std::make_shared<HeroCatalog>();
    auto selection = std::make_shared<HeroSelectionStore>();
    if (!catalog->load(error) || !selection->load(*catalog, error)) return false;
    const std::string characterName = selection->character();
    const auto* selectedCharacterRow = characters.row("Name", characterName);
    if (!selectedCharacterRow || characters.value(*selectedCharacterRow, "Type") != "Hero") {
        error = "characters.csv does not contain the local test hero ShotgunGirl";
        return false;
    }
    const std::string selectedSkin = selection->skinFor(*catalog->hero(characterName));
    if (selectedSkin.empty() || !skins.row("Name", selectedSkin)) {
        error = "skins.csv is missing the default skin defined for ShotgunGirl";
        return false;
    }

    auto avatar = std::make_shared<LogicClientAvatar>();
    avatar->heroCatalog_ = std::move(catalog);
    avatar->selectionStore_ = std::move(selection);
    avatar->name_ = "Titan Offline";
    avatar->selectedCharacter_ = characterName;
    avatar->selectedSkin_ = selectedSkin;
    for (const auto& character : characters.rows()) {
        if (characters.value(character, "Type") != "Hero") continue;
        const std::string name = characters.value(character, "Name");
        const std::string disabled = characters.value(character, "Disabled");
        if (parseBoolean(disabled)) continue;
        const std::string skinName = characters.value(character, "DefaultSkin");
        if (skinName.empty() || !skins.row("Name", skinName)) continue;
        const auto card = std::find_if(cards.rows().begin(), cards.rows().end(), [&](const auto& cardRow) {
            return cards.value(cardRow, "Target") == name && cards.value(cardRow, "Type") == "unlock";
        });
        const std::string unlockCardName = card == cards.rows().end() ? std::string{} :
            cards.value(*card, "Name");
        avatar->heroes_.push_back({name, skinName, unlockCardName, OfflineUnlockPolicy::allHeroesAndSkins || name == characterName});
    }
    if (!avatar->getSelectedHero()) {
        error = "offline test profile has no CSV-backed selected hero";
        return false;
    }
    auto battleAssets = std::make_shared<battle::OriginalBattleAssets>();
    if (!battleAssets->load(characterName, selectedSkin, error)) return false;
    __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
        "OriginalBattleAssets loaded character=%s skin=%s model=%s animations=%zu maps=%zu tileDefinitions=%zu",
        battleAssets->character().characterName.c_str(),
        battleAssets->character().skinName.c_str(),
        battleAssets->character().modelFile.c_str(),
        battleAssets->character().animationFiles.size(),
        battleAssets->mapNames().size(),
        battleAssets->tileDefinitionCount());
    std::size_t decodedSourceArrays = 0;
    std::size_t decodedIndexArrays = 0;
    std::size_t decodedFaces = 0;
    for (const auto& geometry : battleAssets->modelScw().geometries()) {
        decodedSourceArrays += geometry.sources.size();
        decodedIndexArrays += geometry.indexArrays.size();
        for (const auto& indexArray : geometry.indexArrays)
            decodedFaces += indexArray.faceCount;
    }
    __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
        "SCW model decoded path=%s containerSections=%zu geometries=%zu sourceArrays=%zu indexArrays=%zu indexedFaces=%zu",
        battleAssets->modelScw().assetPath().c_str(),
        battleAssets->modelScw().sections().size(),
        battleAssets->modelScw().geometries().size(),
        decodedSourceArrays, decodedIndexArrays, decodedFaces);
    for (const auto& resource : resources.rows())
        avatar->resources_[resources.value(resource, "Name")] = 0;
    avatar->score_ = 1337;
    avatar->resources_["Gold"] = 1337;
    avatar->resources_["Diamonds"] = 1337;
    avatar->starPoints_ = 1337;
    avatar->resources_["StarPoints"] = avatar->starPoints_;
    avatar->initialized_ = true;

    auto home = std::make_shared<LogicClientHome>();
    home->themeName_ = configuredTheme;
    home->themeFileName_ = themes.value(*themeRow, "FileName");
    home->themeExportName_ = themes.value(*themeRow, "ExportName");
    home->themeMusicName_ = themeMusicName;
    home->themeMusicFileName_ = music.value(*musicRow, "FileName");
    home->themeMusicLoops_ = parseBoolean(music.value(*musicRow, "Loop"));
    if (!parsePercentVolume(music.value(*musicRow, "Volume"), home->themeMusicVolume_)) {
        error = "music.csv row has an invalid Volume value for " + themeMusicName;
        return false;
    }
    home->avatar_ = avatar;
    home->initialized_ = !home->themeFileName_.empty() && !home->themeExportName_.empty() &&
        !home->themeMusicFileName_.empty();
    if (!home->isValid()) {
        error = "offline game data failed model validation";
        return false;
    }
    data.home = std::move(home);
    data.avatar = std::move(avatar);
    data.battleAssets = std::move(battleAssets);
    data.startTimeSeconds = 0;
    __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
        "OfflineGameDataAdapter loaded hero=%s skin=%s theme=%s resources=%zu source=CSV",
        characterName.c_str(), selectedSkin.c_str(), data.home->themeName().c_str(),
        data.avatar->resources().size());
    return true;
}

bool LogicHomeMode::loadHomeState(std::shared_ptr<LogicClientHome> home,
                                  std::shared_ptr<LogicClientAvatar> avatar,
                                  std::int32_t startTimeSeconds) {
    if (!home || !avatar || !home->isValid() || !avatar->isValid()) return false;
    home_ = std::move(home);
    avatar_ = std::move(avatar);
    startTimeSeconds_ = startTimeSeconds;
    loaded_ = true;
    return true;
}

const LogicClientHome* LogicHomeMode::getHome() const { return home_.get(); }
const LogicClientAvatar* LogicHomeMode::getPlayerAvatar() const { return avatar_.get(); }
std::int32_t LogicHomeMode::startTimeSeconds() const { return startTimeSeconds_; }
bool LogicHomeMode::isLoaded() const { return loaded_; }

bool GUIContainer::load(SupercellSWF& swf, std::uint8_t resourceBank,
                        const char* exportName, std::string& error) {
    if (!exportName || movieClip_) {
        error = "GUIContainer requires an export name and an empty container";
        return false;
    }
    const auto found = std::find(swf.exportNames().begin(), swf.exportNames().end(), exportName);
    if (found == swf.exportNames().end()) {
        error = std::string("sc/ui.sc is missing export ") + exportName;
        return false;
    }
    const std::size_t index = static_cast<std::size_t>(found - swf.exportNames().begin());
    auto* original = swf.getOriginalMovieClip(swf.exportIds()[index]);
    if (!original) {
        error = std::string("MovieClip export does not resolve: ") + exportName;
        return false;
    }
    auto clip = MovieClip::createMovieClip(*original, swf);
    if (!clip) {
        error = std::string("MovieClip timeline could not be instantiated: ") + exportName;
        return false;
    }
    exportName_ = exportName;
    resourceBank_ = resourceBank;
    movieClip_ = std::move(clip);
    if (!addChildAt(*movieClip_, 0)) {
        movieClip_.reset();
        exportName_.clear();
        error = std::string("GUIContainer could not attach export ") + exportName;
        return false;
    }
    movieClip_->applyLocalization();
    return true;
}

bool GUIContainer::wrapInButtonTimeline(SupercellSWF& swf, std::string& error) {
    if (!movieClip_) {
        error = "GUIContainer has no MovieClip to wrap";
        return false;
    }
    const auto found = std::find(swf.exportNames().begin(), swf.exportNames().end(),
                                  "button_timeline");
    if (found == swf.exportNames().end()) {
        error = "sc/ui.sc is missing the original button_timeline export";
        return false;
    }
    const auto index = static_cast<std::size_t>(found - swf.exportNames().begin());
    auto* original = swf.getOriginalMovieClip(swf.exportIds()[index]);
    if (!original) {
        error = "button_timeline export does not resolve to an original MovieClip";
        return false;
    }
    auto wrapper = MovieClip::createMovieClip(*original, swf);
    if (!wrapper || wrapper->childCount() != 1 || !wrapper->childAt(0)) {
        error = "button_timeline does not have its original art slot";
        return false;
    }

    const auto matrix = movieClip_->matrix();
    const auto color = movieClip_->colorTransform();
    const auto blend = movieClip_->blendMode();
    const bool visible = movieClip_->visible();
    if (!removeChild(*movieClip_)) {
        error = "GUIContainer could not detach its MovieClip for button_timeline";
        return false;
    }
    auto art = std::move(movieClip_);
    DisplayObject* wrappedArt = nullptr;
    auto* slot = wrapper->childAt(0);
    if (!wrapper->replaceTimelineInstance(*slot, std::move(art), &wrappedArt)) {
        error = "button_timeline could not bind GUIContainer art";
        return false;
    }
    wrapper->setMatrix(matrix);
    wrapper->setColorTransform(color);
    wrapper->setBlendMode(blend);
    wrapper->setVisible(visible);
    if (wrappedArt) {
        wrappedArt->setMatrix({1, 0, 0, 1, 0, 0});
        wrappedArt->setColorTransform({255, 255, 255, 255, 0, 0, 0});
        wrappedArt->setBlendMode(0);
        wrappedArt->setVisible(true);
    }
    if (!wrapper->gotoAndStop("Idle")) {
        error = "button_timeline could not resolve its original idle state";
        return false;
    }
    movieClip_ = std::move(wrapper);
    if (!addChildAt(*movieClip_, 0)) {
        error = "GUIContainer could not attach button_timeline";
        movieClip_.reset();
        return false;
    }
    return true;
}

MovieClip* GUIContainer::movieClip() const { return movieClip_.get(); }
std::uint8_t GUIContainer::resourceBank() const { return resourceBank_; }
const std::string& GUIContainer::exportName() const { return exportName_; }

Sprite& GUI::layer(std::size_t index) {
    return layers_.at(index);
}

bool GUI::render(float deltaSeconds, const Submit& submit,
                 NativeFont* font, const TextField::Draw& textDraw,
                 float pointSize) {
    if (!submit) return false;
    const std::array<float, 6> identityMatrix{1, 0, 0, 1, 0, 0};
    const std::array<std::uint8_t, 7> identityColor{255, 255, 255, 255, 0, 0, 0};
    for (std::size_t index = 0; index < layers_.size(); ++index) {
        if (!renderDisplayObject(layers_[index], identityMatrix, identityColor, 1,
                deltaSeconds, submit, font, textDraw, pointSize)) return false;
    }
    return true;
}

bool HomePage::addContainer(SupercellSWF& swf, std::uint8_t resourceBank,
                            const char* exportName, float x, float y,
                            std::string& error) {
    auto container = std::make_unique<GUIContainer>();
    if (!container->load(swf, resourceBank, exportName, error)) return false;
    container->setMatrix({1, 0, 0, 1, x, y});
    auto* raw = container.get();
    if (!addChildAt(*raw, childCount())) {
        error = std::string("HomePage could not attach GUIContainer ") + exportName;
        return false;
    }
    containers_.push_back(std::move(container));
    return true;
}

bool HomePage::initializeButtons(SupercellSWF& swf, std::string& error) {
    const auto templateExport = std::find(swf.exportNames().begin(), swf.exportNames().end(),
                                          "button_timeline");
    if (templateExport == swf.exportNames().end()) {
        error = "sc/ui.sc is missing the original button_timeline export";
        return false;
    }
    const std::size_t templateIndex = static_cast<std::size_t>(
        templateExport - swf.exportNames().begin());
    MovieClipOriginal* templateOriginal = swf.getOriginalMovieClip(swf.exportIds()[templateIndex]);
    if (!templateOriginal) {
        error = "button_timeline export does not resolve to an original MovieClip";
        return false;
    }
    constexpr std::array<const char*, 3> starts{"Idle", "Down", "Clicked"};
    for (const auto& container : containers_) {
        MovieClip* root = container->movieClip();
        if (!root) continue;
        std::vector<MovieClip::LayoutEntry> entries;
        root->collectLayout(container->matrix(), container->exportName(), entries);
        for (const auto& entry : entries) {
            if (!entry.type || std::strcmp(entry.type, "movieclip") != 0 || !entry.hasBounds)
                continue;
            const std::size_t separator = entry.name.rfind('/');
            const std::string_view name = separator == std::string::npos
                ? std::string_view(entry.name)
                : std::string_view(entry.name).substr(separator + 1);
            if (!name.starts_with("button_") && name != "brawl_button" &&
                name != "back_button" && !name.ends_with("_button") &&
                name != "arrow_left" && name != "arrow_right" && name != "btn_test" &&
                name != "activate_skin_container") continue;
            if (entry.id == 0xffffu) continue;
            std::string_view relativePath(entry.name);
            relativePath.remove_prefix(std::min(relativePath.size(), container->exportName().size()));
            if (!relativePath.empty() && relativePath.front() == '/') relativePath.remove_prefix(1);
            if (buttonStates_.contains(entry.name)) continue;
            MovieClip* target = getMovieClipAtPath(*root, relativePath);
            auto* targetParent = target ? dynamic_cast<MovieClip*>(target->parent()) : nullptr;
            MovieClipOriginal* targetOriginal = swf.getOriginalMovieClip(entry.id);
            if (!target || !targetParent || !targetOriginal) continue;
            const auto targetMatrix = target->matrix();
            const auto targetColor = target->colorTransform();
            const std::uint16_t targetBlendMode = target->blendMode();
            const bool targetVisible = target->visible();
            auto timeline = MovieClip::createMovieClip(*templateOriginal, swf);
            if (!timeline || timeline->childCount() != 1) continue;
            DisplayObject* originalTimelineSlot = timeline->childAt(0);
            if (!originalTimelineSlot) continue;
            DisplayObject* buttonTimeline = nullptr;
            std::unique_ptr<DisplayObject> buttonArt;
            if (!targetParent->replaceTimelineInstance(*target, std::move(timeline),
                                                       &buttonTimeline, &buttonArt)) continue;
            auto* buttonClip = dynamic_cast<MovieClip*>(buttonTimeline);
            if (!buttonClip || !buttonArt) {
                error = "button_timeline did not retain its display object: " + entry.name;
                return false;
            }
            buttonClip->setMatrix(targetMatrix);
            buttonClip->setColorTransform(targetColor);
            buttonClip->setBlendMode(targetBlendMode);
            buttonClip->setVisible(targetVisible);
            DisplayObject* buttonArtInstance = buttonArt.get();
            if (!buttonClip->replaceTimelineInstance(*originalTimelineSlot, std::move(buttonArt))) {
                error = "button_timeline could not bind its original display object: " + entry.name;
                return false;
            }
            buttonArtInstance->setMatrix({1, 0, 0, 1, 0, 0});
            buttonArtInstance->setColorTransform({255, 255, 255, 255, 0, 0, 0});
            buttonArtInstance->setBlendMode(0);
            buttonArtInstance->setVisible(true);
            if (!buttonClip->gotoAndStop(starts[0])) {
                error = "button_timeline could not resolve its original idle state: " + entry.name;
                return false;
            }
            const std::string path = entry.name;
            buttonStates_.emplace(path, 0);
            buttonTimelines_.emplace(path, buttonClip);
            __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
                "HomePage button timeline path=%s export=button_timeline state=Idle frame=%u bounds=[%.2f,%.2f,%.2f,%.2f]",
                path.c_str(), buttonClip->currentFrame(), entry.worldBounds[0],
                entry.worldBounds[1], entry.worldBounds[2], entry.worldBounds[3]);
        }
    }
    return true;
}

MovieClip* HomePage::buttonAtPath(std::string_view path) const {
    const auto found = buttonTimelines_.find(std::string(path));
    return found == buttonTimelines_.end() ? nullptr : found->second;
}

bool HomePage::setButtonState(std::string_view path, int state) {
    const auto known = buttonStates_.find(std::string(path));
    if (known == buttonStates_.end()) return false;
    if (known->second == state) return true;
    if (state < 0 || state >= 3) return false;
    MovieClip* timeline = buttonAtPath(path);
    if (!timeline || (state == 0
            ? !timeline->gotoAndStop("Idle")
            : !timeline->gotoAndPlay(state == 1 ? "Down" : "Clicked",
                                     state == 1 ? "DownEnd" : "ClickedEnd"))) {
        __android_log_print(ANDROID_LOG_ERROR, "BrawlClientv36",
            "HomePage button timeline state unavailable path=%.*s state=%d",
            static_cast<int>(path.size()), path.data(), state);
        return false;
    }
    known->second = state;
    __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
        "HomePage button timeline path=%.*s state=%s frame=%u",
        static_cast<int>(path.size()), path.data(),
        state == 0 ? "Idle" : state == 1 ? "Down" : "Clicked",
        timeline->currentFrame());
    return true;
}

bool HomePage::enter(const LogicHomeMode& logic, SupercellSWF& ui,
                     MovieClip* pageBackground, const Stage& stage, std::string& error) {
    const auto enterStart = std::chrono::steady_clock::now();
    exit();
    const LogicClientHome* home = logic.getHome();
    const LogicClientAvatar* avatar = logic.getPlayerAvatar();
    if (!logic.isLoaded() || !home || !avatar || !home->isValid() || !avatar->isValid()) {
        error = "HomePage::enter requires initialized LogicClientHome and LogicClientAvatar";
        return false;
    }
    const float stageScale = stage.scale() == 0.0f ? 0.1f : stage.scale();
    const int availableWidth = stage.logicalWidth() - static_cast<int>(
        (stage.leftInset() + stage.rightInset()) / stageScale);
    const int availableHeight = stage.logicalHeight() - static_cast<int>(
        (stage.topInset() + stage.bottomInset()) / stageScale);
    const float centerX = static_cast<float>(availableWidth) * 0.5f;
    const float centerY = static_cast<float>(availableHeight) * 0.5f;
    uiResources_ = &ui;
    pageBackground_ = pageBackground;
    centerX_ = centerX;
    centerY_ = centerY;
    const std::array<std::array<float, 2>, 8> anchors{{
        {centerX, 0.0f},
        {0.0f, 0.0f},
        {static_cast<float>(availableWidth), 0.0f},
        {centerX, centerY},
        {static_cast<float>(availableWidth), static_cast<float>(availableHeight)},
        {0.0f, static_cast<float>(availableHeight)},
        {0.0f, centerY},
        {static_cast<float>(availableWidth), centerY}
    }};
    const std::array<const char*, 8> homePageExports{{
        "mainscreen_hud_top", "mainscreen_hud_top_left",
        "mainscreen_hud_top_right", "mainscreen_center",
        "mainscreen_hud_bottom_right", "mainscreen_hud_bottom_left",
        "mainscreen_hud_left", "mainscreen_hud_right"
    }};
    for (std::size_t index = 0; index < homePageExports.size(); ++index) {
        if (!addContainer(ui, 1, homePageExports[index], anchors[index][0],
                          anchors[index][1], error)) {
            exit();
            return false;
        }
    }
    // Temporary lobby layout switches. Restore these to true to bring the
    // original controls back without changing or rebuilding any SC assets.
    constexpr bool showBrawlPassButton = true;
    constexpr bool showSpectateOverlay = false;
    constexpr bool showImportantNotice = false;
    constexpr bool showPendingDonation = false;
    if (const auto left = std::find_if(containers_.begin(), containers_.end(), [](const auto& item) {
            return item->exportName() == "mainscreen_hud_bottom_left";
        }); left != containers_.end() && (*left)->movieClip()) {
        if (auto* pass = (*left)->movieClip()->getMovieClipByName("button_brawl_pass"))
            pass->setVisible(showBrawlPassButton);
    }
    if (const auto bottomRight = std::find_if(containers_.begin(), containers_.end(), [](const auto& item) {
            return item->exportName() == "mainscreen_hud_bottom_right";
        }); bottomRight != containers_.end() && (*bottomRight)->movieClip()) {
        MovieClip* root = (*bottomRight)->movieClip();
        if (auto* spectate = root->getMovieClipByName("button_spectate"))
            spectate->setVisible(showSpectateOverlay);
        if (auto* notice = root->getMovieClipByName("important_notice"))
            notice->setVisible(showImportantNotice);
        constexpr bool showLeftEventModeButtons = true;
        for (const char* name : {"button_pro_league", "button_championship_challenge", "button_ranked"})
            if (auto* eventButton = root->getMovieClipByName(name))
                eventButton->setVisible(showLeftEventModeButtons);
    }
    for (const auto& container : containers_) {
        if (container->exportName() != "mainscreen_center") continue;
        auto* root = container->movieClip();
        root->setChildVisible("button_brawler_quest", false);
        std::vector<MovieClip::LayoutEntry> layout;
        root->collectLayout(container->matrix(), "mainscreen_center", layout);
        for (const auto& entry : layout) {
            if (entry.name == "mainscreen_center/player_1_area/area" && entry.hasBounds) {
                heroTouchBounds_ = entry.worldBounds;
                const float halfWidth = (entry.worldBounds[2] - entry.worldBounds[0]) * 0.5f;
                const float halfHeight = (entry.worldBounds[3] - entry.worldBounds[1]) * 0.5f;
                heroViewport_ = {entry.worldMatrix[4] - halfWidth, entry.worldMatrix[5] - halfHeight,
                                 entry.worldMatrix[4] + halfWidth, entry.worldMatrix[5] + halfHeight};
            }
        }
        auto* ownArea = root->getMovieClipByName("player_1_area");
        if (ownArea) {
            if (auto* area = ownArea->getMovieClipByName("area")) area->setVisible(false);
            if (auto* placeholder = ownArea->getMovieClipByName("player_1")) placeholder->setVisible(false);
            if (auto* status = ownArea->getMovieClipByName("player_status")) status->setVisible(false);
        }
        for (const char* name : {"player_2_area", "player_3_area", "panel_invite",
                                 "panel_invite_2", "panel_invite_3", "panel_invite_4",
                                 "panel_player_online", "panel_player_online_ph_left",
                                 "panel_player_online_ph_right", "button_search_player_2",
                                 "button_search_player_3"})
            root->setChildVisible(name, false);
    }
    const auto rightContainer = std::find_if(containers_.begin(), containers_.end(), [](const auto& item) {
        return item->exportName() == "mainscreen_hud_right";
    });
    if (rightContainer != containers_.end() && (*rightContainer)->movieClip()) {
        MovieClip* hamburgerMenu = (*rightContainer)->movieClip()->getMovieClipByName("hamburger_menu");
        if (hamburgerMenu && !hamburgerMenu->gotoAndStopFrameIndex(0)) {
            error = "mainscreen_hud_right hamburger_menu could not initialize its original initial frame";
            exit();
            return false;
        }
        if (hamburgerMenu)
            __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
                "HomePage hamburger_menu frames=%zu disappearFrame=%d initialFrame=%u",
                hamburgerMenu->totalFrames(), hamburgerMenu->getFrameIndex("disappear"),
                hamburgerMenu->currentFrame());
    }
    const auto profileContainer = std::find_if(containers_.begin(), containers_.end(), [](const auto& item) {
        return item->exportName() == "mainscreen_hud_top_left";
    });
    bool profileNameBound = false;
    std::size_t resourceFieldsBound = 0;
    if (profileContainer != containers_.end() && (*profileContainer)->movieClip()) {
        MovieClip* profileRoot = (*profileContainer)->movieClip();
        MovieClip* playerCard = profileRoot->getMovieClipByName("button_player_card");
        if (playerCard) {
            TextField* playerName = playerCard->getTextFieldByName("player_name_txt");
            if (playerName) {
                playerName->setText(avatar->name());
                profileNameBound = true;
            }
        }
        if (TextField* trophies = getTextFieldAtPath(
                *profileRoot, "button_trophy_road/trophy_container/progress_txt")) {
            trophies->setText(std::to_string(avatar->getScore()));
            ++resourceFieldsBound;
        }
    }
    const auto resourceContainer = std::find_if(containers_.begin(), containers_.end(), [](const auto& item) {
        return item->exportName() == "mainscreen_hud_top_right";
    });
    if (resourceContainer != containers_.end() && (*resourceContainer)->movieClip()) {
        MovieClip* resourceRoot = (*resourceContainer)->movieClip();
        const std::array<std::pair<std::string_view, int>, 3> resourceFields{{
            {"header_gem_resource/value_txt", avatar->getDiamonds()},
            {"header_craft_resource/value_txt", avatar->getGold()},
            {"header_legendary_trophy_resource/value_txt", avatar->getStarPoints()}
        }};
        for (const auto& [path, value] : resourceFields) {
            if (TextField* field = getTextFieldAtPath(*resourceRoot, path)) {
                field->setText(std::to_string(value));
                ++resourceFieldsBound;
            }
        }
    }
    pressedButtons_.clear();
    buttonStates_.clear();
    hamburgerOpen_ = false;
    if (!initializeButtons(ui, error)) {
        exit();
        return false;
    }
    // Button initialization wraps the original art. Reapply temporary hidden
    // states to the wrappers so their hit regions are removed as well.
    for (const auto* path : {
            "mainscreen_hud_bottom_right/button_spectate",
            "mainscreen_hud_bottom_right/button_alliance_war",
            "mainscreen_hud_top_right/back_button",
            "mainscreen_hud_top_right/button_pending_donation",
            "mainscreen_hud_bottom_right/important_notice"}) {
        if (MovieClip* button = buttonAtPath(path)) button->setVisible(false);
    }
    if (const auto bottomLeft = std::find_if(containers_.begin(), containers_.end(), [](const auto& item) {
            return item->exportName() == "mainscreen_hud_bottom_left";
        }); bottomLeft != containers_.end() && (*bottomLeft)->movieClip()) {
        (*bottomLeft)->movieClip()->setChildVisible("button_brawl_pass", showBrawlPassButton);
    }
    if (const auto bottomRight = std::find_if(containers_.begin(), containers_.end(), [](const auto& item) {
            return item->exportName() == "mainscreen_hud_bottom_right";
        }); bottomRight != containers_.end() && (*bottomRight)->movieClip()) {
        MovieClip* root = (*bottomRight)->movieClip();
        for (const char* name : {"button_spectate", "button_alliance_war", "important_notice"})
            root->setChildVisible(name, false);
        if (MovieClip* event = root->getMovieClipByName("event_container"))
            event->setChildVisible("button_quest_icon", true);
    }
    if (const auto topRight = std::find_if(containers_.begin(), containers_.end(), [](const auto& item) {
            return item->exportName() == "mainscreen_hud_top_right";
        }); topRight != containers_.end() && (*topRight)->movieClip()) {
        // This is the original pending-donation speech marker shown in the
        // user's reference. Hide its whole button wrapper so it has no hitbox.
        (*topRight)->movieClip()->setChildVisible("button_pending_donation", showPendingDonation);
        (*topRight)->movieClip()->setChildVisible("back_button", false);
    }
    loaded_ = true;
    applyLocalization();
    for (const auto& container : containers_) {
        if (!container || !container->movieClip()) continue;
        MovieClip* root = container->movieClip();
        root->stopAllTimelines();
        if (container->exportName() == "mainscreen_hud_bottom_right") {
            if (MovieClip* eventInfo = getMovieClipAtPath(*root,
                    "event_container/button_mode/child_0/info"))
                eventInfo->playAll();
            if (MovieClip* connection = getMovieClipAtPath(*root,
                    "button_connection/child_0"))
                connection->playAll();
            if constexpr (kHideLobbyPlayButtonWarningAndFooter) {
                root->setChildVisible("raid_boss_container", false);
                root->setChildVisible("rank_team_warning_container", false);
            }
        }
        std::vector<MovieClip::LayoutEntry> entries;
        root->collectLayout(container->matrix(), container->exportName(), entries);
        for (const auto& entry : entries) {
            const std::size_t slash = entry.name.rfind('/');
            const std::string_view leaf = slash == std::string::npos
                ? std::string_view(entry.name)
                : std::string_view(entry.name).substr(slash + 1);
            const bool notification = leaf == "notification";
            const bool attentionButton = entry.name.ends_with("/button_brawler_quest");
            if (attentionButton) {
                if (MovieClip* callout = getMovieClipAtPath(*root, entry.name.substr(
                        std::min(entry.name.size(), container->exportName().size() + 1))))
                    callout->setVisible(false);
                continue;
            }
            if (!notification && !attentionButton) continue;
            std::string_view relative(entry.name);
            relative.remove_prefix(std::min(relative.size(), container->exportName().size()));
            if (!relative.empty() && relative.front() == '/') relative.remove_prefix(1);
            MovieClip* animated = getMovieClipAtPath(*root, relative);
            if (!animated) continue;
            // notification is a state timeline (red, green, attention, new,
            // free), not one long animation. Loop only the two frames of its
            // current red badge state so other states never spill their art
            // across the lobby.
            const int redFrame = animated->getFrameIndex("red");
            const int greenFrame = animated->getFrameIndex("green");
            if (redFrame >= 0 && greenFrame > redFrame)
                animated->gotoAndPlayFrameIndex(redFrame, greenFrame - 1);
        }
    }
    __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
        "HomePage::enter nestedContainers=%zu parent=GUI.layer4 profileNameBound=%d resourceFieldsBound=%zu elapsedMs=%.2f",
        containers_.size(), profileNameBound, resourceFieldsBound,
        std::chrono::duration<double, std::milli>(std::chrono::steady_clock::now() - enterStart).count());
    return true;
}

void HomePage::exit() {
    closeSettings();
    for (auto it = containers_.rbegin(); it != containers_.rend(); ++it)
        if (*it) removeChild(**it);
    containers_.clear();
    pressedButtons_.clear();
    buttonStates_.clear();
    buttonTimelines_.clear();
    hamburgerBlockedTouches_.clear();
    settingsButtonAnimations_.clear();
    languageButtonAnimations_.clear();
    hamburgerOpen_ = false;
    uiResources_ = nullptr;
    pageBackground_ = nullptr;
    pressedOverlayPath_.clear();
    battleRequested_ = false;
    loaded_ = false;
}

bool HomePage::consumeBattleRequest() {
    const bool requested = battleRequested_;
    battleRequested_ = false;
    return requested;
}
bool HomePage::consumeHeroListRequest() { return std::exchange(heroListRequested_, false); }

void HomePage::setPopupSink(std::function<void(const PopupRequest&)> sink) {
    popupSink_ = std::move(sink);
}

void HomePage::requestPopup(PopupKind kind) {
    if (popupSink_) popupSink_(PopupRequest(kind));
}

bool HomePage::routePopupButton(std::string_view path) {
    if (path.empty() || !popupSink_) return false;
    const auto ends = [path](std::string_view suffix) {
        return path.size() >= suffix.size() && path.substr(path.size() - suffix.size()) == suffix;
    };

    // --- Top-left profile / trophy road -------------------------------------
    if (ends("/button_player_card")) { requestPopup(PopupKind::Profile); return true; }
    if (ends("/button_trophy_road")) { requestPopup(PopupKind::TrophyRoad); return true; }

    // --- Currency cluster ----------------------------------------------------
    // Titan: the HUD resource chips are read-outs, not shop shortcuts. Tapping
    // Coins / Gems shows the same informational popup as Star Points (the
    // authored `popup_item` page); only the explicit SHOP navigation opens the
    // store.
    if (ends("/header_gem_resource/button_gems") || ends("/button_gems") ||
        ends("/header_gem_resource")) {
        popupSink_(PopupRequest(PopupKind::CurrencyInfo, "gems"));
        return true;
    }
    if (ends("/header_craft_resource/button_coins") || ends("/button_coins") ||
        ends("/header_craft_resource")) {
        popupSink_(PopupRequest(PopupKind::CurrencyInfo, "coins"));
        return true;
    }
    if (ends("/header_legendary_trophy_resource/button_legendary_trophies")) {
        requestPopup(PopupKind::LegendaryTrophiesInfo);
        return true;
    }
    if (ends("/button_friends_online")) { requestPopup(PopupKind::FriendsOnline); return true; }

    // --- Side navigation -----------------------------------------------------
    if (ends("/button_navi_shop")) { popupSink_(PopupRequest(PopupKind::Shop)); return true; }
    if (ends("/button_navi_clan")) { requestPopup(PopupKind::SocialClub); return true; }
    if (ends("/button_navi_friends")) { requestPopup(PopupKind::SocialFriends); return true; }
    if (ends("/button_navi_chat")) { popupSink_(PopupRequest(PopupKind::Chat, {}, {}, 1)); return true; }
    if (ends("/button_navi_esports") || ends("/button_pro_league")) {
        requestPopup(PopupKind::ProLeague);
        return true;
    }
    if (ends("/button_news")) { requestPopup(PopupKind::News); return true; }
    if (ends("/button_brawl_pass")) { requestPopup(PopupKind::BrawlPass); return true; }

    // --- Event rotation ------------------------------------------------------
    if (ends("/button_championship_challenge")) { requestPopup(PopupKind::ChampionshipChallenge); return true; }
    if (ends("/button_ranked")) { requestPopup(PopupKind::ProLeague); return true; }
    if (ends("/event_container/button_info")) { requestPopup(PopupKind::EventDetails); return true; }
    if (ends("/event_container/button_quest_icon") || ends("/button_brawler_quest")) {
        requestPopup(PopupKind::Quests);
        return true;
    }

    // --- Team slots ----------------------------------------------------------
    if (ends("/button_invite_player_2") || ends("/button_invite_player_3") ||
        ends("/button_search_player_2") || ends("/button_search_player_3")) {
        requestPopup(PopupKind::TeamUp);
        return true;
    }

    // --- Hamburger rows ------------------------------------------------------
    if (ends("/button_battlelog")) { requestPopup(PopupKind::BattleLog); return true; }
    if (ends("/button_leaderboard")) { requestPopup(PopupKind::Leaderboards); return true; }
    if (ends("/button_brawltv")) { requestPopup(PopupKind::BrawlTv); return true; }
    if (ends("/button_inbox")) { requestPopup(PopupKind::Inbox); return true; }
    if (ends("/button_party_mode")) { requestPopup(PopupKind::FriendlyGame); return true; }
    if (ends("/button_map_editor")) { requestPopup(PopupKind::MapMakerCreate); return true; }
    if (ends("/button_scid") || ends("/button_scid_switch")) { requestPopup(PopupKind::SupercellId); return true; }

    // --- Settings rows -------------------------------------------------------
    if (ends("/button_country")) { requestPopup(PopupKind::CountrySelect); return true; }
    if (ends("/button_credits")) { requestPopup(PopupKind::Credits); return true; }
    if (ends("/button_birthday")) { requestPopup(PopupKind::EnterBirthday); return true; }
    if (ends("/button_edit_controls")) { requestPopup(PopupKind::EditControls); return true; }
    if (ends("/button_terms")) { requestPopup(PopupKind::TermsInfo); return true; }
    if (ends("/button_parentsguide") || ends("/button_faq") || ends("/button_privacy") ||
        ends("/button_api")) { requestPopup(PopupKind::TermsInfo); return true; }
    if (ends("/button_sc_id") || ends("/button_google_connect") ||
        ends("/button_kakao_connect") || ends("/button_fb_connect") ||
        ends("/button_line_connect")) { requestPopup(PopupKind::SupercellId); return true; }

    if (ends("/button_connection")) { requestPopup(PopupKind::LatencyInfo); return true; }
    return false;
}

void HomePage::syncHudValues() {
    if (!loaded_) return;
    auto& account = PopupAccountState::instance();
    const auto findContainer = [this](std::string_view exportName) {
        return std::find_if(containers_.begin(), containers_.end(), [exportName](const auto& item) {
            return item && item->exportName() == exportName;
        });
    };
    if (const auto topLeft = findContainer("mainscreen_hud_top_left");
        topLeft != containers_.end() && (*topLeft)->movieClip()) {
        MovieClip* root = (*topLeft)->movieClip();
        if (MovieClip* card = root->getMovieClipByName("button_player_card")) {
            if (TextField* name = getTextFieldAtPath(*card, "player_name_txt"))
                name->setText(account.playerName);
            if (TextField* name = getTextFieldAtPath(*card, "child_0/player_name_txt"))
                name->setText(account.playerName);
        }
        if (TextField* trophies = getTextFieldAtPath(
                *root, "button_trophy_road/trophy_container/progress_txt")) {
            trophies->setText(std::to_string(account.trophies));
        }
        if (TextField* trophies = getTextFieldAtPath(
                *root, "button_trophy_road/child_0/trophy_container/progress_txt")) {
            trophies->setText(std::to_string(account.trophies));
        }
    }
    if (const auto topRight = findContainer("mainscreen_hud_top_right");
        topRight != containers_.end() && (*topRight)->movieClip()) {
        MovieClip* root = (*topRight)->movieClip();
        const std::array<std::pair<const char*, int>, 3> resources{{
            {"header_gem_resource/value_txt", account.diamonds},
            {"header_craft_resource/value_txt", account.gold},
            {"header_legendary_trophy_resource/value_txt", account.starPoints}
        }};
        for (const auto& [path, value] : resources) {
            if (TextField* field = getTextFieldAtPath(*root, path))
                field->setText(std::to_string(value));
            if (TextField* field = getTextFieldAtPath(*root, std::string("child_0/") + path))
                field->setText(std::to_string(value));
        }
    }
}

void HomePage::syncAccountHud() {
    auto& account = PopupAccountState::instance();
    if (account.revision == hudRevision_) return;
    hudRevision_ = account.revision;
    syncHudValues();
}
bool HomePage::consumeEventListRequest() { return std::exchange(eventListRequested_, false); }

void HomePage::setSelectedEvent(const EventMode& mode, const EventLocation& location) {
    const std::string modeLabel = mode.tid.empty() ? mode.name : mode.tid;
    const std::string locationLabel = location.tid.empty() ? location.name : location.tid;
    if (selectedEventModeTid_ == modeLabel && selectedEventLocationTid_ == locationLabel &&
        selectedEventIcon_ == mode.icon) return;
    selectedEventModeTid_ = modeLabel;
    selectedEventLocationTid_ = locationLabel;
    selectedEventIcon_ = mode.icon;
    appliedEventIconInstance_ = nullptr;
    applySelectedEvent();
}

bool HomePage::update(float deltaSeconds) {
    if (!loaded_ || !std::isfinite(deltaSeconds)) return false;
    const auto eventContainer = std::find_if(containers_.begin(), containers_.end(), [](const auto& item) {
        return item && item->exportName() == "mainscreen_hud_bottom_right";
    });
    if (eventContainer != containers_.end() && (*eventContainer)->movieClip()) {
        if constexpr (kHideLobbyPlayButtonWarningAndFooter) {
            (*eventContainer)->movieClip()->setChildVisible("raid_boss_container", false);
            (*eventContainer)->movieClip()->setChildVisible("rank_team_warning_container", false);
        }
        MovieClip* info = getMovieClipAtPath(*(*eventContainer)->movieClip(),
            "event_container/button_mode/child_0/info");
        if (info && info->state() == MovieClip::MovieClipState::Stopped) info->playAll();
        MovieClip* connection = getMovieClipAtPath(*(*eventContainer)->movieClip(),
            "button_connection/child_0");
        if (connection && connection->state() == MovieClip::MovieClipState::Stopped)
            connection->playAll();
    }
    settingsButtonAnimations_.update();
    languageButtonAnimations_.update();
    // Drawer rows are introduced progressively by the original hamburger
    // timeline. Reapply its authored text labels while open so each row gets
    // localized as soon as Titan places it, without replacing that timeline.
    if (hamburgerOpen_) applyLocalization();
    for (auto& [path, state] : buttonStates_) {
        MovieClip* timeline = buttonAtPath(path);
        if (state == 2 && timeline && timeline->state() == MovieClip::MovieClipState::Stopped)
            setButtonState(path, 0);
    }
    // The original button timeline re-places its child clips while it animates.
    // Keep the selected server-backed event labels synchronized with that timeline.
    applySelectedEvent();
    return true;
}

bool HomePage::buttonContainsPoint(std::string_view path, float stageX, float stageY) const {
    MovieClip* button = buttonAtPath(path);
    if (!displayTreeVisible(button)) return false;
    for (const auto& container : containers_) {
        MovieClip* root = container->movieClip();
        if (!root) continue;
        std::vector<MovieClip::LayoutEntry> entries;
        root->collectLayout(container->matrix(), container->exportName(), entries);
        for (auto entry = entries.rbegin(); entry != entries.rend(); ++entry) {
            if (entry->name != path || !entry->hasBounds || !entry->type ||
                std::strcmp(entry->type, "movieclip") != 0) continue;
            return stageX >= entry->worldBounds[0] && stageX <= entry->worldBounds[2] &&
                stageY >= entry->worldBounds[1] && stageY <= entry->worldBounds[3];
        }
    }
    return false;
}

bool HomePage::overlayContainsPoint(const GUIContainer& container, float stageX, float stageY,
                                    std::string_view* hitPath) const {
    MovieClip* root = container.movieClip();
    if (!root) return false;
    if (container.exportName() == "settings_header") {
        std::vector<MovieClip::LayoutEntry> headerEntries;
        root->collectLayout(container.matrix(), container.exportName(), headerEntries);
        for (auto entry = headerEntries.rbegin(); entry != headerEntries.rend(); ++entry) {
            if (entry->name != "settings_header/button_home" || !entry->hasBounds) continue;
            const auto& b = entry->worldBounds;
            if (stageX >= b[0] && stageX <= b[2] && stageY >= b[1] && stageY <= b[3]) {
                if (hitPath) *hitPath = entry->name;
                return true;
            }
        }
        return false;
    }
    if (container.exportName() == "language_popup") {
        for (const auto& item : languageItems_) {
            if (!regionMode_ && item.code == Localization::instance().languageCode()) continue;
            if (stageX >= item.bounds[0] && stageX <= item.bounds[2] &&
                stageY >= item.bounds[1] && stageY <= item.bounds[3]) {
                if (hitPath) *hitPath = item.hitPath;
                return true;
            }
        }
    }
    std::vector<MovieClip::LayoutEntry> entries;
    root->collectLayout(container.matrix(), container.exportName(), entries);
    bool inside = false;
    const std::string prefix = container.exportName() + "/";
    for (auto entry = entries.rbegin(); entry != entries.rend(); ++entry) {
        if (!entry->hasBounds || !entry->type || std::strcmp(entry->type, "movieclip") != 0) continue;
        if (stageX < entry->worldBounds[0] || stageX > entry->worldBounds[2] ||
            stageY < entry->worldBounds[1] || stageY > entry->worldBounds[3]) continue;
        if (entry->name == container.exportName()) {
            inside = true;
            continue;
        }
        if (!entry->name.starts_with(prefix)) continue;
        const std::string_view relative(entry->name.data() + prefix.size(), entry->name.size() - prefix.size());
        if (container.exportName() == "settings_popup" &&
            relative.starts_with("button_") && relative.find('/') == std::string_view::npos) {
            if (hitPath) *hitPath = entry->name;
            return true;
        }
        if (container.exportName() == "language_popup") {
            if (relative == "close_button" || relative == "back_button") {
                if (hitPath) *hitPath = entry->name;
                return true;
            }
            inside = true;
        }
    }
    return inside;
}

bool HomePage::openSettings() {
    if (settingsOpen_ || !uiResources_) return settingsOpen_;
    auto container = std::make_unique<GUIContainer>();
    std::string error;
    if (!container->load(*uiResources_, 1, "settings_popup", error)) {
        __android_log_print(ANDROID_LOG_ERROR, "BrawlClientv36",
            "SettingsScreen could not load original export settings_popup: %s", error.c_str());
        return false;
    }
    container->setMatrix({1, 0, 0, 1, centerX_, centerY_});
    if (MovieClip* root = container->movieClip()) {
        root->playAll();
        root->applyLocalization();
        settingsButtonAnimations_.clear();
        if (!settingsButtonAnimations_.attach(*uiResources_, *root, "settings_popup",
                                               container->matrix(), error)) {
            settingsButtonAnimations_.clear();
            return false;
        }
    }
    auto header = std::make_unique<GUIContainer>();
    if (!header->load(*uiResources_, 1, "screen_header", error)) {
        __android_log_print(ANDROID_LOG_ERROR, "BrawlClientv36",
            "SettingsScreen could not load screen_header: %s", error.c_str());
        return false;
    }
    header->setMatrix({1, 0, 0, 1, centerX_, 0.0f});
    if (MovieClip* root = header->movieClip()) {
        root->playAll();
        MovieClip* home = root->getMovieClipByName("button_home");
        if (!home) {
            __android_log_print(ANDROID_LOG_ERROR, "BrawlClientv36",
                "SettingsScreen screen_header has no button_home instance");
            return false;
        }
        // screen_header also contains a full-width bar which belongs to the
        // hero screens. Keep only the home control to avoid the stray black band.
        for (std::size_t i = 0; i < root->childCount(); ++i) {
            DisplayObject* child = root->childAt(i);
            if (child && child != home) child->setVisible(false);
        }
        std::vector<MovieClip::LayoutEntry> headerEntries;
        root->collectLayout(header->matrix(), "settings_header", headerEntries);
        const auto homeEntry = std::find_if(headerEntries.begin(), headerEntries.end(), [](const auto& entry) {
            return entry.name == "settings_header/button_home" && entry.hasBounds;
        });
        if (homeEntry != headerEntries.end()) {
            auto matrix = home->matrix();
            matrix[4] += centerX_ * 2.0f - 18.0f - homeEntry->worldBounds[2];
            matrix[5] += 12.0f - homeEntry->worldBounds[1];
            home->setMatrix(matrix);
        }
        if (!settingsButtonAnimations_.attach(*uiResources_, *root, "settings_header",
                                               header->matrix(), error)) {
            settingsButtonAnimations_.clear();
            return false;
        }
    }
    auto* raw = container.get();
    if (!addChildAt(*raw, childCount())) return false;
    settingsContainer_ = std::move(container);
    auto* headerRaw = header.get();
    if (!addChildAt(*headerRaw, childCount())) {
        removeChild(*settingsContainer_);
        settingsContainer_.reset();
        settingsButtonAnimations_.clear();
        return false;
    }
    settingsHeaderContainer_ = std::move(header);
    settingsOpen_ = true;
    for (auto& homeContainer : containers_) homeContainer->setVisible(false);
    if (pageBackground_) pageBackground_->playAll();
    updateSettingsVisuals();
    MovieClip* settingsRoot = settingsContainer_->movieClip();
    const bool animationsPlaying = settingsRoot && pageBackground_ &&
        pageBackground_->isPlayingRecursive();
    __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
        "SettingsScreen opened export=settings_popup themeBackground=animated verified=%d",
        animationsPlaying);
    return true;
}

void HomePage::closeSettings() {
    if (languagePickerOpen_) closeLanguagePicker();
    settingsButtonAnimations_.clear();
    if (settingsContainer_) {
        removeChild(*settingsContainer_);
        settingsContainer_.reset();
    }
    if (settingsHeaderContainer_) {
        removeChild(*settingsHeaderContainer_);
        settingsHeaderContainer_.reset();
    }
    for (auto& homeContainer : containers_) homeContainer->setVisible(true);
    // Keep the shared theme background moving after leaving settings too.
    if (pageBackground_) pageBackground_->playAll();
    settingsOpen_ = false;
    if (hamburgerOpen_) {
        const auto rightContainer = std::find_if(containers_.begin(), containers_.end(), [](const auto& item) {
            return item->exportName() == "mainscreen_hud_right";
        });
        MovieClip* menu = rightContainer != containers_.end() && (*rightContainer)->movieClip()
            ? (*rightContainer)->movieClip()->getMovieClipByName("hamburger_menu") : nullptr;
        if (menu && menu->totalFrames() > 1) {
            const int disappearFrame = menu->getFrameIndex("disappear");
            if (disappearFrame > 0) {
                const int targetFrame = menu->currentFrame() <= static_cast<unsigned>(disappearFrame - 2)
                    ? 0 : static_cast<int>(menu->totalFrames()) - 1;
                menu->gotoAndPlayToFrameIndexAnyDirection(menu->currentFrame(), targetFrame);
            }
        }
        hamburgerOpen_ = false;
    }
    pressedOverlayPath_.clear();
    pressedOverlayInside_ = false;
    __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36", "SettingsScreen closed");
}

bool HomePage::openLanguagePicker() { return openSelector(false); }

bool HomePage::openRegionPicker() { return openSelector(true); }

// Titan renders the language AND the region screens with the same authored
// `language_popup`: a title, a grid of `language_item` rows and the two action
// buttons. Only the item source differs, so both entry points share this code.
bool HomePage::openSelector(bool regionMode) {
    if (!settingsOpen_ || !uiResources_) return false;
    if (languagePickerOpen_) return true;
    regionMode_ = regionMode;
    auto container = std::make_unique<GUIContainer>();
    std::string error;
    if (!container->load(*uiResources_, 1, "language_popup", error)) {
        __android_log_print(ANDROID_LOG_ERROR, "BrawlClientv36",
            "SettingsLanguageScreen could not load original export language_popup: %s", error.c_str());
        return false;
    }
    container->setMatrix({1, 0, 0, 1, centerX_, 0.0f});
    if (MovieClip* root = container->movieClip()) {
        root->playAll();
        root->applyLocalization();
        if (regionMode_) {
            popupSetText(root, "title_txt", popupLoc("TID_SETTINGS_COUNTRY", "SELECT REGION"), true);
            popupSetText(root, "title2_txt",
                         popupLoc("TID_COUNTRY_SELECT_DESC", "Region is used for leaderboards."));
        }
        languageButtonAnimations_.clear();
        if (!languageButtonAnimations_.attach(*uiResources_, *root, "language_popup",
                                               container->matrix(), error)) {
            languageButtonAnimations_.clear();
            return false;
        }
    }
    languageContainer_ = std::move(container);
    if (!populateLanguageList()) {
        closeLanguagePicker();
        __android_log_print(ANDROID_LOG_ERROR, "BrawlClientv36",
            "SettingsLanguageScreen could not build its original language_item list");
        return false;
    }
    settingsContainer_->setVisible(false);
    auto* raw = languageContainer_.get();
    if (!addChildAt(*raw, childCount())) {
        closeLanguagePicker();
        return false;
    }
    languagePickerOpen_ = true;
    MovieClip* languageRoot = languageContainer_->movieClip();
    const bool animationsPlaying = languageRoot && pageBackground_ &&
        pageBackground_->isPlayingRecursive();
    __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
        "SettingsSelectorScreen opened export=language_popup mode=%s themeBackground=animated verified=%d",
        regionMode_ ? "region" : "language", animationsPlaying);
    return true;
}

void HomePage::closeLanguagePicker() {
    languageButtonAnimations_.clear();
    if (languageContent_) {
        for (auto it = languageItems_.rbegin(); it != languageItems_.rend(); ++it)
            if (it->clip && it->clip->parent() == languageContent_.get())
                languageContent_->removeChild(*it->clip);
    }
    languageItems_.clear();
    if (languageContainer_ && languageContent_ && languageContent_->parent() == languageContainer_.get())
        languageContainer_->removeChild(*languageContent_);
    languageContent_.reset();
    if (languageContainer_) {
        removeChild(*languageContainer_);
        languageContainer_.reset();
    }
    languagePickerOpen_ = false;
    languageScrollOffset_ = 0.0f;
    languageMaximumScroll_ = 0.0f;
    languageDragging_ = false;
    languageWasDragged_ = false;
    if (settingsContainer_) settingsContainer_->setVisible(true);
    pressedOverlayPath_.clear();
    pressedOverlayInside_ = false;
    __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36", "SettingsLanguageScreen closed");
}

bool HomePage::populateLanguageList() {
    if (!languageContainer_ || !languageContainer_->movieClip() || !uiResources_) return false;
    MovieClip* root = languageContainer_->movieClip();
    const auto itemExport = std::find(uiResources_->exportNames().begin(),
        uiResources_->exportNames().end(), "language_item");
    if (itemExport == uiResources_->exportNames().end()) return false;
    const std::size_t itemIndex = static_cast<std::size_t>(itemExport - uiResources_->exportNames().begin());
    MovieClipOriginal* itemOriginal = uiResources_->getOriginalMovieClip(uiResources_->exportIds()[itemIndex]);
    if (!itemOriginal) return false;
    const auto rootWorld = composeMatrix(languageContainer_->matrix(), root->matrix());
    auto itemProbe = MovieClip::createMovieClip(*itemOriginal, *uiResources_);
    if (!itemProbe) return false;
    itemProbe->stopAllTimelines();
    std::vector<MovieClip::LayoutEntry> itemEntries;
    itemProbe->collectLayout({1, 0, 0, 1, 0, 0}, "language_item", itemEntries);
    if (itemEntries.empty() || !itemEntries.front().hasBounds) return false;
    const float itemWidth = itemEntries.front().worldBounds[2] - itemEntries.front().worldBounds[0];
    const float itemHeight = itemEntries.front().worldBounds[3] - itemEntries.front().worldBounds[1];
    if (itemWidth <= 0.0f || itemHeight <= 0.0f) return false;
    std::string buttonError;

    std::vector<MovieClip::LayoutEntry> popupEntries;
    root->collectLayout({1, 0, 0, 1, 0, 0}, "language_popup", popupEntries);
    const auto area = std::find_if(popupEntries.begin(), popupEntries.end(), [](const auto& entry) {
        return entry.name == "language_popup/area" && entry.hasBounds;
    });
    const auto title = std::find_if(popupEntries.begin(), popupEntries.end(), [](const auto& entry) {
        return entry.name == "language_popup/title2_txt" && entry.hasBounds;
    });
    if (area == popupEntries.end() || title == popupEntries.end()) return false;
    const float centerX = (area->worldBounds[0] + area->worldBounds[2]) * 0.5f;
    languageNaviHeight_ = title->worldBounds[3];
    languageViewportBottom_ = area->worldBounds[3];
    if (languageNaviHeight_ <= 0.0f || languageViewportBottom_ <= languageNaviHeight_) return false;
    languageContent_ = std::make_unique<ClippedSprite>();
    languageContent_->setClipBounds(area->worldBounds[0], languageNaviHeight_,
                                   area->worldBounds[2], languageViewportBottom_);
    if (!languageContainer_->addChildAt(*languageContent_, languageContainer_->childCount())) {
        languageContent_.reset();
        return false;
    }
    // Region mode lists the Titan `regions.csv` countries, language mode lists
    // the shipped localization packs; both use the same `language_item` rows.
    struct SelectorEntry {
        std::string code;
        std::string label;
    };
    std::vector<SelectorEntry> languages;
    if (regionMode_) {
        PopupDataCatalog::instance().ensureLoaded();
        for (const auto& country : PopupDataCatalog::instance().countries())
            languages.push_back({country.code, country.displayName});
    } else {
        for (const auto& locale : Localization::instance().availableLanguages())
            languages.push_back({locale.code, locale.localizedName});
    }
    if (languages.empty()) return false;
    const std::size_t rowCount = (languages.size() + 2) / 3;
    const float contentBottom = languageNaviHeight_ + itemHeight * static_cast<float>(rowCount);
    languageMaximumScroll_ = std::max(0.0f, contentBottom - languageViewportBottom_);
    languageScrollOffset_ = 0.0f;
    languageItems_.reserve(languages.size());
    const auto setSelectedFrame = [](MovieClip& clip, bool selected) {
        for (std::size_t frame = 0; frame < clip.totalFrames(); ++frame) {
            const auto* label = clip.frameLabel(frame);
            if (!label) continue;
            std::string normalized = *label;
            std::transform(normalized.begin(), normalized.end(), normalized.begin(), [](unsigned char c) {
                return static_cast<char>(std::tolower(c));
            });
            const bool selectedFrame = normalized == "active" || normalized == "selected" ||
                normalized == "current";
            const bool normalFrame = normalized == "inactive" || normalized == "unselected" ||
                normalized == "normal";
            if ((selected && selectedFrame) || (!selected && normalFrame)) {
                clip.gotoAndStopFrameIndex(static_cast<int>(frame));
                clip.stopAllTimelines();
                return;
            }
        }
    };
    for (std::size_t index = 0; index < languages.size(); ++index) {
        const auto& locale = languages[index];
        auto item = MovieClip::createMovieClip(*itemOriginal, *uiResources_);
        if (!item) return false;
        item->stopAllTimelines();
        if (TextField* text = item->getTextFieldByName("Text")) text->setText(locale.label);
        const bool selected = regionMode_
            ? locale.code == PopupAccountState::instance().countryCode
            : locale.code == Localization::instance().languageCode();
        setSelectedFrame(*item, selected);
        item->stopAllTimelines();
        if (!languageButtonAnimations_.attach(*uiResources_, *item,
                "language_item_" + locale.code, rootWorld, buttonError)) {
            __android_log_print(ANDROID_LOG_ERROR, "BrawlClientv36",
                "Could not attach language button animation: %s", buttonError.c_str());
            return false;
        }
        const std::size_t column = index % 3;
        const std::size_t row = index / 3;
        const float x = centerX + (static_cast<float>(column) - 1.0f) * itemWidth;
        const float y = languageNaviHeight_ + itemHeight * (static_cast<float>(row) + 0.5f);
        item->setMatrix({1, 0, 0, 1, x, y});
        auto* rawItem = item.get();
        if (!languageContent_->addChildAt(*rawItem, languageContent_->childCount())) return false;
        LanguageItem entry;
        entry.clip = std::move(item);
        entry.code = locale.code;
        entry.hitPath = "language_item_" + locale.code;
        entry.x = x;
        entry.y = y;
        languageItems_.push_back(std::move(entry));
    }
    updateLanguageScroll(0.0f);
    __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
        "SettingsLanguageScreen populated locales=%zu columns=3 item=%f,%f naviHeight=%f scrollMax=%f",
        languageItems_.size(), itemWidth, itemHeight, languageNaviHeight_, languageMaximumScroll_);
    return true;
}

void HomePage::updateLanguageScroll(float offset) {
    if (!languageContainer_ || !languageContainer_->movieClip()) return;
    languageScrollOffset_ = std::clamp(offset, 0.0f, languageMaximumScroll_);
    MovieClip* root = languageContainer_->movieClip();
    const auto rootWorld = composeMatrix(languageContainer_->matrix(), root->matrix());
    for (auto& item : languageItems_) {
        if (!item.clip) continue;
        auto matrix = item.clip->matrix();
        matrix[5] = item.y - languageScrollOffset_;
        item.clip->setMatrix(matrix);
        std::vector<MovieClip::LayoutEntry> entries;
        item.clip->collectLayout(rootWorld, "language_item", entries);
        if (entries.empty() || !entries.front().hasBounds) {
            item.bounds = {1.0f, 1.0f, 0.0f, 0.0f};
            continue;
        }
        item.bounds = entries.front().worldBounds;
        item.bounds[1] = std::max(item.bounds[1], languageNaviHeight_ + languageContainer_->matrix()[5]);
        item.bounds[3] = std::min(item.bounds[3], languageViewportBottom_ + languageContainer_->matrix()[5]);
        if (item.bounds[1] > item.bounds[3]) item.bounds = {1.0f, 1.0f, 0.0f, 0.0f};
    }
}

void HomePage::updateSettingsVisuals() {
    if (!settingsContainer_ || !settingsContainer_->movieClip()) return;
    MovieClip* root = settingsContainer_->movieClip();
    // Freeze decorative timelines before applying persistent settings state.
    root->stopAllTimelines();
    const auto selected = std::find_if(Localization::instance().availableLanguages().begin(),
        Localization::instance().availableLanguages().end(), [&](const LocaleEntry& locale) {
            return locale.code == Localization::instance().languageCode();
        });
    if (selected != Localization::instance().availableLanguages().end()) {
        if (TextField* field = getTextFieldAtPath(*root, "button_language/child_0/Text"))
            field->setText(selected->localizedName);
    }
    const auto updateToggle = [&](const char* name, bool enabled) {
        MovieClip* button = root->getMovieClipByName(name);
        // UIButtonAnimations wraps the original button; child_0 retains its SWF art.
        MovieClip* control = button ? getMovieClipAtPath(*button, "child_0") : nullptr;
        if (!control) return;
        const char* expected = enabled ? "active" : "inactive";
        const int frame = control->getFrameIndex(expected);
        if (frame >= 0) control->gotoAndStopFrameIndex(frame);
        if (TextField* on = control->getTextFieldByName("text_on")) on->setVisible(enabled);
        if (TextField* off = control->getTextFieldByName("text_off")) off->setVisible(!enabled);
    };
    updateToggle("button_music", clientPreferences().musicEnabled);
    updateToggle("button_sfx", clientPreferences().sfxEnabled);
    updateToggle("button_allow_friend_requests", clientPreferences().blockFriendRequests);
}

void HomePage::applyLocalization() {
    for (const auto& container : containers_)
        if (container && container->movieClip()) container->movieClip()->applyLocalization();
    if (settingsContainer_ && settingsContainer_->movieClip())
        settingsContainer_->movieClip()->applyLocalization();
    if (languageContainer_ && languageContainer_->movieClip())
        languageContainer_->movieClip()->applyLocalization();
    const auto setLobbyLabel = [&](std::string_view containerName, std::string_view fieldPath,
                                   std::string_view tid) {
        const auto container = std::find_if(containers_.begin(), containers_.end(), [&](const auto& item) {
            return item && item->exportName() == containerName;
        });
        if (container == containers_.end() || !(*container)->movieClip()) return;
        if (TextField* field = getTextFieldAtPath(*(*container)->movieClip(), fieldPath)) {
            const auto value = Localization::instance().text(tid);
            field->setText(value);
            field->setVisible(true);
            field->setGameButtonTextLayout();
        }
    };
    setLobbyLabel("mainscreen_hud_left", "button_navi_brawlers/child_0/txt", "TID_HERO_LIST_LABEL");
    setLobbyLabel("mainscreen_hud_left", "button_news/child_0/txt", "TID_BUTTON_NEWS");
    setLobbyLabel("mainscreen_hud_left", "button_navi_shop/child_0/txt", "TID_SHOP_TITLE");
    setLobbyLabel("mainscreen_hud_right", "button_navi_clan/child_0/txt", "TID_SOCIAL_TAB_CLANS");
    setLobbyLabel("mainscreen_hud_right", "button_navi_friends/child_0/txt", "TID_SOCIAL_TAB_FRIENDS");
    setLobbyLabel("mainscreen_hud_right", "button_navi_chat/child_0/txt", "TID_BUTTON_NAVI_CHAT");
    setLobbyLabel("mainscreen_hud_right", "button_navi_esports/child_0/txt", "TID_ESPORT_TOURNAMENTS_BUTTON");
    setLobbyLabel("mainscreen_hud_bottom_left", "button_brawl_pass/child_0/label_txt", "TID_BRAWL_PASS_BUTTON");
    setLobbyLabel("mainscreen_hud_bottom_right", "button_spectate/child_0/txt", "TID_BUTTON_SPECTATE");
    setLobbyLabel("mainscreen_hud_bottom_right", "brawl_container/brawl_button/child_0/txt", "TID_BATTLE");
    // The original hamburger_menu is built from animated row buttons. Their
    // authored TextFields are named `txt`; bind Titan's existing localization
    // keys directly so the row art/animation and hit targets remain untouched.
    setLobbyLabel("mainscreen_hud_right", "hamburger_menu/ani_settings/button_settings/txt", "TID_SETTINGS_TITLE");
    setLobbyLabel("mainscreen_hud_right", "hamburger_menu/ani_settings/button_settings/child_0/txt", "TID_SETTINGS_TITLE");
    setLobbyLabel("mainscreen_hud_right", "hamburger_menu/ani_battlelog/button_battlelog/txt", "TID_BUTTON_BATTLELOG");
    setLobbyLabel("mainscreen_hud_right", "hamburger_menu/ani_leaderboard/button_leaderboard/txt", "TID_LEADERBOARD_TITLE");
    setLobbyLabel("mainscreen_hud_right", "hamburger_menu/ani_brawltv/button_brawltv/txt", "TID_BUTTON_BRAWLTV");
    setLobbyLabel("mainscreen_hud_right", "hamburger_menu/ani_inbox/button_inbox/txt", "TID_BUTTON_INBOX");
    setLobbyLabel("mainscreen_hud_right", "hamburger_menu/ani_party_mode/button_party_mode/txt", "TID_BUTTON_PARTY_MODE");
    setLobbyLabel("mainscreen_hud_right", "hamburger_menu/ani_map_editor/button_map_editor/txt", "TID_BUTTON_MAP_EDITOR");
    setLobbyLabel("mainscreen_hud_right", "hamburger_menu/ani_scid/button_scid/txt", "TID_BUTTON_SCID");
    updateSettingsVisuals();
    applySelectedEvent();
}

void HomePage::applySelectedEvent() {
    const auto found = std::find_if(containers_.begin(), containers_.end(), [](const auto& item) {
        return item && item->exportName() == "mainscreen_hud_bottom_right";
    });
    if (found == containers_.end() || !(*found)->movieClip()) return;
    MovieClip& root = *(*found)->movieClip();
    // Temporarily hide the Pro League cup and Halloween bats from the lobby event slot.
    if (auto* modeArt = getMovieClipAtPath(root, "event_container/button_mode/child_0")) {
        modeArt->setChildVisible("pro_league", false);
        modeArt->setChildVisible("halloween", false);
    }
    if (selectedEventModeTid_.empty()) return;
    const auto modeText = Localization::instance().text(selectedEventModeTid_);
    const auto locationText = Localization::instance().text(selectedEventLocationTid_);
    if (auto* button = getMovieClipAtPath(root, "event_container/button_mode"))
        button->setVisible(true);
    if (auto* content = getMovieClipAtPath(root, "event_container/button_mode/child_0"))
        content->setVisible(true);
    if (auto* content = getMovieClipAtPath(root, "event_container/button_mode/child_0")) {
        if (auto* info = content->getMovieClipByName("info")) {
            info->setVisible(true);
            if (content->childCount() > 0)
                content->addChildAt(*info, content->childCount() - 1);
        }
    }
    auto* gameModeField = getTextFieldAtPath(root,
            "event_container/button_mode/child_0/info/gamemode_txt/txt");
    auto* locationField = getTextFieldAtPath(root,
            "event_container/button_mode/child_0/info/location_txt/txt");
    if (auto* info = getMovieClipAtPath(root, "event_container/button_mode/child_0/info"))
        info->setVisible(true);
    if (auto* label = getMovieClipAtPath(root,
            "event_container/button_mode/child_0/info/gamemode_txt")) label->setVisible(true);
    if (auto* label = getMovieClipAtPath(root,
            "event_container/button_mode/child_0/info/location_txt")) label->setVisible(true);
    if (!gameModeField || !locationField) {
        static bool loggedMissingFields = false;
        if (!loggedMissingFields) {
            loggedMissingFields = true;
            std::vector<MovieClip::LayoutEntry> layout;
            root.collectLayout((*found)->matrix(), "mainscreen_hud_bottom_right", layout);
            for (const auto& entry : layout)
                if (entry.name.find("event_container") != std::string::npos &&
                    (entry.name.find("txt") != std::string::npos ||
                     entry.name.find("info") != std::string::npos))
                    __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
                        "Home event actual UI path=%s type=%s", entry.name.c_str(), entry.type);
        }
    }
    if (auto* field = gameModeField) {
        field->setText(modeText);
        field->setGameButtonTextLayout();
        field->setVisible(true);
    }
    if (auto* field = locationField) {
        field->setText(locationText);
        field->setGameButtonTextLayout();
        field->setVisible(true);
    }
    static std::string lastLoggedEvent;
    const std::string logKey = selectedEventModeTid_ + "|" + selectedEventLocationTid_;
    if (lastLoggedEvent != logKey) {
        lastLoggedEvent = logKey;
        __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
            "Home event binding mode=%s location=%s fields=%d/%d texts=[%s]/[%s]",
            selectedEventModeTid_.c_str(), selectedEventLocationTid_.c_str(),
            gameModeField != nullptr, locationField != nullptr,
            gameModeField ? gameModeField->text().c_str() : "<missing>",
            locationField ? locationField->text().c_str() : "<missing>");
    }
    if (selectedEventIcon_.empty() || !uiResources_) return;
    auto* holder = getMovieClipAtPath(root,
        "event_container/button_mode/child_0/info/gamemode_icon");
    if (holder) holder->setVisible(true);
    auto* slot = holder ? holder->getMovieClipByName("icon") : nullptr;
    if (!slot) return;
    if (slot == appliedEventIconInstance_) return;
    std::string error;
    auto icon = battle::createUIClip(*uiResources_, selectedEventIcon_, error);
    if (!icon) {
        __android_log_print(ANDROID_LOG_WARN, "BrawlClientv36",
            "Home event icon unavailable: %s", error.c_str());
        return;
    }
    const auto iconMatrix = slot->matrix();
    auto* replacement = icon.get();
    if (holder->replaceTimelineInstance(*slot, std::move(icon))) {
        // Titan populates this slot dynamically; its authored timeline instance
        // starts hidden until the server supplies an event mode icon.
        replacement->setVisible(true);
        replacement->setMatrix(iconMatrix);
        appliedEventIconInstance_ = replacement;
    }
}

bool HomePage::pointerDown(float stageX, float stageY, std::int32_t touchId) {
    if (!loaded_) return false;
    pressedButtons_.erase(touchId);
    if (languagePickerOpen_ && languageContainer_) {
        std::string_view hit;
        const bool inside = overlayContainsPoint(*languageContainer_, stageX, stageY, &hit);
        pressedOverlayInside_ = inside;
        pressedOverlayPath_ = !hit.empty() ? std::string(hit) :
            inside && stageY >= languageNaviHeight_ && stageY <= languageViewportBottom_
                ? "__language_scroll" : inside ? "__language_inside" : "__language_outside";
        languageButtonAnimations_.pointerDown(touchId, stageX, stageY);
        languageTouchStartY_ = stageY;
        languageScrollStart_ = languageScrollOffset_;
        languageDragging_ = false;
        languageWasDragged_ = false;
        __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
            "SettingsLanguageScreen touch=%d state=pressed path=%s inside=%d",
            touchId, pressedOverlayPath_.c_str(), inside);
        return true;
    }
    if (settingsOpen_ && settingsContainer_) {
        std::string_view hit;
        bool inside = settingsHeaderContainer_ &&
            overlayContainsPoint(*settingsHeaderContainer_, stageX, stageY, &hit);
        if (!inside) inside = overlayContainsPoint(*settingsContainer_, stageX, stageY, &hit);
        pressedOverlayInside_ = inside;
        pressedOverlayPath_ = !hit.empty() ? std::string(hit) :
            inside ? "__settings_inside" : "__settings_outside";
        settingsButtonAnimations_.pointerDown(touchId, stageX, stageY);
        __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
            "SettingsScreen touch=%d state=pressed path=%s inside=%d",
            touchId, pressedOverlayPath_.c_str(), inside);
        return true;
    }
    bool hamburgerModalActive = hamburgerOpen_;
    if (!hamburgerModalActive) {
        const auto right = std::find_if(containers_.begin(), containers_.end(), [](const auto& item) {
            return item->exportName() == "mainscreen_hud_right";
        });
        MovieClip* menu = right != containers_.end() && (*right)->movieClip()
            ? (*right)->movieClip()->getMovieClipByName("hamburger_menu") : nullptr;
        // Keep swallowing input during the close animation as well.
        hamburgerModalActive = menu && menu->state() != MovieClip::MovieClipState::Stopped;
    }
    if (hamburgerModalActive) {
        // Rows live on later hamburger_menu frames, so their button timelines
        // are only discoverable after the drawer starts opening.
        if (uiResources_) {
            std::string error;
            if (!initializeButtons(*uiResources_, error))
                __android_log_print(ANDROID_LOG_WARN, "BrawlClientv36",
                    "Hamburger button initialization failed: %s", error.c_str());
        }
    }
    for (auto containerIt = containers_.rbegin(); containerIt != containers_.rend(); ++containerIt) {
        GUIContainer& container = **containerIt;
        MovieClip* root = container.movieClip();
        if (!root) continue;
        std::vector<MovieClip::LayoutEntry> entries;
        root->collectLayout(container.matrix(), container.exportName(), entries);
        for (auto entryIt = entries.rbegin(); entryIt != entries.rend(); ++entryIt) {
            const auto& entry = *entryIt;
            if (!entry.type || std::strcmp(entry.type, "movieclip") != 0 || !entry.hasBounds) continue;
            const std::size_t separator = entry.name.rfind('/');
            const std::string_view name = separator == std::string::npos
                ? std::string_view(entry.name)
                : std::string_view(entry.name).substr(separator + 1);
            if (!buttonStates_.contains(entry.name)) continue;
            if (hamburgerModalActive && !entry.name.ends_with("/button_hamburger") &&
                !entry.name.starts_with("mainscreen_hud_right/hamburger_menu/")) continue;
            if (!displayTreeVisible(buttonAtPath(entry.name))) continue;
            if (stageX < entry.worldBounds[0] || stageX > entry.worldBounds[2] ||
                stageY < entry.worldBounds[1] || stageY > entry.worldBounds[3]) continue;
            if (!setButtonState(entry.name, 1)) continue;
            pressedButtons_.emplace(touchId, PressedButton{entry.name, true});
            __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
                "HomePage button touch=%d path=%s event=pressed bounds=[%.2f,%.2f,%.2f,%.2f]",
                touchId, entry.name.c_str(), entry.worldBounds[0], entry.worldBounds[1],
                entry.worldBounds[2], entry.worldBounds[3]);
            return true;
        }
    }
    if (hamburgerModalActive) {
        hamburgerBlockedTouches_.insert(touchId);
        __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
            "HomePage hamburger modal consumed touch=%d", touchId);
        return true;
    }
    return false;
}

bool HomePage::pointerMove(float stageX, float stageY, std::int32_t touchId) {
    if (!loaded_) return false;
    if (hamburgerBlockedTouches_.contains(touchId)) return true;
    if (languagePickerOpen_ && !pressedOverlayPath_.empty()) {
        languageButtonAnimations_.pointerMove(touchId, stageX, stageY);
        const float displacement = stageY - languageTouchStartY_;
        if (pressedOverlayPath_ == "__language_scroll" ||
            pressedOverlayPath_.starts_with("language_item_")) {
            if (std::abs(displacement) >= 8.0f) {
                languageButtonAnimations_.pointerCancel(touchId);
                languageDragging_ = true;
                languageWasDragged_ = true;
                updateLanguageScroll(languageScrollStart_ - displacement);
            }
            if (pressedOverlayPath_.starts_with("language_item_") && languageDragging_)
                pressedOverlayInside_ = false;
        }
        if (pressedOverlayPath_ == "__language_scroll" || languageDragging_) return true;
    }
    if (!pressedOverlayPath_.empty()) {
        if (languagePickerOpen_) languageButtonAnimations_.pointerMove(touchId, stageX, stageY);
        else settingsButtonAnimations_.pointerMove(touchId, stageX, stageY);
        std::string_view hit;
        const GUIContainer* container = languagePickerOpen_ ? languageContainer_.get() :
            pressedOverlayPath_.starts_with("settings_header/") ? settingsHeaderContainer_.get() : settingsContainer_.get();
        const bool inside = container && overlayContainsPoint(*container, stageX, stageY, &hit);
        pressedOverlayInside_ = inside &&
            (hit.empty() || pressedOverlayPath_ == hit ||
             (pressedOverlayPath_ == "__language_inside" && languagePickerOpen_) ||
             (pressedOverlayPath_ == "__settings_inside" && settingsOpen_));
        return true;
    }
    const auto active = pressedButtons_.find(touchId);
    if (active == pressedButtons_.end()) return false;
    const bool inside = buttonContainsPoint(active->second.path, stageX, stageY);
    if (inside != active->second.inside) {
        active->second.inside = inside;
        setButtonState(active->second.path, inside ? 1 : 0);
        __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
            "HomePage button state touch=%d path=%s state=%s", touchId,
            active->second.path.c_str(),
            inside ? "pressed_inside" : "pressed_outside");
    }
    return true;
}

bool HomePage::pointerUp(float stageX, float stageY, std::int32_t touchId) {
    if (hamburgerBlockedTouches_.erase(touchId) != 0) return true;
    if (!pressedOverlayPath_.empty()) {
        const std::string pressed = std::move(pressedOverlayPath_);
        pressedOverlayPath_.clear();
        const bool releaseInside = pressedOverlayInside_;
        pressedOverlayInside_ = false;
        if (languagePickerOpen_ && languageContainer_) {
            languageButtonAnimations_.pointerUp(touchId, stageX, stageY);
            std::string_view releaseHit;
            overlayContainsPoint(*languageContainer_, stageX, stageY, &releaseHit);
            if (releaseInside && !languageWasDragged_ && !releaseHit.empty() && releaseHit == pressed) {
                if (pressed == "language_popup/close_button" || pressed == "language_popup/back_button") {
                    closeLanguagePicker();
                } else if (pressed.starts_with("language_item_")) {
                    const auto selected = std::find_if(languageItems_.begin(), languageItems_.end(),
                        [&](const LanguageItem& item) {
                            return pressed == item.hitPath ||
                                std::string_view(pressed).starts_with(item.hitPath + "/");
                        });
                    if (selected != languageItems_.end()) {
                        if (regionMode_) {
                            pendingRegionChangeCode = selected->code;
                            __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
                                "SettingsRegionScreen selection=%s waiting for confirmation",
                                selected->code.c_str());
                        } else if (selected->code != Localization::instance().languageCode()) {
                            pendingLanguageChangeCode = selected->code;
                            __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
                                "SettingsLanguageScreen requesting original language confirmation locale=%s",
                                selected->code.c_str());
                        }
                    }
                }
            } else if (pressed.starts_with("language_item_") && !releaseHit.empty() && releaseHit != pressed) {
                __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
                    "SettingsLanguageScreen item release cancelled path=%s",
                    pressed.c_str());
            }
            languageDragging_ = false;
            languageWasDragged_ = false;
            return true;
        }
        if (settingsOpen_ && settingsContainer_) {
            const std::string animatedPath = settingsButtonAnimations_.pointerUp(touchId, stageX, stageY);
            if (animatedPath == "settings_header/button_home") {
                closeSettings();
                return true;
            }
            std::string_view releaseHit;
            const GUIContainer* hitContainer = pressed.starts_with("settings_header/")
                ? settingsHeaderContainer_.get() : settingsContainer_.get();
            if (hitContainer) overlayContainsPoint(*hitContainer, stageX, stageY, &releaseHit);
            // The settings panel is modal: blank/transparent areas still consume
            // touches so controls hidden behind it cannot receive them.
            if (releaseInside && !releaseHit.empty() && releaseHit == pressed) {
                if (pressed == "settings_header/button_home") {
                    closeSettings();
                    return true;
                }
                const std::string_view pressedView(pressed);
                const std::string_view action = pressedView.substr(std::string_view("settings_popup/").size());
                if (action == "button_music") {
                    clientPreferences().musicEnabled = !clientPreferences().musicEnabled;
                    updateSettingsVisuals();
                    __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
                        "SettingsScreen original action=GameSettings::enableMusic enabled=%d",
                        clientPreferences().musicEnabled);
                } else if (action == "button_sfx") {
                    clientPreferences().sfxEnabled = !clientPreferences().sfxEnabled;
                    updateSettingsVisuals();
                    __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
                        "SettingsScreen original action=GameSettings::enableSfx enabled=%d",
                        clientPreferences().sfxEnabled);
                } else if (action == "button_allow_friend_requests") {
                    clientPreferences().blockFriendRequests = !clientPreferences().blockFriendRequests;
                    updateSettingsVisuals();
                    __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
                        "SettingsScreen original action=FriendsManager::toggleBlockFriendRequests blocked=%d serverMessage=unavailable_offline",
                        clientPreferences().blockFriendRequests);
                } else if (action == "button_language") {
                    openLanguagePicker();
                } else if (action == "button_country") {
                    openRegionPicker();
                } else if (routePopupButton(pressed)) {
                    // Routed to the popup layer (settings rows, credits, terms...).
                } else {
                    __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
                        "SettingsScreen original button action unavailable offline path=%s", pressed.c_str());
                }
            }
            return true;
        }
        return true;
    }
    const auto active = pressedButtons_.find(touchId);
    if (active == pressedButtons_.end()) return false;
    const std::string pressed = active->second.path;
    const bool releasedInside = buttonContainsPoint(pressed, stageX, stageY);
    pressedButtons_.erase(active);
    if (!releasedInside) {
        setButtonState(pressed, 0);
        __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
            "HomePage button state touch=%d path=%s state=cancelled_outside",
            touchId, pressed.c_str());
        return false;
    }
    if (!setButtonState(pressed, 2)) return false;
    __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
        "HomePage button state touch=%d path=%s state=released",
        touchId, pressed.c_str());
    if (pressed.ends_with("/button_hamburger")) {
        const auto rightContainer = std::find_if(containers_.begin(), containers_.end(), [](const auto& item) {
            return item->exportName() == "mainscreen_hud_right";
        });
        if (rightContainer == containers_.end() || !(*rightContainer)->movieClip()) return true;
        MovieClip* menu = (*rightContainer)->movieClip()->getMovieClipByName("hamburger_menu");
        if (!menu || menu->totalFrames() < 2) return true;
        const int labelFrame = menu->getFrameIndex("disappear");
        if (labelFrame <= 0) {
            __android_log_print(ANDROID_LOG_ERROR, "BrawlClientv36",
                "HomePage hamburger_menu original transition label unavailable");
            return false;
        }
        const int targetFrame = hamburgerOpen_
            ? (menu->currentFrame() <= labelFrame - 2 ? 0 : static_cast<int>(menu->totalFrames()) - 1)
            : labelFrame - 1;
        if (!menu->gotoAndPlayToFrameIndexAnyDirection(menu->currentFrame(), targetFrame)) {
            __android_log_print(ANDROID_LOG_ERROR, "BrawlClientv36",
                "HomePage hamburger transition rejected frame=%u target=%d",
                menu->currentFrame(), targetFrame);
            return false;
        }
        hamburgerOpen_ = !hamburgerOpen_;
        return true;
    }
    if (pressed.ends_with("/button_settings")) {
        openSettings();
        return true;
    }
    if (pressed.ends_with("/button_brawlers") || pressed.ends_with("/button_heroes") ||
        pressed.ends_with("/button_navi_brawlers")) {
        heroListRequested_ = true;
        return true;
    }
    if (pressed.ends_with("/event_container/button_mode")) {
        eventListRequested_ = true;
        return true;
    }
    if (routePopupButton(pressed)) return true;
    if (pressed.ends_with("/button_spectate") || pressed.ends_with("/brawl_button") ||
        pressed.ends_with("/button_play") || pressed.ends_with("/play_button")) {
        battleRequested_ = true;
        __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
            "HomePage original play CTA path=%s requests offline Tutorial BattleScreen", pressed.c_str());
        return true;
    }
    __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
        "HomePage button action path=%s status=original_handler_unavailable", pressed.c_str());
    return true;
}

bool HomePage::pointerCancel(std::int32_t touchId) {
    if (hamburgerBlockedTouches_.erase(touchId) != 0) return true;
    if (!pressedOverlayPath_.empty()) {
        if (languagePickerOpen_) languageButtonAnimations_.pointerCancel(touchId);
        else settingsButtonAnimations_.pointerCancel(touchId);
        pressedOverlayPath_.clear();
        pressedOverlayInside_ = false;
        return true;
    }
    const auto active = pressedButtons_.find(touchId);
    if (active == pressedButtons_.end()) return false;
    setButtonState(active->second.path, 0);
    __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
        "HomePage button state touch=%d path=%s state=cancelled",
        touchId, active->second.path.c_str());
    pressedButtons_.erase(active);
    return true;
}

bool HomePage::backButtonPressed() {
    if (languagePickerOpen_) {
        closeLanguagePicker();
        return true;
    }
    if (settingsOpen_) {
        closeSettings();
        return true;
    }
    return false;
}

bool HomeScreen::enter(const LogicHomeMode& logic, SupercellSWF& ui,
                       SupercellSWF& theme, const Stage& stage,
                       const PlayMusic& playMusic, std::string& error) {
    exit();
    const LogicClientHome* home = logic.getHome();
    const LogicClientAvatar* avatar = logic.getPlayerAvatar();
    if (!logic.isLoaded() || !home || !avatar || !home->isValid() || !avatar->isValid()) {
        error = "HomeScreen::enter requires initialized LogicClientHome and LogicClientAvatar";
        return false;
    }
    const auto themeExport = std::find(theme.exportNames().begin(), theme.exportNames().end(),
                                       home->themeExportName());
    if (themeExport == theme.exportNames().end()) {
        error = "selected theme export is missing: " + home->themeExportName();
        return false;
    }
    const std::size_t themeIndex = static_cast<std::size_t>(themeExport - theme.exportNames().begin());
    auto* themeOriginal = theme.getOriginalMovieClip(theme.exportIds()[themeIndex]);
    if (!themeOriginal) {
        error = "selected theme MovieClip could not be resolved";
        return false;
    }
    background_ = MovieClip::createMovieClip(*themeOriginal, theme);
    if (!background_) {
        error = "selected theme MovieClip timeline could not be instantiated";
        return false;
    }
    const float stageScale = stage.scale() == 0.0f ? 0.1f : stage.scale();
    const int availableWidth = stage.logicalWidth() - static_cast<int>(
        (stage.leftInset() + stage.rightInset()) / stageScale);
    const int availableHeight = stage.logicalHeight() - static_cast<int>(
        (stage.topInset() + stage.bottomInset()) / stageScale);
    MovieClip* backgroundArt = background_->getMovieClipByName("bg");
    if (!backgroundArt) backgroundArt = background_.get();
    const auto bounds = clipBounds(*backgroundArt);
    const float boundsWidth = bounds[2] - bounds[0];
    const float boundsHeight = bounds[3] - bounds[1];
    if (std::isfinite(boundsWidth) && std::isfinite(boundsHeight) &&
        boundsWidth > 0.0f && boundsHeight > 0.0f) {
        const float widthRatio = (static_cast<float>(availableWidth + 4) +
            std::max(stage.leftInset(), stage.rightInset()) * 2.0f) / boundsWidth;
        const float heightRatio = (static_cast<float>(availableHeight + 4) +
            std::max(stage.topInset(), stage.bottomInset()) * 2.0f) / boundsHeight;
        // Fit the theme artwork to the available viewport in both directions.
        // Some themes have an oversized repeating field in `bg`; leaving it at
        // its authored scale makes that pattern dominate the whole lobby.
        const float scale = std::max(widthRatio, heightRatio);
        auto matrix = backgroundArt->matrix();
        const float oldScaleX = std::hypot(matrix[0], matrix[1]);
        const float oldScaleY = std::hypot(matrix[2], matrix[3]);
        const float targetScaleX = oldScaleX * scale;
        const float targetScaleY = oldScaleY * scale;
        const float centerX = (bounds[0] + bounds[2]) * 0.5f;
        const float centerY = (bounds[1] + bounds[3]) * 0.5f;
        matrix[4] += centerX * (oldScaleX - targetScaleX);
        matrix[5] += centerY * (oldScaleY - targetScaleY);
        matrix[0] *= scale;
        matrix[1] *= scale;
        matrix[2] *= scale;
        matrix[3] *= scale;
        backgroundArt->setMatrix(matrix);
    }
    background_->setMatrix({1, 0, 0, 1,
        static_cast<float>(availableWidth) * 0.5f,
        static_cast<float>(availableHeight) * 0.5f});
    // The lobby theme contains animated clips (glows, floating shapes, etc.).
    // Stopping all timelines here left the background frozen on its first frame.
    background_->playAll();
    homePage_ = std::make_unique<HomePage>();
    if (!homePage_->enter(logic, ui, background_.get(), stage, error)) {
        homePage_.reset();
        background_.reset();
        return false;
    }
    if (!gui_.layer(4).addChildAt(*homePage_, gui_.layer(4).childCount())) {
        error = "GUI layer 4 could not attach HomePage";
        homePage_->exit();
        homePage_.reset();
        background_.reset();
        return false;
    }
    themeMusicFileName_ = home->themeMusicFileName();
    if (playMusic) playMusic(home->themeMusicFileName(), home->themeMusicLoops(), home->themeMusicVolume());
    __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
        "HomeScreen::enter theme=%s export=%s guiLayer=4 selectedHero=%s selectedSkin=%s",
        home->themeName().c_str(), home->themeExportName().c_str(),
        avatar->getSelectedHero()->characterName.c_str(),
        avatar->getSelectedHero()->defaultSkinName.c_str());
    loaded_ = true;
    return true;
}

void HomeScreen::exit() {
    if (homePage_) {
        gui_.layer(4).removeChild(*homePage_);
        homePage_->exit();
        homePage_.reset();
    }
    background_.reset();
    themeMusicFileName_.clear();
    loaded_ = false;
}

bool HomeScreen::update(float deltaSeconds) {
    return loaded_ && homePage_ && homePage_->update(deltaSeconds);
}

bool HomeScreen::pointerDown(float stageX, float stageY, std::int32_t touchId) {
    return loaded_ && homePage_ && homePage_->pointerDown(stageX, stageY, touchId);
}

bool HomeScreen::pointerMove(float stageX, float stageY, std::int32_t touchId) {
    return loaded_ && homePage_ && homePage_->pointerMove(stageX, stageY, touchId);
}

bool HomeScreen::pointerUp(float stageX, float stageY, std::int32_t touchId) {
    return loaded_ && homePage_ && homePage_->pointerUp(stageX, stageY, touchId);
}

bool HomeScreen::pointerCancel(std::int32_t touchId) {
    return loaded_ && homePage_ && homePage_->pointerCancel(touchId);
}

bool HomeScreen::backButtonPressed() {
    return loaded_ && homePage_ && homePage_->backButtonPressed();
}

bool HomeScreen::consumeBattleRequest() {
    return loaded_ && homePage_ && homePage_->consumeBattleRequest();
}
bool HomeScreen::consumeHeroListRequest() { return loaded_ && homePage_ && homePage_->consumeHeroListRequest(); }
bool HomeScreen::consumeEventListRequest() { return loaded_ && homePage_ && homePage_->consumeEventListRequest(); }
void HomeScreen::setSelectedEvent(const EventMode& mode, const EventLocation& location) {
    if (loaded_ && homePage_) homePage_->setSelectedEvent(mode, location);
}

bool HomeScreen::render(const Stage& stage, float deltaSeconds,
                        const Submit& submit, NativeFont* font,
                        const TextField::Draw& textDraw, float pointSize) {
    if (!loaded_ || !submit) return false;
    const std::array<float, 6> identity{1, 0, 0, 1, 0, 0};
    const std::array<std::uint8_t, 7> color{255, 255, 255, 255, 0, 0, 0};
    const Shape::Draw backgroundDraw = [&](std::uint8_t texture,
            std::span<const Shape::Vertex> vertices) { submit(2, texture, vertices); };
    if (!background_ || !background_->render(identity, color, deltaSeconds, backgroundDraw, font, textDraw, pointSize)) return false;
    if (!gui_.render(deltaSeconds, submit, font, textDraw, pointSize)) return false;
    static_cast<void>(stage);
    return true;
}

const std::array<float, 4>& HomePage::heroTouchBounds() const { return heroTouchBounds_; }
bool HomePage::settingsOverlayOpen() const { return settingsOpen_ || languagePickerOpen_; }
const std::array<float, 4>& HomeScreen::heroTouchBounds() const { return homePage_->heroTouchBounds(); }
const std::array<float, 4>& GameScreen::heroTouchBounds() const { return homeScreen_->heroTouchBounds(); }
const std::array<float, 4>& HomePage::heroViewport() const { return heroViewport_; }
const std::array<float, 4>& HomeScreen::heroViewport() const { return homePage_->heroViewport(); }
const std::array<float, 4>& GameScreen::heroViewport() const { return homeScreen_->heroViewport(); }

bool HomeScreen::isLoaded() const { return loaded_; }
void HomeScreen::setPopupSink(std::function<void(const PopupRequest&)> sink) {
    if (homePage_) homePage_->setPopupSink(std::move(sink));
}
void HomeScreen::syncAccountHud() {
    if (homePage_) homePage_->syncAccountHud();
}
bool HomeScreen::settingsOverlayOpen() const { return homePage_ && homePage_->settingsOverlayOpen(); }
const std::string& HomeScreen::themeMusicFileName() const { return themeMusicFileName_; }

bool GameScreen::enter(HomeMode& mode, const Stage& stage,
                       const HomeScreen::PlayMusic& playMusic,
                       std::string& error) {
    exit();
    if (!mode.uiResources() || !mode.themeResources()) {
        error = "GameScreen::enter requires loaded HomeMode resources";
        return false;
    }
    homeScreen_ = std::make_unique<HomeScreen>();
    if (!homeScreen_->enter(mode.getLogicHomeMode(), *mode.uiResources(),
                            *mode.themeResources(), stage, playMusic, error)) {
        homeScreen_.reset();
        return false;
    }
    entered_ = true;
    homeScreen_->setPopupSink(popupSinkForward_);
    return true;
}

void GameScreen::exit() {
    if (homeScreen_) homeScreen_->exit();
    homeScreen_.reset();
    entered_ = false;
}

bool GameScreen::update(float deltaSeconds) {
    return entered_ && homeScreen_ && homeScreen_->update(deltaSeconds);
}

bool GameScreen::pointerDown(float stageX, float stageY, std::int32_t touchId) {
    return entered_ && homeScreen_ && homeScreen_->pointerDown(stageX, stageY, touchId);
}

bool GameScreen::pointerMove(float stageX, float stageY, std::int32_t touchId) {
    return entered_ && homeScreen_ && homeScreen_->pointerMove(stageX, stageY, touchId);
}

bool GameScreen::pointerUp(float stageX, float stageY, std::int32_t touchId) {
    return entered_ && homeScreen_ && homeScreen_->pointerUp(stageX, stageY, touchId);
}

bool GameScreen::pointerCancel(std::int32_t touchId) {
    return entered_ && homeScreen_ && homeScreen_->pointerCancel(touchId);
}

bool GameScreen::backButtonPressed() {
    return entered_ && homeScreen_ && homeScreen_->backButtonPressed();
}

bool GameScreen::consumeBattleRequest() {
    return entered_ && homeScreen_ && homeScreen_->consumeBattleRequest();
}
bool GameScreen::consumeHeroListRequest() { return entered_ && homeScreen_ && homeScreen_->consumeHeroListRequest(); }
bool GameScreen::consumeEventListRequest() { return entered_ && homeScreen_ && homeScreen_->consumeEventListRequest(); }
void GameScreen::setSelectedEvent(const EventMode& mode, const EventLocation& location) {
    if (entered_ && homeScreen_) homeScreen_->setSelectedEvent(mode, location);
}

bool GameScreen::render(const Stage& stage, float deltaSeconds,
                        const HomeScreen::Submit& submit, NativeFont* font,
                        const TextField::Draw& textDraw, float pointSize) {
    return entered_ && homeScreen_ && homeScreen_->render(
        stage, deltaSeconds, submit, font, textDraw, pointSize);
}

bool GameScreen::isLoaded() const { return entered_ && homeScreen_ && homeScreen_->isLoaded(); }
void GameScreen::setPopupSink(std::function<void(const PopupRequest&)> sink) {
    if (homeScreen_) homeScreen_->setPopupSink(std::move(sink));
}
void GameScreen::syncAccountHud() {
    if (homeScreen_) homeScreen_->syncAccountHud();
}
bool GameScreen::settingsOverlayOpen() const { return homeScreen_ && homeScreen_->settingsOverlayOpen(); }

HomeMode::HomeMode() = default;

HomeMode::~HomeMode() {
    exit();
    if (pendingResources_.valid()) pendingResources_.wait();
}

bool HomeMode::enter() {
    if (phase_ != Phase::Entered) return false;
    return true;
}

void HomeMode::exit() {
    if (gameScreen_) gameScreen_->exit();
    gameScreen_.reset();
    resources_.reset();
    completedResourceFiles_.reset();
    error_.clear();
    phase_ = Phase::Entered;
}

HomeResources HomeMode::loadResources(
        const LogicClientHome* home,
        std::shared_ptr<std::atomic<std::uint32_t>> completedResourceFiles) {
    const auto resourceStart = std::chrono::steady_clock::now();
    HomeResources resources;
    if (!home || !home->isValid()) {
        resources.error = "HomeMode resource load requires valid LogicClientHome";
        return resources;
    }
    resources.completedResourceFiles = std::move(completedResourceFiles);
    struct LoadedAsset {
        std::unique_ptr<SupercellSWF> swf;
        std::string error;
        double elapsedMs = 0.0;
    };
    const auto completed = resources.completedResourceFiles;
    const auto loadAsset = [completed](std::string path) {
        LoadedAsset loaded;
        const auto started = std::chrono::steady_clock::now();
        const auto resourceLoaded = [completed]() {
            if (!completed) return;
            const std::uint32_t count = completed->fetch_add(1) + 1;
            __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
                "HomeMode resource files loaded=%u/4", count);
        };
        if (!loadSwfAsset(path, loaded.swf, loaded.error, resourceLoaded))
            loaded.swf.reset();
        loaded.elapsedMs = std::chrono::duration<double, std::milli>(
            std::chrono::steady_clock::now() - started).count();
        return loaded;
    };
    const std::string themePath = home->themeFileName();
    auto uiFuture = std::async(std::launch::async, loadAsset, std::string("sc/ui.sc"));
    auto themeFuture = std::async(std::launch::async, loadAsset, themePath);
    auto ui = uiFuture.get();
    auto theme = themeFuture.get();
    resources.ui = std::move(ui.swf);
    resources.theme = std::move(theme.swf);
    if (!ui.error.empty()) resources.error = std::move(ui.error);
    if (resources.error.empty() && !theme.error.empty()) resources.error = std::move(theme.error);
    if (!resources.error.empty()) return resources;
    __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
        "HomeMode loaded sc/ui.sc elapsedMs=%.2f exports=%zu clips=%zu textures=%zu",
        ui.elapsedMs,
        resources.ui->exportNames().size(), resources.ui->movieClips().size(), resources.ui->textures().size());
    __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
        "HomeMode loaded %s elapsedMs=%.2f exports=%zu clips=%zu textures=%zu",
        themePath.c_str(), theme.elapsedMs,
        resources.theme->exportNames().size(), resources.theme->movieClips().size(), resources.theme->textures().size());
    __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
        "HomeMode resource load totalMs=%.2f",
        std::chrono::duration<double, std::milli>(std::chrono::steady_clock::now() - resourceStart).count());
    return resources;
}

void HomeMode::updateLoadingEf(GameStateManager& manager, float deltaSeconds,
                               const Stage& stage,
                               const HomeScreen::PlayMusic& playMusic) {
    switch (phase_) {
        case Phase::Entered:
            if (!manager.hasGameData()) return;
            completedResourceFiles_ = std::make_shared<std::atomic<std::uint32_t>>(0);
            pendingResources_ = std::async(std::launch::async,
                [home = manager.home_.get(), completed = completedResourceFiles_]() {
                return loadResources(home, completed);
            });
            phase_ = Phase::LoadingResources;
            break;
        case Phase::LoadingResources:
            if (!pendingResources_.valid() ||
                pendingResources_.wait_for(std::chrono::seconds(0)) != std::future_status::ready) return;
            resources_ = std::make_unique<HomeResources>(pendingResources_.get());
            if (!resources_->error.empty() || !resources_->ui || !resources_->theme) {
                error_ = resources_->error.empty() ? "HomeMode resource bundle is incomplete" : resources_->error;
                phase_ = Phase::Failed;
                return;
            }
            phase_ = Phase::WaitingForGameData;
            break;
        case Phase::WaitingForGameData:
            if (!manager.hasGameData()) return;
            if (!logicHomeMode_.loadHomeState(
                    manager.home_, manager.avatar_, manager.startTimeSeconds_)) {
                error_ = "HomeMode could not initialize LogicHomeMode";
                phase_ = Phase::Failed;
                return;
            }
            phase_ = Phase::CreatingScreen;
            break;
        case Phase::CreatingScreen:
            gameScreen_ = std::make_unique<GameScreen>();
            gameScreen_->popupSinkForward_ = manager.popupSink_;
            if (!gameScreen_->enter(*this, stage, playMusic, error_)) {
                phase_ = Phase::Failed;
                return;
            }
            phase_ = Phase::Loaded;
            break;
        case Phase::Loaded:
            if (!gameScreen_ || !gameScreen_->update(deltaSeconds)) {
                error_ = "HomeMode GameScreen update failed";
                phase_ = Phase::Failed;
            }
            break;
        case Phase::Failed:
            break;
    }
}

bool HomeMode::pointerDown(float stageX, float stageY, std::int32_t touchId) {
    return gameScreen_ && gameScreen_->pointerDown(stageX, stageY, touchId);
}

bool HomeMode::pointerMove(float stageX, float stageY, std::int32_t touchId) {
    return gameScreen_ && gameScreen_->pointerMove(stageX, stageY, touchId);
}

bool HomeMode::pointerUp(float stageX, float stageY, std::int32_t touchId) {
    return gameScreen_ && gameScreen_->pointerUp(stageX, stageY, touchId);
}

bool HomeMode::pointerCancel(std::int32_t touchId) {
    return gameScreen_ && gameScreen_->pointerCancel(touchId);
}

bool HomeMode::backButtonPressed() {
    return gameScreen_ && gameScreen_->backButtonPressed();
}

bool HomeMode::consumeBattleRequest() {
    return gameScreen_ && gameScreen_->consumeBattleRequest();
}
bool HomeMode::consumeHeroListRequest() { return gameScreen_ && gameScreen_->consumeHeroListRequest(); }
bool HomeMode::consumeEventListRequest() { return gameScreen_ && gameScreen_->consumeEventListRequest(); }
void HomeMode::setSelectedEvent(const EventMode& mode, const EventLocation& location) {
    if (gameScreen_) gameScreen_->setSelectedEvent(mode, location);
}
bool HomeMode::settingsOverlayOpen() const { return gameScreen_ && gameScreen_->settingsOverlayOpen(); }
void HomeMode::setPopupSink(std::function<void(const PopupRequest&)> sink) {
    if (gameScreen_) gameScreen_->setPopupSink(std::move(sink));
}
void HomeMode::syncAccountHud() {
    if (gameScreen_) gameScreen_->syncAccountHud();
}

bool HomeMode::isLoaded() const { return phase_ == Phase::Loaded && gameScreen_ && gameScreen_->isLoaded(); }
bool HomeMode::hasFailed() const { return phase_ == Phase::Failed; }
float HomeMode::getLoadingProgress() const {
    if (phase_ == Phase::Loaded) return 1.0f;
    if (!completedResourceFiles_) return 0.5f;
    constexpr float loadingStep = 1.0f / 7.0f;
    constexpr std::uint32_t resourceFileCount = 4;
    const std::uint32_t completed = std::min(
        completedResourceFiles_->load(), resourceFileCount);
    const std::uint32_t remaining = resourceFileCount - completed;
    const float resourceStep = loadingStep -
        static_cast<float>(remaining) * loadingStep / static_cast<float>(resourceFileCount);
    const float progress = 0.5f +
        (static_cast<float>(phase_) * loadingStep + resourceStep) * 0.5f;
    return std::clamp(progress, 0.0f, 1.0f);
}
const std::string& HomeMode::error() const { return error_; }
const LogicHomeMode& HomeMode::getLogicHomeMode() const { return logicHomeMode_; }
SupercellSWF* HomeMode::uiResources() const { return resources_ ? resources_->ui.get() : nullptr; }
SupercellSWF* HomeMode::themeResources() const { return resources_ ? resources_->theme.get() : nullptr; }
GameScreen* HomeMode::gameScreen() const { return gameScreen_.get(); }
HomeMode::Phase HomeMode::phase() const { return phase_; }

bool InitState::enter(GameDataSource& source, GameStateManager& manager) {
    GameDataBundle data;
    if (!source.load(data, error_)) {
        hasFailed_ = true;
        return false;
    }
    resourcesLoaded_ = manager.setGameData(std::move(data.home), std::move(data.avatar),
                                           std::move(data.battleAssets), data.startTimeSeconds);
    if (!resourcesLoaded_) {
        error_ = "InitState offline source returned invalid game models";
        hasFailed_ = true;
        return false;
    }
    return true;
}

void InitState::updateLoading(GameStateManager& manager) {
    if (resourcesLoaded_ && !hasFailed_ && !manager.hasPendingState_) {
        manager.pendingState_ = GameStateManager::StateId::Home;
        manager.hasPendingState_ = true;
        __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
            "Offline InitState requested HomeMode StateId=4 after validated local models");
    }
}

bool InitState::resourcesLoaded() const { return resourcesLoaded_; }
bool InitState::hasFailed() const { return hasFailed_; }
const std::string& InitState::error() const { return error_; }

bool GameStateManager::startOffline() {
    if (started_) return !failed_;
    started_ = true;
    currentState_ = StateId::Init;
    popupManager_ = std::make_unique<PopupManager>();
    popupSink_ = [this](const PopupRequest& request) { routePopupSink(request); };
    if (!initState_.enter(offlineDataSource_, *this)) {
        failed_ = true;
        error_ = initState_.error();
        __android_log_print(ANDROID_LOG_ERROR, "BrawlClientv36", "InitState failed: %s", error_.c_str());
        return false;
    }
    return true;
}

// Titan plays brawler voice lines from the avatar state machine: one line when
// the battle starts, one on the super, one on taking damage, one on death and a
// celebration after a kill. The offline battle has no avatar object, so the same
// events are derived from what the battle loop already knows: the active model
// animation changes (attack / reload / hit / death clips come from skin_confs)
// and the current hitpoints of the debug HUD.
void GameStateManager::updateBattleVoice(BattleScreen& battle, float deltaSeconds) {
    static_cast<void>(deltaSeconds);
    if (!battleAssets_) return;
    const auto& character = battleAssets_->character();
    const std::string animation = battle.activeModelAnimation();
    if (animation == battleVoiceAnimation_) return;
    battleVoiceAnimation_ = animation;
    if (animation.empty()) return;
    // skin_confs gives every brawler one `*SoundVO` per event plus the animation
    // that plays when the event happens. Titan triggers the line from the
    // animation, so the same mapping is used here instead of guessing from names.
    // `start` and `attack` are queued by BattleAttackSystem itself.
    if (!character.sadAnimationName.empty() && animation == character.sadAnimationName)
        battle.triggerVoice("death", 0.0f);
    else if (!character.pushbackAnimationName.empty() &&
             animation == character.pushbackAnimationName)
        battle.triggerVoice("takedamage", 1.2f);
    else if (!character.secondaryAttackAnimation.empty() &&
             animation == character.secondaryAttackAnimation)
        battle.triggerVoice("useulti", 0.8f);
    else if ((!character.happyAnimationName.empty() &&
              animation == character.happyAnimationName) ||
             (!character.happyLoopAnimationName.empty() &&
              animation == character.happyLoopAnimationName))
        battle.triggerVoice("killcelebration", 2.0f);
}

GameStateManager::GameStateManager() = default;
GameStateManager::~GameStateManager() = default;

void GameStateManager::update(float deltaSeconds, bool splashPlaying,
                              const Stage& stage,
                              const HomeScreen::PlayMusic& playMusic) {
    if (!started_ || failed_) return;
    if (!lastStage_) lastStage_ = std::make_unique<Stage>(stage); else *lastStage_ = stage;
    processPopupRequests();
    // Popups spend coins, gems and trophies, so the HUD follows the account revision.
    if (homeMode_) homeMode_->syncAccountHud();
    if (popupManager_ && popupManager_->isOpen()) {
        popupManager_->update(deltaSeconds);
        return;
    }
    if (heroScreens_) { heroScreens_->update(deltaSeconds); processHeroNavigation(); }
    if (currentState_ == StateId::Loading) {
        if (loadingTarget_ == StateId::Home) {
            constexpr float minimumVisibleSeconds = 0.55f;
            homeExitLoadingElapsed_ += std::max(0.0f, deltaSeconds);
            loadingProgress_.store(std::clamp(homeExitLoadingElapsed_ / minimumVisibleSeconds,
                                               0.02f, 0.98f),
                                   std::memory_order_release);
            if (homeExitLoadingElapsed_ < minimumVisibleSeconds) return;
            loadingProgress_.store(1.0f, std::memory_order_release);
            changeToState(StateId::Home, stage, playMusic);
            __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
                "LoadingScreen completed Battle-to-Home transition");
            return;
        }
        if (!loadingPreparationComplete_) {
            if (!homeMode_ || !homeMode_->isLoaded() || !battleAssets_ ||
                !homeMode_->uiResources() || !avatar_) {
                failed_ = true;
                error_ = "Battle loading requires the ready HomeMode, UI resources, avatar, and battle assets";
                return;
            }
            if (!loadingPreparationStarted_) {
                if (lobbyCharacter_) lobbyCharacter_->reset();
                lobbyCharacter_.reset();
                if (battleScreen_ && battleScreen_->isLoaded()) {
                    battleScreen_->resetMatchState();
                    loadingProgress_.store(1.0f, std::memory_order_release);
                    loadingPreparationComplete_ = true;
                    return;
                }
                battleScreen_ = std::make_unique<BattleScreen>();
                error_.clear();
                BattleScreen* const screen = battleScreen_.get();
                const battle::OriginalBattleAssets* const assets = battleAssets_.get();
                SupercellSWF* const ui = homeMode_->uiResources();
                const std::string playerName = avatar_->name();
                const EventLocation battleLocation = activeBattleLocation_;
                const EventMode* battleMode = eventCatalog_.find(selectedEventMode_);
                const int variation = battleMode ? battleMode->variation : 12;
                const Stage loadingStage = stage;
                loadingProgress_.store(0.0f, std::memory_order_release);
                battlePreparationFuture_ = std::async(std::launch::async,
                    [this, screen, assets, ui, playerName, battleLocation, variation, loadingStage]() {
                        const auto reportProgress = [this](float progress) {
                            if (std::isfinite(progress))
                                loadingProgress_.store(std::clamp(progress, 0.0f, 1.0f),
                                    std::memory_order_release);
                        };
                        return screen->enter(*assets, *ui, loadingStage, playerName,
                            battleLocation.map, battleLocation.theme, variation, error_, reportProgress);
                    });
                loadingPreparationStarted_ = true;
                return;
            }
            if (!battlePreparationFuture_.valid()) {
                failed_ = true;
                error_ = "Battle resource preparation was not started";
                return;
            }
            if (battlePreparationFuture_.wait_for(std::chrono::seconds(0)) !=
                std::future_status::ready) return;
            const bool prepared = battlePreparationFuture_.get();
            if (!prepared) {
                failed_ = true;
                battleScreen_.reset();
                __android_log_print(ANDROID_LOG_ERROR, "BrawlClientv36",
                    "BattleScreen::enter failed during LoadingScreen: %s", error_.c_str());
                return;
            }
            loadingProgress_.store(1.0f, std::memory_order_release);
            loadingPreparationComplete_ = true;
            return;
        }
        currentState_ = loadingTarget_;
        loadingPreparationComplete_ = false;
        loadingPreparationStarted_ = false;
        loadingProgress_.store(0.0f, std::memory_order_release);
        __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
            "LoadingScreen completed actual BattleScreen resource preparation; entering Battle state");
        return;
    }
    if (currentState_ == StateId::Init) {
        initState_.updateLoading(*this);
        if (hasPendingState_ && !splashPlaying) changeToState(pendingState_, stage, playMusic);
    }
    if (currentState_ == StateId::Home && homeMode_) {
        if (lobbyCharacter_) lobbyCharacter_->update(deltaSeconds);
        homeMode_->updateLoadingEf(*this, deltaSeconds, stage, playMusic);
        if (homeMode_->isLoaded()) updateHomeSelectedEvent();
        if (homeMode_->hasFailed()) {
            failed_ = true;
            error_ = homeMode_->error();
            __android_log_print(ANDROID_LOG_ERROR, "BrawlClientv36", "HomeMode failed: %s", error_.c_str());
        }
    }
    if (currentState_ == StateId::Battle && battleScreen_) {
        battleScreen_->update(deltaSeconds);
        updateBattleVoice(*battleScreen_, deltaSeconds);
        if (battleScreen_->consumeHomeRequest()) {
            pendingState_ = StateId::Home;
            hasPendingState_ = true;
        }
        if (battleScreen_->consumeBattleEnd() && popupManager_ && !popupManager_->isOpen()) {
            PopupRequest request{PopupKind::BattleEnd};
            request.primaryParam = battleScreen_->battleEndResult();
            request.intParam = battleScreen_->battleEndTrophies();
            // Stars: 3 for victory, 0 for defeat.
            int stars = (battleScreen_->battleEndResult() == "victory") ? 3 : 0;
            request.secondaryParam = std::to_string(stars);
            // MVP info.
            request.tertiaryParam = battleScreen_->isPlayerMVP() ? "1" : "0";
            request.quaternaryParam = battleScreen_->mvpHeroName();
            // Battle statistics.
            request.battleScore = battleScreen_->battleScore();
            request.battleBotsKilled = battleScreen_->battleBotsKilled();
            request.battleWaveReached = battleScreen_->battleWaveReached();
            request.battleDamageDealt = battleScreen_->battleDamageDealt();
            if (popupManager_->open(request, popupContext())) {
                battleEndPending_ = true;
                __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
                    "Titan battle end popup opened result=%s trophies=%d stars=%d",
                    battleScreen_->battleEndResult().c_str(), battleScreen_->battleEndTrophies(), stars);
            }
        }
        if (battleEndPending_ && popupManager_ && !popupManager_->isOpen()) {
            battleEndPending_ = false;
            // Record the battle in the battle log before returning home.
            auto& acc = PopupAccountState::instance();
            BattleLogRecord rec;
            rec.modeName = selectedEventMode_.empty() ? "Showdown" : selectedEventMode_;
            rec.modeTid = selectedEventMode_.empty() ? "TID_MODE_SHOWDOWN" : selectedEventMode_;
            rec.mapName = selectedHomeLocation_.name;
            rec.mapTid = selectedHomeLocation_.tid;
            rec.timeAgo = "Just now";
            rec.result = (battleScreen_->battleEndResult() == "victory") ? 0 : 1;
            rec.trophyDelta = battleScreen_->battleEndTrophies();
            rec.durationText = "1:48";
            rec.playerNames[0] = acc.formattedPlayerName();
            rec.heroIcons[0] = "brawler_icon_01";
            rec.mvpIndex = 0;
            acc.battleLog.push_back(rec);
            if (acc.battleLog.size() > 20) acc.battleLog.erase(acc.battleLog.begin());
            ++acc.revision;

            pendingState_ = StateId::Home;
            hasPendingState_ = true;
            __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
                "Titan battle end popup closed, battle logged, returning to Home");
        }
    }
    if (hasPendingState_ && !splashPlaying && currentState_ != StateId::Init)
        changeToState(pendingState_, stage, playMusic);
    static_cast<void>(deltaSeconds);
}

bool GameStateManager::pointerDown(float stageX, float stageY, std::int32_t touchId) {
    if (failed_) return false;
    if (popupManager_ && popupManager_->isOpen()) {
        popupManager_->pointerDown(popupContext(), stageX, stageY, touchId);
        return true;
    }
    if (eventScreen_) return eventScreen_->pointerDown(stageX, stageY, touchId);
    if (heroScreens_) return heroScreens_->pointerDown(stageX, stageY, touchId);
    if (currentState_ == StateId::Home && homeMode_) {
        if (homeMode_->pointerDown(stageX, stageY, touchId)) return true;
        if (lobbyCharacter_ && homeMode_->gameScreen()) {
            const auto& area = homeMode_->gameScreen()->heroTouchBounds();
            if (stageX >= area[0] && stageX <= area[2] && stageY >= area[1] && stageY <= area[3]) {
                heroTouchId_=touchId; heroTouchX_=stageX; heroTouchY_=stageY; heroTouchMoved_=false;
                return lobbyCharacter_->rotation().press(stageX, touchId);
            }
        }
        return false;
    }
    if (currentState_ == StateId::Battle && battleScreen_)
        return battleScreen_->pointerDown(stageX, stageY, touchId);
    return false;
}

bool GameStateManager::pointerMove(float stageX, float stageY, std::int32_t touchId) {
    if (failed_) return false;
    if (popupManager_ && popupManager_->isOpen()) {
        popupManager_->pointerMove(popupContext(), stageX, stageY, touchId);
        return true;
    }
    if (eventScreen_) return eventScreen_->pointerMove(stageX, stageY, touchId);
    if (heroScreens_) return heroScreens_->pointerMove(stageX, stageY, touchId);
    if (touchId==heroTouchId_ && std::hypot(stageX-heroTouchX_,stageY-heroTouchY_)>8) heroTouchMoved_=true;
    if (currentState_ == StateId::Home && homeMode_) {
        if (lobbyCharacter_ && lobbyCharacter_->rotation().move(stageX, touchId)) return true;
        return homeMode_->pointerMove(stageX, stageY, touchId);
    }
    if (currentState_ == StateId::Battle && battleScreen_)
        return battleScreen_->pointerMove(stageX, stageY, touchId);
    return false;
}

bool GameStateManager::pointerUp(float stageX, float stageY, std::int32_t touchId) {
    if (failed_) return false;
    if (popupManager_ && popupManager_->isOpen()) {
        popupManager_->pointerUp(popupContext(), stageX, stageY, touchId);
        processPopupRequests();
        return true;
    }
    if (eventScreen_) {
        const bool handled = eventScreen_->pointerUp(stageX, stageY, touchId);
        processEventNavigation();
        return handled;
    }
    if (heroScreens_ && lastStage_) {
        const bool handled=heroScreens_->pointerUp(stageX,stageY,touchId,*lastStage_);
        if (heroScreens_->takeSelectionSound()) heroSelectionSoundPending_=true;
        processHeroNavigation(); return handled;
    }
    if (currentState_ == StateId::Home && homeMode_) {
        if (lobbyCharacter_ && lobbyCharacter_->rotation().release(touchId)) {
            const bool tap=heroTouchId_==touchId && !heroTouchMoved_ && std::hypot(stageX-heroTouchX_,stageY-heroTouchY_)<=8;
            heroTouchId_=-1;
            if(tap)openHeroList();
            return true;
        }
        const bool handled = homeMode_->pointerUp(stageX, stageY, touchId);
        if (handled && homeMode_->consumeHeroListRequest()) return openHeroList();
        if (handled && homeMode_->consumeEventListRequest()) return openEventList();
        if (handled && homeMode_->consumeBattleRequest()) {
            const EventLocation* selected = eventCatalog_.chooseBattleLocation(selectedEventMode_);
            if (!selected) return false;
            activeBattleLocation_ = *selected;
            selectedHomeLocation_ = *selected;
            updateHomeSelectedEvent();
            // Fake matchmaking: open WaitingPopup first, then start the battle
            // when it closes. The player can quit the search at any time.
            if (popupManager_ && !popupManager_->isOpen()) {
                PopupRequest request{PopupKind::WaitingPopup};
                request.intParam = 1;   // players
                request.secondaryParam = "8"; // maxPlayers
                if (popupManager_->open(request, popupContext())) {
                    battleAfterMatchmaking_ = true;
                    __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
                        "Titan play requested, opening WaitingPopup before battle");
                }
            }
            return handled;
        }
        return handled;
    }
    if (currentState_ == StateId::Battle && battleScreen_) {
        const bool handled = battleScreen_->pointerUp(stageX, stageY, touchId);
        if (handled && battleScreen_->consumeHomeRequest()) {
            pendingState_ = StateId::Home;
            hasPendingState_ = true;
        }
        return handled;
    }
    return false;
}

bool GameStateManager::pointerCancel(std::int32_t touchId) {
    if (failed_) return false;
    if (popupManager_ && popupManager_->isOpen()) return popupManager_->pointerCancel(touchId);
    if (eventScreen_) return eventScreen_->pointerCancel(touchId);
    if (heroScreens_) return heroScreens_->pointerCancel(touchId);
    if (heroTouchId_==touchId) heroTouchId_=-1;
    if (currentState_ == StateId::Home && homeMode_) {
        if (lobbyCharacter_ && lobbyCharacter_->rotation().release(touchId, true)) return true;
        return homeMode_->pointerCancel(touchId);
    }
    if (currentState_ == StateId::Battle && battleScreen_) return battleScreen_->pointerCancel(touchId);
    return false;
}

bool GameStateManager::backButtonPressed() {
    if (failed_) return false;
    if (popupManager_ && popupManager_->isOpen()) {
        popupManager_->back(popupContext());
        processPopupRequests();
        return true;
    }
    if (eventScreen_) { eventScreen_->back(); processEventNavigation(); return true; }
    if (heroScreens_ && lastStage_) { const bool handled=heroScreens_->back(*lastStage_); processHeroNavigation(); return handled; }
    if (currentState_ == StateId::Home && homeMode_) return homeMode_->backButtonPressed();
    if (currentState_ == StateId::Battle && battleScreen_) {
        const bool handled = battleScreen_->backButtonPressed();
        if (handled) {
            pendingState_ = StateId::Home;
            hasPendingState_ = true;
        }
        return handled;
    }
    return false;
}

bool GameStateManager::render(const Stage& stage, float deltaSeconds,
                              const HomeScreen::Submit& submit, NativeFont* font,
                              const TextField::Draw& textDraw, float pointSize) {
    if (failed_) return false;
    if (popupManager_ && popupManager_->isOpen())
        return renderWithPopups(stage, deltaSeconds, submit, font, textDraw, pointSize);
    if (eventScreen_) return eventScreen_->render(deltaSeconds, submit, font, textDraw, pointSize);
    if (heroScreens_) return heroScreens_->render(deltaSeconds,submit,font,textDraw,pointSize);
    if (currentState_ == StateId::Home && homeMode_ && homeMode_->gameScreen())
        return homeMode_->gameScreen()->render(stage, deltaSeconds, submit, font,
                                               textDraw, pointSize);
    if (currentState_ == StateId::Battle && battleScreen_)
        return battleScreen_->render(stage, deltaSeconds, submit, font, textDraw, pointSize);
    return false;
}

bool GameStateManager::renderWithPopups(const Stage& stage, float deltaSeconds,
                                        const HomeScreen::Submit& submit, NativeFont* font,
                                        const TextField::Draw& textDraw, float pointSize) {
    // A full screen popup (shop, brawl pass, news, ...) replaces the page entirely.
    if (popupManager_->hasFullScreenPopup())
        return popupManager_->render(deltaSeconds, submit, font, textDraw, pointSize);

    // Overlays sit on top of a page. TexturePreview flushes the 3D lobby model when
    // it meets the first draw call of a non-theme bank, so anything that was
    // submitted before the popup would be overpainted. Instead the page gets a
    // popup-aware sink: its vertices are forwarded here and submitted in the same
    // call as the popup overlay, so the model is already in the framebuffer.
    const PopupOverlaySink pageSink = [&](std::uint8_t bank, std::uint8_t alpha,
                                          std::span<const Shape::Vertex> vertices) {
        if (vertices.empty()) return;
        submit(bank, alpha, vertices);
    };
    bool pageRendered = false;
    if (eventScreen_) pageRendered = eventScreen_->renderOverPopup(stage, deltaSeconds, font, textDraw, pointSize, pageSink);
    else if (heroScreens_) pageRendered = heroScreens_->renderOverPopup(stage, deltaSeconds, font, textDraw, pointSize, pageSink);
    else if (currentState_ == StateId::Home && homeMode_ && homeMode_->gameScreen())
        pageRendered = homeMode_->gameScreen()->render(stage, deltaSeconds, pageSink, font, textDraw, pointSize);
    else if (currentState_ == StateId::Battle && battleScreen_)
        pageRendered = battleScreen_->render(stage, deltaSeconds, pageSink, font, textDraw, pointSize);
    if (!pageRendered) return false;

    return popupManager_->render(deltaSeconds, submit, font, textDraw, pointSize);
}

bool GameStateManager::popupContextReady() const {
    return homeMode_ && homeMode_->isLoaded() && homeMode_->uiResources() &&
        homeMode_->themeResources() && avatar_ && lastStage_;
}

PopupContext GameStateManager::popupContext() {
    // PopupContext keeps the theme export as a pointer, so the owning string has to
    // outlive the popup stack built from it.
    popupThemeExport_ = home_ ? home_->themeExportName() : "";
    return PopupContext{
        *homeMode_->uiResources(),
        *homeMode_->themeResources(),
        popupThemeExport_.c_str(),
        *avatar_,
        eventCatalog_,
        popupEventMode_.empty() ? selectedEventMode_ : popupEventMode_,
        selectedHomeLocation_,
        *lastStage_
    };
}

bool GameStateManager::popupOpen() const {
    return popupManager_ && popupManager_->isOpen();
}

bool GameStateManager::openPopup(const PopupRequest& request) {
    return openPopupInternal(request);
}

bool GameStateManager::openPopupInternal(const PopupRequest& request) {
    if (!popupContextReady()) {
        __android_log_print(ANDROID_LOG_WARN, "BrawlClientv36",
            "Popup request kind=%d deferred: resources are not ready", static_cast<int>(request.kind));
        pendingPopup_ = request;
        return false;
    }
    if (!popupManager_) popupManager_ = std::make_unique<PopupManager>();
    // EventDetails is opened both from a card in the event list (which must not
    // change the selected battle) and from the HUD, so honour its parameter.
    if (request.kind == PopupKind::EventDetails && !request.primaryParam.empty())
        selectedEventMode_ = request.primaryParam;
    PopupContext context = popupContext();
    const bool opened = popupManager_->open(request, context);
    if (!opened) {
        __android_log_print(ANDROID_LOG_ERROR, "BrawlClientv36",
            "Popup request kind=%d could not be created", static_cast<int>(request.kind));
        popupManager_->pushGenericDialog(context, "NOT AVAILABLE OFFLINE",
            "This popup could not be loaded from the original UI resources.");
    }
    return opened;
}

void GameStateManager::routePopupSink(const PopupRequest& request) {
    if (request.kind == PopupKind::None) return;
    openPopupInternal(request);
}

bool GameStateManager::launchPopupBattle(const PopupBattleLaunchRequest& request) {
    if (!eventCatalog_.find(request.modeName)) return false;
    const EventLocation* location = eventCatalog_.chooseBattleLocation(request.modeName);
    if (!location) return false;
    EventLocation launch = *location;
    if (!request.mapName.empty()) launch.name = request.mapName;
    if (!request.themeName.empty()) launch.theme = request.themeName;
    selectedEventMode_ = request.modeName;
    activeBattleLocation_ = launch;
    selectedHomeLocation_ = *location;
    updateHomeSelectedEvent();
    PopupAccountState::instance().recordBattle(*avatar_, eventCatalog_, request.modeName, launch);
    __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
        "Popup battle launch mode=%s map=%s theme=%s", request.modeName.c_str(),
        launch.map.c_str(), launch.theme.c_str());
    pendingState_ = StateId::Battle;
    hasPendingState_ = true;
    return true;
}

void GameStateManager::processPopupRequests() {
    if (!popupManager_) return;
    if (popupManager_->consumeHomeRequest()) {
        popupManager_->closeAll();
        if (heroScreens_) { heroScreens_.reset(); }
        if (eventScreen_) eventScreen_.reset();
        if (currentState_ != StateId::Home) {
            pendingState_ = StateId::Home;
            hasPendingState_ = true;
        }
    }
    if (popupManager_->consumeHeroListRequest()) {
        popupManager_->closeAll();
        openHeroList();
    }
    if (popupManager_->consumeEventListRequest()) {
        popupManager_->closeAll();
        openEventList();
    }
    if (auto battle = popupManager_->consumeBattleRequest()) {
        popupManager_->closeAll();
        launchPopupBattle(*battle);
    }
    if (pendingPopup_ && popupContextReady()) {
        const PopupRequest request = *pendingPopup_;
        pendingPopup_.reset();
        openPopupInternal(request);
    }
    // Fake matchmaking finished: WaitingPopup was closed (quit or timeout),
    // now start the actual battle.
    if (battleAfterMatchmaking_ && !popupManager_->isOpen()) {
        battleAfterMatchmaking_ = false;
        const EventLocation* selected = eventCatalog_.chooseBattleLocation(selectedEventMode_);
        if (selected) {
            activeBattleLocation_ = *selected;
            selectedHomeLocation_ = *selected;
            updateHomeSelectedEvent();
            __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
                "Titan matchmaking finished, launching battle mode=%s map=%s theme=%s",
                selectedEventMode_.c_str(), selected->name.c_str(),
                selected->theme.c_str());
            pendingState_ = StateId::Battle;
            hasPendingState_ = true;
        }
    }
}

bool GameStateManager::renderHomeModel(const Stage& stage) {
    if (!isHomeScreenVisible() || !battleAssets_) return false;
    if (eventScreen_) return false;
    if (heroScreens_) return heroScreens_->renderModel(stage);
    if (homeMode_ && homeMode_->settingsOverlayOpen()) return false;
    if (popupManager_ && popupManager_->hasFullScreenPopup()) return false;
    if (!lobbyCharacter_) {
        lobbyCharacter_ = std::make_unique<battle::LobbyCharacterRenderer>();
        std::string error;
        if (!lobbyCharacter_->prepare(*battleAssets_, error)) {
            __android_log_print(ANDROID_LOG_ERROR, "BrawlClientv36", "Lobby character: %s", error.c_str());
            return false;
        }
        const auto& viewport = homeMode_->gameScreen()->heroViewport();
        __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
            "HomePageTeamMember model=%s animation=%s scale=%.2f viewport=[%.2f,%.2f,%.2f,%.2f] camera=20deg,(0,5,105)",
            battleAssets_->character().modelFile.c_str(), battleAssets_->character().lobbyLoopAnimationName.c_str(),
            battleAssets_->character().homeScreenScale, viewport[0],viewport[1],viewport[2],viewport[3]);
    }
    return lobbyCharacter_->render(stage, homeMode_->gameScreen()->heroViewport());
}

bool GameStateManager::openHeroList() {
    if (!lastStage_ || !homeMode_ || !avatar_) return false;
    auto screens=std::make_unique<HeroScreenNavigator>(avatar_->heroCatalog(),avatar_->selectionStore(),
        *homeMode_->uiResources(),*homeMode_->themeResources(),home_->themeExportName().c_str());
    if (!screens->openList(*lastStage_)) return false;
    screens->setPopupSink(popupSink_);
    heroScreens_=std::move(screens);
    return true;
}
// Pulling the list with a brawler name lands on the original brawler_profile page.
bool GameStateManager::openHeroList(const std::string& heroName) {
    if (!openHeroList()) return false;
    if (!heroName.empty()) heroScreens_->openHeroPage(heroName, *lastStage_);
    return true;
}
bool GameStateManager::openEventList() {
    if (!lastStage_ || !homeMode_ || !homeMode_->uiResources() ||
        !homeMode_->themeResources()) return false;
    auto screen = std::make_unique<EventSelectionScreen>();
    std::string error;
    if (!screen->enter(eventCatalog_, *homeMode_->uiResources(), *homeMode_->themeResources(),
                       home_->themeExportName().c_str(), *lastStage_, error)) {
        __android_log_print(ANDROID_LOG_ERROR, "BrawlClientv36",
            "EventSelectionScreen failed: %s", error.c_str());
        return false;
    }
    screen->setPopupSink(popupSink_);
    eventScreen_ = std::move(screen);
    return true;
}
void GameStateManager::processEventNavigation() {
    if (!eventScreen_) return;
    if (auto selected = eventScreen_->takeSelectedMode(); !selected.empty()) {
        if (const auto* mode = eventCatalog_.find(selected)) {
            selectedEventMode_ = mode->name;
            if (const auto* location = eventCatalog_.homeLocation(selected))
                selectedHomeLocation_ = *location;
            updateHomeSelectedEvent();
        }
    }
    if (eventScreen_->takeHomeRequest()) eventScreen_.reset();
}
void GameStateManager::updateHomeSelectedEvent() {
    if (!homeMode_ || !homeMode_->isLoaded()) return;
    if (const auto* mode = eventCatalog_.find(selectedEventMode_))
        homeMode_->setSelectedEvent(*mode, selectedHomeLocation_);
}
void GameStateManager::processHeroNavigation() {
    if (!heroScreens_) return;
    if (auto selected=heroScreens_->takeSelection()) {
        // Drop the battle before its CharacterAssets owner changes. A prepared
        // battle must never retain pointers to a previously selected skin.
        battleScreen_.reset();
        lobbyCharacter_.reset();
        battleAssets_=std::move(selected);
        avatar_->applySelection();
    }
    if (heroScreens_->takeHomeRequest()) heroScreens_.reset();
}

bool GameStateManager::renderBattleWorld(int width, int height) {
    return currentState_ == StateId::Battle && battleScreen_ && battleScreen_->renderWorld(width, height);
}

bool GameStateManager::renderBattleModel(int width, int height) {
    return currentState_ == StateId::Battle && battleScreen_ &&
        battleScreen_->renderModel(width, height);
}

bool GameStateManager::setGameData(std::shared_ptr<LogicClientHome> home,
                                   std::shared_ptr<LogicClientAvatar> avatar,
                                   std::shared_ptr<battle::OriginalBattleAssets> battleAssets,
                                   std::int32_t startTimeSeconds) {
    if (!home || !avatar || !home->isValid() || !avatar->isValid() ||
        home->getPlayerAvatar() != avatar.get() || !battleAssets || !battleAssets->isLoaded()) return false;
    std::string catalogError;
    if (!eventCatalog_.load(*battleAssets, catalogError)) {
        __android_log_print(ANDROID_LOG_ERROR, "BrawlClientv36",
            "Event catalog failed: %s", catalogError.c_str());
        return false;
    }
    const EventMode* defaultMode = eventCatalog_.find("GemGrab");
    if (!defaultMode) defaultMode = &eventCatalog_.modes().front();
    selectedEventMode_ = defaultMode->name;
    if (const auto* location = eventCatalog_.homeLocation(selectedEventMode_)) {
        selectedHomeLocation_ = *location;
        activeBattleLocation_ = *location;
    }
    home_ = std::move(home);
    avatar_ = std::move(avatar);
    battleAssets_ = std::move(battleAssets);
    startTimeSeconds_ = startTimeSeconds;
    return true;
}

void GameStateManager::changeToState(StateId state, const Stage& stage,
                                     const HomeScreen::PlayMusic& playMusic) {
    hasPendingState_ = false;
    if (state == StateId::Battle) {
        if (!homeMode_ || !homeMode_->isLoaded() || !battleAssets_) {
            failed_ = true;
            error_ = "BattleScreen requested before HomeMode and original battle CSV data were ready";
            return;
        }
        // A fresh location is selected for each match; the old prepared battle
        // owns the previous map's renderer, collision grid and theme resources.
        battleScreen_.reset();
        loadingTarget_ = StateId::Battle;
        loadingProgress_.store(0.0f, std::memory_order_release);
        loadingPreparationComplete_ = false;
        loadingPreparationStarted_ = false;
        currentState_ = StateId::Loading;
        return;
    }
    if (state == StateId::Home && homeMode_ && homeMode_->isLoaded()) {
        if (currentState_ == StateId::Battle) {
            loadingTarget_ = StateId::Home;
            loadingProgress_.store(0.02f, std::memory_order_release);
            homeExitLoadingElapsed_ = 0.0f;
            loadingPreparationComplete_ = true;
            loadingPreparationStarted_ = false;
            currentState_ = StateId::Loading;
            __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
                "Battle exit requested; entering LoadingScreen before HomeMode");
            return;
        }
        if (battleScreen_) battleScreen_->resetMatchState();
        currentState_ = StateId::Home;
        __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
            "BattleScreen suspended; prepared BattleScreen resources retained while HomeMode resumed");
        return;
    }
    currentState_ = state;
    if (state == StateId::Home) {
        if (homeMode_) homeMode_->exit();
        homeMode_ = std::make_unique<HomeMode>();
        if (!homeMode_->enter()) {
            failed_ = true;
            error_ = "HomeMode::enter failed";
            return;
        }
        homeMode_->updateLoadingEf(*this, 0.0f, stage, playMusic);
    }
}

bool GameStateManager::hasGameData() const {
    return home_ && avatar_ && home_->isValid() && avatar_->isValid();
}

bool GameStateManager::isHomeScreenVisible() const {
    return !failed_ && currentState_ == StateId::Home && homeMode_ &&
        homeMode_->getLoadingProgress() >= 1.0f && homeMode_->isLoaded();
}

bool GameStateManager::isBattleScreenVisible() const {
    return !failed_ && currentState_ == StateId::Battle && battleScreen_ && battleScreen_->isLoaded();
}

float GameStateManager::getLoadingProgress() const {
    if (failed_) return 0.0f;
    if (currentState_ == StateId::Loading)
        return loadingProgress_.load(std::memory_order_acquire);
    if (currentState_ == StateId::Battle && battleScreen_) return 1.0f;
    if (currentState_ == StateId::Home && homeMode_)
        return homeMode_->getLoadingProgress();
    return initState_.resourcesLoaded() ? 0.5f : 0.0f;
}

bool GameStateManager::isFailed() const { return failed_; }
const std::string& GameStateManager::error() const { return error_; }
GameStateManager::StateId GameStateManager::currentState() const { return currentState_; }
const LogicClientHome* GameStateManager::getHome() const { return home_.get(); }
const LogicClientAvatar* GameStateManager::getPlayerAvatar() const { return avatar_.get(); }
const battle::OriginalBattleAssets* GameStateManager::battleAssets() const { return battleAssets_.get(); }
HomeMode* GameStateManager::homeMode() { return homeMode_.get(); }
const SupercellSWF* GameStateManager::battleLevelResources() const {
    return battleScreen_ ? battleScreen_->levelResources() : nullptr;
}
const SupercellSWF* GameStateManager::battleAttackResources(
    std::uint8_t resourceBank) const {
    return battleScreen_ ? battleScreen_->attackResources(resourceBank) : nullptr;
}
std::vector<battle::BattleSoundEvent> GameStateManager::takeBattleSoundEvents() {
    return battleScreen_ ? battleScreen_->takeSoundEvents()
                         : std::vector<battle::BattleSoundEvent>{};
}
bool GameStateManager::consumeBattleButtonClick() {
    return battleScreen_ && battleScreen_->consumeButtonClick();
}
bool GameStateManager::consumeHeroSelectionSound() {
    return std::exchange(heroSelectionSoundPending_,false);
}
bool GameStateManager::dataLoaded() const { return initState_.resourcesLoaded(); }

}
