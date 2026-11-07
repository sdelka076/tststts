#pragma once

#include "Shape.h"
#include "Sprite.h"
#include "TextField.h"

#include <memory>
#include <cstdint>
#include <optional>
#include <span>
#include <string>
#include <vector>

class MovieClipOriginal;
class SupercellSWF;
class NativeFont;

class MovieClip : public Sprite {
public:
    enum class MovieClipState : std::uint8_t { Playing = 0, PlayingAnyDirection = 1, Stopped = 2, Paused = 3 };
    struct LayoutEntry {
        std::string name;
        const char* type = "unknown";
        std::uint16_t id = 0xffffu;
        std::uint16_t frame = 0xffffu;
        int depth = -1;
        std::array<float, 6> localMatrix{};
        std::array<float, 6> parentWorldMatrix{};
        std::array<float, 6> worldMatrix{};
        std::array<float, 4> worldBounds{};
        bool hasBounds = false;
    };

    static std::unique_ptr<MovieClip> createMovieClip(const MovieClipOriginal& original,
                                                       const SupercellSWF& swf);
    bool render(const std::array<float, 6>& parentMatrix,
                const std::array<std::uint8_t, 7>& parentColor,
                float deltaSeconds,
                const Shape::Draw& draw,
                NativeFont* font = nullptr,
                const TextField::Draw& textDraw = {},
                float pointSize = 1.0f);
    std::uint16_t currentFrame() const;
    std::uint16_t originalId() const;
    std::size_t totalFrames() const;
    const std::string* frameLabel(std::size_t frameIndex) const;
    bool gotoAndStopFrameIndex(int frameIndex);
    int getFrameIndex(const char* label) const;
    bool gotoAndPlay(const char* firstLabel, const char* lastLabel);
    bool gotoAndStop(const char* label);
    bool gotoAndPlayFrameIndex(int firstFrame, int lastFrame = -1);
    bool gotoAndPlayToFrameIndexAnyDirection(int firstFrame, int lastFrame);
    void setState(MovieClipState state);
    MovieClipState state() const;
    void play();
    void stop();
    void pause();
    void resume();
    bool playOnce();
    bool playOnceRecursive();
    bool playFromFrameZeroRecursive();
    void playAll();
    void stopAll();
    void stopAllTimelines();
    void applyLocalization();
    bool isPlayingRecursive() const;
    void setFrameSkipping(bool enabled);
    MovieClip* getMovieClipByName(const char* name) const;
    TextField* getTextFieldByName(const char* name) const;
    bool replaceTimelineInstance(DisplayObject& instance,
                                 std::unique_ptr<DisplayObject> replacement,
                                 DisplayObject** replaced = nullptr,
                                 std::unique_ptr<DisplayObject>* displaced = nullptr);
    bool hitTestWorld(const std::array<float, 6>& worldMatrix,
                      float x, float y) const;
    void setChildVisible(const char* name, bool visible);
    void collectLayout(const std::array<float, 6>& parentMatrix,
                       const std::string& path,
                       std::vector<LayoutEntry>& output) const;

private:
    void applyLocalization(bool inGameButton);
    bool initialize(const MovieClipOriginal& original, const SupercellSWF& swf);
    bool setFrame(std::size_t frameIndex);
    bool renderCurrent(const std::array<float, 6>& parentMatrix,
                       const std::array<std::uint8_t, 7>& parentColor,
                       float deltaSeconds,
                       const Shape::Draw& draw,
                       NativeFont* font,
                       const TextField::Draw& textDraw,
                       float pointSize);

    const MovieClipOriginal* original_ = nullptr;
    const SupercellSWF* swf_ = nullptr;
    std::vector<std::unique_ptr<DisplayObject>> timelineInstances_;
    std::vector<std::string> timelineNames_;
    std::uint16_t currentFrame_ = 0xffff;
    std::uint64_t localizedRevision_ = 0;
    bool localizationApplied_ = false;
    float frameTime_ = 0.0f;
    float secondsPerFrame_ = 0.0f;
    int targetFrame_ = -1;
    bool frameSkipping_ = false;
    MovieClipState state_ = MovieClipState::Playing;
};
