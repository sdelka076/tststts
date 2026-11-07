#include "EventSelectionScreen.h"

#include "MovieClip.h"
#include "Stage.h"
#include "SupercellSWF.h"
#include "battle/CombatHUD.h"
#include "logic/Localization.h"

#include <algorithm>
#include <android/log.h>
#include <cmath>
#include <limits>
#include <utility>

namespace titan {
namespace {
constexpr std::array<float, 6> identity{1, 0, 0, 1, 0, 0};

std::array<float, 4> bounds(MovieClip& clip, const std::array<float, 6>& matrix,
                            const std::string& path = {}) {
    std::vector<MovieClip::LayoutEntry> entries;
    clip.collectLayout(matrix, path, entries);
    if (entries.empty() || !entries.front().hasBounds) return {};
    return entries.front().worldBounds;
}
bool contains(const std::array<float, 4>& b, float x, float y) {
    return b[2] > b[0] && b[3] > b[1] && x >= b[0] && x <= b[2] && y >= b[1] && y <= b[3];
}
std::string timerText(int seconds) {
    seconds = std::max(seconds, 0);
    const int hours = seconds / 3600;
    const int minutes = (seconds % 3600) / 60;
    std::string remaining;
    if (hours > 0) {
        remaining = std::to_string(hours) + Localization::instance().text("TID_TIME_HOURS") +
            (minutes < 10 ? "0" : "") + std::to_string(minutes) +
            Localization::instance().text("TID_TIME_MINS");
    } else {
        remaining = std::to_string(minutes) + Localization::instance().text("TID_TIME_MINS");
    }
    std::string text = Localization::instance().text("TID_NEW_EVENT_IN");
    const auto placeholder = text.find("<TIME>");
    if (placeholder != std::string::npos) text.replace(placeholder, 6, remaining);
    return text;
}
void setText(MovieClip* parent, const char* name, const std::string& value) {
    if (parent) if (auto* field = parent->getTextFieldByName(name)) {
        field->setText(value);
        field->setGameButtonTextLayout();
    }
}
TextField* recursiveText(MovieClip* parent, const char* name) {
    if (!parent) return nullptr;
    if (auto* field = parent->getTextFieldByName(name)) return field;
    for (std::size_t index = 0; index < parent->childCount(); ++index)
        if (auto* child = dynamic_cast<MovieClip*>(parent->childAt(index)))
            if (auto* field = recursiveText(child, name)) return field;
    return nullptr;
}
void setTimer(MovieClip* root, const std::string& value) {
    if (auto* field = recursiveText(root, "time_txt")) {
        field->setVisible(true);
        field->setText(value);
        field->setGameButtonTextLayout();
    }
}
}

bool EventSelectionScreen::enter(const EventCatalog& catalog, SupercellSWF& ui,
                                  SupercellSWF& theme, const char* themeExport,
                                  const Stage& stage, std::string& error) {
    if (!canvas_.background(theme, themeExport, stage, error) ||
        !canvas_.header(ui, stage, Localization::instance().text("TID_SELECT_EVENT_TITLE"),
                        false, error)) return false;
    auto* header = canvas_.containers.back().get();
    top_ = bounds(*header->movieClip(), header->matrix())[3];
    bottom_ = static_cast<float>(stage.logicalHeight());
    if (top_ < 1.0f || top_ >= bottom_) {
        error = "original screen_header has invalid viewport bounds";
        return false;
    }
    viewport_.setClipBounds(0.0f, top_, static_cast<float>(stage.logicalWidth()), bottom_);
    if (!canvas_.gui.layer(4).addChildAt(viewport_, 0)) return false;
    float itemWidth = 0.0f, itemHeight = 0.0f;
    std::size_t columns = 0;
    for (const auto& mode : catalog.modes()) {
        auto* card = canvas_.add(ui, "event_info", 8, 0, 0, 4, error, &viewport_);
        if (!card) return false;
        MovieClip* root = card->movieClip();
        const auto original = bounds(*root, identity);
        if (original[2] <= original[0] || original[3] <= original[1]) {
            error = "original event_info has no authored bounds";
            return false;
        }
        if (cards_.empty()) {
            itemWidth = original[2] - original[0];
            itemHeight = original[3] - original[1];
            columns = itemWidth * 2.0f <= stage.logicalWidth() ? 2 : 1;
            __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
                "EventSelectionScreen original event_info size=%.2fx%.2f columns=%zu",
                itemWidth, itemHeight, columns);
        }
        for (const char* name : {"pro_league", "overlay_map_maker", "halloween",
                                 "button_quest_icon", "button_solo",
                                 "button_duo", "icon_locked", "icon_teaser"})
            root->setChildVisible(name, false);
        const auto modeTitle = mode.tid.empty() ? mode.name : Localization::instance().text(mode.tid);
        setText(root, "gamemode_txt", modeTitle);
        if (auto* details = root->getMovieClipByName("details_container")) {
            setText(details, "gamemode_txt", modeTitle);
            const auto& location = mode.locations.front();
            setText(details, "location_txt", location.tid.empty() ? location.name :
                    Localization::instance().text(location.tid));
            for (const char* name : {"info_txt", "players_txt"})
                if (auto* field = details->getTextFieldByName(name)) field->setVisible(false);
            details->setChildVisible("powerup", false);
        }
        if (auto* info = root->getMovieClipByName("button_info")) info->setVisible(true);
        setTimer(root, timerText(900));
        if (!mode.icon.empty()) {
            auto* slot = root->getMovieClipByName("event_mode");
            std::string iconError;
            auto icon = battle::createUIClip(ui, mode.icon, iconError);
            if (slot && icon) {
                auto iconMatrix = slot->matrix();
                const auto iconBounds = bounds(*icon, identity);
                // event_mode is authored on the card's left edge; keep its Y anchor
                // and align the icon's rendered left edge to the card's left edge.
                const std::array<std::array<float, 2>, 4> corners{{
                    {iconBounds[0], iconBounds[1]}, {iconBounds[2], iconBounds[1]},
                    {iconBounds[0], iconBounds[3]}, {iconBounds[2], iconBounds[3]}
                }};
                float iconLeft = std::numeric_limits<float>::max();
                for (const auto& point : corners)
                    iconLeft = std::min(iconLeft,
                        iconMatrix[0] * point[0] + iconMatrix[2] * point[1] + iconMatrix[4]);
                if (iconBounds[2] > iconBounds[0])
                    iconMatrix[4] += original[0] - iconLeft;
                auto* replacement = icon.get();
                if (root->replaceTimelineInstance(*slot, std::move(icon))) {
                    replacement->setMatrix(iconMatrix);
                    replacement->setVisible(true);
                    root->addChildAt(*replacement, root->childCount());
                }
            } else {
                __android_log_print(ANDROID_LOG_WARN, "BrawlClientv36",
                    "EventSelectionScreen mode icon unavailable mode=%s export=%s error=%s",
                    mode.name.c_str(), mode.icon.c_str(), iconError.c_str());
            }
        }
        if (auto* field = root->getTextFieldByName("gamemode_info_txt")) field->setVisible(false);
        if (auto* preview = root->getMovieClipByName("map_container")) preview->setVisible(false);
        const std::size_t index = cards_.size();
        const float x = (stage.logicalWidth() - columns * itemWidth) * 0.5f +
            static_cast<float>(index % columns) * itemWidth - original[0];
        const float y = top_ + static_cast<float>(index / columns) * itemHeight - original[1];
        card->setMatrix({1, 0, 0, 1, x, y});
        const std::string buttonRoot = "event_info#" +
            std::to_string(canvas_.containers.size() - 1);
        canvas_.buttonAnimations.setRootMatrix(buttonRoot, card->matrix());
        if (!card->wrapInButtonTimeline(ui, error)) return false;
        const auto cardButtonBounds = bounds(*card->movieClip(), identity);
        const std::string buttonPath = buttonRoot + "/__card_button";
        if (!canvas_.buttonAnimations.registerButton(buttonPath, *card->movieClip(), *card,
                                                      cardButtonBounds)) {
            error = "button_timeline could not register event_info card animation";
            return false;
        }
        cards_.push_back({card, root, mode.name, buttonRoot, y});
    }
    maximum_ = std::max(0.0f, top_ + std::ceil(static_cast<float>(cards_.size()) /
        static_cast<float>(columns)) * itemHeight - bottom_);
    __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
        "EventSelectionScreen entered original cards=%zu scrollMax=%.1f", cards_.size(), maximum_);
    return !cards_.empty();
}

bool EventSelectionScreen::render(float seconds, const HomeScreen::Submit& submit,
                                   NativeFont* font, const TextField::Draw& textDraw,
                                   float pointSize) {
    canvas_.buttonAnimations.update();
    elapsedSeconds_ += std::max(seconds, 0.0f);
    const int elapsedWholeSeconds = static_cast<int>(elapsedSeconds_);
    if (elapsedWholeSeconds != lastTimerSecond_) {
        lastTimerSecond_ = elapsedWholeSeconds;
        for (const auto& card : cards_)
            setTimer(card.content, timerText(900 - elapsedWholeSeconds));
    }
    const bool rendered = canvas_.render(seconds, submit, font, textDraw, pointSize);
    // Drag scrolling moves card matrices without rebuilding the scene, so the
    // overlay pass needs a fresh submission for those frames only.
    overlayRendered_ = false;
    return rendered;
}
bool EventSelectionScreen::renderOverPopup(const Stage& stage, float seconds, NativeFont* font,
                                           const TextField::Draw& textDraw, float pointSize,
                                           const PopupOverlaySink& sink) {
    static_cast<void>(stage);
    if (!render(seconds, sink, font, textDraw, pointSize)) return false;
    overlayRendered_ = true;
    return true;
}
void EventSelectionScreen::setScroll(float offset) {
    offset_ = std::clamp(offset, 0.0f, maximum_);
    for (const auto& card : cards_) {
        auto matrix = card.container->matrix();
        matrix[5] = card.y - offset_;
        card.container->setMatrix(matrix);
        canvas_.buttonAnimations.setRootMatrix(card.buttonRoot, matrix);
    }
}
bool EventSelectionScreen::pointerDown(float x, float y, int id) {
    pointer_ = id;
    startY_ = previousY_ = y;
    dragged_ = false;
    canvas_.buttonAnimations.pointerDown(id, x, y);
    return true;
}
bool EventSelectionScreen::pointerMove(float x, float y, int id) {
    if (id != pointer_) return false;
    canvas_.buttonAnimations.pointerMove(id, x, y);
    if (std::abs(y - startY_) > 8.0f) dragged_ = true;
    if (dragged_) setScroll(offset_ + previousY_ - y);
    previousY_ = y;
    return true;
}
bool EventSelectionScreen::pointerUp(float x, float y, int id) {
    if (id != pointer_) return false;
    pointer_ = -1;
    if (dragged_) {
        canvas_.buttonAnimations.pointerCancel(id);
        return true;
    }
    const std::string activatedButton = canvas_.buttonAnimations.pointerUp(id, x, y);
    if (activatedButton.ends_with("/button_info")) {
        // Original card layout routes the info icon to event_info_popup without
        // selecting the GameModeVariation, so the list stays underneath.
        std::string mode = selectedMode_;
        for (const auto& card : cards_) {
            if (activatedButton.find(card.buttonRoot) != std::string::npos) { mode = card.mode; break; }
        }
        if (mode.empty()) {
            for (const auto& card : cards_)
                if (contains(bounds(*card.container->movieClip(), card.container->matrix()), x, y)) { mode = card.mode; break; }
        }
        if (!mode.empty() && popupSink_)
            popupSink_(PopupRequest{PopupKind::EventDetails, mode});
        return true;
    }
    if (canvas_.hit("screen_header/button_back", x, y) ||
        canvas_.hit("screen_header/button_home", x, y)) {
        homeRequested_ = true;
        return true;
    }
    if (y < top_ || y > bottom_) return true;
    for (const auto& card : cards_) {
        if (contains(bounds(*card.container->movieClip(), card.container->matrix()), x, y)) {
            selectedMode_ = card.mode;
            homeRequested_ = true;
            __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
                "EventSelectionScreen selected original GameModeVariation=%s", selectedMode_.c_str());
            return true;
        }
    }
    return true;
}
bool EventSelectionScreen::pointerCancel(int id) {
    if (id != pointer_) return false;
    canvas_.buttonAnimations.pointerCancel(id);
    pointer_ = -1;
    return true;
}
bool EventSelectionScreen::back() { homeRequested_ = true; return true; }
std::string EventSelectionScreen::takeSelectedMode() { return std::exchange(selectedMode_, {}); }
bool EventSelectionScreen::takeHomeRequest() { return std::exchange(homeRequested_, false); }
}
