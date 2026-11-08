#include "CombatHUD.h"

#include "Stage.h"
#include "SupercellSWF.h"
#include "logic/Localization.h"

#include <algorithm>

namespace titan::battle {

std::unique_ptr<MovieClip> createUIClip(SupercellSWF& ui, const std::string& name,
                                        std::string& error) {
    const auto found = std::find(ui.exportNames().begin(), ui.exportNames().end(), name);
    if (found == ui.exportNames().end()) {
        error = "original UI export could not be resolved: " + name;
        return nullptr;
    }
    auto* source = ui.getOriginalMovieClip(ui.exportIds()[found - ui.exportNames().begin()]);
    auto result = source ? MovieClip::createMovieClip(*source, ui) : nullptr;
    if (!result) error = "original UI timeline could not be instantiated: " + name;
    return result;
}

bool CombatHUD::create(SupercellSWF& ui, const Stage& stage, std::string& error) {
    reset();
    constexpr std::array<const char*, 6> names{
        "virtuastick_move_bg", "virtuastick_attack_bg", "virtuastick_ulti_bg",
        "virtuastick_move_stick", "virtuastick_attack_stick", "ulti_stick"
    };
    for (std::size_t i = 0; i < names.size(); ++i) {
        clips_[i] = createUIClip(ui, names[i], error);
        if (!clips_[i]) return false;
        if (i == 2) continue;
        clips_[i]->stopAllTimelines();
    }
    clips_[1]->setChildVisible("special_shot", false);
    clips_[2]->setChildVisible("ulti_stick_special_shot", false);
    clips_[2]->gotoAndStopFrameIndex(1);
    clips_[5]->gotoAndStopFrameIndex(0);
    clips_[5]->setChildVisible("ulti_glow", false);
    clips_[5]->setChildVisible("glow_state3", false);
    if (auto* bar = clips_[5]->getMovieClipByName("bar")) bar->gotoAndStopFrameIndex(0);
    const float stageScale = std::max(stage.scale(), 0.1f);
    const float width = stage.logicalWidth() - (stage.leftInset() + stage.rightInset()) / stageScale;
    const float height = stage.logicalHeight() - (stage.topInset() + stage.bottomInset()) / stageScale;
    scale_ = 2.1f / (width / height + 1.0f);
    const float halfSize = 271.6f * 0.5f * scale_;
    centers_[0] = {halfSize * 1.625f, height - halfSize * 1.6f};
    centers_[1] = {width - halfSize * (0.28571f + 1.0f + 0.5f),
                   height - halfSize * (0.66667f + 1.9f)};
    centers_[2] = {width - 502.46f * scale_, height - 244.44f * scale_};
    // Gadget button sits just left of the super button on the right side.
    centers_[3] = {width - 700.0f * scale_, height - 244.44f * scale_};
    bottomRight_ = createUIClip(ui, "ingame_bottom_right", error);
    if (!bottomRight_) return false;
    bottomRight_->stopAllTimelines();
    bottomRight_->setChildVisible("spectating_button", false);
    bottomRight_->setChildVisible("edit_controls", false);
    auto* quit = bottomRight_->getMovieClipByName("quit");
    auto* label = quit ? quit->getTextFieldByName("txt") : nullptr;
    if (!label) {
        error = "ingame_bottom_right/quit/txt is absent";
        return false;
    }
    // CombatHUD clears the art's X before wrapping it in a GameButton.
    // Preserve its original Y (-27.15), scale and alpha from ui.sc.
    auto quitMatrix = quit->matrix();
    quitMatrix[4] = 0.0f;
    quit->setMatrix(quitMatrix);
    exitMatrix_ = {1, 0, 0, 1, width * 0.5f, height - 16.0f};
    exitLabel_ = label;
    label->setText(Localization::instance().text("TID_QUIT"));
    if (!buttonAnimations_.attach(ui, *bottomRight_, "ingame_bottom_right",
                                  exitMatrix_, error, "quit")) return false;
    return true;
}

void CombatHUD::reset() {
    for (auto& clip : clips_) clip.reset();
    buttonAnimations_.clear();
    exitLabel_ = nullptr;
    bottomRight_.reset();
    exitMatrix_ = {1, 0, 0, 1, 0, 0};
    centers_ = {};
    scale_ = 1.0f;
}

bool CombatHUD::render(float seconds, float moveX, float moveY, bool moving,
                       float attackX, float attackY, bool attacking,
                       const HomeScreen::Submit& submit, NativeFont* font,
                       const TextField::Draw& textDraw, float pointSize) {
    const std::array<std::uint8_t, 7> white{255, 255, 255, 255, 0, 0, 0};
    const Shape::Draw draw = [&](std::uint8_t texture, std::span<const Shape::Vertex> vertices) {
        submit(1, texture, vertices);
    };
    for (std::size_t i : {0u, 3u, 1u, 4u, 2u, 5u}) {
        if (!clips_[i]) return false;
        if (i == 2) continue;
        const auto control = i % 3;
        if (control < 2) {
            const int frame = control == 0 ? moving : attacking;
            if (clips_[i]->currentFrame() != frame) clips_[i]->gotoAndStopFrameIndex(frame);
        }
        auto center = centers_[control];
        if (i == 3) {
            center[0] += moveX * stickRadius();
            center[1] += moveY * stickRadius();
        } else if (i == 4) {
            center[0] += attackX * stickRadius();
            center[1] += attackY * stickRadius();
        }
        const std::array<float, 6> matrix{scale_, 0, 0, scale_, center[0], center[1]};
        if (!clips_[i]->render(matrix, white, seconds, draw, font, textDraw, pointSize)) return false;
    }
    if (bottomRight_) {
        // Unlike the named TID fields, quit/txt is localized explicitly by Titan.
        exitLabel_->setText(Localization::instance().text("TID_QUIT"));
        buttonAnimations_.update();
        if (!bottomRight_->render(exitMatrix_, white, seconds, draw, font, textDraw, pointSize))
            return false;
    }
    return true;
}

const std::array<float, 2>& CombatHUD::moveCenter() const { return centers_[0]; }
const std::array<float, 2>& CombatHUD::attackCenter() const { return centers_[1]; }
const std::array<float, 2>& CombatHUD::superCenter() const { return centers_[2]; }
const std::array<float, 2>& CombatHUD::gadgetCenter() const { return centers_[3]; }
float CombatHUD::stickRadius() const { return 130.0f * scale_; }
bool CombatHUD::hitExitButton(float stageX, float stageY) const {
    return bottomRight_ && bottomRight_->hitTestWorld(exitMatrix_, stageX, stageY);
}
void CombatHUD::exitPointerDown(std::int32_t id, float x, float y) {
    buttonAnimations_.pointerDown(id, x, y);
}
void CombatHUD::exitPointerMove(std::int32_t id, float x, float y) {
    buttonAnimations_.pointerMove(id, x, y);
}
bool CombatHUD::exitPointerUp(std::int32_t id, float x, float y) {
    return buttonAnimations_.pointerUp(id, x, y) == "ingame_bottom_right/quit";
}
void CombatHUD::exitPointerCancel(std::int32_t id) {
    buttonAnimations_.pointerCancel(id);
}

}
