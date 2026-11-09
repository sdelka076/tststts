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

std::string toLower(const std::string& s) {
    std::string r = s;
    std::transform(r.begin(), r.end(), r.begin(), [](unsigned char c){ return std::tolower(c); });
    return r;
}

// Format remaining seconds: "Next event in <cFFFFFF>3d 5h</c>"
std::string timerText(int seconds) {
    seconds = std::max(seconds, 0);
    const int days = seconds / 86400;
    const int hours = (seconds % 86400) / 3600;
    const int mins = (seconds % 3600) / 60;

    std::string timeStr;
    if (days > 0) {
        timeStr = std::to_string(days) + Localization::instance().text("TID_TIME_DAYS");
    }
    if (hours > 0 || days == 0) {
        if (!timeStr.empty()) timeStr += " ";
        timeStr += std::to_string(hours) + Localization::instance().text("TID_TIME_HOURS");
    }
    if (mins > 0 && days == 0) {
        if (!timeStr.empty()) timeStr += " ";
        timeStr += std::to_string(mins) + Localization::instance().text("TID_TIME_MINS");
    }
    if (timeStr.empty()) timeStr = "0" + Localization::instance().text("TID_TIME_HOURS");

    std::string timeFormatted = Localization::instance().text("TID_EVENTS_TIME");
    auto ph = timeFormatted.find("<TIME>");
    if (ph != std::string::npos) timeFormatted.replace(ph, 6, timeStr);

    std::string header = Localization::instance().text("TID_EVENTS_NEXT_EVENT_STARTING_AT");
    return header + " " + timeFormatted;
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

// Safe timer: event_end_timer / event_txt may not exist in ui.sc.
// If missing, silently skip (no timer UI on cards).
void setTimer(MovieClip* root, const std::string& value) {
    if (!root) return;
    if (auto* timerClip = root->getMovieClipByName("event_end_timer")) {
        timerClip->setVisible(true);
        if (auto* field = recursiveText(timerClip, "event_txt")) {
            field->setVisible(true);
            field->setText(value);
            field->setGameButtonTextLayout();
        }
    }
}

// Probe a card export: try primary, then fallback. Returns resolved export name.
std::string probeCardExport(SupercellSWF& ui, HeroScreenCanvas& canvas,
                            const char* primary, const char* fallback,
                            std::string& error) {
    // Try primary first
    GUIContainer* probe = canvas.add(ui, primary, 8, 0, 0, 4, error);
    if (probe && probe->movieClip()) {
        canvas.containers.pop_back();
        return std::string(primary);
    }
    // Try fallback
    probe = canvas.add(ui, fallback, 8, 0, 0, 4, error);
    if (probe && probe->movieClip()) {
        canvas.containers.pop_back();
        return std::string(fallback);
    }
    return {};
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

    // --- Install clipped viewport so card children never paint outside ---
    viewport_.setClipBounds(0.0f, top_, static_cast<float>(stage.logicalWidth()), bottom_);
    canvas_.gui.layer(4).addChildAt(viewport_, 0);

    // --- Probe authored sizes from ui.sc ---
    // Try event_tall first, fall back to event_info if absent.
    const std::string tallExport = probeCardExport(ui, canvas_, "event_tall", "event_info", error);
    if (tallExport.empty()) {
        error = "neither event_tall nor event_info found in ui.sc";
        return false;
    }
    GUIContainer* probeTall = canvas_.add(ui, tallExport.c_str(), 8, 0, 0, 4, error);
    if (!probeTall || !probeTall->movieClip()) {
        error = "failed to probe " + tallExport;
        return false;
    }
    const auto tallBounds = bounds(*probeTall->movieClip(), identity);
    canvas_.containers.pop_back();

    // Try event_slot first, fall back to event_info if absent.
    const std::string slotExport = probeCardExport(ui, canvas_, "event_slot", "event_info", error);
    if (slotExport.empty()) {
        error = "neither event_slot nor event_info found in ui.sc";
        return false;
    }
    GUIContainer* probeSlot = canvas_.add(ui, slotExport.c_str(), 8, 0, 0, 4, error);
    if (!probeSlot || !probeSlot->movieClip()) {
        error = "failed to probe " + slotExport;
        return false;
    }
    const auto slotBounds = bounds(*probeSlot->movieClip(), identity);
    canvas_.containers.pop_back();

    // --- Layout: tall card left (full height), slot 2x2 grid right ----
    const float viewportW = static_cast<float>(stage.logicalWidth());
    const float viewportH = bottom_ - top_;
    const float gap = 24.0f;

    const float tallW = tallBounds[2] - tallBounds[0];
    const float tallH = tallBounds[3] - tallBounds[1];
    const float slotW = slotBounds[2] - slotBounds[0];
    const float slotH = slotBounds[3] - slotBounds[1];

    // Tall card: cap width at 40% of viewport so it never crowds the grid.
    const float maxTallW = viewportW * 0.40f;
    const float tallScale = tallH > 0.0f && tallW > 0.0f
        ? std::min(viewportH / tallH, maxTallW / tallW)
        : 1.0f;
    const float tallScaledW = tallW * tallScale;
    const float tallScaledH = tallH * tallScale;
    // Compensate for authored offset so the card's left edge lands at x=20
    // and its top edge lands at y=top_ after scaling.
    const float tallX = 20.0f - tallScale * tallBounds[0];
    const float tallY = top_ - tallScale * tallBounds[1];

    // Slot grid: 2 columns x 2 rows to the right of the tall card.
    const float gridX0 = 20.0f + tallScaledW + gap;
    const float gridW = viewportW - gridX0 - 20.0f;
    const float colW = (gridW - gap) * 0.5f;
    const float rowH = (viewportH - gap) * 0.5f;
    float slotScale = 1.0f;
    float scaledSlotW = slotW;
    float scaledSlotH = slotH;
    if (slotW > 0.0f && slotH > 0.0f && colW > 0.0f && rowH > 0.0f) {
        slotScale = std::min({colW / slotW, rowH / slotH, 1.0f});
        scaledSlotW = slotW * slotScale;
        scaledSlotH = slotH * slotScale;
    }

    cards_.clear();
    cards_.reserve(modes.size());

    for (std::size_t index = 0; index < modes.size(); ++index) {
        const auto& mode = modes[index];
        const std::string modeLower = toLower(mode.name);

        float cardX, cardY, cardScale;
        const char* cardExport = (index == 0) ? tallExport.c_str() : slotExport.c_str();

        if (index == 0) {
            cardX = tallX;
            cardY = tallY;
            cardScale = tallScale;
        } else {
            const int gridIndex = static_cast<int>(index) - 1;
            const int row = gridIndex / 2;
            const int col = gridIndex % 2;
            cardX = gridX0 + col * (colW + gap) + (colW - scaledSlotW) * 0.5f
                    - slotScale * slotBounds[0];
            cardY = top_ + row * (rowH + gap) + (rowH - scaledSlotH) * 0.5f
                    - slotScale * slotBounds[1];
            cardScale = slotScale;
        }

        auto* card = canvas_.add(ui, cardExport, 8, 0, 0, 4, error, &viewport_);
        if (!card) return false;
        MovieClip* root = card->movieClip();

        // 1. Map preview: map_container stays visible. Do NOT hide it.

        // Hide unwanted children (safe: no-op if child missing).
        for (const char* name : {"pro_league", "overlay_map_maker", "halloween",
                                 "button_quest_icon", "button_solo",
                                 "button_duo", "icon_locked", "icon_teaser"})
            root->setChildVisible(name, false);

        // 2. Color frame: event_gameroom_<mode> (e.g. event_gameroom_gemgrab).
        const std::string colorFrame = "event_gameroom_" + modeLower;
        if (!root->gotoAndStop(colorFrame.c_str())) {
            __android_log_print(ANDROID_LOG_WARN, "BrawlClientv36",
                "EventSelectionScreen color frame unavailable mode=%s frame=%s",
                mode.name.c_str(), colorFrame.c_str());
        }

        // 3. Mode icon: gamemode_icon -> event_icon_<mode> (e.g. event_icon_gemgrab).
        if (auto* iconClip = root->getMovieClipByName("gamemode_icon")) {
            const std::string iconFrame = "event_icon_" + modeLower;
            iconClip->gotoAndStop(iconFrame.c_str());
            iconClip->setVisible(true);
        }

        // Set mode title.
        const auto modeTitle = mode.tid.empty() ? mode.name : Localization::instance().text(mode.tid);
        setText(root, "gamemode_txt", modeTitle);

        // details_container.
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
        if (auto* field = root->getTextFieldByName("gamemode_info_txt")) field->setVisible(false);

        // 8. New event badge: new_event / new_event_ticketed with TID_EVENTS_NEW = "NEW!".
        //    (Safe: no-op if clip missing in ui.sc.)
        if (auto* newBadge = root->getMovieClipByName("new_event")) {
            newBadge->setVisible(true);
            setText(newBadge, "txt", Localization::instance().text("TID_EVENTS_NEW"));
        }
        if (auto* newBadge = root->getMovieClipByName("new_event_ticketed")) {
            newBadge->setVisible(true);
            setText(newBadge, "txt", Localization::instance().text("TID_EVENTS_NEW"));
        }

        // 9. Locked slot indicator: slot_off_indicator with TID_EVENT_LOCKED_CAN_CLAIM.
        //    (Safe: no-op if clip missing in ui.sc.)
        if (auto* lockIndicator = root->getMovieClipByName("slot_off_indicator")) {
            bool isLocked = false;  // TODO: check Trophy Road unlock state.
            lockIndicator->setVisible(isLocked);
            if (isLocked) {
                setText(lockIndicator, "txt",
                    Localization::instance().text("TID_EVENT_LOCKED_CAN_CLAIM"));
            }
        }

        // 6. Timer: event_end_timer / event_txt, real secondsUntilChange from catalog.
        //    (Safe: no-op if clips missing in ui.sc.)
        setTimer(root, timerText(mode.secondsUntilChange));

        // Place card.
        card->setMatrix({cardScale, 0.0f, 0.0f, cardScale, cardX, cardY});
        const std::string buttonRoot = cardExport + std::string("#") +
            std::to_string(canvas_.containers.size() - 1);
        canvas_.buttonAnimations.setRootMatrix(buttonRoot, card->matrix());
        if (!card->wrapInButtonTimeline(ui, error)) return false;
        const auto cardButtonBounds = bounds(*card->movieClip(), identity);
        const std::string buttonPath = buttonRoot + "/__card_button";
        if (!canvas_.buttonAnimations.registerButton(buttonPath, *card->movieClip(), *card,
                                                      cardButtonBounds)) {
            error = "button_timeline could not register card animation";
            return false;
        }
        cards_.push_back({card, root, mode.name, buttonRoot, cardX,
                          static_cast<int>(mode.secondsUntilChange)});
    }

    // 5. Tabs at bottom: tab_0, tab_1, tab_2 with tab_txt inside.
    //    (Safe: skipped if tab clips missing in ui.sc.)
    const struct TabDef {
        const char* tid;
        const char* fallback;
    } tabs[3] = {
        {"TID_RANK_POPUP_HILITE_CAPTION_SLOT_7", "ОСОБЫЕ"},
        {"TID_RANK_POPUP_HILITE_CAPTION_SLOT_3", "С ТРОФЕЯМИ"},
        {"TID_RANK_POPUP_HILITE_CAPTION_SLOT_4", "СООБЩЕСТВО"},
    };
    const float tabY = bottom_ - 60.0f;
    float tabX = 20.0f;
    for (int t = 0; t < 3; ++t) {
        std::string tabName = "tab_" + std::to_string(t);
        auto* tab = canvas_.add(ui, tabName.c_str(), 8, 0, 0, 4, error);
        if (!tab || !tab->movieClip()) continue;
        MovieClip* tabRoot = tab->movieClip();
        setText(tabRoot, "tab_txt", Localization::instance().text(tabs[t].tid));
        {
            auto* txt = tabRoot->getTextFieldByName("tab_txt");
            if (txt && txt->text().empty()) txt->setText(tabs[t].fallback);
        }
        const auto tabBounds = bounds(*tabRoot, identity);
        const float tabW = tabBounds[2] - tabBounds[0];
        tab->setMatrix({1, 0, 0, 1, tabX, tabY});
        canvas_.buttonAnimations.setRootMatrix("tab#" + std::to_string(t), tab->matrix());
        if (!tab->wrapInButtonTimeline(ui, error)) return false;
        tabX += tabW + 16.0f;
    }

    maximum_ = 0.0f;
    __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
        "EventSelectionScreen entered cards=%zu tallExport=%s slotExport=%s",
        cards_.size(), tallExport.c_str(), slotExport.c_str());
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
        for (auto& card : cards_) {
            int remaining = card.secondsUntilChange - elapsedWholeSeconds;
            setTimer(card.content, timerText(remaining));
        }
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
    if (activatedButton.find("tab#") != std::string::npos) {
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
