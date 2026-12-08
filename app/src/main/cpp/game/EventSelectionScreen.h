#pragma once

#include "EventCatalog.h"
#include "HeroScreens.h"

#include <functional>
#include <string>
#include <vector>

namespace titan {

// Offline equivalent of Titan's SelectLocationPopup page. It owns its display
// tree, so the Home UI is never left visible behind the event list.
class EventSelectionScreen {
public:
    bool enter(const EventCatalog& catalog, SupercellSWF& ui, SupercellSWF& theme,
               const char* themeExport,
               const Stage& stage, std::string& error);
    bool render(float seconds, const HomeScreen::Submit& submit, NativeFont* font,
                const TextField::Draw& textDraw, float pointSize);
    bool pointerDown(float x, float y, int id);
    bool pointerMove(float x, float y, int id);
    bool pointerUp(float x, float y, int id);
    bool pointerCancel(int id);
    bool back();
    std::string takeSelectedMode();
    bool takeHomeRequest();
    // `button_info` on an event card opens event_info_popup for that GameModeVariation.
    void setPopupSink(std::function<void(const PopupRequest&)> sink) { popupSink_ = std::move(sink); }
    // The event list stops rebuilding its scene once settled, so a popup above it
    // hands the overlay pass the page vertices explicitly.
    bool renderOverPopup(const Stage& stage, float seconds, NativeFont* font,
                         const TextField::Draw& textDraw, float pointSize,
                         const PopupOverlaySink& sink);

private:
    void setScroll(float offset);
    struct Card {
        GUIContainer* container;
        MovieClip* content;
        std::string mode;
        std::string buttonRoot;
        float x;
        int secondsUntilChange = 0;
    };
    HeroScreenCanvas canvas_;
    ClippedSprite viewport_;
    std::vector<Card> cards_;
    float top_ = 0.0f, bottom_ = 0.0f;
    float offset_ = 0.0f, maximum_ = 0.0f;
    int pointer_ = -1;
    float startX_ = 0.0f, previousX_ = 0.0f;
    bool dragged_ = false;
    float elapsedSeconds_ = 0.0f;
    int lastTimerSecond_ = -1;
    bool homeRequested_ = false;
    std::string selectedMode_;
    std::function<void(const PopupRequest&)> popupSink_;
    bool overlayRendered_ = false;
};
}
