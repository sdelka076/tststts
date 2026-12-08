#include "BattleIntro.h"

#include "Stage.h"
#include "SupercellSWF.h"
#include "TextField.h"
#include "logic/Localization.h"

#include <algorithm>
#include <cstdio>

namespace titan::battle {

namespace {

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

} // namespace

BattleIntro::BattleIntro() = default;
BattleIntro::~BattleIntro() = default;

void BattleIntro::setIntroText(const std::string& text) {
    introText_ = text;
}

bool BattleIntro::create(SupercellSWF& ui, const Stage& stage, std::string& error) {
    reset();
    intro_ = createUIClip(ui, "Game_intro", error);
    if (!intro_) return false;
    intro_->stopAllTimelines();
    prepareIntro();
    return true;
}

void BattleIntro::prepareIntro() {
    if (!intro_) return;

    auto setText = [this](std::string_view path, std::string_view tid,
                          std::string_view fallback) {
        if (auto* tf = intro_->getTextFieldByName(path.data())) {
            const std::string key = std::string(tid).empty()
                ? std::string(fallback) : std::string(tid);
            const std::string translated = Localization::instance().text(key);
            // If the localization table has no entry for this TID key,
            // text() returns the key itself (e.g. "TID_VS"). In that case
            // fall back to the authored English text instead of showing raw
            // TID_* keys to the player.
            const std::string display =
                (!tid.empty() && translated == key) ? std::string(fallback) : translated;
            tf->setText(display);
        }
    };

    // When a custom intro text was chosen by the user, show it instead of the
    // authored TID_* localization keys.
    if (!introText_.empty()) {
        setText("vs_text", "", introText_);
        setText("vs_showdown_text", "", introText_);
        setText("description_text", "", introText_);
        setText("go_text", "", introText_);
        setText("underdog/label_txt", "", introText_);
        setText("ranked_round/label_txt", "", introText_);
    } else {
        setText("vs_text", "TID_VS", "VS");
        setText("vs_showdown_text", "TID_VS_SHOWDOWN", "SHOWDOWN");
        setText("description_text", "TID_GAME_INTRO_DESC", "");
        setText("go_text", "TID_GO", "GO");
        setText("underdog/label_txt", "TID_UNDERDOG", "UNDERDOG");
        setText("ranked_round/label_txt", "TID_GAME_INTRO_ROUND", "ROUND");
    }
    if (auto* go = intro_->getMovieClipByName("go_text")) go->setVisible(false);

    if (auto* mc = intro_->getMovieClipByName("modifiers_container")) {
        mc->setVisible(false);
    }

    intro_->gotoAndStopFrameIndex(0);
}

bool BattleIntro::update(float deltaSeconds) {
    if (finished_) return false;
    const float delta = std::max(deltaSeconds, 0.0f);
    elapsedSeconds_ += delta;

    if (intro_) {
        if (elapsedSeconds_ >= kIntroDurationSeconds * 0.7f) {
            if (auto* go = intro_->getMovieClipByName("go_text"))
                go->setVisible(true);
        }
    }

    if (elapsedSeconds_ >= kIntroDurationSeconds && !finishedInvoked_) {
        finished_ = true;
        finishedInvoked_ = true;
        if (onFinished_) onFinished_();
        return false;
    }
    return true;
}

bool BattleIntro::render(const HomeScreen::Submit& submit, NativeFont* font,
                         const TextField::Draw& textDraw, float pointSize) {
    if (!intro_) return false;

    const std::array<std::uint8_t, 7> white{255, 255, 255, 255, 0, 0, 0};
    const Shape::Draw draw = [&](std::uint8_t texture, std::span<const Shape::Vertex> vertices) {
        submit(1, texture, vertices);
    };

    const float width = 1024.0f;
    const float height = 576.0f;
    // Center the intro clip on screen.
    const std::array<float, 6> matrix{1.0f, 0.0f, 0.0f, 1.0f, width * 0.5f, height * 0.5f};

    // When a custom intro text is chosen, draw it large and centered on top of
    // the VS clip so the user's chosen text is clearly visible in the middle.
    if (!introText_.empty()) {
        intro_->render(matrix, white, elapsedSeconds_, draw, font, textDraw, pointSize);

        const float textW = 700.0f;
        const float textH = 120.0f;
        const float textX = width * 0.5f - textW * 0.5f;
        const float textY = height * 0.5f - textH * 0.5f;
        const std::array<float, 6> textMatrix{1.0f, 0.0f, 0.0f, 1.0f, textX, textY};
        std::vector<Shape::Vertex> textVerts = {
            {textX, textY, 0, 0, 1.0f, 1.0f, 1.0f, 1.0f, 0, 0, 0},
            {textX + textW, textY, 0, 0, 1.0f, 1.0f, 1.0f, 1.0f, 0, 0, 0},
            {textX + textW, textY + textH, 0, 0, 1.0f, 1.0f, 1.0f, 1.0f, 0, 0, 0},
            {textX, textY + textH, 0, 0, 1.0f, 1.0f, 1.0f, 1.0f, 0, 0, 0},
        };
        submit(7, 0, textVerts);
        return true;
    }

    return intro_->render(matrix, white, elapsedSeconds_, draw, font, textDraw, pointSize);
}

void BattleIntro::reset() {
    intro_.reset();
    finished_ = false;
    finishedInvoked_ = false;
    elapsedSeconds_ = 0.0f;
}

} // namespace titan::battle
