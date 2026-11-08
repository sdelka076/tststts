#pragma once

#include "MovieClip.h"
#include "game/OfflineGameRuntime.h"

#include <array>
#include <memory>

namespace titan::battle {

class CombatHUD {
public:
    bool create(SupercellSWF& ui, const Stage& stage, std::string& error);
    void reset();
    bool render(float seconds, float moveX, float moveY, bool moving,
                float attackX, float attackY, bool attacking,
                const HomeScreen::Submit& submit, NativeFont* font,
                const TextField::Draw& textDraw, float pointSize);
    const std::array<float, 2>& moveCenter() const;
    const std::array<float, 2>& attackCenter() const;
    const std::array<float, 2>& superCenter() const;
    const std::array<float, 2>& gadgetCenter() const;
    float stickRadius() const;
    bool hitExitButton(float stageX, float stageY) const;
    void exitPointerDown(std::int32_t id, float x, float y);
    void exitPointerMove(std::int32_t id, float x, float y);
    bool exitPointerUp(std::int32_t id, float x, float y);
    void exitPointerCancel(std::int32_t id);

private:
    std::array<std::unique_ptr<MovieClip>, 6> clips_;
    std::unique_ptr<MovieClip> bottomRight_;
    titan::UIButtonAnimations buttonAnimations_;
    TextField* exitLabel_ = nullptr;
    std::array<float, 6> exitMatrix_{1, 0, 0, 1, 0, 0};
    std::array<std::array<float, 2>, 3> centers_{};
    float scale_ = 1.0f;
};

std::unique_ptr<MovieClip> createUIClip(SupercellSWF& ui, const std::string& name,
                                        std::string& error);

}
