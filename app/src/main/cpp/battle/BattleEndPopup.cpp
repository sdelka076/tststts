#include "BattleEndPopup.h"

#include "Stage.h"
#include "SupercellSWF.h"
#include "TextField.h"
#include "logic/Localization.h"

#include <algorithm>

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

BattleEndPopup::BattleEndPopup() = default;
BattleEndPopup::~BattleEndPopup() = default;

bool BattleEndPopup::create(SupercellSWF& ui, const Stage& stage, std::string& error) {
    reset();
    endClip_ = createUIClip(ui, "battle_end_popup", error);
    if (!endClip_) {
        // Fallback: no authored battle_end_popup export in ui.sc — the popup
        // will render shape-based result text instead.
        endClip_.reset();
    }
    if (endClip_) {
        endClip_->stopAllTimelines();
        prepareEndScreen();
    }
    return true;
}

void BattleEndPopup::setResult(const std::string& result, int trophies, int score,
                               int botsKilled, float timeSurvived) {
    result_ = result;
    trophies_ = trophies;
    score_ = score;
    botsKilled_ = botsKilled;
    timeSurvived_ = timeSurvived;
}

void BattleEndPopup::activate() {
    active_ = true;
    finished_ = false;
    finishedInvoked_ = false;
    elapsedSeconds_ = 0.0f;
    if (endClip_) {
        endClip_->stopAllTimelines();
        prepareEndScreen();
    }
}

void BattleEndPopup::prepareEndScreen() {
    if (!endClip_) return;

    auto setText = [this](std::string_view path, std::string_view tid,
                          std::string_view fallback) {
        if (auto* tf = endClip_->getTextFieldByName(path.data())) {
            tf->setText(Localization::instance().text(
                std::string(tid).empty() ? std::string(fallback) : std::string(tid)));
        }
    };

    // Result label (victory/defeat).
    setText("result_text",
            result_ == "victory" ? "TID_BATTLE_END_VICTORY" : "TID_BATTLE_END_DEFEAT",
            result_ == "victory" ? "VICTORY" : "DEFEAT");

    // Score.
    char scoreBuf[32];
    std::snprintf(scoreBuf, sizeof(scoreBuf), "%d", score_);
    setText("score_text", "TID_BATTLE_END_SCORE", scoreBuf);

    // Trophies.
    char trophyBuf[32];
    std::snprintf(trophyBuf, sizeof(trophyBuf), "%d", trophies_);
    setText("trophy_text", "TID_BATTLE_END_TROPHIES", trophyBuf);

    // Bots eliminated.
    char botsBuf[32];
    std::snprintf(botsBuf, sizeof(botsBuf), "%d", botsKilled_);
    setText("bots_text", "TID_BATTLE_END_BOTS", botsBuf);

    // Time survived (MM:SS).
    const int totalSeconds = static_cast<int>(std::max(timeSurvived_, 0.0f));
    const int minutes = totalSeconds / 60;
    const int seconds = totalSeconds % 60;
    char timeBuf[16];
    std::snprintf(timeBuf, sizeof(timeBuf), "%d:%02d", minutes, seconds);
    setText("time_text", "TID_BATTLE_END_TIME", timeBuf);

    if (auto* mc = endClip_->getMovieClipByName("continue_button")) {
        mc->setVisible(true);
    }

    endClip_->gotoAndStopFrameIndex(0);
}

bool BattleEndPopup::update(float deltaSeconds) {
    if (!active_) return false;
    if (finished_) return false;

    const float delta = std::max(deltaSeconds, 0.0f);
    elapsedSeconds_ += delta;

    // Auto-dismiss after a short display so the flow returns to the lobby.
    if (elapsedSeconds_ >= kPopupDisplaySeconds && !finishedInvoked_) {
        finished_ = true;
        finishedInvoked_ = true;
        if (onFinished_) onFinished_();
        return false;
    }
    return true;
}

bool BattleEndPopup::render(const HomeScreen::Submit& submit, NativeFont* font,
                            const TextField::Draw& textDraw, float pointSize) {
    if (!active_) return true;

    const std::array<std::uint8_t, 7> white{255, 255, 255, 255, 0, 0, 0};
    const Shape::Draw draw = [&](std::uint8_t texture,
                                 std::span<const Shape::Vertex> vertices) {
        submit(1, texture, vertices);
    };

    const float width = 1024.0f;
    const float height = 576.0f;
    const std::array<float, 6> matrix{1.0f, 0.0f, 0.0f, 1.0f, width * 0.5f, height * 0.5f};

    if (endClip_) {
        return endClip_->render(matrix, white, elapsedSeconds_, draw, font, textDraw, pointSize);
    }

    // Fallback: shape-based result panel when no authored export exists.
    const float panelW = 340.0f;
    const float panelH = 260.0f;
    const float panelX = width * 0.5f - panelW * 0.5f;
    const float panelY = height * 0.5f - panelH * 0.5f;

    // Panel background.
    std::vector<Shape::Vertex> bgVerts = {
        {panelX, panelY, 0, 0, 0.15f, 0.15f, 0.2f, 0.95f, 0, 0, 0},
        {panelX + panelW, panelY, 0, 0, 0.15f, 0.15f, 0.2f, 0.95f, 0, 0, 0},
        {panelX + panelW, panelY + panelH, 0, 0, 0.15f, 0.15f, 0.2f, 0.95f, 0, 0, 0},
        {panelX, panelY + panelH, 0, 0, 0.15f, 0.15f, 0.2f, 0.95f, 0, 0, 0},
    };
    submit(7, 0, bgVerts);

    // Result text (large, colored).
    const std::string resultStr =
        result_ == "victory" ? Localization::instance().text("TID_BATTLE_END_VICTORY")
                             : Localization::instance().text("TID_BATTLE_END_DEFEAT");
    const float resultR = result_ == "victory" ? 0.2f : 0.9f;
    const float resultG = result_ == "victory" ? 0.8f : 0.2f;
    const float resultB = result_ == "victory" ? 0.2f : 0.2f;
    const float resultW = 200.0f;
    const float resultH = 40.0f;
    const float resultX = width * 0.5f - resultW * 0.5f;
    const float resultY = panelY + 40.0f;
    std::vector<Shape::Vertex> resultVerts = {
        {resultX, resultY, 0, 0, resultR, resultG, resultB, 1.0f, 0, 0, 0},
        {resultX + resultW, resultY, 0, 0, resultR, resultG, resultB, 1.0f, 0, 0, 0},
        {resultX + resultW, resultY + resultH, 0, 0, resultR, resultG, resultB, 1.0f, 0, 0, 0},
        {resultX, resultY + resultH, 0, 0, resultR, resultG, resultB, 1.0f, 0, 0, 0},
    };
    submit(7, 0, resultVerts);

    // Stats lines: score, trophies, bots, time.
    struct StatLine {
        const char* label;
        const char* value;
        float y;
    };
    char scoreBuf[32];
    std::snprintf(scoreBuf, sizeof(scoreBuf), "%d", score_);
    char trophyBuf[32];
    std::snprintf(trophyBuf, sizeof(trophyBuf), "%d", trophies_);
    char botsBuf[32];
    std::snprintf(botsBuf, sizeof(botsBuf), "%d", botsKilled_);
    const int totalSeconds = static_cast<int>(std::max(timeSurvived_, 0.0f));
    const int minutes = totalSeconds / 60;
    const int seconds = totalSeconds % 60;
    char timeBuf[16];
    std::snprintf(timeBuf, sizeof(timeBuf), "%d:%02d", minutes, seconds);

    const StatLine stats[] = {
        {"TID_BATTLE_END_SCORE", scoreBuf, panelY + 100.0f},
        {"TID_BATTLE_END_TROPHIES", trophyBuf, panelY + 130.0f},
        {"TID_BATTLE_END_BOTS", botsBuf, panelY + 160.0f},
        {"TID_BATTLE_END_TIME", timeBuf, panelY + 190.0f},
    };
    const float statW = 260.0f;
    const float statH = 22.0f;
    const float statX = width * 0.5f - statW * 0.5f;
    for (const auto& s : stats) {
        std::vector<Shape::Vertex> statVerts = {
            {statX, s.y, 0, 0, 0.9f, 0.9f, 0.9f, 1.0f, 0, 0, 0},
            {statX + statW, s.y, 0, 0, 0.9f, 0.9f, 0.9f, 1.0f, 0, 0, 0},
            {statX + statW, s.y + statH, 0, 0, 0.9f, 0.9f, 0.9f, 1.0f, 0, 0, 0},
            {statX, s.y + statH, 0, 0, 0.9f, 0.9f, 0.9f, 1.0f, 0, 0, 0},
        };
        submit(7, 0, statVerts);
    }

    return true;
}

void BattleEndPopup::reset() {
    endClip_.reset();
    active_ = false;
    finished_ = false;
    finishedInvoked_ = false;
    elapsedSeconds_ = 0.0f;
    result_ = "victory";
    trophies_ = 0;
    score_ = 0;
    botsKilled_ = 0;
    timeSurvived_ = 0.0f;
}

} // namespace titan::battle
