#pragma once

#include "MovieClip.h"
#include "game/OfflineGameRuntime.h"

#include <cstdio>
#include <functional>
#include <memory>
#include <string>

namespace titan::battle {

// Battle end popup shown when the match finishes (time expired, player
// eliminated, or all bots defeated). Displays the result (victory/defeat),
// trophies earned, score, bots eliminated and time survived, then reports
// completion through a callback so BattleScreen can return to the lobby.
// Follows the same create/update/render lifecycle as BattleIntro.
class BattleEndPopup {
public:
    using OnFinished = std::function<void()>;

    BattleEndPopup();
    ~BattleEndPopup();

    // Creates the end popup MovieClip from `ui` (sc/ui.sc). Returns false if
    // the export or its textures are unavailable — the popup then falls back
    // to shape-based rendering.
    bool create(SupercellSWF& ui, const Stage& stage, std::string& error);

    // Sets the battle result shown on the popup. Call before activate().
    void setResult(const std::string& result, int trophies, int score,
                   int botsKilled, float timeSurvived);

    // Activates the popup (shown once battleEnded_ is true).
    void activate();

    // Advances the popup by `deltaSeconds`. Returns true while the popup is
    // still active. When the user dismisses it, `onFinished_` is invoked once.
    bool update(float deltaSeconds);

    // Renders the popup centered on screen using the regular UI submit pass.
    bool render(const HomeScreen::Submit& submit, NativeFont* font,
                const TextField::Draw& textDraw, float pointSize);

    void setOnFinished(OnFinished cb) { onFinished_ = std::move(cb); }
    bool isFinished() const { return finished_; }
    bool isActive() const { return active_; }

    void reset();

private:
    void prepareEndScreen();

    std::unique_ptr<MovieClip> endClip_;
    bool active_ = false;
    bool finished_ = false;
    bool finishedInvoked_ = false;
    float elapsedSeconds_ = 0.0f;
    std::string result_ = "victory";
    int trophies_ = 0;
    int score_ = 0;
    int botsKilled_ = 0;
    float timeSurvived_ = 0.0f;
    OnFinished onFinished_;
    constexpr static float kPopupDisplaySeconds = 4.0f;
};

} // namespace titan::battle
