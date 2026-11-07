#pragma once
#include "OfflineGameRuntime.h"
#include "MovieClip.h"
#include "HeroSelection.h"
#include "battle/LobbyCharacterRenderer.h"
#include <functional>

namespace titan {
// Each page owns its display tree; Home is never drawn underneath these pages.
class HeroScreenCanvas {
public:
    GUIContainer* add(SupercellSWF& swf, const char* name, int bank,
                      float x, float y, int layer, std::string& error, Sprite* parent = nullptr);
    bool background(SupercellSWF& theme, const char* exportName, const Stage& stage, std::string& error);
    bool header(SupercellSWF& ui, const Stage& stage, const std::string& title,
                bool list, std::string& error);
    bool render(float seconds, const HomeScreen::Submit& submit, NativeFont* font,
                const TextField::Draw& textDraw, float pointSize);
    bool hit(const char* path, float x, float y) const;
    UIButtonAnimations buttonAnimations;
    GUI gui;
    std::vector<std::unique_ptr<GUIContainer>> containers;
};

class HeroListScreen {
public:
    bool enter(const HeroCatalog& catalog, const HeroSelectionStore& selection,
               SupercellSWF& ui, SupercellSWF& theme, const char* themeExport,
               const Stage& stage, std::string& error);
    bool render(float seconds, const HomeScreen::Submit& submit, NativeFont* font,
                const TextField::Draw& textDraw, float pointSize);
    void scroll(float delta);
    void scrollToHero(std::string_view hero);
    float scrollOffset() const { return offset_; }
    void setScrollOffset(float offset);
    std::string heroAt(float x, float y) const;
    HeroScreenCanvas canvas;
private:
    ClippedSprite viewport_;
    struct Item { GUIContainer* container; std::string hero; std::string buttonRoot; float y; };
    std::vector<Item> items_;
    float offset_ = 0, maximum_ = 0, top_ = 0, bottom_ = 0, rowHeight_ = 0;
};

class HeroDetailScreen {
public:
    virtual ~HeroDetailScreen() = default;
    bool enter(const CatalogHero& hero, const CatalogSkin& skin,
               const HeroSelectionStore& selection, SupercellSWF& ui,
               SupercellSWF& theme, const char* themeExport, const Stage& stage,
               bool skinPage, std::string& error);
    bool render(float seconds, const HomeScreen::Submit& submit, NativeFont* font,
                const TextField::Draw& textDraw, float pointSize);
    bool renderModel(const Stage& stage);
    void update(float seconds);
    HeroScreenCanvas canvas;
    std::shared_ptr<battle::OriginalBattleAssets> assets;
    std::string resourceError;
    std::function<void(const PopupRequest&)> popupSink;
    void requestPopup(PopupKind kind) const {
        if (popupSink) popupSink(PopupRequest{kind});
    }
    void requestPopup(PopupKind kind, std::string hero) const {
        if (popupSink) popupSink(PopupRequest{kind, std::move(hero)});
    }
    const std::array<float,4>& viewport() const { return viewport_; }
    bool skinPage = false;
private:
    battle::LobbyCharacterRenderer model_;
    std::array<float,4> viewport_{};
    bool modelPrepared_ = false;
};

// Original HeroSwipeSelector uses the same hero_screen_* clips for skin preview.
class SkinSelectionScreen final : public HeroDetailScreen {};

class HeroScreenNavigator {
public:
    HeroScreenNavigator(const HeroCatalog& catalog, HeroSelectionStore& selection,
                        SupercellSWF& ui, SupercellSWF& theme, const char* themeExport);
    bool openList(const Stage& stage);
    bool openHeroPage(const std::string& hero, const Stage& stage);
    bool pointerDown(float x, float y, int id);
    bool pointerMove(float x, float y, int id);
    bool pointerUp(float x, float y, int id, const Stage& stage);
    bool pointerCancel(int id);
    bool back(const Stage& stage);
    void update(float seconds);
    bool render(float seconds, const HomeScreen::Submit& submit, NativeFont* font,
                const TextField::Draw& textDraw, float pointSize);
    bool renderModel(const Stage& stage);
    bool backToList(const Stage& stage);
    bool takeHomeRequest();
    std::shared_ptr<battle::OriginalBattleAssets> takeSelection();
    bool takeSelectionSound();
    void setPopupSink(std::function<void(const PopupRequest&)> sink) { popupSink_ = std::move(sink); }
    // Pages submit on demand; a popup above them feeds the overlay pass directly.
    bool renderOverPopup(const Stage& stage, float seconds, NativeFont* font,
                         const TextField::Draw& textDraw, float pointSize,
                         const PopupOverlaySink& sink);
private:
    enum class Page { List, Hero, Skins } page_ = Page::List;
    bool openHero(const Stage& stage, bool skins);
    bool showList(const Stage& stage);
    bool nextSkin(const Stage& stage, int delta);
    HeroDetailScreen* detail();
    const HeroCatalog& catalog_;
    HeroSelectionStore& selection_;
    SupercellSWF& ui_;
    SupercellSWF& theme_;
    std::string themeExport_, character_, skin_;
    std::unique_ptr<HeroListScreen> list_;
    std::unique_ptr<HeroDetailScreen> hero_;
    std::unique_ptr<SkinSelectionScreen> skins_;
    std::shared_ptr<battle::OriginalBattleAssets> pendingSelection_;
    std::function<void(const PopupRequest&)> popupSink_;
    bool homeRequested_ = false;
    bool selectionSoundPending_ = false;
    int pointer_ = -1;
    float startX_ = 0, startY_ = 0, lastY_ = 0;
    bool dragged_ = false;
};
}
