#pragma once

#include <array>
#include <cstdint>
#include <string>
#include <string_view>
#include <unordered_map>
#include <vector>

class MovieClip;
class SupercellSWF;
class DisplayObject;

namespace titan {

class UIButtonAnimations {
public:
    bool attach(SupercellSWF& swf, MovieClip& root, std::string rootPath,
                const std::array<float, 6>& parentMatrix, std::string& error,
                std::string_view namedButton = {});
    void setRootMatrix(std::string_view rootPath, const std::array<float, 6>& parentMatrix);
    bool registerButton(std::string path, MovieClip& timeline, DisplayObject& transformOwner,
                        const std::array<float, 4>& localBounds);
    std::string hitPath(float x, float y) const;
    void pointerDown(std::int32_t id, float x, float y);
    void pointerMove(std::int32_t id, float x, float y);
    std::string pointerUp(std::int32_t id, float x, float y);
    std::string pointerUpTarget(std::int32_t id, std::string_view path);
    void pointerCancel(std::int32_t id);
    void update();
    bool setState(std::string_view path, int state);
    void clear();

private:
    struct Root {
        MovieClip* clip = nullptr;
        std::string path;
        std::array<float, 6> parentMatrix{};
    };
    struct Press {
        std::string path;
        bool inside = false;
    };
    struct HitTarget {
        std::string path;
        MovieClip* timeline = nullptr;
        DisplayObject* transformOwner = nullptr;
        std::array<float, 4> localBounds{};
    };
    std::string pathAt(float x, float y) const;
    bool contains(std::string_view path, float x, float y) const;
    MovieClip* timeline(std::string_view path) const;

    std::vector<Root> roots_;
    std::unordered_map<std::string, int> states_;
    std::unordered_map<std::string, MovieClip*> timelines_;
    std::vector<HitTarget> hitTargets_;
    std::unordered_map<std::int32_t, Press> presses_;
};

}
