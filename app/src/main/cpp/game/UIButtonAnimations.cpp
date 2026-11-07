#include "UIButtonAnimations.h"

#include "MovieClip.h"
#include "MovieClipOriginal.h"
#include "SupercellSWF.h"
#include "display/DisplayObject.h"
#include "display/Sprite.h"

#include <algorithm>
#include <cstring>
#include <limits>
#include <memory>

namespace titan {
namespace {
MovieClip* clipAt(MovieClip& root, std::string_view path) {
    MovieClip* clip = &root;
    while (clip && !path.empty()) {
        const auto slash = path.find('/');
        clip = clip->getMovieClipByName(std::string(path.substr(0, slash)).c_str());
        if (slash == std::string_view::npos) break;
        path.remove_prefix(slash + 1);
    }
    return clip;
}

bool visibleTree(const DisplayObject* object) {
    for (auto* current = object; current; current = current->parent())
        if (!current->visible()) return false;
    return true;
}
}

bool UIButtonAnimations::attach(SupercellSWF& swf, MovieClip& root, std::string rootPath,
    const std::array<float, 6>& parentMatrix, std::string& error,
    std::string_view namedButton) {
    const auto buttonTemplate = std::find(swf.exportNames().begin(), swf.exportNames().end(),
                                          "button_timeline");
    if (buttonTemplate == swf.exportNames().end()) return true;
    const auto templateIndex = static_cast<std::size_t>(buttonTemplate - swf.exportNames().begin());
    MovieClipOriginal* templateOriginal = swf.getOriginalMovieClip(swf.exportIds()[templateIndex]);
    if (!templateOriginal) return true;

    auto contextIt = std::find_if(roots_.begin(), roots_.end(), [&](const Root& value) {
        return value.clip == &root && value.path == rootPath;
    });
    if (contextIt == roots_.end()) {
        roots_.push_back({&root, std::move(rootPath), parentMatrix});
        contextIt = std::prev(roots_.end());
    } else {
        contextIt->parentMatrix = parentMatrix;
    }
    auto& context = *contextIt;
    constexpr std::array<const char*, 3> states{"Idle", "Down", "Clicked"};
    std::vector<MovieClip::LayoutEntry> entries;
    root.collectLayout(parentMatrix, context.path, entries);
    for (const auto& entry : entries) {
        if (states_.contains(entry.name)) continue;
        if (!entry.type || std::strcmp(entry.type, "movieclip") != 0 || !entry.hasBounds ||
            entry.id == 0xffffu) continue;
        const auto separator = entry.name.rfind('/');
        const std::string_view name = separator == std::string::npos
            ? std::string_view(entry.name) : std::string_view(entry.name).substr(separator + 1);
        if (!name.starts_with("button_") && name != "brawl_button" && name != "back_button" &&
            !name.ends_with("_button") && name != "arrow_left" && name != "arrow_right" &&
            name != "btn_test" && name != "activate_skin_container" &&
            (namedButton.empty() || name != namedButton)) continue;
        std::string_view relative(entry.name);
        relative.remove_prefix(std::min(relative.size(), context.path.size()));
        if (!relative.empty() && relative.front() == '/') relative.remove_prefix(1);
        MovieClip* target = clipAt(root, relative);
        auto* parent = target ? dynamic_cast<MovieClip*>(target->parent()) : nullptr;
        MovieClipOriginal* original = swf.getOriginalMovieClip(entry.id);
        if (!target || !parent || !original) continue;

        const auto matrix = target->matrix();
        const auto color = target->colorTransform();
        const auto blend = target->blendMode();
        const bool wasVisible = target->visible();
        auto wrapper = MovieClip::createMovieClip(*templateOriginal, swf);
        if (!wrapper || wrapper->childCount() != 1) continue;
        DisplayObject* slot = wrapper->childAt(0);
        DisplayObject* wrapped = nullptr;
        std::unique_ptr<DisplayObject> art;
        if (!slot || !parent->replaceTimelineInstance(*target, std::move(wrapper), &wrapped, &art)) continue;
        auto* button = dynamic_cast<MovieClip*>(wrapped);
        if (!button || !art) {
            error = "button_timeline could not retain button art: " + entry.name;
            return false;
        }
        button->setMatrix(matrix);
        button->setColorTransform(color);
        button->setBlendMode(blend);
        button->setVisible(wasVisible);
        DisplayObject* artInstance = art.get();
        if (!button->replaceTimelineInstance(*slot, std::move(art))) {
            error = "button_timeline could not bind button art: " + entry.name;
            return false;
        }
        artInstance->setMatrix({1, 0, 0, 1, 0, 0});
        artInstance->setColorTransform({255, 255, 255, 255, 0, 0, 0});
        artInstance->setBlendMode(0);
        artInstance->setVisible(true);
        if (!button->gotoAndStop(states[0])) continue;
        states_.emplace(entry.name, 0);
        timelines_.emplace(entry.name, button);
    }
    return true;
}

MovieClip* UIButtonAnimations::timeline(std::string_view path) const {
    const auto found = timelines_.find(std::string(path));
    return found == timelines_.end() ? nullptr : found->second;
}

void UIButtonAnimations::setRootMatrix(std::string_view rootPath,
                                       const std::array<float, 6>& parentMatrix) {
    for (auto& root : roots_)
        if (root.path == rootPath) root.parentMatrix = parentMatrix;
}

bool UIButtonAnimations::registerButton(std::string path, MovieClip& clip,
                                        DisplayObject& transformOwner,
                                        const std::array<float, 4>& localBounds) {
    if (!clip.gotoAndStop("Idle")) return false;
    timelines_[path] = &clip;
    states_[path] = 0;
    hitTargets_.push_back({std::move(path), &clip, &transformOwner, localBounds});
    return true;
}

bool UIButtonAnimations::setState(std::string_view path, int state) {
    const auto known = states_.find(std::string(path));
    if (known == states_.end() || state < 0 || state > 2) return false;
    if (known->second == state) return true;
    MovieClip* clip = timeline(path);
    if (!clip) return false;
    const bool changed = state == 0 ? clip->gotoAndStop("Idle")
        : clip->gotoAndPlay(state == 1 ? "Down" : "Clicked",
                            state == 1 ? "DownEnd" : "ClickedEnd");
    if (changed) known->second = state;
    return changed;
}

std::string UIButtonAnimations::pathAt(float x, float y) const {
    for (auto root = roots_.rbegin(); root != roots_.rend(); ++root) {
        if (!root->clip || !visibleTree(root->clip)) continue;
        std::vector<MovieClip::LayoutEntry> entries;
        root->clip->collectLayout(root->parentMatrix, root->path, entries);
        for (auto entry = entries.rbegin(); entry != entries.rend(); ++entry) {
            if (!states_.contains(entry->name) || !entry->hasBounds ||
                x < entry->worldBounds[0] || x > entry->worldBounds[2] ||
                y < entry->worldBounds[1] || y > entry->worldBounds[3]) continue;
            const auto relative = std::string_view(entry->name).substr(root->path.size());
            auto* button = clipAt(*root->clip, relative.starts_with("/") ? relative.substr(1) : relative);
            if (visibleTree(button)) return entry->name;
        }
    }
    for (auto target = hitTargets_.rbegin(); target != hitTargets_.rend(); ++target) {
        if (!target->timeline || !target->transformOwner ||
            !visibleTree(target->timeline) || !visibleTree(target->transformOwner)) continue;
        const auto& m = target->transformOwner->matrix();
        const auto& b = target->localBounds;
        const std::array<std::array<float, 2>, 4> corners{{
            {b[0], b[1]}, {b[2], b[1]}, {b[0], b[3]}, {b[2], b[3]}
        }};
        float left = std::numeric_limits<float>::max();
        float top = std::numeric_limits<float>::max();
        float right = std::numeric_limits<float>::lowest();
        float bottom = std::numeric_limits<float>::lowest();
        for (const auto& point : corners) {
            const float px = m[0] * point[0] + m[2] * point[1] + m[4];
            const float py = m[1] * point[0] + m[3] * point[1] + m[5];
            left = std::min(left, px); top = std::min(top, py);
            right = std::max(right, px); bottom = std::max(bottom, py);
        }
        if (x >= left && x <= right && y >= top && y <= bottom) return target->path;
    }
    return {};
}

std::string UIButtonAnimations::hitPath(float x, float y) const { return pathAt(x, y); }

bool UIButtonAnimations::contains(std::string_view path, float x, float y) const {
    for (const auto& target : hitTargets_) {
        if (target.path != path || !target.transformOwner) continue;
        const auto& m = target.transformOwner->matrix();
        const auto& b = target.localBounds;
        const std::array<std::array<float, 2>, 4> corners{{
            {b[0], b[1]}, {b[2], b[1]}, {b[0], b[3]}, {b[2], b[3]}
        }};
        float left = std::numeric_limits<float>::max();
        float top = std::numeric_limits<float>::max();
        float right = std::numeric_limits<float>::lowest();
        float bottom = std::numeric_limits<float>::lowest();
        for (const auto& point : corners) {
            const float px = m[0] * point[0] + m[2] * point[1] + m[4];
            const float py = m[1] * point[0] + m[3] * point[1] + m[5];
            left = std::min(left, px); top = std::min(top, py);
            right = std::max(right, px); bottom = std::max(bottom, py);
        }
        return x >= left && x <= right && y >= top && y <= bottom;
    }
    for (const auto& root : roots_) {
        const std::string_view candidate(path);
        if (!root.clip || !candidate.starts_with(root.path) ||
            candidate.size() <= root.path.size() || candidate[root.path.size()] != '/') continue;
        std::vector<MovieClip::LayoutEntry> entries;
        root.clip->collectLayout(root.parentMatrix, root.path, entries);
        const auto entry = std::find_if(entries.begin(), entries.end(),
            [&](const auto& value) { return value.name == path && value.hasBounds; });
        if (entry != entries.end())
            return x >= entry->worldBounds[0] && x <= entry->worldBounds[2] &&
                   y >= entry->worldBounds[1] && y <= entry->worldBounds[3];
    }
    return false;
}

void UIButtonAnimations::pointerDown(std::int32_t id, float x, float y) {
    const auto path = pathAt(x, y);
    if (path.empty()) return;
    setState(path, 1);
    presses_[id] = {path, true};
}

void UIButtonAnimations::pointerMove(std::int32_t id, float x, float y) {
    const auto found = presses_.find(id);
    if (found == presses_.end()) return;
    const bool inside = contains(found->second.path, x, y);
    if (inside != found->second.inside) {
        found->second.inside = inside;
        setState(found->second.path, inside ? 1 : 0);
    }
}

std::string UIButtonAnimations::pointerUp(std::int32_t id, float x, float y) {
    const auto found = presses_.find(id);
    if (found == presses_.end()) return {};
    const auto path = found->second.path;
    const bool inside = found->second.inside && contains(path, x, y);
    presses_.erase(found);
    setState(path, inside ? 2 : 0);
    return inside ? path : std::string{};
}

std::string UIButtonAnimations::pointerUpTarget(std::int32_t id, std::string_view path) {
    const auto found = presses_.find(id);
    if (found == presses_.end() || found->second.path != path) return {};
    const auto target = found->second.path;
    presses_.erase(found);
    setState(target, 2);
    return target;
}

void UIButtonAnimations::pointerCancel(std::int32_t id) {
    const auto found = presses_.find(id);
    if (found == presses_.end()) return;
    setState(found->second.path, 0);
    presses_.erase(found);
}

void UIButtonAnimations::update() {
    for (auto& [path, state] : states_) {
        auto* clip = timeline(path);
        if (state == 2 && clip && clip->state() == MovieClip::MovieClipState::Stopped)
            setState(path, 0);
    }
}

void UIButtonAnimations::clear() {
    roots_.clear();
    states_.clear();
    timelines_.clear();
    hitTargets_.clear();
    presses_.clear();
}

}
