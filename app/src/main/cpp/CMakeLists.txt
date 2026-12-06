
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
        GIT_PROGRESS TRUE
)
FetchContent_Declare(harfbuzz
        GIT_REPOSITORY https://github.com/harfbuzz/harfbuzz.git
        GIT_TAG 11.0.0
        GIT_SHALLOW TRUE
        GIT_SUBMODULES ""
        GIT_PROGRESS TRUE
)
FetchContent_MakeAvailable(freetype harfbuzz)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_library(${PROJECT_NAME} SHARED
        platform/android/native-lib.cpp
        logic/LogicClientGlobals.cpp
        logic/Localization.cpp
        game/OfflineGameRuntime.cpp
        game/EventCatalog.cpp
        game/EventSelectionScreen.cpp
        game/UIButtonAnimations.cpp
        game/HeroSelection.cpp
        game/HeroScreens.cpp
        game/PopupCatalogsAndCanvas.cpp
        game/PopupsProgressionAndShop.cpp
        game/PopupsSocialAndModes.cpp
        game/PopupsGatcha.cpp
        game/LogicGemOffer.cpp
        battle/OriginalBattleAssets.cpp
        battle/OriginalTileMapRenderer.cpp
        battle/BattleSceneCamera.cpp
        battle/SCWTextureLoader.cpp
        battle/SkinTexture.cpp
        battle/SWFMaterialTexture.cpp
        battle/SCWSceneRenderer.cpp
        battle/SCWSkinnedModelRenderer.cpp
        battle/BattleSceneRenderer.cpp
        battle/SCWFileDecoder.cpp
        battle/LobbyCharacterRenderer.cpp
        battle/HeroRotation.cpp
        battle/LogicTileCollision.cpp
        battle/BattleAttackSystem.cpp
        battle/SceneShadowMap.cpp
        battle/ImpostorRenderer.cpp
        battle/CombatHUD.cpp
        battle/BattleIntro.cpp
        battle/BattleEndPopup.cpp
        battle/Item.cpp
        battle/BattleModeUI.cpp
        battle/CharacterIndicators.cpp
        game/BattleScreen.cpp
        filesystem/scFile.cpp
        filesystem/scMemoryHandle.cpp
        filesystem/scFileImpl_FakeMmapBase.cpp
        filesystem/scFileImpl_MemoryHandle.cpp
        filesystem/scSkipFileHeaderFilter.cpp
        filesystem/scLZMADecompressFilter.cpp
        resources/swf/SupercellSWF.cpp
        resources/swf/ScAssetDecode.cpp
        graphics/GLImage.cpp
        graphics/TexturePreview.cpp
        display/DisplayObject.cpp
        display/Sprite.cpp
        display/Shape.cpp
        display/MovieClip.cpp
        display/TextField.cpp
        display/NativeFont.cpp
        display/glyphFilterCallback.cpp
        display/CachedFontFormatter.cpp
        display/ClippedSprite.cpp
        resources/swf/ShapeOriginal.cpp
        resources/swf/TextFieldOriginal.cpp
        resources/swf/MovieClipOriginal.cpp
        resources/swf/MovieClipModifierOriginal.cpp
        stage/Stage.cpp
        screens/LoadingScreen.cpp
        third_party/lzma/LzmaDec.c
)

target_compile_features(${PROJECT_NAME} PRIVATE cxx_std_20)
target_compile_options(${PROJECT_NAME} PRIVATE $<$<CONFIG:Debug>:-O2>)

target_include_directories(${PROJECT_NAME} PRIVATE
        ${CMAKE_CURRENT_SOURCE_DIR}
        ${CMAKE_CURRENT_SOURCE_DIR}/filesystem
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
