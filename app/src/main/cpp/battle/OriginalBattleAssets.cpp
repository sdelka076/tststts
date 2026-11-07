#include "OriginalBattleAssets.h"

#include <android/log.h>

#include "game/OfflineGameRuntime.h"
#include "scFile.h"


#include <algorithm>
#include <cctype>
#include <cstdlib>
#include <unordered_set>
#include <utility>

namespace titan::battle {

namespace {


bool parseBoolean(std::string value) {
    std::transform(value.begin(), value.end(), value.begin(), [](unsigned char character) {
        return static_cast<char>(std::tolower(character));
    });
    return value == "true" || value == "1";
}

int parseInteger(const std::string& value, int fallback = 0) {
    if (value.empty()) return fallback;
    char* end = nullptr;
    const long parsed = std::strtol(value.c_str(), &end, 10);
    if (end == value.c_str() || *end != '\0') return fallback;
    return static_cast<int>(parsed);
}

float parseFloat(const std::string& value, float fallback) {
    if (value.empty()) return fallback;
    char* end = nullptr;
    const float parsed = std::strtof(value.c_str(), &end);
    if (end == value.c_str() || *end != '\0') return fallback;
    return parsed;
}

std::string sc3dPath(std::string fileName) {
    if (fileName.empty() || fileName.find('/') != std::string::npos) return fileName;
    return "sc3d/" + fileName;
}

}

std::size_t OriginalMap::height() const { return rows.size(); }

char OriginalMap::cellAt(std::size_t x, std::size_t y) const {
    if (y >= rows.size() || x >= rows[y].size()) return 0;
    return rows[y][x];
}

class OriginalBattleAssets::Impl {
public:
    bool loaded = false;
    CharacterAssets character;
    SCWFileDecoder modelScw;
    SCWFileDecoder characterMaterialsScw;
    std::unordered_map<char, TileDefinition> tiles;
    std::unordered_map<std::string, TileDefinition> tilesByName;
    std::unordered_map<int, TileDefinition> dynamicTiles;
    std::vector<std::string> mapNames;
    titan::AssetTable maps;
    int joystickAreaWidth = 0;

    bool load(std::string_view characterName, std::string_view skinName,
              std::string& error) {
        titan::AssetTable characters;
        titan::AssetTable skins;
        titan::AssetTable skinConfs;
        titan::AssetTable animations;
        titan::AssetTable tileTable;
        titan::AssetTable locationThemes;
        titan::AssetTable clientGlobals;
        titan::AssetTable skills;
        titan::AssetTable projectiles;
        titan::AssetTable effects;
        titan::AssetTable sounds;
        titan::AssetTable healthBars;
        titan::AssetTable faces;
        if (!characters.load("csv_logic/characters.csv", error) ||
            !skins.load("csv_logic/skins.csv", error) ||
            !skinConfs.load("csv_logic/skin_confs.csv", error) ||
            !animations.load("csv_client/animations.csv", error) ||
            !tileTable.load("csv_logic/tiles.csv", error) ||
            !locationThemes.load("csv_logic/location_themes.csv", error) ||
            !clientGlobals.load("csv_client/client_globals.csv", error) ||
            !skills.load("csv_logic/skills.csv", error) ||
            !projectiles.load("csv_logic/projectiles.csv", error) ||
            !effects.load("csv_client/effects.csv", error) ||
            !sounds.load("csv_client/sounds.csv", error) ||
            !healthBars.load("csv_client/health_bars.csv", error) ||
            !faces.load("csv_client/faces.csv", error) ||
            !maps.load("csv_logic/maps.csv", error)) return false;

        const auto* characterRow = characters.row("Name", characterName);
        const auto* skinRow = skins.row("Name", skinName);
        if (!characterRow || !skinRow ||
            characters.value(*characterRow, "Type") != "Hero") {
            error = "battle asset catalog cannot resolve selected character and skin from CSV";
            return false;
        }
        const auto* joystickAreaRow = clientGlobals.row("Name", "JOYSTICK_AREA_WIDTH");
        const int resolvedJoystickAreaWidth = joystickAreaRow
            ? parseInteger(clientGlobals.value(*joystickAreaRow, "NumberValue")) : 0;
        if (resolvedJoystickAreaWidth <= 0) {
            error = "client_globals.csv does not contain a valid JOYSTICK_AREA_WIDTH";
            return false;
        }
        const std::string confName = skins.value(*skinRow, "Conf");
        const auto* confRow = skinConfs.row("Name", confName);
        if (!confRow || skinConfs.value(*confRow, "Character") != characterName) {
            error = "battle asset catalog cannot resolve the selected skin configuration";
            return false;
        }

        CharacterAssets resolvedCharacter;
        resolvedCharacter.characterName = std::string(characterName);
        resolvedCharacter.skinName = std::string(skinName);
        resolvedCharacter.skinConfName = confName;
        resolvedCharacter.movementSpeed = parseInteger(characters.value(*characterRow, "Speed"));
        resolvedCharacter.hitpoints = parseInteger(characters.value(*characterRow, "Hitpoints"));
        resolvedCharacter.collisionRadius = parseInteger(
            characters.value(*characterRow, "CollisionRadius"));
        resolvedCharacter.canWalkOverWater = parseBoolean(
            characters.value(*characterRow, "CanWalkOverWater"));
        resolvedCharacter.shadowScaleX = parseFloat(
            characters.value(*characterRow, "ShadowScaleX"), 0.0f);
        resolvedCharacter.shadowScaleY = parseFloat(
            characters.value(*characterRow, "ShadowScaleY"), 0.0f);
        resolvedCharacter.shadowX = parseFloat(
            characters.value(*characterRow, "ShadowX"), 0.0f);
        resolvedCharacter.shadowY = parseFloat(
            characters.value(*characterRow, "ShadowY"), 0.0f);
        resolvedCharacter.shadowSkew = parseFloat(
            characters.value(*characterRow, "ShadowSkew"), 0.0f);
        resolvedCharacter.shadowExportName = characters.value(*characterRow, "ShadowExportName");
        resolvedCharacter.healthBarName = characters.value(*characterRow, "HealthBar");
        resolvedCharacter.healthBarOffsetY = parseInteger(
            characters.value(*characterRow, "HealthBarOffsetY"));
        resolvedCharacter.modelScale = parseInteger(characters.value(*characterRow, "Scale")) * 0.01f;
        resolvedCharacter.homeScreenScale = parseInteger(characters.value(*characterRow, "HomeScreenScale")) * 0.01f;
        resolvedCharacter.heroScreenScale = parseFloat(characters.value(*characterRow, "HeroScreenScale"), 100) * .01f;
        resolvedCharacter.fitToBoxScale = parseFloat(characters.value(*characterRow, "FitToBoxScale"), 100) * .01f;
        const auto* weapon = skills.row("Name", characters.value(*characterRow, "WeaponSkill"));
        const auto* healthBar = healthBars.row("Name", resolvedCharacter.healthBarName);
        if (!weapon || !healthBar || healthBars.value(*healthBar, "FileName") != "sc/ui.sc") {
            error = "selected character weapon or health bar CSV dependency could not be resolved";
            return false;
        }
        resolvedCharacter.maxAmmo = parseInteger(skills.value(*weapon, "MaxCharge"));
        resolvedCharacter.reloadMilliseconds = parseInteger(skills.value(*weapon, "RechargeTime"));
        resolvedCharacter.primarySkillName = skills.value(*weapon, "Name");
        resolvedCharacter.primaryAttackAnimation = skinConfs.value(*confRow, "PrimarySkillAnim");
        resolvedCharacter.primaryRecoilAnimation = skinConfs.value(*confRow, "PrimarySkillRecoilAnim");
        resolvedCharacter.reloadAnimation = skinConfs.value(*confRow, "ReloadingAnim");
        resolvedCharacter.secondaryAttackAnimation = skinConfs.value(*confRow, "SecondarySkillAnim");
        resolvedCharacter.pushbackAnimationName = skinConfs.value(*confRow, "PushbackAnim");
        resolvedCharacter.happyAnimationName = skinConfs.value(*confRow, "HappyAnim");
        resolvedCharacter.happyLoopAnimationName = skinConfs.value(*confRow, "HappyLoopAnim");
        resolvedCharacter.sadAnimationName = skinConfs.value(*confRow, "SadAnim");
        resolvedCharacter.sadLoopAnimationName = skinConfs.value(*confRow, "SadLoopAnim");
        resolvedCharacter.reloadEffectName = characters.value(*characterRow, "ReloadEffect");
        resolvedCharacter.dryFireEffectName = characters.value(*characterRow, "DryFireEffect");
        resolvedCharacter.outOfAmmoEffectName = characters.value(*characterRow, "OutOfAmmoEffect");
        resolvedCharacter.projectileStartZ = parseInteger(
            characters.value(*characterRow, "ProjectileStartZ"));
        resolvedCharacter.attackStartEffectOffset = parseInteger(
            characters.value(*characterRow, "AttackStartEffectOffset"));
        {
            auto& attack = resolvedCharacter.primaryAttack;
            attack.skillName = resolvedCharacter.primarySkillName;
            attack.projectileName = skinConfs.value(*confRow, "MainAttackProjectile");
            if (attack.projectileName.empty())
                attack.projectileName = skills.value(*weapon, "Projectile");
            attack.attackEffectName = skinConfs.value(*confRow, "MainAttackEffect");
            if (attack.attackEffectName.empty())
                attack.attackEffectName = skills.value(*weapon, "AttackEffect");
            attack.behaviorType = skills.value(*weapon, "BehaviorType") == "Attack" ? 1 : 0;
            attack.cooldownMs = parseInteger(skills.value(*weapon, "Cooldown"));
            attack.activeTimeMs = parseInteger(skills.value(*weapon, "ActiveTime"));
            attack.castingRangeTiles = parseInteger(skills.value(*weapon, "CastingRange"));
            attack.visualCastingRange = parseInteger(skills.value(*weapon, "RangeVisual"));
            attack.rechargeMs = parseInteger(skills.value(*weapon, "RechargeTime"));
            attack.maxAmmo = parseInteger(skills.value(*weapon, "MaxCharge"));
            attack.damage = parseInteger(skills.value(*weapon, "Damage"));
            attack.msBetweenAttacks = parseInteger(skills.value(*weapon, "MsBetweenAttacks"));
            attack.spread = parseInteger(skills.value(*weapon, "Spread"));
            attack.pellets = parseInteger(skills.value(*weapon, "NumBulletsInOneAttack"));
            attack.attackPattern = parseInteger(skills.value(*weapon, "AttackPattern"));
            attack.canMoveAtSameTime = parseBoolean(skills.value(*weapon, "CanMoveAtSameTime"));
            attack.targeted = parseBoolean(skills.value(*weapon, "Targeted"));
            attack.canAutoShoot = parseBoolean(skills.value(*weapon, "CanAutoShoot"));
            attack.executeFirstAttackImmediately = parseBoolean(
                skills.value(*weapon, "ExecuteFirstAttackImmediately"));
            attack.multiShot = parseBoolean(skills.value(*weapon, "MultiShot"));
            attack.showWholeCharge = parseBoolean(skills.value(*weapon, "HoldToShoot"));
            const auto* projectile = projectiles.row("Name", attack.projectileName);
            if (!projectile && !attack.projectileName.empty()) {
                error = "selected skin or weapon references missing original projectile " +
                    attack.projectileName;
                return false;
            }
            const auto projectileField = [&](std::string_view field) {
                const std::vector<std::string>* current = projectile;
                std::unordered_set<std::string> visited;
                while (current) {
                    const std::string currentName = projectiles.value(*current, "Name");
                    if (!visited.insert(currentName).second) break;
                    const std::string value = projectiles.value(*current, field);
                    if (!value.empty()) return value;
                    const std::string parent = projectiles.value(*current,
                        "ParentProjectileForSkin");
                    current = parent.empty() ? nullptr : projectiles.row("Name", parent);
                }
                return std::string{};
            };
            attack.projectileFile = projectileField("FileName");
            attack.projectileBlueExport = projectileField("BlueExportName");
            attack.projectileRedExport = projectileField("RedExportName");
            attack.projectileShadowExport = projectileField("ShadowExportName");
            attack.hitEffectEnvironment = projectileField("HitEffectEnv");
            attack.hitEffectCharacter = projectileField("HitEffectChar");
            attack.rangeEffect = projectileField("MaxRangeReachedEffect");
            attack.projectileSpeed = parseInteger(projectileField("Speed"));
            attack.projectileRadius = parseInteger(projectileField("Radius"));
            attack.projectileGravity = parseInteger(projectileField("Gravity"));
            attack.projectileEarlyTicks = parseInteger(projectileField("EarlyTicks"));
            attack.projectileHideTimeMs = parseInteger(projectileField("HideTime"));
            attack.projectileScalePercent = parseInteger(projectileField("Scale"));
            attack.projectileScaleStartPercent = parseInteger(projectileField("ScaleStart"));
            attack.projectileScaleEndPercent = parseInteger(projectileField("ScaleEnd"));
            if (attack.projectileScaleStartPercent <= 0) attack.projectileScaleStartPercent = 100;
            if (attack.projectileScaleEndPercent <= 0) attack.projectileScaleEndPercent = 100;
            attack.projectileMinimumDistanceForSpread =
                parseInteger(projectileField("MinDistanceForSpread"));
            const std::string rendering = projectileField("Rendering");
            if (rendering == "DoNotRotateClip") attack.projectileRendering = 1;
            else if (rendering == "UseZFrames") attack.projectileRendering = 2;
            else attack.projectileRendering = 0;
            attack.castingRangeVisualAdd = attack.projectileRadius *
                attack.projectileScaleEndPercent / 100;
            attack.shotByHero = parseBoolean(projectileField("ShotByHero"));
            attack.constantFlyTime = parseBoolean(projectileField("ConstantFlyTime"));
            attack.isBeam = parseBoolean(projectileField("IsBeam"));
            attack.piercesEnvironment = parseBoolean(projectileField("PiercesEnvironment"));
            attack.piercesCharacters = parseBoolean(projectileField("PiercesCharacters"));
            attack.passesEnvironment = parseBoolean(projectileField("PassesEnvironment"));
            attack.bouncing = parseBoolean(projectileField("IsBouncing"));
            attack.travelType = parseInteger(projectileField("TravelType"));
            const auto* attackEffect = effects.row("Name", attack.attackEffectName);
            if (attackEffect) {
                attack.effectFile = effects.value(*attackEffect, "FileName");
                attack.effectExport = effects.value(*attackEffect, "ExportName");
                attack.fireSound = effects.value(*attackEffect, "Sound");
                attack.attackEffectType = effects.value(*attackEffect, "Type");
                attack.attackEffectZ = parseInteger(effects.value(*attackEffect, "EffectZ"));
                attack.attackEffectScalePercent = parseInteger(
                    effects.value(*attackEffect, "Scale"));
            }
            const auto loadEffectParticle = [&](const std::string& name,
                                                std::string& type,
                                                std::string& particleName) {
                const auto* effect = effects.row("Name", name);
                if (!effect) return;
                type = effects.value(*effect, "Type");
                particleName = effects.value(*effect, "ParticleEmitterName");
            };
            loadEffectParticle(attack.hitEffectEnvironment, attack.hitEffectType,
                               attack.hitEffectParticle);
            loadEffectParticle(attack.rangeEffect, attack.rangeEffectType,
                               attack.rangeEffectParticle);
            if (const auto* reloadEffect = effects.row("Name", resolvedCharacter.reloadEffectName)) {
                attack.reloadEffectFile = effects.value(*reloadEffect, "FileName");
                attack.reloadEffectExport = effects.value(*reloadEffect, "ExportName");
                const std::string reloadSoundName = effects.value(*reloadEffect, "Sound");
                if (const auto* reloadSound = sounds.row("Name", reloadSoundName)) {
                    attack.reloadSoundFile = sounds.value(*reloadSound, "FileNames");
                    attack.reloadMinVolume = parseInteger(sounds.value(*reloadSound, "MinVolume"), 100);
                    attack.reloadMaxVolume = parseInteger(sounds.value(*reloadSound, "MaxVolume"), 100);
                    attack.reloadMinPitch = parseInteger(sounds.value(*reloadSound, "MinPitch"), 100);
                    attack.reloadMaxPitch = parseInteger(sounds.value(*reloadSound, "MaxPitch"), 100);
                    attack.reloadStartDelayMinMs = parseInteger(sounds.value(*reloadSound, "StartDelayMinMs"));
                    attack.reloadStartDelayMaxMs = parseInteger(sounds.value(*reloadSound, "StartDelayMaxMs"));
                }
            }
            const auto sound = sounds.row("Name", attack.fireSound);
            if (sound) {
                attack.fireSoundFile = sounds.value(*sound, "FileNames");
                attack.fireMinVolume = parseInteger(sounds.value(*sound, "MinVolume"));
                attack.fireMaxVolume = parseInteger(sounds.value(*sound, "MaxVolume"));
                attack.fireMinPitch = parseInteger(sounds.value(*sound, "MinPitch"));
                attack.fireMaxPitch = parseInteger(sounds.value(*sound, "MaxPitch"));
                attack.fireStartDelayMinMs = parseInteger(sounds.value(*sound, "StartDelayMinMs"));
                attack.fireStartDelayMaxMs = parseInteger(sounds.value(*sound, "StartDelayMaxMs"));
            }
            const auto soundForEffect = [&](const std::string& name,
                                            std::string& path,
                                            int& minVolume, int& maxVolume,
                                            int& minPitch, int& maxPitch,
                                            int& minDelay, int& maxDelay) {
                const auto* effect = effects.row("Name", name);
                if (!effect) return std::string{};
                const auto soundName = effects.value(*effect, "Sound");
                if (const auto* soundRow = sounds.row("Name", soundName)) {
                    path = sounds.value(*soundRow, "FileNames");
                    minVolume = parseInteger(sounds.value(*soundRow, "MinVolume"), 100);
                    maxVolume = parseInteger(sounds.value(*soundRow, "MaxVolume"), 100);
                    minPitch = parseInteger(sounds.value(*soundRow, "MinPitch"), 100);
                    maxPitch = parseInteger(sounds.value(*soundRow, "MaxPitch"), 100);
                    minDelay = parseInteger(sounds.value(*soundRow, "StartDelayMinMs"));
                    maxDelay = parseInteger(sounds.value(*soundRow, "StartDelayMaxMs"));
                }
                return soundName;
            };
            attack.dryFireSound = soundForEffect(resolvedCharacter.dryFireEffectName,
                attack.dryFireSoundFile, attack.dryFireMinVolume, attack.dryFireMaxVolume,
                attack.dryFireMinPitch, attack.dryFireMaxPitch,
                attack.dryFireStartDelayMinMs, attack.dryFireStartDelayMaxMs);
            attack.outOfAmmoSound = soundForEffect(resolvedCharacter.outOfAmmoEffectName,
                attack.outOfAmmoSoundFile, attack.outOfAmmoMinVolume, attack.outOfAmmoMaxVolume,
                attack.outOfAmmoMinPitch, attack.outOfAmmoMaxPitch,
                attack.outOfAmmoStartDelayMinMs, attack.outOfAmmoStartDelayMaxMs);
        }
        resolvedCharacter.healthBarTopExport = healthBars.value(*healthBar, "PlayerExportNameTop");
        resolvedCharacter.healthBarBottomExport = healthBars.value(*healthBar, "PlayerExportNameBot");
        resolvedCharacter.lobbyAnimationName = skinConfs.value(*confRow, "LobbyAnim");
        resolvedCharacter.lobbyLoopAnimationName = skinConfs.value(*confRow, "LobbyLoopAnim");
        resolvedCharacter.heroScreenAnimationName = skinConfs.value(*confRow, "HeroScreenAnim");
        resolvedCharacter.heroScreenLoopAnimationName = skinConfs.value(*confRow, "HeroScreenLoopAnim");
        resolvedCharacter.heroScreenIdleAnimationName = skinConfs.value(*confRow, "HeroScreenIdleAnim");
        resolvedCharacter.idleAnimationName = skinConfs.value(*confRow, "IdleAnim");
        resolvedCharacter.walkAnimationName = skinConfs.value(*confRow, "WalkAnim");
        resolvedCharacter.modelFile = sc3dPath(skinConfs.value(*confRow, "Model"));
        if (const auto separator=resolvedCharacter.modelFile.find(':');separator!=std::string::npos) {
            std::string meshes=resolvedCharacter.modelFile.substr(separator+1);
            resolvedCharacter.modelFile.resize(separator);
            while(!meshes.empty()) {
                const auto end=meshes.find('+');resolvedCharacter.modelMeshes.push_back(meshes.substr(0,end));
                if(end==std::string::npos)break;meshes.erase(0,end+1);
            }
        }
        resolvedCharacter.portraitCameraFile = sc3dPath(
            skinConfs.value(*confRow, "PortraitCameraFile"));
        resolvedCharacter.introCameraFile = sc3dPath(
            skinConfs.value(*confRow, "IntroCameraFile"));
        if (resolvedCharacter.modelFile.empty() ||
            !modelScw.load(resolvedCharacter.modelFile.c_str(), error)) {
            if (error.empty()) error = "battle asset catalog resolved an empty original model file";
            return false;
        }
        characterMaterialsScw = {};
        if (!modelScw.materialFile().empty() &&
            !characterMaterialsScw.load(modelScw.materialFile().c_str(), error)) {
            error = "character model material dependency failed to load: " + error;
            return false;
        }
        if (modelScw.geometries().empty()) {
            error = "original character model contains no decoded GEOM sections: " +
                resolvedCharacter.modelFile;
            return false;
        }
        for (const auto* fields : {"IdleAnim", "WalkAnim", "PrimarySkillAnim",
                                   "SecondarySkillAnim", "PrimarySkillRecoilAnim",
                                   "SecondarySkillRecoilAnim", "ReloadingAnim",
                                   "PushbackAnim", "HappyAnim", "HappyLoopAnim",
                                   "SadAnim", "SadLoopAnim", "LobbyAnim", "LobbyLoopAnim",
                                   "HeroScreenAnim", "HeroScreenLoopAnim", "HeroScreenIdleAnim"}) {
            const std::string animationName = skinConfs.value(*confRow, fields);
            if (animationName.empty()) continue;
            const auto* animationRow = animations.row("Name", animationName);
            if (!animationRow) {
                error = "battle asset catalog cannot resolve original animation " + animationName;
                return false;
            }
            const std::string animationFile = sc3dPath(
                animations.value(*animationRow, "FileName"));
            // Clips are either classic SC3D `.scw` scenes or glTF `.glb` scenes
            // (the newer "GT"/Hermes brawlers ship `.glb` for everything). Both
            // go through SCWFileDecoder, which detects the container from the
            // magic, so the frame rate and frame count are available for both.
            SCWFileDecoder animationScw;
            const bool isScw = animationFile.ends_with(".scw");
            const bool isGlb = animationFile.ends_with(".glb");
            bool animationDecoded = false;
            if (!animationFile.empty()) {
                std::string decodeError;
                animationDecoded = animationScw.load(animationFile.c_str(), decodeError);
                if (!animationDecoded && isScw) {
                    error = decodeError.empty()
                        ? "battle asset catalog could not decode original animation " + animationFile
                        : decodeError;
                    return false;
                }
                if (!animationDecoded) {
                    // glTF clips of the newer skins are still decoded by the same
                    // loader; a failure here only means the CSV timing is used.
                    __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
                        "Animation clip %s is CSV-timed only: %s",
                        animationFile.c_str(), decodeError.c_str());
                }
            }
            if (animationFile.empty() ||
                (!animationDecoded && !isScw && !isGlb)) {
                if (error.empty()) error = "battle asset catalog resolved an empty original animation file";
                return false;
            }
            resolvedCharacter.animationFiles.emplace(animationName, animationFile);
            resolvedCharacter.animationStartFrames.emplace(animationName,
                parseInteger(animations.value(*animationRow, "StartFrame")));
            resolvedCharacter.animationEndFrames.emplace(animationName,
                parseInteger(animations.value(*animationRow, "EndFrame"), -1) < 0
                    ? (animationDecoded ? animationScw.animationFrameCount() : -1)
                    : parseInteger(animations.value(*animationRow, "EndFrame")));
            resolvedCharacter.animationSpeeds.emplace(animationName,
                parseFloat(animations.value(*animationRow, "Speed"), 100.0f) * 0.01f);
            // A zero frame rate aborts the whole character in the renderer, so the
            // decoded rate is used whenever it exists and 30 fps (the SC3D/glTF
            // default Titan uses) is the fallback for undecodable clips.
            resolvedCharacter.animationFrameRates.emplace(animationName,
                animationDecoded && animationScw.frameRate() > 0
                    ? static_cast<float>(animationScw.frameRate()) : 30.0f);
            resolvedCharacter.animationTransitionInSeconds.emplace(animationName,
                static_cast<float>(parseInteger(animations.value(*animationRow, "TransitionInMs"))) * 0.001f);
            resolvedCharacter.animationTransitionOutSeconds.emplace(animationName,
                static_cast<float>(parseInteger(animations.value(*animationRow, "TransitionOutMs"))) * 0.001f);
            resolvedCharacter.animationLooping.emplace(animationName,
                parseBoolean(animations.value(*animationRow, "Looping")));
            resolvedCharacter.animationPriorities.emplace(animationName,
                animations.value(*animationRow, "Priority"));
            resolvedCharacter.animationAutoFadeSeconds.emplace(animationName,
                parseInteger(animations.value(*animationRow, "AutoFadeMs")) * .001f);
        }
        // ---- Brawler voice lines -------------------------------------------
        // skin_confs carries per-skin VO ids; characters.csv has the base ones.
        // Effect sounds only cover the weapon, so without this the brawlers were
        // silent when they fired, got hurt or died.
        const auto loadVoice = [&](const char* field) {
            std::string soundName = skinConfs.value(*confRow, field);
            if (soundName.empty()) soundName = characters.value(*characterRow, field);
            if (soundName.empty()) return;
            const auto* soundRow = sounds.row("Name", soundName);
            if (!soundRow) return;
            std::string slot = field;
            const auto voPos = slot.find("SoundVO");
            if (voPos != std::string::npos) slot.resize(voPos);
            std::transform(slot.begin(), slot.end(), slot.begin(),
                [](unsigned char c) { return static_cast<char>(std::tolower(c)); });
            VoiceSound voice;
            voice.name = soundName;
            voice.file = sounds.value(*soundRow, "FileNames");
            voice.minVolume = parseInteger(sounds.value(*soundRow, "MinVolume"), 100);
            voice.maxVolume = parseInteger(sounds.value(*soundRow, "MaxVolume"), 100);
            voice.minPitch = parseInteger(sounds.value(*soundRow, "MinPitch"), 100);
            voice.maxPitch = parseInteger(sounds.value(*soundRow, "MaxPitch"), 100);
            voice.startDelayMinMs = parseInteger(sounds.value(*soundRow, "StartDelayMinMs"));
            voice.startDelayMaxMs = parseInteger(sounds.value(*soundRow, "StartDelayMaxMs"));
            if (voice.valid()) resolvedCharacter.voiceSounds[slot] = std::move(voice);
        };
        for (const auto* field : {"StartSoundVO", "AttackSoundVO", "UseUltiSoundVO",
                                  "TakeDamageSoundVO", "DeathSoundVO",
                                  "KillCelebrationSoundVO", "InLeadCelebrationSoundVO",
                                  "UnlockVO"}) {
            loadVoice(field);
        }

        // ---- Faces (brawler eyes) ------------------------------------------
        for (const auto* field : {"IdleFace", "WalkFace", "HappyFace", "HappyLoopFace",
                                  "SadFace", "SadLoopFace", "LobbyFace", "LobbyLoopFace",
                                  "HeroScreenIdleFace", "HeroScreenFace", "HeroScreenLoopFace",
                                  "SignatureFace", "ProfileFace", "IntroFace"}) {
            const std::string faceName = skinConfs.value(*confRow, field);
            if (faceName.empty()) continue;
            const auto* faceRow = faces.row("Name", faceName);
            if (!faceRow) continue;
            const std::string exportName = faces.value(*faceRow, "ExportName");
            if (exportName.empty()) continue;
            std::string slot = field;
            if (slot.size() > 4) slot.resize(slot.size() - 4); // strip "Face"
            resolvedCharacter.faceExports[slot] = exportName;
        }

        // ---- Skin texture ---------------------------------------------------
        // Alternate skins (MAX GT, Rockstar Colt, ...) ship their own atlas; the
        // renderer otherwise keeps the default skin texture.
        resolvedCharacter.skinTextureFile = skins.value(*skinRow, "BlueTexture");

        for (const auto* field : {"BlueTexture", "RedTexture", "BlueSpecular", "RedSpecular"}) {
            const std::string texture = skins.value(*skinRow, field);
            if (!texture.empty()) resolvedCharacter.originalTextureFiles.emplace(field, texture);
        }

        std::unordered_map<char, TileDefinition> resolvedTiles;
        std::unordered_map<std::string, TileDefinition> resolvedTilesByName;
        std::unordered_map<int, TileDefinition> resolvedDynamicTiles;
        for (const auto& row : tileTable.rows()) {
            const std::string code = tileTable.value(row, "TileCode");
            if (code.empty()) continue;
            TileDefinition definition;
            definition.name = tileTable.value(row, "Name");
            definition.code = code.front();
            definition.blocksMovement = parseBoolean(tileTable.value(row, "BlocksMovement"));
            definition.blocksProjectiles = parseBoolean(tileTable.value(row, "BlocksProjectiles"));
            definition.destructible = parseBoolean(tileTable.value(row, "IsDestructible"));
            definition.destructibleByNormalWeapon = parseBoolean(
                tileTable.value(row, "IsDestructibleNormalWeapon"));
            definition.hidesHero = parseBoolean(tileTable.value(row, "HidesHero"));
            definition.damage = parseInteger(tileTable.value(row, "Damage"));
            definition.speedChange = parseInteger(tileTable.value(row, "SpeedChange"));
            definition.respawnSeconds = parseInteger(tileTable.value(row, "RespawnSeconds"));
            definition.dynamicCode = parseInteger(tileTable.value(row, "DynamicCode"));
            definition.collisionMargin = parseInteger(tileTable.value(row, "CollisionMargin"));
            definition.sortOffset = parseInteger(tileTable.value(row, "SortOffset"));
            definition.customAngleStep = parseInteger(tileTable.value(row, "CustomAngleStep"));
            definition.baseExportName = tileTable.value(row, "BaseExportName");
            definition.customScwFile = sc3dPath(tileTable.value(row, "CustomSCW"));
            definition.customMesh = tileTable.value(row, "CustomMesh");
            resolvedTiles.try_emplace(definition.code, definition);
            if (!definition.name.empty()) resolvedTilesByName.emplace(definition.name, definition);
            if (definition.dynamicCode > 0)
                resolvedDynamicTiles.emplace(definition.dynamicCode, definition);
        }

        std::vector<std::string> resolvedMapNames;
        for (const auto& row : maps.rows()) {
            const std::string name = maps.value(row, "Map");
            if (!name.empty()) resolvedMapNames.push_back(name);
        }
        if (resolvedMapNames.empty() || resolvedTiles.empty()) {
            error = "battle asset catalog loaded no original maps or tile definitions";
            return false;
        }
        character = std::move(resolvedCharacter);
        tiles = std::move(resolvedTiles);
        tilesByName = std::move(resolvedTilesByName);
        dynamicTiles = std::move(resolvedDynamicTiles);
        mapNames = std::move(resolvedMapNames);
        joystickAreaWidth = resolvedJoystickAreaWidth;
        loaded = true;
        return true;
    }

    bool loadMap(std::string_view mapName, OriginalMap& result,
                 std::string& error) const {
        if (!loaded) {
            error = "battle asset catalog has not been loaded";
            return false;
        }
        const auto* first = maps.row("Map", mapName);
        if (!first) {
            error = "original map name is not present in maps.csv: " + std::string(mapName);
            return false;
        }
        const auto& rows = maps.rows();
        const auto index = static_cast<std::size_t>(first - rows.data());
        OriginalMap candidate;
        candidate.name = std::string(mapName);
        for (std::size_t rowIndex = index; rowIndex < rows.size(); ++rowIndex) {
            const std::string rowName = maps.value(rows[rowIndex], "Map");
            if (rowIndex != index && !rowName.empty()) break;
            const std::string data = maps.value(rows[rowIndex], "Data");
            if (data.empty()) continue;
            candidate.rows.push_back(data);
            candidate.metadataRows.push_back(maps.value(rows[rowIndex], "MetaData"));
        }
        if (candidate.rows.empty()) {
            error = "original map CSV record contains no tile rows: " + std::string(mapName);
            return false;
        }
        candidate.width = candidate.rows.front().size();
        for (std::size_t rowIndex = 0; rowIndex < candidate.rows.size(); ++rowIndex) {
            if (candidate.rows[rowIndex].size() != candidate.width) {
                error = "original map has an inconsistent tile row width: " +
                    std::string(mapName) + " row=" + std::to_string(rowIndex);
                return false;
            }
        }
        result = std::move(candidate);
        return true;
    }

    bool loadLocationTheme(std::string_view themeName, LocationThemeAssets& result,
                           std::string& error) const {
        titan::AssetTable themes;
        if (!themes.load("csv_logic/location_themes.csv", error)) return false;
        const auto* row = themes.row("Name", themeName);
        if (!row) {
            error = "location theme is not present in location_themes.csv: " +
                std::string(themeName);
            return false;
        }
        result = {};
        result.name = std::string(themeName);
        // CSV arrays use both continuation rows and '+' separated scene paths.
        // RenderSystem::initLocationThemeElements loads every environment entry.
        const auto appendScenes = [](const std::string& value, std::vector<std::string>& paths) {
            std::size_t begin = 0;
            while (begin < value.size()) {
                const auto end = value.find('+', begin);
                const auto path = sc3dPath(value.substr(begin, end == std::string::npos ? end : end-begin));
                if (!path.empty()) paths.push_back(path);
                if (end == std::string::npos) break;
                begin = end+1;
            }
        };
        const auto& themeRows = themes.rows();
        const auto firstIndex = static_cast<std::size_t>(row-themeRows.data());
        for (auto index = firstIndex; index < themeRows.size(); ++index) {
            if (index != firstIndex && !themes.value(themeRows[index], "Name").empty()) break;
            appendScenes(themes.value(themeRows[index], "GroundSCW"), result.groundScws);
            appendScenes(themes.value(themeRows[index], "EnvironmentSCW"), result.environmentScws);
        }
        if (!result.groundScws.empty()) result.groundScw = result.groundScws.front();
        if (!result.environmentScws.empty()) result.environmentScw = result.environmentScws.front();
        result.tileSetPrefix = themes.value(*row, "TileSetPrefix");
        const auto addTileAsset = [&](const std::string& tileName,
                                      const char* scwColumn, const char* meshColumn,
                                      const char* angleColumn) {
            ThemeTileAsset asset;
            asset.scwFile = sc3dPath(themes.value(*row, scwColumn));
            asset.meshName = themes.value(*row, meshColumn);
            asset.angleStep = parseInteger(themes.value(*row, angleColumn));
            if (!asset.scwFile.empty()) result.tileAssets.emplace(tileName, std::move(asset));
        };
        addTileAsset("blocking1", "Blocking1SCW", "Blocking1Mesh", "Blocking1AngleStep");
        addTileAsset("blocking2", "Blocking2SCW", "Blocking2Mesh", "Blocking2AngleStep");
        addTileAsset("blocking3", "Blocking3SCW", "Blocking3Mesh", "Blocking3AngleStep");
        addTileAsset("blocking4", "Blocking4SCW", "Blocking4Mesh", "Blocking4AngleStep");
        addTileAsset("respawningwall", "RespawningWallSCW", "RespawningWallMesh",
                     "RespawningWallAngleStep");
        addTileAsset("respawningforest", "RespawningForestSCW", "", "");
        addTileAsset("forest", "ForestSCW", "", "");
        addTileAsset("destructable", "DestructableSCW", "DestructableMesh",
                     "DestructableAngleStep");
        addTileAsset("fragile", "FragileSCW", "FragileMesh", "FragileAngleStep");
        addTileAsset("water_tile", "WaterTileSCW", "", "");
        addTileAsset("fence_tile", "FenceSCW", "", "");
        addTileAsset("rope_fence_pole", "RopeFenceSCW", "", "");
        addTileAsset("road", "RoadSCW", "", "");
        addTileAsset("indestructible", "IndestructibleSCW", "IndestructibleMesh", "");
        addTileAsset("groundfiller", "GroundFillerSCW", "", "");
        return !result.groundScw.empty();
    }
};

OriginalBattleAssets::OriginalBattleAssets() : impl_(std::make_unique<Impl>()) {}
OriginalBattleAssets::~OriginalBattleAssets() = default;
OriginalBattleAssets::OriginalBattleAssets(OriginalBattleAssets&&) noexcept = default;
OriginalBattleAssets& OriginalBattleAssets::operator=(OriginalBattleAssets&&) noexcept = default;

bool OriginalBattleAssets::load(std::string_view characterName, std::string_view skinName,
                                std::string& error) {
    return impl_ && impl_->load(characterName, skinName, error);
}

bool OriginalBattleAssets::loadMap(std::string_view mapName, OriginalMap& map,
                                   std::string& error) const {
    return impl_ && impl_->loadMap(mapName, map, error);
}

bool OriginalBattleAssets::loadLocationTheme(std::string_view themeName,
                                              LocationThemeAssets& theme,
                                              std::string& error) const {
    return impl_ && impl_->loadLocationTheme(themeName, theme, error);
}

const CharacterAssets& OriginalBattleAssets::character() const { return impl_->character; }
const SCWFileDecoder& OriginalBattleAssets::modelScw() const { return impl_->modelScw; }
const SCWFileDecoder& OriginalBattleAssets::characterMaterialsScw() const {
    return impl_->characterMaterialsScw;
}

const TileDefinition* OriginalBattleAssets::tile(char code) const {
    if (!impl_) return nullptr;
    // LogicMapLoader keeps special sequences in the map separately from tile
    // data. ASCII digits are spawn/object markers, never DynamicCode values.
    if (code >= '0' && code <= '9') code = '.';
    const auto found = impl_->tiles.find(code);
    return found == impl_->tiles.end() ? nullptr : &found->second;
}

const TileDefinition* OriginalBattleAssets::tileByName(std::string_view name) const {
    if (!impl_) return nullptr;
    const auto found = impl_->tilesByName.find(std::string(name));
    return found == impl_->tilesByName.end() ? nullptr : &found->second;
}

const TileDefinition* OriginalBattleAssets::dynamicTile(int dynamicCode) const {
    if (!impl_) return nullptr;
    const auto found = impl_->dynamicTiles.find(dynamicCode);
    return found == impl_->dynamicTiles.end() ? nullptr : &found->second;
}

int OriginalBattleAssets::joystickAreaWidth() const {
    return impl_ ? impl_->joystickAreaWidth : 0;
}

const std::vector<std::string>& OriginalBattleAssets::mapNames() const {
    static const std::vector<std::string> empty;
    return impl_ ? impl_->mapNames : empty;
}

std::size_t OriginalBattleAssets::tileDefinitionCount() const {
    return impl_ ? impl_->tiles.size() : 0;
}

bool OriginalBattleAssets::isLoaded() const { return impl_ && impl_->loaded; }

}
