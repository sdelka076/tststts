#pragma once

#include "EventCatalog.h"
#include "HeroScreens.h"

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

private:
    void setScroll(float offset);
    struct Card {
        GUIContainer* container;
        MovieClip* content;
        std::string mode;
        std::string buttonRoot;
        float y;
    };
    HeroScreenCanvas canvas_;
    ClippedSprite viewport_;
    std::vector<Card> cards_;
    float top_ = 0.0f, bottom_ = 0.0f;
    float offset_ = 0.0f, maximum_ = 0.0f;
    int pointer_ = -1;
    float startY_ = 0.0f, previousY_ = 0.0f;
    bool dragged_ = false;
    float elapsedSeconds_ = 0.0f;
    int lastTimerSecond_ = -1;
    bool homeRequested_ = false;
    std::string selectedMode_;
};
}
