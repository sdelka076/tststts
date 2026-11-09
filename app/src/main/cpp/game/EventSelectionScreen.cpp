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

// Format remaining seconds as "<days> <TID_TIME_DAYS> <hours> <TID_TIME_HOURS>"
std::string timerText(int seconds) {
    seconds = std::max(seconds, 0);
    const int days = seconds / 86400;
    const int hours = (seconds % 86400) / 3600;
    std::string parts;
    if (days > 0) {
        parts = std::to_string(days) + Localization::instance().text("TID_TIME_DAYS");
    }
    if (hours > 0 || days == 0) {
        if (!parts.empty()) parts += " ";
        parts += std::to_string(hours) + Localization::instance().text("TID_TIME_HOURS");
    }
    if (parts.empty()) parts = "0" + Localization::instance().text("TID_TIME_HOURS");
    std::string text = Localization::instance().text("TID_NEW_EVENT_IN");
    const auto placeholder = text.find("<TIME>");
    if (placeholder != std::string::npos) text.replace(placeholder, 6, parts);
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

// Color frame name for a mode card, derived from EventMode::color.
// Falls back to "color_1" if the mode color is empty.
std::string colorFrameName(const EventMode& mode) {
    if (!mode.color.empty()) return mode.color;
    return "color_1";
}

} // namespace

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

    const auto& modes = catalog.modes();
    if (modes.empty()) {
        error = "no event modes in catalog";
        return false;
    }

    // --- Load authored bounds for a single event_info card ------------------
    GUIContainer* probe = canvas_.add(ui, "event_info", 8, 0, 0, 4, error);
    if (!probe || !probe->movieClip()) {
        error = "original event_info has no authored bounds";
        return false;
    }
    MovieClip* probeRoot = probe->movieClip();
    const auto cardBounds = bounds(*probeRoot, identity);
    if (cardBounds[2] <= cardBounds[0] || cardBounds[3] <= cardBounds[1]) {
        error = "original event_info has no authored bounds";
        return false;
    }
    const float cardW = cardBounds[2] - cardBounds[0];
    const float cardH = cardBounds[3] - cardBounds[1];
    canvas_.containers.pop_back();  // remove probe, we only needed its bounds

    // --- Layout: one large card on the left (full viewport height),
    //     2x2 grid of remaining cards on the right --------------------------
    const float viewportW = static_cast<float>(stage.logicalWidth());
    const float viewportH = bottom_ - top_;
    const float gap = 24.0f;

    // Left big card: full viewport height, width scaled to fit height.
    const float bigScale = viewportH / cardH;
    const float bigW = cardW * bigScale;
    const float bigX = 20.0f - cardBounds[0];
    const float bigY = top_ - cardBounds[1];

    // Right grid: 2 columns x 2 rows, remaining width.
    const float gridX0 = 20.0f + bigW + gap;
    const float gridW = viewportW - gridX0 - 20.0f;
    const float colW = (gridW - gap) * 0.5f;
    const float rowH = (viewportH - gap) * 0.5f;
    const float gridScale = std::min(colW / cardW, rowH / cardH);
    const float scaledW = cardW * gridScale;
    const float scaledH = cardH * gridScale;

    cards_.clear();
    cards_.reserve(modes.size());

    for (std::size_t index = 0; index < modes.size(); ++index) {
        const auto& mode = modes[index];
        float cardX, cardY, cardScale;

        if (index == 0) {
            // First mode: large card on the left.
            cardX = bigX;
            cardY = bigY;
            cardScale = bigScale;
        } else {
            // Remaining modes: 2x2 grid on the right.
            const int gridIndex = static_cast<int>(index) - 1;
            const int row = gridIndex / 2;
            const int col = gridIndex % 2;
            cardX = gridX0 + col * (colW + gap) + (colW - scaledW) * 0.5f;
            cardY = top_ + row * (rowH + gap) + (rowH - scaledH) * 0.5f;
            cardScale = gridScale;
        }

        auto* card = canvas_.add(ui, "event_info", 8, 0, 0, 4, error, &viewport_);
        if (!card) return false;
        MovieClip* root = card->movieClip();

        // Hide the map preview (map_container) — the card itself is the preview.
        if (auto* preview = root->getMovieClipByName("map_container")) preview->setVisible(false);

        // Hide unwanted children.
        for (const char* name : {"pro_league", "overlay_map_maker", "halloween",
                                 "button_quest_icon", "button_solo",
                                 "button_duo", "icon_locked", "icon_teaser"})
            root->setChildVisible(name, false);

        // Set mode title.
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

        // --- 2b: Color frame for the card -----------------------------------
        // Use EventMode::color as the frame name (e.g. "color_1", "color_2").
        // The authored `event_info` clip contains color states as frames.
        const std::string cfName = colorFrameName(mode);
        if (!root->gotoAndStop(cfName.c_str())) {
            __android_log_print(ANDROID_LOG_WARN, "BrawlClientv36",
                "EventSelectionScreen color frame unavailable mode=%s frame=%s",
                mode.name.c_str(), cfName.c_str());
        }

        // --- Mode icon ------------------------------------------------------
        if (!mode.icon.empty()) {
            auto* slot = root->getMovieClipByName("event_mode");
            std::string iconError;
            auto icon = battle::createUIClip(ui, mode.icon, iconError);
            if (slot && icon) {
                auto iconMatrix = slot->matrix();
                const auto iconBounds = bounds(*icon, identity);
                const std::array<std::array<float, 2>, 4> corners{{
                    {iconBounds[0], iconBounds[1]}, {iconBounds[2], iconBounds[1]},
                    {iconBounds[0], iconBounds[3]}, {iconBounds[2], iconBounds[3]}
                }};
                float iconLeft = std::numeric_limits<float>::max();
                for (const auto& point : corners)
                    iconLeft = std::min(iconLeft,
                        iconMatrix[0] * point[0] + iconMatrix[2] * point[1] + iconMatrix[4]);
                if (iconBounds[2] > iconBounds[0])
                    iconMatrix[4] += cardBounds[0] - iconLeft;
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

        // --- Timer: real time until mode changes (mode.secondsUntilChange) --
        setTimer(root, timerText(mode.secondsUntilChange));

        // Place the card.
        card->setMatrix({cardScale, 0.0f, 0.0f, cardScale, cardX, cardY});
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
        cards_.push_back({card, root, mode.name, buttonRoot, cardX});
    }

    // --- 2d: Tab buttons at the bottom --------------------------------------
    // event_tab_button from sc/ui.sc: TID_SOLO_SHOW / TID_TROPHY_ROAD / TID_COMMUNITY
    const struct TabDef {
        const char* tid;
        const char* fallback;
    } tabs[3] = {
        {"TID_SOLO_SHOW", "ОСОБЫЕ"},
        {"TID_TROPHY_ROAD", "С ТРОФЕЯМИ"},
        {"TID_COMMUNITY", "СООБЩЕСТВО"},
    };
    const float tabY = bottom_ - 60.0f;
    float tabX = 20.0f;
    for (int t = 0; t < 3; ++t) {
        auto* tab = canvas_.add(ui, "event_tab_button", 8, 0, 0, 4, error);
        if (!tab) continue;
        MovieClip* tabRoot = tab->movieClip();
        setText(tabRoot, "txt", Localization::instance().text(tabs[t].tid));
        // Fallback if localization key is missing
        {
            auto* txt = tabRoot->getTextFieldByName("txt");
            if (txt && txt->text().empty()) txt->setText(tabs[t].fallback);
        }
        const auto tabBounds = bounds(*tabRoot, identity);
        const float tabW = tabBounds[2] - tabBounds[0];
        const float tabH = tabBounds[3] - tabBounds[1];
        tab->setMatrix({1, 0, 0, 1, tabX, tabY});
        canvas_.buttonAnimations.setRootMatrix("event_tab#" + std::to_string(t), tab->matrix());
        if (!tab->wrapInButtonTimeline(ui, error)) return false;
        tabX += tabW + 16.0f;
    }

    // Scroll range: grid can be scrolled vertically if it doesn't fit.
    const float gridH = viewportH;
    maximum_ = std::max(0.0f, gridH - viewportH);
    __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
        "EventSelectionScreen entered grid cards=%zu maximum=%.1f", cards_.size(), maximum_);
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
        for (auto& card : cards_)
            setTimer(card.content, timerText(0));  // timer driven by mode.secondsUntilChange at enter
    }
    const bool rendered = canvas_.render(seconds, submit, font, textDraw, pointSize);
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
        matrix[5] = card.x > 0 ? card.container->matrix()[5] - offset_ : card.container->matrix()[5];
        card.container->setMatrix(matrix);
        canvas_.buttonAnimations.setRootMatrix(card.buttonRoot, matrix);
    }
}
bool EventSelectionScreen::pointerDown(float x, float y, int id) {
    pointer_ = id;
    startX_ = previousX_ = x;
    dragged_ = false;
    canvas_.buttonAnimations.pointerDown(id, x, y);
    return true;
}
bool EventSelectionScreen::pointerMove(float x, float y, int id) {
    if (id != pointer_) return false;
    canvas_.buttonAnimations.pointerMove(id, x, y);
    if (std::abs(x - startX_) > 8.0f) dragged_ = true;
    if (dragged_) setScroll(offset_ + previousX_ - x);
    previousX_ = x;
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
    // Tab button taps: filter cards by tab.
    if (activatedButton.find("event_tab#") != std::string::npos) {
        // TODO: implement tab-based filtering of cards.
        return true;
    }
    if (activatedButton.ends_with("/button_info")) {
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
                "EventSelectionScreen selected GameModeVariation=%s", selectedMode_.c_str());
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

} // namespace titan