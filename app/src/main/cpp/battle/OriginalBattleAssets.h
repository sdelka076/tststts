#pragma once

#include "SCWFileDecoder.h"

#include <cstddef>
#include <memory>
#include <string>
#include <string_view>
#include <unordered_map>
#include <vector>

namespace titan::battle {

inline constexpr int kLogicSubtilesPerTile = 3;
inline constexpr int kLogicUnitsPerSubtile = 100;
inline constexpr int kLogicUnitsPerTile =
    kLogicSubtilesPerTile * kLogicUnitsPerSubtile;

// A brawler VO line resolved from skin_confs/characters `*SoundVO` -> sounds.csv.
struct VoiceSound {
    std::string name;
    std::string file;
    int minVolume = 100;
    int maxVolume = 100;
    int minPitch = 100;
    int maxPitch = 100;
    int startDelayMinMs = 0;
    int startDelayMaxMs = 0;
    bool valid() const { return !file.empty(); }
};

struct CharacterAssets {
    std::string characterName;
    std::string skinName;
    std::string skinConfName;
    std::string modelFile;
    std::vector<std::string> modelMeshes;
    std::string portraitCameraFile;
    std::string introCameraFile;
    int movementSpeed = 0;
    int hitpoints = 0;
    int collisionRadius = 0;
    // The supplied decompilation calls this getter but omits its body.
    // Do not alias it to CollisionRadius: that relationship is unproven.
    int projectileStartRadius = -1;
    bool canWalkOverWater = false;
    float shadowScaleX = 0.0f;
    float shadowScaleY = 0.0f;
    float shadowX = 0.0f;
    float shadowY = 0.0f;
    float shadowSkew = 0.0f;
    std::string shadowExportName;
    std::string healthBarName;
    std::string primarySkillName;
    std::string primaryAttackAnimation;
    std::string primaryRecoilAnimation;
    std::string reloadAnimation;
    // super (SecondarySkillAnim) and the state clips the client uses for the
    // brawler voice lines: PushbackAnim = hit, Sad = death, Happy = celebration.
    std::string secondaryAttackAnimation;
    std::string pushbackAnimationName;
    std::string happyAnimationName;
    std::string happyLoopAnimationName;
    std::string sadAnimationName;
    std::string sadLoopAnimationName;
    std::string reloadEffectName;
    std::string dryFireEffectName;
    std::string outOfAmmoEffectName;
    int projectileStartZ = 0;
    int attackStartEffectOffset = 0;
    int healthBarOffsetY = 0;
    float modelScale = 1.0f;
    float homeScreenScale = 1.0f;
    float heroScreenScale = 1.0f;
    float fitToBoxScale = 1.0f;
    int maxAmmo = 0;
    int reloadMilliseconds = 0;
    std::string healthBarTopExport;
    std::string healthBarBottomExport;
    std::string lobbyAnimationName;
    std::string lobbyLoopAnimationName;
    std::string heroScreenAnimationName;
    std::string heroScreenLoopAnimationName;
    std::string heroScreenIdleAnimationName;
    std::string idleAnimationName;
    std::string walkAnimationName;
    std::unordered_map<std::string, std::string> animationFiles;
    std::unordered_map<std::string, int> animationStartFrames;
    std::unordered_map<std::string, int> animationEndFrames;
    std::unordered_map<std::string, float> animationSpeeds;
    std::unordered_map<std::string, float> animationFrameRates;
    std::unordered_map<std::string, float> animationTransitionInSeconds;
    std::unordered_map<std::string, float> animationTransitionOutSeconds;
    std::unordered_map<std::string, bool> animationLooping;
    std::unordered_map<std::string, std::string> animationPriorities;
    std::unordered_map<std::string, float> animationAutoFadeSeconds;
    std::unordered_map<std::string, std::string> originalTextureFiles;
    // Brawler voice lines: "start", "attack", "ulti", "hurt", "death", "kill",
    // "lead". Titan plays them from the character/skin config, not from the
    // weapon effect, which is why they were missing before.
    std::unordered_map<std::string, VoiceSound> voiceSounds;
    // Face exports from csv_client/faces.csv (IdleFace/WalkFace/HappyFace/...),
    // resolved to `characters.sc` export names for the brawler eyes.
    std::unordered_map<std::string, std::string> faceExports;
    // Skin texture override so alternate skins (e.g. MAX GT) use their own atlas.
    std::string skinTextureFile;
    struct Attack {
        std::string skillName;
        std::string projectileName;
        std::string attackEffectName;
        std::string projectileFile;
        std::string projectileBlueExport;
        std::string projectileRedExport;
        std::string projectileShadowExport;
        std::string hitEffectEnvironment;
        std::string hitEffectCharacter;
        std::string rangeEffect;
        std::string effectFile;
        std::string effectExport;
        std::string fireSound;
        std::string dryFireSound;
        std::string outOfAmmoSound;
        std::string fireSoundFile;
        std::string dryFireSoundFile;
        std::string outOfAmmoSoundFile;
        std::string reloadEffectFile;
        std::string reloadEffectExport;
        std::string reloadSoundFile;
        std::string attackEffectType;
        std::string hitEffectType;
        std::string hitEffectParticle;
        std::string rangeEffectType;
        std::string rangeEffectParticle;
        int behaviorType = 0;
        int cooldownMs = 0;
        int activeTimeMs = 0;
        int castingRangeTiles = 0;
        int visualCastingRange = 0;
        int castingRangeVisualAdd = 0;
        int rechargeMs = 0;
        int maxAmmo = 0;
        int damage = 0;
        int msBetweenAttacks = 0;
        int spread = 0;
        int pellets = 0;
        int attackPattern = 0;
        int projectileSpeed = 0;
        int projectileRadius = 0;
        int projectileGravity = 0;
        int projectileEarlyTicks = 0;
        int projectileHideTimeMs = 0;
        int projectileScalePercent = 100;
        int projectileScaleStartPercent = 100;
        int projectileScaleEndPercent = 100;
        int projectileRendering = 0;
        int projectileMinimumDistanceForSpread = 0;
        bool constantFlyTime = false;
        int attackEffectScalePercent = 100;
        int attackEffectZ = 0;
        int fireMinVolume = 100;
        int fireMaxVolume = 100;
        int fireMinPitch = 100;
        int fireMaxPitch = 100;
        int fireStartDelayMinMs = 0;
        int fireStartDelayMaxMs = 0;
        int dryFireMinVolume = 100;
        int dryFireMaxVolume = 100;
        int dryFireMinPitch = 100;
        int dryFireMaxPitch = 100;
        int dryFireStartDelayMinMs = 0;
        int dryFireStartDelayMaxMs = 0;
        int outOfAmmoMinVolume = 100;
        int outOfAmmoMaxVolume = 100;
        int outOfAmmoMinPitch = 100;
        int outOfAmmoMaxPitch = 100;
        int outOfAmmoStartDelayMinMs = 0;
        int outOfAmmoStartDelayMaxMs = 0;
        int reloadMinVolume = 100;
        int reloadMaxVolume = 100;
        int reloadMinPitch = 100;
        int reloadMaxPitch = 100;
        int reloadStartDelayMinMs = 0;
        int reloadStartDelayMaxMs = 0;
        bool canMoveAtSameTime = false;
        bool targeted = false;
        bool canAutoShoot = false;
        bool executeFirstAttackImmediately = false;
        bool multiShot = false;
        bool shotByHero = false;
        bool isBeam = false;
        bool piercesEnvironment = false;
        bool piercesCharacters = false;
        bool showWholeCharge = false;
        bool passesEnvironment = false;
        bool bouncing = false;
        int travelType = 0;
    } primaryAttack;
};

struct ThemeTileAsset {
    std::string scwFile;
    std::string meshName;
    int angleStep = 0;
};

struct LocationThemeAssets {
    std::string name;
    std::string groundScw;
    std::string environmentScw;
    std::vector<std::string> groundScws;
    std::vector<std::string> environmentScws;
    std::string tileSetPrefix;
    std::unordered_map<std::string, ThemeTileAsset> tileAssets;
};

struct TileDefinition {
    std::string name;
    char code = 0;
    bool blocksMovement = false;
    bool blocksProjectiles = false;
    bool destructible = false;
    bool destructibleByNormalWeapon = false;
    bool hidesHero = false;
    int damage = 0;
    int speedChange = 0;
    int respawnSeconds = 0;
    int dynamicCode = 0;
    int collisionMargin = 0;
    int sortOffset = 0;
    int customAngleStep = 0;
    std::string baseExportName;
    std::string customScwFile;
    std::string customMesh;
};

struct OriginalMap {
    std::string name;
    std::vector<std::string> rows;
    std::vector<std::string> metadataRows;
    std::size_t width = 0;

    std::size_t height() const;
    char cellAt(std::size_t x, std::size_t y) const;
};

class OriginalBattleAssets {
public:
    OriginalBattleAssets();
    ~OriginalBattleAssets();
    OriginalBattleAssets(const OriginalBattleAssets&) = delete;
    OriginalBattleAssets& operator=(const OriginalBattleAssets&) = delete;
    OriginalBattleAssets(OriginalBattleAssets&&) noexcept;
    OriginalBattleAssets& operator=(OriginalBattleAssets&&) noexcept;

    bool load(std::string_view characterName, std::string_view skinName,
              std::string& error);
    bool loadMap(std::string_view mapName, OriginalMap& map,
                 std::string& error) const;
    bool loadLocationTheme(std::string_view themeName,
                           LocationThemeAssets& theme,
                           std::string& error) const;
    const CharacterAssets& character() const;
    const SCWFileDecoder& modelScw() const;
    const SCWFileDecoder& characterMaterialsScw() const;
    const TileDefinition* tile(char code) const;
    const TileDefinition* tileByName(std::string_view name) const;
    const TileDefinition* dynamicTile(int dynamicCode) const;
    int joystickAreaWidth() const;
    const std::vector<std::string>& mapNames() const;
    std::size_t tileDefinitionCount() const;
    bool isLoaded() const;

private:
    class Impl;
    std::unique_ptr<Impl> impl_;
};

}
