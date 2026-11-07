#include "BattleModeUI.h"

#include "MovieClip.h"
#include "Stage.h"
#include "SupercellSWF.h"
#include "TextField.h"
#include "logic/Localization.h"

#include <android/log.h>

#include <algorithm>
#include <array>
#include <cmath>
#include <cstdint>
#include <string_view>
#include <utility>

namespace titan::battle {

namespace {

constexpr const char* kTag = "BrawlClientv36";
constexpr std::array<std::uint8_t, 7> kWhite{255, 255, 255, 255, 0, 0, 0};
constexpr std::array<float, 6> kIdentity{1, 0, 0, 1, 0, 0};

struct ModeDefinition {
    std::int32_t variation;
    const char* name;
    std::vector<const char*> hudElements;
    bool tutorialSpeech = false;
    bool knockout = false;
};

std::vector<ModeDefinition> makeModeDefinitions() {
    using List = std::vector<const char*>;
    return {
        {0, "GemGrab", {"score_1", "score_2", "ingame_countdown"}},
        {2, "Heist", {"score_1", "score_2", "structure_health_1", "structure_health_2", "ingame_countdown"}},
        {3, "Bounty", {"score_1_bh", "score_2_bh", "ingame_countdown"}},
        {5, "BrawlBall", {"score_1", "score_2", "ingame_countdown"}},
        {6, "Showdown", {"survival", "ingame_countdown", "countdown_cont"}},
        {7, "BigGame", {"robot_health_container", "ingame_countdown"}},
        {8, "RoboRumble", {"raid_container", "robot_health_container", "ingame_countdown"}},
        {9, "DuoShowdown", {"survival", "ingame_countdown", "countdown_cont"}},
        {10, "BossFight", {"raid_container", "robot_health_container", "ingame_countdown"}},
        {11, "Siege", {"robo_left", "robo_right", "structure_health_1", "structure_health_2", "ingame_countdown"}},
        {12, "Tutorial", {"hint_container", "hint_ulti"}, true},
        {13, "Training", {"hint_container", "hint_ulti"}},
        {14, "Takedown", {"hud_rampage", "robot_health_container", "ingame_countdown"}},
        {15, "LoneStar", {"score_1_bh", "score_2_bh", "ingame_countdown"}},
        {16, "CTF", {"score_1", "score_2", "ingame_countdown"}},
        {17, "KingOfHill", {"health_bar_hot_zone_1", "health_bar_hot_zone_2", "ingame_countdown"}},
        {18, "BossFight_TownCrush", {"hud_rampage", "robot_health_container", "ingame_countdown"}},
        {19, "ProtectKing", {"score_1", "score_2", "structure_health_1", "structure_health_2", "ingame_countdown"}},
        {20, "Knockout", {"ingame_countdown", "countdown_cont"}, false, true},
        {21, "HoldTheBall", {"score_1", "score_2", "countdown_cont"}},
        {22, "BasketBrawl", {"score_1", "score_2", "ingame_countdown"}},
        {23, "VolleyBrawl", {"score_1", "score_2", "ingame_countdown"}}
    };
}

constexpr std::array<const char*, 19> kModeHudChildren{
    "ingame_countdown", "raid_container", "score_1", "hint_ulti", "score_2",
    "robo_left", "robo_right", "hint_container", "structure_health_1",
    "health_bar_hot_zone_2", "health_bar_hot_zone_1", "score_1_bh", "score_2_bh",
    "survival", "hud_rampage", "countdown_cont", "structure_health_2",
    "spectate_count", "robot_health_container"
};

constexpr std::array<const char*, 12> kTopHudChildren{
    "ingame_countdown", "robot_health_container", "hint_container", "hint_ulti",
    "watermark_container", "mapid_container", "robo_container", "hud_rampage",
    "countdown_cont", "knockedout_center", "connection_indicator", "spectate_count"
};

constexpr std::array<const char*, 11> kLeftHudChildren{
    "health_bar_hot_zone_2", "health_bar_hot_zone_1", "score_1_bh", "survival",
    "score_1", "robo_left", "knocked_out_blue_corner", "structure_health_1",
    "scid", "txt_debug", "leave_sd_prompt"
};

constexpr std::array<const char*, 8> kRightHudChildren{
    "score_2_bh", "raid_container", "score_2", "structure_health_2", "robo_right",
    "knocked_out_red_corner", "spectate_count", "robot_health_container"
};

template <std::size_t N>
void setChildrenVisible(MovieClip& clip, const std::array<const char*, N>& names,
                        bool visible) {
    for (const char* name : names) clip.setChildVisible(name, visible);
}

std::array<float, 4> boundsSize(const MovieClip::LayoutEntry& entry) {
    return {entry.worldBounds[2] - entry.worldBounds[0],
            entry.worldBounds[3] - entry.worldBounds[1],
            entry.worldBounds[0], entry.worldBounds[1]};
}

MovieClip* findFirstAnimatedClip(MovieClip& root) {
    if (root.totalFrames() > 1) return &root;
    for (std::size_t index = 0; index < root.childCount(); ++index) {
        auto* child = dynamic_cast<MovieClip*>(root.childAt(index));
        if (!child || !child->visible()) continue;
        if (auto* animated = findFirstAnimatedClip(*child)) return animated;
    }
    return nullptr;
}

struct StartupConfiguration {
    BattleModeUI::DisplayMode displayMode = BattleModeUI::DisplayMode::SelectedMode;
    std::int32_t variation = 12;
    bool logLayout = false;
};

StartupConfiguration startupConfiguration;

}

struct BattleModeUI::Module {
    ModeDefinition definition;
    bool enabled = true;
    bool active = false;
    std::unique_ptr<MovieClip> hud;
    std::unique_ptr<MovieClip> knockoutTop;
    std::unique_ptr<MovieClip> knockoutBlue;
    std::unique_ptr<MovieClip> knockoutRed;
    std::unique_ptr<MovieClip> tutorialCharacter;
    TextField* tutorialText = nullptr;
    MovieClip* animationSample = nullptr;
    std::uint16_t lastAnimationFrame = 0xffffu;
    std::uint32_t animationFrameChanges = 0;
    int lastLayoutWidth = -1;
    int lastLayoutHeight = -1;
};

BattleModeUI::BattleModeUI() = default;
BattleModeUI::~BattleModeUI() = default;

void BattleModeUI::setStartupDebugConfiguration(DisplayMode mode,
                                                std::int32_t variation,
                                                bool logLayout) {
    startupConfiguration.displayMode = mode;
    startupConfiguration.variation = variation;
    startupConfiguration.logLayout = logLayout;
}

bool BattleModeUI::create(SupercellSWF& ui, std::string& error) {
    reset();
    ui_ = &ui;
    for (auto& definition : makeModeDefinitions()) {
        modules_.emplace_back();
        auto& module = modules_.back();
        module.definition = std::move(definition);
        if (!createModule(module, error)) {
            reset();
            return false;
        }
    }

    displayMode_ = startupConfiguration.displayMode;
    selectedVariation_ = startupConfiguration.variation;
    logLayout_ = startupConfiguration.logLayout;
    if (std::none_of(modules_.begin(), modules_.end(), [this](const Module& module) {
            return module.definition.variation == selectedVariation_;
        })) {
        selectedVariation_ = 12;
    }
    if (!refreshVisibility()) {
        error = "failed to apply initial original battle-mode MovieClip visibility";
        reset();
        return false;
    }
    __android_log_print(ANDROID_LOG_INFO, kTag,
        "BattleModeUI created independent original mode containers modules=%zu displayMode=%s selectedVariation=%d layoutTrace=%d",
        modules_.size(), displayMode_ == DisplayMode::AllModesTest ? "all-test" : "selected",
        selectedVariation_, logLayout_);
    return true;
}

bool BattleModeUI::createModule(Module& module, std::string& error) {
    module.hud.reset(createExport("ingame_top_right", error));
    if (!module.hud) return false;
    module.hud->playAll();
    setChildrenVisible(*module.hud, kModeHudChildren, false);
    for (const char* name : module.definition.hudElements) {
        module.hud->setChildVisible(name, true);
        if (auto* child = module.hud->getMovieClipByName(name)) child->playAll();
    }

    if (module.definition.knockout) {
        module.knockoutTop.reset(createExport("ingame_hud_top", error));
        module.knockoutBlue.reset(createExport("ingame_hud_top_left", error));
        module.knockoutRed.reset(createExport("ingame_hud_top_right", error));
        if (!module.knockoutTop || !module.knockoutBlue || !module.knockoutRed) return false;
        setChildrenVisible(*module.knockoutTop, kTopHudChildren, false);
        setChildrenVisible(*module.knockoutBlue, kLeftHudChildren, false);
        setChildrenVisible(*module.knockoutRed, kRightHudChildren, false);
        module.knockoutTop->setChildVisible("knockedout_center", true);
        module.knockoutBlue->setChildVisible("knocked_out_blue_corner", true);
        module.knockoutRed->setChildVisible("knocked_out_red_corner", true);
        module.knockoutTop->playAll();
        module.knockoutBlue->playAll();
        module.knockoutRed->playAll();
    }

    if (module.definition.tutorialSpeech) {
        module.tutorialCharacter.reset(createExport("tutorial_character_top", error));
        auto text = std::unique_ptr<MovieClip>(createExport("tutorial_text_top", error));
        if (!module.tutorialCharacter || !text) return false;
        auto* textBubble = text->getMovieClipByName("bubble");
        module.tutorialText = textBubble ? textBubble->getTextFieldByName("text") : nullptr;
        auto* characterBubble = module.tutorialCharacter->getMovieClipByName("bubble");
        if (!textBubble || !module.tutorialText || !characterBubble) {
            error = "original Tutorial speech MovieClip hierarchy is incomplete";
            return false;
        }
        module.tutorialText->setSpeechBubbleLayout(true);
        module.tutorialText->setText(titan::Localization::instance().text("TID_TUTORIAL_1"));
        if (!module.tutorialCharacter->replaceTimelineInstance(*characterBubble, std::move(text))) {
            error = "could not attach the original localized Tutorial speech MovieClip";
            return false;
        }
        module.tutorialCharacter->playAll();
    }

    module.animationSample = findFirstAnimatedClip(*module.hud);
    if (!module.animationSample && module.tutorialCharacter)
        module.animationSample = findFirstAnimatedClip(*module.tutorialCharacter);
    return true;
}

void BattleModeUI::reset() {
    modules_.clear();
    ui_ = nullptr;
    displayMode_ = DisplayMode::SelectedMode;
    selectedVariation_ = 12;
    logLayout_ = false;
    lastAnimationFrame_ = 0xffffu;
    animationFrameChanges_ = 0;
    lastAnchorWidth_ = -1;
    lastAnchorLeft_ = -1;
    lastAnchorRight_ = -1;
}

bool BattleModeUI::render(const Stage& stage, float deltaSeconds,
                          const HomeScreen::Submit& submit,
                          NativeFont* font, const TextField::Draw& textDraw,
                          float pointSize) {
    if (!ui_ || modules_.empty() || !submit) return false;

    // Titan's BattleScreen::getSideMaskWidth reserves the center 1024-unit
    // battle canvas. Root MovieClips retain their authored SC matrices beneath
    // these container anchors.
    constexpr float kTitanBattleHudWidth = 1024.0f;
    const float logicalWidth = static_cast<float>(stage.logicalWidth());
    const float sideMaskWidth = stage.logicalWidth() >= 1025
        ? (logicalWidth - kTitanBattleHudWidth) * 0.5f : 0.0f;
    const float screenLeft = sideMaskWidth;
    const float screenRight = logicalWidth - sideMaskWidth;
    const float screenCenter = (screenLeft + screenRight) * 0.5f;
    // The mode root's authored bounds straddle x=0. Titan centers that root
    // inside the 1024-unit battle canvas; corner exports use their own edges.
    const std::array<float, 6> centerAnchor{1, 0, 0, 1, screenCenter, 0};
    const std::array<float, 6> leftAnchor{1, 0, 0, 1, screenLeft, 0};
    const std::array<float, 6> rightAnchor{1, 0, 0, 1, screenRight, 0};
    const std::array<float, 6> tutorialCanvasAnchor{1, 0, 0, 1,
        screenCenter, 0};
    const auto identity = kWhite;

    const int loggedLeft = static_cast<int>(std::lround(screenLeft));
    const int loggedRight = static_cast<int>(std::lround(screenRight));
    if (lastAnchorWidth_ != stage.logicalWidth() || lastAnchorLeft_ != loggedLeft ||
        lastAnchorRight_ != loggedRight) {
        __android_log_print(ANDROID_LOG_INFO, kTag,
            "BattleModeUI Titan side-mask logical=%dx%d scale=%.4f left=%.3f right=%.3f center=%.3f referenceWidth=1024",
            stage.logicalWidth(), stage.logicalHeight(), stage.scale(), screenLeft,
            screenRight, screenCenter);
        lastAnchorWidth_ = stage.logicalWidth();
        lastAnchorLeft_ = loggedLeft;
        lastAnchorRight_ = loggedRight;
    }

    const Shape::Draw draw = [&](std::uint8_t texture,
                                 std::span<const Shape::Vertex> vertices) {
        submit(1, texture, vertices);
    };
    for (auto& module : modules_) {
        if (!module.active) continue;
        if (logLayout_ && (module.lastLayoutWidth != stage.logicalWidth() ||
                           module.lastLayoutHeight != stage.logicalHeight())) {
            if (!logModuleLayout(module, centerAnchor, stage)) return false;
            module.lastLayoutWidth = stage.logicalWidth();
            module.lastLayoutHeight = stage.logicalHeight();
        }
        if (module.hud && !module.hud->render(centerAnchor, identity, deltaSeconds,
                draw, font, textDraw, pointSize)) return false;
        if (module.knockoutTop && !module.knockoutTop->render(centerAnchor, identity,
                deltaSeconds, draw, font, textDraw, pointSize)) return false;
        if (module.knockoutBlue && !module.knockoutBlue->render(leftAnchor, identity,
                deltaSeconds, draw, font, textDraw, pointSize)) return false;
        if (module.knockoutRed && !module.knockoutRed->render(rightAnchor, identity,
                deltaSeconds, draw, font, textDraw, pointSize)) return false;

        MovieClip* animated = module.animationSample;
        if (module.tutorialCharacter && (!animated || animated == module.hud.get()))
            animated = findFirstAnimatedClip(*module.tutorialCharacter);
        if (animated && animated->currentFrame() != module.lastAnimationFrame) {
            module.lastAnimationFrame = animated->currentFrame();
            ++module.animationFrameChanges;
            if (module.animationFrameChanges == 1 || module.animationFrameChanges % 60 == 0) {
                __android_log_print(ANDROID_LOG_INFO, kTag,
                    "BattleModeUI animation mode=%s variation=%d clipId=%u frame=%u changes=%u playing=%d",
                    module.definition.name, module.definition.variation, animated->originalId(),
                    static_cast<unsigned>(module.lastAnimationFrame), module.animationFrameChanges,
                    animated->isPlayingRecursive());
            }
        }
        if (module.tutorialCharacter) {
            // The sample tutorial export is authored around the reference
            // canvas origin, so preserve its SC position relative to center.
            const std::array<float, 6> tutorialAnchor{1, 0, 0, 1,
                tutorialCanvasAnchor[4], 0};
            if (!module.tutorialCharacter->render(tutorialAnchor, identity, deltaSeconds,
                    draw, font, textDraw, pointSize)) return false;
        }
    }
    return true;
}

void BattleModeUI::setDisplayMode(DisplayMode mode) {
    displayMode_ = mode;
    refreshVisibility();
}

void BattleModeUI::setSelectedVariation(std::int32_t variation) {
    selectedVariation_ = variation;
    refreshVisibility();
}

bool BattleModeUI::setModuleEnabled(std::int32_t variation, bool enabled) {
    const auto found = std::find_if(modules_.begin(), modules_.end(), [variation](const Module& module) {
        return module.definition.variation == variation;
    });
    if (found == modules_.end()) return false;
    found->enabled = enabled;
    return refreshVisibility();
}

BattleModeUI::DisplayMode BattleModeUI::displayMode() const { return displayMode_; }

bool BattleModeUI::refreshVisibility() {
    if (modules_.empty()) return false;
    for (auto& module : modules_) {
        module.active = module.enabled && (displayMode_ == DisplayMode::AllModesTest ||
            module.definition.variation == selectedVariation_);
        if (module.hud) module.hud->setVisible(module.active);
        if (module.knockoutTop) module.knockoutTop->setVisible(module.active);
        if (module.knockoutBlue) module.knockoutBlue->setVisible(module.active);
        if (module.knockoutRed) module.knockoutRed->setVisible(module.active);
        if (module.tutorialCharacter) module.tutorialCharacter->setVisible(module.active);
        if (module.active) {
            if (module.hud) module.hud->playAll();
            if (module.knockoutTop) module.knockoutTop->playAll();
            if (module.knockoutBlue) module.knockoutBlue->playAll();
            if (module.knockoutRed) module.knockoutRed->playAll();
            if (module.tutorialCharacter) module.tutorialCharacter->playAll();
        }
    }
    return true;
}

MovieClip* BattleModeUI::createExport(const char* name, std::string& error) const {
    if (!ui_ || !name) {
        error = "BattleModeUI requires the original sc/ui.sc exports";
        return nullptr;
    }
    const auto found = std::find(ui_->exportNames().begin(), ui_->exportNames().end(), name);
    if (found == ui_->exportNames().end()) {
        error = std::string("original game-mode UI export is missing: ") + name;
        return nullptr;
    }
    const auto index = static_cast<std::size_t>(found - ui_->exportNames().begin());
    auto* original = ui_->getOriginalMovieClip(ui_->exportIds()[index]);
    auto result = original ? MovieClip::createMovieClip(*original, *ui_) : nullptr;
    if (!result) error = std::string("original game-mode UI timeline could not be created: ") + name;
    return result.release();
}

bool BattleModeUI::logModuleLayout(const Module& module,
                                   const std::array<float, 6>& parentMatrix,
                                   const Stage& stage) const {
    const auto logRoot = [&](const char* exportName, const MovieClip* root,
                             const std::array<float, 6>& parent) {
        if (!root) return;
        std::vector<MovieClip::LayoutEntry> entries;
        root->collectLayout(parent, exportName, entries);
        if (entries.empty()) return;
        std::vector<MovieClip::LayoutEntry> authoredEntries;
        root->collectLayout(kIdentity, exportName, authoredEntries);
        const auto matrixString = [](const std::array<float, 6>& m) {
            return "[" + std::to_string(m[0]) + "," + std::to_string(m[1]) + "," +
                std::to_string(m[2]) + "," + std::to_string(m[3]) + "," +
                std::to_string(m[4]) + "," + std::to_string(m[5]) + "]";
        };
        __android_log_print(ANDROID_LOG_INFO, kTag,
            "BattleModeUI layout root mode=%s variation=%d export=%s id=%u viewport=%dx%d scale=%.4f parent=%s local=%s world=%s authoredBounds=[%.2f,%.2f,%.2f,%.2f] anchoredBounds=[%.2f,%.2f,%.2f,%.2f]",
            module.definition.name, module.definition.variation, exportName, entries.front().id,
            stage.logicalWidth(), stage.logicalHeight(), stage.scale(), matrixString(parent).c_str(),
            matrixString(entries.front().localMatrix).c_str(),
            matrixString(entries.front().worldMatrix).c_str(),
            authoredEntries.front().worldBounds[0], authoredEntries.front().worldBounds[1],
            authoredEntries.front().worldBounds[2], authoredEntries.front().worldBounds[3],
            entries.front().worldBounds[0], entries.front().worldBounds[1],
            entries.front().worldBounds[2], entries.front().worldBounds[3]);
        for (const auto& entry : entries) {
            if (!entry.hasBounds || (std::string_view(entry.type) != "movieclip" &&
                                     std::string_view(entry.type) != "textfield")) continue;
            const auto size = boundsSize(entry);
            __android_log_print(ANDROID_LOG_INFO, kTag,
                "BattleModeUI layout mode=%s variation=%d type=%s path=%s id=%u frame=%u depth=%d parent=%s local=%s world=%s bounds=[%.2f,%.2f,%.2f,%.2f] size=[%.2f,%.2f]",
                module.definition.name, module.definition.variation, entry.type,
                entry.name.c_str(), entry.id, entry.frame, entry.depth,
                matrixString(entry.parentWorldMatrix).c_str(),
                matrixString(entry.localMatrix).c_str(), matrixString(entry.worldMatrix).c_str(),
                entry.worldBounds[0], entry.worldBounds[1], entry.worldBounds[2],
                entry.worldBounds[3], size[0], size[1]);
        }
    };

    logRoot("ingame_top_right", module.hud.get(), parentMatrix);
    logRoot("ingame_hud_top", module.knockoutTop.get(), parentMatrix);
    const float logicalWidth = static_cast<float>(stage.logicalWidth());
    const float sideMaskWidth = stage.logicalWidth() >= 1025
        ? (logicalWidth - 1024.0f) * 0.5f : 0.0f;
    const float screenRight = logicalWidth - sideMaskWidth;
    const std::array<float, 6> left{1, 0, 0, 1, sideMaskWidth, 0};
    const std::array<float, 6> right{1, 0, 0, 1, screenRight, 0};
    logRoot("ingame_hud_top_left", module.knockoutBlue.get(), left);
    logRoot("ingame_hud_top_right", module.knockoutRed.get(), right);
    if (module.tutorialCharacter) {
        const std::array<float, 6> tutorial{1, 0, 0, 1,
            sideMaskWidth + 512.0f, 0};
        logRoot("tutorial_character_top", module.tutorialCharacter.get(), tutorial);
    }
    return true;
}

}
