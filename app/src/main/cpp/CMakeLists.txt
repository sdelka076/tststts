cmake_minimum_required(VERSION 3.22.1)

project("brawlclientv36" LANGUAGES C CXX)

if(ANDROID AND NOT ANDROID_ABI STREQUAL "arm64-v8a")
    message(FATAL_ERROR "BrawlClientv36 supports arm64-v8a only")
endif()

include(FetchContent)

set(FT_DISABLE_BZIP2 ON CACHE BOOL "" FORCE)
set(FT_DISABLE_PNG ON CACHE BOOL "" FORCE)
set(FT_DISABLE_HARFBUZZ ON CACHE BOOL "" FORCE)
set(FT_DISABLE_BROTLI ON CACHE BOOL "" FORCE)
set(HB_BUILD_UTILS OFF CACHE BOOL "" FORCE)
set(HB_BUILD_TESTS OFF CACHE BOOL "" FORCE)
set(HB_BUILD_SUBSET OFF CACHE BOOL "" FORCE)
set(HB_BUILD_RASTER OFF CACHE BOOL "" FORCE)
set(HB_BUILD_VECTOR OFF CACHE BOOL "" FORCE)
set(HB_BUILD_GPU OFF CACHE BOOL "" FORCE)
set(HB_HAVE_FREETYPE ON CACHE BOOL "" FORCE)
set(HB_HAVE_ICU OFF CACHE BOOL "" FORCE)
set(HB_HAVE_GLIB OFF CACHE BOOL "" FORCE)

FetchContent_Declare(freetype
        GIT_REPOSITORY https://github.com/freetype/freetype.git
        GIT_TAG VER-2-13-3
        GIT_SHALLOW TRUE
        GIT_SUBMODULES ""
        GIT_PROGRESS TRUE)
FetchContent_Declare(harfbuzz
        GIT_REPOSITORY https://github.com/harfbuzz/harfbuzz.git
        GIT_TAG 11.0.0
        GIT_SHALLOW TRUE
        GIT_SUBMODULES ""
        GIT_PROGRESS TRUE)
FetchContent_MakeAvailable(freetype harfbuzz)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_library(${PROJECT_NAME} SHARED
        platform/android/native-lib.cpp

        # Локализация (CSV-таблицы текстов)
        logic/Localization.cpp

        # Клиентские глобальные настройки (для TexturePreview)
        logic/LogicClientGlobals.cpp

        # Игровая логика (запуск, GameStateManager, OfflineGameRuntime и т.д.)
        game/OfflineGameRuntime.cpp
        game/BattleScreen.cpp
        game/EventCatalog.cpp
        game/EventSelectionScreen.cpp
        game/HeroScreens.cpp
        game/HeroSelection.cpp
        game/LogicGemOffer.cpp
        game/PopupCatalogsAndCanvas.cpp
        game/PopupsGatcha.cpp
        game/PopupsProgressionAndShop.cpp
        game/PopupsSocialAndModes.cpp
        game/UIButtonAnimations.cpp

        # Битва (BattleModeUI, OriginalBattleAssets, LobbyCharacterRenderer и т.д.)
        battle/BattleAttackSystem.cpp
        battle/BattleEndPopup.cpp
        battle/BattleIntro.cpp
        battle/BattleModeUI.cpp
        battle/BattleSceneCamera.cpp
        battle/BattleSceneRenderer.cpp
        battle/CharacterIndicators.cpp
        battle/CombatHUD.cpp
        battle/HeroRotation.cpp
        battle/ImpostorRenderer.cpp
        battle/Item.cpp
        battle/LobbyCharacterRenderer.cpp
        battle/LogicTileCollision.cpp
        battle/OriginalBattleAssets.cpp
        battle/OriginalTileMapRenderer.cpp
        battle/SCWFileDecoder.cpp
        battle/SCWSceneRenderer.cpp
        battle/SCWSkinnedModelRenderer.cpp
        battle/SCWTextureLoader.cpp
        battle/SWFMaterialTexture.cpp
        battle/SceneShadowMap.cpp
        battle/SkinTexture.cpp

        # Данные клиента (LOGIC)
        logic/LogicAccessoryData.cpp
        logic/LogicAchievementData.cpp
        logic/LogicAllianceBadgeData.cpp
        logic/LogicAllianceRoleData.cpp
        logic/LogicAnimationData.cpp
        logic/LogicAreaEffectData.cpp
        logic/LogicBillingPackagesData.cpp
        logic/LogicBossData.cpp
        logic/LogicCampaignData.cpp
        logic/LogicCardData.cpp
        logic/LogicCarryableData.cpp
        logic/LogicChallengeData.cpp
        logic/LogicCharacterData.cpp
        logic/LogicClientAvatar.cpp
        logic/LogicClientHome.cpp
        logic/LogicColorGradientData.cpp
        logic/LogicConfData.cpp
        logic/LogicDailyData.cpp
        logic/LogicDailyOffer.cpp
        logic/LogicData.cpp
        logic/LogicDataTable.cpp
        logic/LogicDataTables.cpp
        logic/LogicEffectData.cpp
        logic/LogicEmoteBundleData.cpp
        logic/LogicEmoteData.cpp
        logic/LogicFaceData.cpp
        logic/LogicGameModeVariationData.cpp
        logic/LogicGatchaBoxItem.cpp
        logic/LogicGemBundleData.cpp
        logic/LogicGemPackItem.cpp
        logic/LogicHealthBarData.cpp
        logic/LogicHeroUpgrades.cpp
        logic/LogicHintData.cpp
        logic/LogicItemClient.cpp
        logic/LogicItemData.cpp
        logic/LogicItemServer.cpp
        logic/LogicLinkData.cpp
        logic/LogicLocalNotificationData.cpp
        logic/LogicLocaleData.cpp
        logic/LogicLocationData.cpp
        logic/LogicLocationThemeData.cpp
        logic/LogicMapCSVRow.cpp
        logic/LogicMappedCSVTable.cpp
        logic/LogicMilestone.cpp
        logic/LogicMilestoneProgress.cpp
        logic/LogicMusicData.cpp
        logic/LogicNameColorData.cpp
        logic/LogicOffer.cpp
        logic/LogicOfferBundle.cpp
        logic/LogicParticleEmitterData.cpp
        logic/LogicPinData.cpp
        logic/LogicPlayerRankedSeasonData.cpp
        logic/LogicPlayerRewardData.cpp
        logic/LogicPlayerThumbnailData.cpp
        logic/LogicProjectileData.cpp
        logic/LogicRankRewardConfig.cpp
        logic/LogicRankedLocationData.cpp
        logic/LogicRankedRankData.cpp
        logic/LogicRankedSeason.cpp
        logic/LogicRegionData.cpp
        logic/LogicResourceBundle.cpp
        logic/LogicResourceData.cpp
        logic/LogicResources.cpp
        logic/LogicRewardConfig.cpp
        logic/LogicRewards.cpp
        logic/LogicSeasonalSkinSectionData.cpp
        logic/LogicSelectStarPowerCommand.cpp
        logic/LogicSetPlayerAgeCommand.cpp
        logic/LogicSetPlayerNameColorCommand.cpp
        logic/LogicSetPlayerThumbnailCommand.cpp
        logic/LogicSetSupportedCreatorCommand.cpp
        logic/LogicShopItemData.cpp
        logic/LogicSkillData.cpp
        logic/LogicSkinCampaignData.cpp
        logic/LogicSkinConfData.cpp
        logic/LogicSkinData.cpp
        logic/LogicSkinRarityData.cpp
        logic/LogicSoundData.cpp
        logic/LogicStringTable.cpp
        logic/LogicStringUtil.cpp
        logic/LogicTeamMemberElement.cpp
        logic/LogicThemeData.cpp
        logic/LogicTile.cpp
        logic/LogicTileData.cpp
        logic/LogicTileMap.cpp
        logic/LogicTileMetadata.cpp
        logic/LogicTutorialStepData.cpp
        logic/LogicXpLevelData.cpp

        # Работа с файлами .sc / .glb / .csv и т.д.
        filesystem/scFile.cpp
        filesystem/scMemoryHandle.cpp
        filesystem/scFileImpl_FakeMmapBase.cpp
        filesystem/scFileImpl_MemoryHandle.cpp
        filesystem/scSkipFileHeaderFilter.cpp
        filesystem/scLZMADecompressFilter.cpp

        # Загрузка SWF/SCW активов
        resources/swf/SupercellSWF.cpp
        resources/swf/ScAssetDecode.cpp
        resources/swf/ShapeOriginal.cpp
        resources/swf/TextFieldOriginal.cpp
        resources/swf/MovieClipOriginal.cpp
        resources/swf/MovieClipModifierOriginal.cpp

        # Текстуры
        graphics/GLImage.cpp
        graphics/TexturePreview.cpp

        # Дисплей (нужен для LoadingScreen)
        display/DisplayObject.cpp
        display/Sprite.cpp
        display/Shape.cpp
        display/MovieClip.cpp
        display/TextField.cpp
        display/NativeFont.cpp
        display/glyphFilterCallback.cpp
        display/CachedFontFormatter.cpp
        display/ClippedSprite.cpp

        # Сцена
        stage/Stage.cpp

        # Экран загрузки
        screens/LoadingScreen.cpp

        third_party/lzma/LzmaDec.c
        )

target_compile_features(${PROJECT_NAME} PRIVATE cxx_std_20)
target_compile_options(${PROJECT_NAME} PRIVATE $<$<CONFIG:Debug>:-O2>)

target_include_directories(${PROJECT_NAME} PRIVATE
        ${CMAKE_CURRENT_SOURCE_DIR}
        ${CMAKE_CURRENT_SOURCE_DIR}/battle
        ${CMAKE_CURRENT_SOURCE_DIR}/filesystem
        ${CMAKE_CURRENT_SOURCE_DIR}/logic
        ${CMAKE_CURRENT_SOURCE_DIR}/resources/swf
        ${CMAKE_CURRENT_SOURCE_DIR}/graphics
        ${CMAKE_CURRENT_SOURCE_DIR}/display
        ${CMAKE_CURRENT_SOURCE_DIR}/stage
        )

target_link_libraries(${PROJECT_NAME}
        android
        GLESv3
        dl
        log
        freetype
        harfbuzz
        z
        )
