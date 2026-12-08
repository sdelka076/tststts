#pragma once

#include "MovieClip.h"
#include "game/OfflineGameRuntime.h"

#include <functional>
#include <memory>
#include <string>

namespace titan::battle {

// Battle intro clip (`Game_intro` from sc/ui.sc): shows the VS screen, brawler
// portraits and a "GO" text before the fight starts. Plays once and reports
// completion through a callback so BattleScreen can start the match timer.
class BattleIntro {
public:
    using OnFinished = std::function<void()>;

    BattleIntro();
    ~BattleIntro();

    // Creates the intro MovieClip from `ui` (sc/ui.sc). Returns false if the
    // export or its textures are unavailable.
    bool create(SupercellSWF& ui, const Stage& stage, std::string& error);

    // Sets the custom text to show in the intro (VS screen). When empty, the
    // authored TID_* localization keys from ui.sc are used instead.
    void setIntroText(const std::string& text);

    // Advances the intro by `deltaSeconds`. Returns true while the intro is
    // still playing. When it finishes, `onFinished_` is invoked exactly once.
    bool update(float deltaSeconds);

    // Renders the intro clip centered on screen using the regular UI submit
    // pass (same as popups/HUD).
    bool render(const HomeScreen::Submit& submit, NativeFont* font,
                const TextField::Draw& textDraw, float pointSize);

    void setOnFinished(OnFinished cb) { onFinished_ = std::move(cb); }
    bool isFinished() const { return finished_; }

    void reset();

private:
    void prepareIntro();

    std::unique_ptr<MovieClip> intro_;
    bool finished_ = false;
    bool finishedInvoked_ = false;
    float elapsedSeconds_ = 0.0f;
    constexpr static float kIntroDurationSeconds = 3.0f;
    OnFinished onFinished_;
    std::string introText_;
};

} // namespace titan::battle
