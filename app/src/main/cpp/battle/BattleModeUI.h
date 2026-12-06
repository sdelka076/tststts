#pragma once

#include "game/OfflineGameRuntime.h"

#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

class MovieClip;
class NativeFont;
class Stage;
class SupercellSWF;
class TextField;

namespace titan::battle {

class BattleModeUI {
public:
    enum class DisplayMode : std::uint8_t { SelectedMode, AllModesTest };

    BattleModeUI();
    ~BattleModeUI();
    bool create(SupercellSWF& ui, std::string& error);
    void reset();
    bool render(const Stage& stage, float deltaSeconds, const HomeScreen::Submit& submit,
                NativeFont* font, const TextField::Draw& textDraw, float pointSize);
    void setDisplayMode(DisplayMode mode);
    void setSelectedVariation(std::int32_t variation);
    bool setModuleEnabled(std::int32_t variation, bool enabled);
    DisplayMode displayMode() const;
    static void setStartupDebugConfiguration(DisplayMode mode, std::int32_t variation,
                                             bool logLayout);

private:
    struct Module;
    bool refreshVisibility();
    bool createModule(Module& module, std::string& error);
    bool logModuleLayout(const Module& module, const std::array<float, 6>& parentMatrix,
                         const Stage& stage) const;
    MovieClip* createExport(const char* name, std::string& error) const;

    SupercellSWF* ui_ = nullptr;
    std::vector<Module> modules_;
    DisplayMode displayMode_ = DisplayMode::SelectedMode;
    std::int32_t selectedVariation_ = 12;
    bool logLayout_ = false;
    std::uint16_t lastAnimationFrame_ = 0xffffu;
    std::uint32_t animationFrameChanges_ = 0;
    int lastAnchorWidth_ = -1;
    int lastAnchorLeft_ = -1;
    int lastAnchorRight_ = -1;
};

}
