#include "MovieClip.h"

#include "MovieClipOriginal.h"
#include "MovieClipModifierOriginal.h"
#include "NativeFont.h"
#include "SupercellSWF.h"
#include "TextField.h"
#include "TextFieldOriginal.h"
#include "logic/Localization.h"

#include <algorithm>
#include <cmath>
#include <cstring>
#include <limits>
#include <optional>
#include <strings.h>
#include <unordered_set>
#include <utility>

namespace {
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
        value[i + 4] = static_cast<std::uint8_t>(std::min<unsigned>(255, unsigned(parent[i + 4]) + local[i + 4]));
    return value;
}

std::unique_ptr<DisplayObject> createChild(const DisplayObjectOriginal* original,
                                           const SupercellSWF& swf,
                                           std::unordered_set<const MovieClipOriginal*>& active,
                                           const std::optional<std::array<float, 4>>& sliceRectangle) {
    if (const auto* shapeOriginal = dynamic_cast<const ShapeOriginal*>(original)) {
        return std::make_unique<Shape>(Shape::createShape(*shapeOriginal, sliceRectangle));
    }
    if (const auto* textFieldOriginal = dynamic_cast<const TextFieldOriginal*>(original)) {
        return std::make_unique<TextField>(TextField::createTextField(*textFieldOriginal));
    }
    if (const auto* clipOriginal = dynamic_cast<const MovieClipOriginal*>(original)) {
        if (!active.insert(clipOriginal).second) return {};
        auto result = MovieClip::createMovieClip(*clipOriginal, swf);
        active.erase(clipOriginal);
        return result;
    }
    if (dynamic_cast<const MovieClipModifierOriginal*>(original)) return {};
    return {};
}
}

std::unique_ptr<MovieClip> MovieClip::createMovieClip(const MovieClipOriginal& original,
                                                       const SupercellSWF& swf) {
    static thread_local std::unordered_set<const MovieClipOriginal*> active;
    const bool inserted = active.insert(&original).second;
    if (!inserted) return {};
    auto result = std::make_unique<MovieClip>();
    if (!result->initialize(original, swf)) result.reset();
    active.erase(&original);
    return result;
}

bool MovieClip::initialize(const MovieClipOriginal& original, const SupercellSWF& swf) {
    if (original.frameCount() == 0 || !original.createTimelineChildren(swf)) return false;
    original_ = &original;
    swf_ = &swf;
    secondsPerFrame_ = original.rate() == 0 ? 0.0f : 1.0f / static_cast<float>(original.rate());
    const auto& definitions = original.timelineChildren();
    timelineInstances_.reserve(definitions.size());
    timelineNames_.reserve(definitions.size());
    std::unordered_set<const MovieClipOriginal*> active;
    active.insert(&original);
    for (std::size_t i = 0; i < definitions.size(); ++i) {
        const auto* name = original.childName(i);
        timelineNames_.push_back(name ? *name : std::string{});
        std::optional<std::array<float, 4>> sliceRectangle;
        if (original.hasRectangle()) {
            const auto& raw = original.rectangle();
            sliceRectangle = std::array<float, 4>{
                raw[0] * 0.05f, raw[1] * 0.05f, raw[2] * 0.05f, raw[3] * 0.05f
            };
        }
        auto child = createChild(definitions[i], swf, active, sliceRectangle);
        if (child) {
            child->setVisible(original.childVisible(i));
        }
        timelineInstances_.push_back(std::move(child));
    }
    return setFrame(0);
}

bool MovieClip::setFrame(std::size_t frameIndex) {
    if (!original_ || frameIndex >= original_->frameCount()) return false;
    if (static_cast<int>(frameIndex) == targetFrame_) setState(MovieClipState::Stopped);
    if (currentFrame_ == frameIndex) return true;
    const auto timeline = original_->frameTimeline(frameIndex);
    if (timeline.size() % 3 != 0) return false;
    std::size_t renderedIndex = 0;
    for (std::size_t offset = 0; offset < timeline.size(); offset += 3) {
        const std::uint16_t childIndex = timeline[offset];
        if (childIndex >= timelineInstances_.size()) return false;
        auto* child = timelineInstances_[childIndex].get();
        if (!child) continue;
        if (timeline[offset + 1] == 0xffffu) {
            child->setMatrix({1, 0, 0, 1, 0, 0});
        } else {
            const auto* matrix = swf_->matrix(original_->renderMode(), timeline[offset + 1]);
            if (!matrix) return false;
            child->setMatrix(*matrix);
        }
        if (timeline[offset + 2] == 0xffffu) {
            child->setColorTransform({255, 255, 255, 255, 0, 0, 0});
        } else {
            const auto* color = swf_->colorTransform(original_->renderMode(), timeline[offset + 2]);
            if (!color) return false;
            child->setColorTransform(*color);
        }
        if (child->parent() != this || child->depth() != static_cast<int>(renderedIndex)) {
            if (!addChildAt(*child, std::min(renderedIndex, childCount()))) return false;
        }
        if (auto* field = dynamic_cast<TextField*>(child); field &&
            childIndex < timelineNames_.size() && timelineNames_[childIndex].starts_with("TID_")) {
            field->setText(titan::Localization::instance().text(timelineNames_[childIndex]));
        }
        ++renderedIndex;
    }
    while (childCount() > renderedIndex) {
        auto* child = childAt(childCount() - 1);
        if (!child || !removeChild(*child)) return false;
    }
    currentFrame_ = static_cast<std::uint16_t>(frameIndex);
    return true;
}

bool MovieClip::render(const std::array<float, 6>& parentMatrix,
                       const std::array<std::uint8_t, 7>& parentColor,
                       float deltaSeconds,
                       const Shape::Draw& draw,
                       NativeFont* font,
                       const TextField::Draw& textDraw,
                       float pointSize) {
    if (!visible() || !original_) return true;
    if (!localizationApplied_ || localizedRevision_ != titan::Localization::instance().revision())
        applyLocalization();
    if (std::isfinite(deltaSeconds) && deltaSeconds > 0.0f) {
        if (secondsPerFrame_ > 0.0f && frameTime_ >= secondsPerFrame_) {
            const int elapsedFrames = static_cast<int>(frameTime_ / secondsPerFrame_);
            frameTime_ -= secondsPerFrame_ * std::trunc(frameTime_ / secondsPerFrame_);
            const int step = frameSkipping_ ? elapsedFrames : 1;
            int frame = currentFrame_;
            if (state_ == MovieClipState::PlayingAnyDirection) {
                frame = targetFrame_ >= frame ? std::min(frame + step, targetFrame_)
                                               : std::max(frame - step, targetFrame_);
            } else {
                const int next = frame + step;
                frame = frameSkipping_ && frame < targetFrame_ && next > targetFrame_
                    ? targetFrame_ : next;
            }
            if (!setFrame(static_cast<std::size_t>(frame) % totalFrames())) return false;
        }
        if (state_ == MovieClipState::Playing || state_ == MovieClipState::PlayingAnyDirection)
            frameTime_ += deltaSeconds;
    }
    if (!renderCurrent(parentMatrix, parentColor, deltaSeconds, draw, font, textDraw, pointSize))
        return false;
    return true;
}

bool MovieClip::renderCurrent(const std::array<float, 6>& parentMatrix,
                              const std::array<std::uint8_t, 7>& parentColor,
                              float deltaSeconds,
                              const Shape::Draw& draw,
                              NativeFont* font,
                              const TextField::Draw& textDraw,
                              float pointSize) {
    const auto worldMatrix = composeMatrix(parentMatrix, matrix());
    const auto worldColor = composeColor(parentColor, colorTransform());
    for (std::size_t index = 0; index < childCount(); ++index) {
        auto* child = childAt(index);
        if (!child || !child->visible()) continue;
        if (auto* shape = dynamic_cast<Shape*>(child)) {
            if (!shape->render(worldMatrix, worldColor, draw, pointSize)) return false;
        } else if (auto* clip = dynamic_cast<MovieClip*>(child)) {
            if (!clip->render(worldMatrix, worldColor, deltaSeconds, draw, font, textDraw, pointSize)) return false;
        } else if (auto* textField = dynamic_cast<TextField*>(child)) {
            if (font && textDraw && !textField->render(worldMatrix, worldColor, *font, textDraw)) return false;
        }
    }
    return true;
}

std::uint16_t MovieClip::currentFrame() const { return currentFrame_; }
std::uint16_t MovieClip::originalId() const { return original_ ? original_->id() : 0xffffu; }
std::size_t MovieClip::totalFrames() const { return original_ ? original_->frameCount() : 0; }
const std::string* MovieClip::frameLabel(std::size_t frameIndex) const {
    return original_ ? original_->frameLabel(frameIndex) : nullptr;
}

bool MovieClip::gotoAndStopFrameIndex(int frameIndex) {
    if (!original_ || frameIndex < -1 || (frameIndex >= 0 && static_cast<std::size_t>(frameIndex) >= totalFrames()))
        return false;
    targetFrame_ = -1;
    if (frameIndex >= 0 && !setFrame(static_cast<std::size_t>(frameIndex))) return false;
    setState(MovieClipState::Stopped);
    return true;
}

void MovieClip::setState(MovieClipState state) {
    if (state_ == state) return;
    state_ = state;
    frameTime_ = 0.0f;
}

MovieClip::MovieClipState MovieClip::state() const { return state_; }
void MovieClip::play() { setState(MovieClipState::Playing); }
void MovieClip::stop() { setState(MovieClipState::Stopped); }
void MovieClip::pause() {
    if (state_ == MovieClipState::Playing || state_ == MovieClipState::PlayingAnyDirection)
        setState(MovieClipState::Paused);
}
void MovieClip::resume() {
    if (state_ == MovieClipState::Paused) play();
}
bool MovieClip::gotoAndPlayFrameIndex(int firstFrame, int lastFrame) {
    if (!original_ || firstFrame < -1 || (firstFrame >= 0 && static_cast<std::size_t>(firstFrame) >= totalFrames()) ||
        lastFrame < -1 || (lastFrame >= 0 && static_cast<std::size_t>(lastFrame) >= totalFrames())) return false;
    targetFrame_ = lastFrame;
    if (firstFrame >= 0 && !setFrame(static_cast<std::size_t>(firstFrame))) return false;
    setState(firstFrame == lastFrame ? MovieClipState::Stopped : MovieClipState::Playing);
    return true;
}
bool MovieClip::gotoAndPlayToFrameIndexAnyDirection(int firstFrame, int lastFrame) {
    if (lastFrame < 0) return false;
    if (!gotoAndPlayFrameIndex(firstFrame, lastFrame)) return false;
    setState(firstFrame == lastFrame ? MovieClipState::Stopped : MovieClipState::PlayingAnyDirection);
    return true;
}
bool MovieClip::playOnce() { return gotoAndPlayFrameIndex(0, static_cast<int>(totalFrames()) - 1); }
bool MovieClip::playOnceRecursive() {
    if (!playOnce()) return false;
    for (auto& child : timelineInstances_)
        if (auto* clip = dynamic_cast<MovieClip*>(child.get()); clip && !clip->playOnceRecursive()) return false;
    return true;
}
bool MovieClip::playFromFrameZeroRecursive() {
    if (!gotoAndPlayFrameIndex(0, -1)) return false;
    for (auto& child : timelineInstances_)
        if (auto* clip = dynamic_cast<MovieClip*>(child.get()); clip && !clip->playFromFrameZeroRecursive()) return false;
    return true;
}
int MovieClip::getFrameIndex(const char* label) const {
    if (!original_ || !label) return -1;
    for (std::size_t index = totalFrames(); index > 0; --index) {
        const auto* name = original_->frameLabel(index - 1);
        if (name && !name->empty() && std::strcmp(name->c_str(), label) == 0) return static_cast<int>(index - 1);
    }
    return -1;
}
bool MovieClip::gotoAndPlay(const char* firstLabel, const char* lastLabel) {
    return gotoAndPlayFrameIndex(getFrameIndex(firstLabel), getFrameIndex(lastLabel));
}
bool MovieClip::gotoAndStop(const char* label) { return gotoAndStopFrameIndex(getFrameIndex(label)); }
void MovieClip::setFrameSkipping(bool enabled) { frameSkipping_ = enabled; }
void MovieClip::playAll() {
    play();
    for (std::size_t i = 0; i < childCount(); ++i)
        if (auto* clip = dynamic_cast<MovieClip*>(childAt(i))) clip->playAll();
}
void MovieClip::stopAll() {
    stop();
    for (std::size_t i = 0; i < childCount(); ++i)
        if (auto* clip = dynamic_cast<MovieClip*>(childAt(i))) clip->stopAll();
}
void MovieClip::stopAllTimelines() {
    stop();
    for (auto& instance : timelineInstances_)
        if (auto* clip = dynamic_cast<MovieClip*>(instance.get())) clip->stopAllTimelines();
}
void MovieClip::applyLocalization() {
    applyLocalization(false);
}
void MovieClip::applyLocalization(bool inGameButton) {
    auto& localization = titan::Localization::instance();
    for (std::size_t index = 0; index < timelineInstances_.size(); ++index) {
        auto* instance = timelineInstances_[index].get();
        if (!instance) continue;
        const bool isButtonChild = index < timelineNames_.size() &&
            timelineNames_[index].starts_with("button_");
        const bool applyButtonLayout = inGameButton && index < timelineNames_.size() &&
            (timelineNames_[index].starts_with("TID_") || timelineNames_[index] == "Text");
        if (index < timelineNames_.size() && timelineNames_[index].starts_with("TID_")) {
            if (auto* field = dynamic_cast<TextField*>(instance)) {
                field->setText(localization.text(timelineNames_[index]));
                if (applyButtonLayout) field->setGameButtonTextLayout();
            }
        } else if (applyButtonLayout) {
            if (auto* field = dynamic_cast<TextField*>(instance)) field->setGameButtonTextLayout();
        }
        if (auto* clip = dynamic_cast<MovieClip*>(instance))
            clip->applyLocalization(inGameButton || isButtonChild);
    }
    localizedRevision_ = localization.revision();
    localizationApplied_ = true;
}
bool MovieClip::isPlayingRecursive() const {
    if (state_ == MovieClipState::Playing || state_ == MovieClipState::PlayingAnyDirection) return true;
    for (const auto& instance : timelineInstances_)
        if (const auto* clip = dynamic_cast<const MovieClip*>(instance.get());
            clip && clip->isPlayingRecursive()) return true;
    return false;
}

MovieClip* MovieClip::getMovieClipByName(const char* name) const {
    if (!name) return nullptr;
    for (std::size_t index = 0; index < timelineNames_.size(); ++index) {
        if (timelineNames_[index].empty() || strcasecmp(timelineNames_[index].c_str(), name) != 0)
            continue;
        auto* child = timelineInstances_[index].get();
        if (child && child->parent() == this) return dynamic_cast<MovieClip*>(child);
        return nullptr;
    }
    return nullptr;
}

TextField* MovieClip::getTextFieldByName(const char* name) const {
    if (!name) return nullptr;
    for (std::size_t index = 0; index < timelineNames_.size(); ++index) {
        if (timelineNames_[index].empty() || strcasecmp(timelineNames_[index].c_str(), name) != 0)
            continue;
        auto* child = timelineInstances_[index].get();
        if (child && child->parent() == this) return dynamic_cast<TextField*>(child);
        return nullptr;
    }
    return nullptr;
}

bool MovieClip::replaceTimelineInstance(DisplayObject& instance,
                                        std::unique_ptr<DisplayObject> replacement,
                                        DisplayObject** replaced,
                                        std::unique_ptr<DisplayObject>* displaced) {
    if (!replacement || !original_ || currentFrame_ >= totalFrames()) return false;
    std::size_t instanceIndex = timelineInstances_.size();
    for (std::size_t index = 0; index < timelineInstances_.size(); ++index) {
        if (timelineInstances_[index].get() == &instance) {
            instanceIndex = index;
            break;
        }
    }
    if (instanceIndex == timelineInstances_.size()) return false;

    const std::uint16_t frameIndex = currentFrame_;
    const int previousTargetFrame = targetFrame_;
    const MovieClipState previousState = state_;
    const float previousFrameTime = frameTime_;
    const bool previousVisibility = instance.visible();
    if (instance.parent() == this && !removeChild(instance)) return false;
    replacement->setVisible(previousVisibility);
    auto previousInstance = std::move(timelineInstances_[instanceIndex]);
    timelineInstances_[instanceIndex] = std::move(replacement);
    currentFrame_ = 0xffffu;
    targetFrame_ = -1;
    const bool restored = setFrame(frameIndex);
    targetFrame_ = previousTargetFrame;
    state_ = previousState;
    frameTime_ = previousFrameTime;
    if (!restored) {
        if (timelineInstances_[instanceIndex]->parent() == this)
            removeChild(*timelineInstances_[instanceIndex]);
        timelineInstances_[instanceIndex] = std::move(previousInstance);
        currentFrame_ = 0xffffu;
        targetFrame_ = -1;
        setFrame(frameIndex);
        targetFrame_ = previousTargetFrame;
        state_ = previousState;
        frameTime_ = previousFrameTime;
        return false;
    }
    if (replaced) *replaced = timelineInstances_[instanceIndex].get();
    if (displaced) *displaced = std::move(previousInstance);
    return true;
}

bool MovieClip::hitTestWorld(const std::array<float, 6>& worldMatrix,
                             float x, float y) const {
    if (!visible()) return false;
    for (std::size_t index = childCount(); index > 0; --index) {
        DisplayObject* child = childAt(index - 1);
        if (!child || !child->visible()) continue;
        if (auto* shape = dynamic_cast<Shape*>(child)) {
            if (shape->hitTest(worldMatrix, x, y)) return true;
        } else if (auto* clip = dynamic_cast<MovieClip*>(child)) {
            const auto childWorld = composeMatrix(worldMatrix, clip->matrix());
            if (clip->hitTestWorld(childWorld, x, y)) return true;
        } else if (auto* field = dynamic_cast<TextField*>(child)) {
            const auto transform = composeMatrix(worldMatrix, field->matrix());
            const auto& bounds = field->bounds();
            const std::array<std::array<float, 2>, 4> corners{{
                {bounds[0], bounds[1]}, {bounds[2], bounds[1]},
                {bounds[0], bounds[3]}, {bounds[2], bounds[3]}
            }};
            std::array<float, 4> worldBounds{
                std::numeric_limits<float>::max(), std::numeric_limits<float>::max(),
                std::numeric_limits<float>::lowest(), std::numeric_limits<float>::lowest()
            };
            for (const auto& corner : corners) {
                const float pointX = transform[0] * corner[0] +
                    transform[2] * corner[1] + transform[4];
                const float pointY = transform[1] * corner[0] +
                    transform[3] * corner[1] + transform[5];
                worldBounds[0] = std::min(worldBounds[0], pointX);
                worldBounds[1] = std::min(worldBounds[1], pointY);
                worldBounds[2] = std::max(worldBounds[2], pointX);
                worldBounds[3] = std::max(worldBounds[3], pointY);
            }
            if (x >= worldBounds[0] && x <= worldBounds[2] &&
                y >= worldBounds[1] && y <= worldBounds[3]) return true;
        }
    }
    return false;
}

void MovieClip::setChildVisible(const char* name, bool visible) {
    if (!name) return;
    for (std::size_t index = 0; index < timelineNames_.size(); ++index) {
        if (timelineNames_[index].empty() || strcasecmp(timelineNames_[index].c_str(), name) != 0)
            continue;
        if (timelineInstances_[index]) timelineInstances_[index]->setVisible(visible);
        return;
    }
}

void MovieClip::collectLayout(const std::array<float, 6>& parentMatrix,
                              const std::string& path,
                              std::vector<LayoutEntry>& output) const {
    const auto worldMatrix = composeMatrix(parentMatrix, matrix());
    LayoutEntry clipEntry;
    clipEntry.name = path;
    clipEntry.type = "movieclip";
    clipEntry.id = original_ ? original_->id() : 0xffffu;
    clipEntry.frame = currentFrame_;
    clipEntry.depth = depth();
    clipEntry.localMatrix = matrix();
    clipEntry.parentWorldMatrix = parentMatrix;
    clipEntry.worldMatrix = worldMatrix;
    const std::size_t clipEntryIndex = output.size();
    output.push_back(clipEntry);
    const std::size_t firstChildEntry = output.size();
    for (std::size_t childIndex = 0; childIndex < childCount(); ++childIndex) {
        auto* child = childAt(childIndex);
        if (!child || !child->visible()) continue;
        std::size_t sourceIndex = timelineInstances_.size();
        for (std::size_t index = 0; index < timelineInstances_.size(); ++index) {
            if (timelineInstances_[index].get() == child) {
                sourceIndex = index;
                break;
            }
        }
        std::string childName = sourceIndex < timelineNames_.size() &&
            !timelineNames_[sourceIndex].empty()
            ? timelineNames_[sourceIndex]
            : std::string("child_") + std::to_string(childIndex);
        const std::string childPath = path + "/" + childName;
        if (auto* shape = dynamic_cast<Shape*>(child)) {
            LayoutEntry entry;
            entry.name = childPath;
            entry.type = "shape";
            entry.id = shape->originalId();
            entry.depth = child->depth();
            entry.localMatrix = child->matrix();
            entry.parentWorldMatrix = worldMatrix;
            entry.worldMatrix = composeMatrix(worldMatrix, child->matrix());
            entry.worldBounds = shape->worldBounds(entry.worldMatrix);
            entry.hasBounds = entry.worldBounds[0] <= entry.worldBounds[2] &&
                entry.worldBounds[1] <= entry.worldBounds[3];
            output.push_back(std::move(entry));
        } else if (auto* textField = dynamic_cast<TextField*>(child)) {
            LayoutEntry entry;
            entry.name = childPath;
            entry.type = "textfield";
            entry.id = textField->originalId();
            entry.depth = child->depth();
            entry.localMatrix = child->matrix();
            entry.parentWorldMatrix = worldMatrix;
            entry.worldMatrix = composeMatrix(worldMatrix, child->matrix());
            const auto& bounds = textField->bounds();
            const float left = bounds[0];
            const float top = bounds[1];
            const float right = bounds[2];
            const float bottom = bounds[3];
            const auto& transform = entry.worldMatrix;
            const std::array<std::array<float, 2>, 4> corners{{
                {left, top}, {right, top}, {left, bottom}, {right, bottom}
            }};
            entry.worldBounds = {
                std::numeric_limits<float>::max(), std::numeric_limits<float>::max(),
                std::numeric_limits<float>::lowest(), std::numeric_limits<float>::lowest()
            };
            for (const auto& corner : corners) {
                const float x = transform[0] * corner[0] + transform[2] * corner[1] + transform[4];
                const float y = transform[1] * corner[0] + transform[3] * corner[1] + transform[5];
                entry.worldBounds[0] = std::min(entry.worldBounds[0], x);
                entry.worldBounds[1] = std::min(entry.worldBounds[1], y);
                entry.worldBounds[2] = std::max(entry.worldBounds[2], x);
                entry.worldBounds[3] = std::max(entry.worldBounds[3], y);
            }
            entry.hasBounds = true;
            output.push_back(std::move(entry));
        } else if (auto* clip = dynamic_cast<MovieClip*>(child)) {
            clip->collectLayout(worldMatrix, childPath, output);
        }
    }
    auto& result = output[clipEntryIndex];
    for (std::size_t index = firstChildEntry; index < output.size(); ++index) {
        const auto& child = output[index];
        if (!child.hasBounds) continue;
        if (!result.hasBounds) {
            result.worldBounds = child.worldBounds;
            result.hasBounds = true;
        } else {
            result.worldBounds[0] = std::min(result.worldBounds[0], child.worldBounds[0]);
            result.worldBounds[1] = std::min(result.worldBounds[1], child.worldBounds[1]);
            result.worldBounds[2] = std::max(result.worldBounds[2], child.worldBounds[2]);
            result.worldBounds[3] = std::max(result.worldBounds[3], child.worldBounds[3]);
        }
    }
}
