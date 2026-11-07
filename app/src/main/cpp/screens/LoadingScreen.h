#pragma once

#include <array>
#include <memory>
#include <string_view>
#include "MovieClip.h"

class MovieClip;
class Stage;
class TextField;
class SupercellSWF;
class NativeFont;

class LoadingScreen {
public:
    struct Placement {
        float x;
        float y;
        float contentYOffset;
    };

    static Placement enter(const Stage& stage);
    bool attach(MovieClip& root, std::string_view languageTag, int appStore);
    bool createLoadingSplash(SupercellSWF& swf);
    bool isPlayingSplashAnimation() const;
    bool update(const Stage& stage);
    bool render(float deltaSeconds, const Shape::Draw& draw, NativeFont& font,
                const TextField::Draw& textDraw, float pointSize);
    void updateLoadingProgress(float progress);
    void resetProgress();

private:
    MovieClip* root_ = nullptr;
    MovieClip* loadingBar_ = nullptr;
    MovieClip* progressBar_ = nullptr;
    TextField* progressText_ = nullptr;
    int displayedProgress_ = -1;
    int displayedFrame_ = -1;
    int lastLoggedProgress_ = -1;
    std::array<float, 6> rootMatrix_{};
    std::array<float, 6> loadingBarMatrix_{};
    std::unique_ptr<MovieClip> splash_;
    std::array<float, 6> splashMatrix_{};
};
