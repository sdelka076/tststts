#include "LoadingScreen.h"

#include "MovieClip.h"
#include "Stage.h"
#include "TextField.h"
#include "SupercellSWF.h"

#include <cctype>
#include <algorithm>
#include <android/log.h>
#include <cmath>
#include <string>

LoadingScreen::Placement LoadingScreen::enter(const Stage& stage) {
    const float scale = stage.scale() == 0.0f ? 0.1f : stage.scale();
    const float availableWidth = static_cast<float>(stage.logicalWidth()) -
        static_cast<int>((stage.leftInset() + stage.rightInset()) / scale);
    const float availableHeight = static_cast<float>(stage.logicalHeight()) -
        static_cast<int>((stage.topInset() + stage.bottomInset()) / scale);
    return {
        availableWidth * 0.5f,
        availableHeight * 0.5f,
        (availableHeight - 576.0f) * 0.4f
    };
}

bool LoadingScreen::attach(MovieClip& root, std::string_view languageTag, int appStore) {
    splash_.reset();
    displayedProgress_ = -1;
    displayedFrame_ = -1;
    lastLoggedProgress_ = -1;
    root_ = &root;
    loadingBar_ = root.getMovieClipByName("loading_bar");
    if (!loadingBar_) {
        root_ = nullptr;
        return false;
    }
    progressBar_ = loadingBar_->getMovieClipByName("progress_bar");
    if (!progressBar_) {
        root_ = nullptr;
        loadingBar_ = nullptr;
        return false;
    }
    progressText_ = loadingBar_->getTextFieldByName("text");
    if (!progressText_) {
        root_ = nullptr;
        loadingBar_ = nullptr;
        return false;
    }
    // The original loading percentage is a tag-7 white field without an outline.
    // Give this one field a black mask outline so it stays legible over the splash art.
    progressText_->setOutlineColor(0xff000000u);
    const auto& textBounds = progressText_->bounds();
    __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
        "LoadingScreen progress TextField name=loading_bar/text id=%u tag=%u font=%s size=%u text=0x%08x outline=0x%08x bounds=%.1f,%.1f,%.1f,%.1f",
        progressText_->originalId(), progressText_->originalTag(), progressText_->fontName().c_str(),
        progressText_->fontSize(), progressText_->textColor(), progressText_->outlineColor(),
        textBounds[0], textBounds[1], textBounds[2], textBounds[3]);
    std::string language;
    language.reserve(languageTag.size());
    for (const unsigned char value : languageTag) {
        if (value == '-' || value == '_') break;
        language.push_back(static_cast<char>(std::toupper(value)));
    }
    if (language == "KO") language = "KR";
    if (language == "JA") language = "JP";
    if (language == "ZH") {
        const bool traditional = languageTag.find("Hant") != std::string_view::npos ||
            languageTag.find("TW") != std::string_view::npos ||
            languageTag.find("HK") != std::string_view::npos ||
            languageTag.find("MO") != std::string_view::npos;
        language = traditional ? "CNT" : "CN";
    }
    const bool chinaStore = (appStore >= 3 && appStore <= 26) ||
        (appStore >= 0 && appStore <= 40 &&
         ((std::uint64_t{1} << appStore) & 0x1D3C0000000ULL) != 0);
    const char* logo = "logo_EN";
    if (language == "CN" || chinaStore) logo = "logo_CNS";
    else if (language == "KR") logo = "logo_KR";
    else if (language == "JP") logo = "logo_JP";
    else if (language == "CNT") logo = "logo_CNT";
    for (const char* name : {"logo_EN", "logo_KR", "logo_JP", "logo_CNT", "logo_CNS"})
        root.setChildVisible(name, name == std::string_view(logo));
    root.setChildVisible("supercell_id", false);
    root.setChildVisible("buttons_tencent", false);
    root.setChildVisible("buttons_yoozoo", false);
    root.setChildVisible("icon_prc_age", false);
    rootMatrix_ = root.matrix();
    loadingBarMatrix_ = loadingBar_->matrix();
    updateLoadingProgress(0.0f);
    return true;
}

bool LoadingScreen::createLoadingSplash(SupercellSWF& swf) {
    const auto found = std::find(swf.exportNames().begin(), swf.exportNames().end(), "sc_intro");
    if (!root_ || found == swf.exportNames().end()) return false;
    const auto index = static_cast<std::size_t>(found - swf.exportNames().begin());
    const auto* original = swf.getOriginalMovieClip(swf.exportIds()[index]);
    if (!original) return false;
    splash_ = MovieClip::createMovieClip(*original, swf);
    if (!splash_ || !splash_->gotoAndPlayFrameIndex(0, static_cast<int>(splash_->totalFrames()) - 1)) return false;
    splashMatrix_ = splash_->matrix();
    root_->setVisible(false);
    __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
        "LoadingScreen createLoadingSplash export=sc_intro id=%u frames=%zu rate=%u state=%u",
        original->id(), original->frameCount(), original->rate(), static_cast<unsigned>(splash_->state()));
    return true;
}

bool LoadingScreen::isPlayingSplashAnimation() const {
    return splash_ && splash_->state() != MovieClip::MovieClipState::Stopped;
}

bool LoadingScreen::update(const Stage& stage) {
    if (!root_ || !loadingBar_ || !progressText_) return false;
    const Placement placement = enter(stage);
    auto rootMatrix = rootMatrix_;
    rootMatrix[4] += placement.x;
    rootMatrix[5] += placement.y;
    root_->setMatrix(rootMatrix);
    auto loadingBarMatrix = loadingBarMatrix_;
    loadingBarMatrix[5] += placement.contentYOffset;
    loadingBar_->setMatrix(loadingBarMatrix);
    if (splash_) {
        if (splash_->state() == MovieClip::MovieClipState::Stopped) {
            __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
                "LoadingScreen splash complete frame=%u state=2 loading_screen visible=1", splash_->currentFrame());
            splash_.reset();
            root_->setVisible(true);
        } else {
            auto splashMatrix = splashMatrix_;
            splashMatrix[4] += placement.x;
            splashMatrix[5] += placement.y;
            splash_->setMatrix(splashMatrix);
        }
    }
    return true;
}

bool LoadingScreen::render(float deltaSeconds, const Shape::Draw& draw, NativeFont& font,
                           const TextField::Draw& textDraw, float pointSize) {
    const std::array<float, 6> identity{1, 0, 0, 1, 0, 0};
    const std::array<std::uint8_t, 7> color{255, 255, 255, 255, 0, 0, 0};
    if (splash_) {
        const auto frame = splash_->currentFrame();
        if (!splash_->render(identity, color, deltaSeconds, draw, &font, textDraw, pointSize)) return false;
        if (frame != splash_->currentFrame())
            __android_log_print(ANDROID_LOG_DEBUG, "BrawlClientv36", "sc_intro frame=%u state=%u",
                splash_->currentFrame(), static_cast<unsigned>(splash_->state()));
    }
    return root_ && root_->render(identity, color, deltaSeconds, draw, &font, textDraw, pointSize);
}

void LoadingScreen::updateLoadingProgress(float progress) {
    if (!progressText_ || !progressBar_ || !std::isfinite(progress)) return;
    const float boundedProgress = std::clamp(progress, 0.0f, 1.0f);
    const int percent = static_cast<int>(boundedProgress * 100.0f);
    const std::size_t frameCount = progressBar_->totalFrames();
    if (frameCount == 0) return;
    const int frame = static_cast<int>(boundedProgress * static_cast<float>(frameCount - 1) + 0.5f);
    const int previousFrame = displayedFrame_;
    const int previousProgress = displayedProgress_;
    if (frame > displayedFrame_) displayedFrame_ = frame;
    if (percent > displayedProgress_) displayedProgress_ = percent;
    if (displayedFrame_ < 0 || displayedProgress_ < 0) return;
    if (displayedFrame_ == previousFrame && displayedProgress_ == previousProgress) return;
    if (!progressBar_->gotoAndStopFrameIndex(displayedFrame_)) return;
    progressText_->setText(std::to_string(displayedProgress_) + "%");
    if (displayedProgress_ == lastLoggedProgress_ ||
        (displayedProgress_ % 10 != 0 && displayedProgress_ != 100)) return;
    __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
        "LoadingScreen progress value=%.3f percent=%d frame=%u/%zu textFieldId=%u align=%u",
        boundedProgress, displayedProgress_, progressBar_->currentFrame(), frameCount,
        progressText_->originalId(), progressText_->properties()[4] & 0x0fu);
    lastLoggedProgress_ = displayedProgress_;
}

void LoadingScreen::resetProgress() {
    if (!progressBar_ || !progressText_) return;
    displayedProgress_ = -1;
    displayedFrame_ = -1;
    lastLoggedProgress_ = -1;
    updateLoadingProgress(0.0f);
    __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
        "LoadingScreen progress reset for Home-to-Battle resource preparation");
}
