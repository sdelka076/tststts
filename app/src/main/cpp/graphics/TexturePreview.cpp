#include "GLImage.h"
#include "CachedFontFormatter.h"
#include "NativeFont.h"
#include "screens/LoadingScreen.h"
#include "ScAssetDecode.h"
#include "MovieClip.h"
#include "SupercellSWF.h"
#include "scFile.h"
#include "Stage.h"
#include "game/OfflineGameRuntime.h"
#include "battle/BattleModeUI.h"
#include "battle/SCWTextureLoader.h"
#include "logic/LogicClientGlobals.h"
#include "logic/Localization.h"

#include <GLES3/gl3.h>
#include <android/asset_manager_jni.h>
#include <android/log.h>
#include <jni.h>

#include <algorithm>
#include <array>
#include <cmath>
#include <cstring>
#include <chrono>
#include <future>
#include <cstdint>
#include <limits>
#include <memory>
#include <string>
#include <utility>
#include <vector>

namespace {
struct Vertex {
    float x;
    float y;
    float u;
    float v;
    float mr;
    float mg;
    float mb;
    float ma;
    float ar;
    float ag;
    float ab;
};

struct DrawCall {
    std::uint8_t resourceBank = 0;
    std::uint8_t texture = 0;
    bool text = false;
    bool outline = false;
    bool solid = false;
    std::vector<Vertex> vertices;
    std::vector<Vertex> uploadedVertices;
    GLuint vao = 0;
    GLuint vbo = 0;
};

GLImage aimRangeImage;
bool aimRangeUploaded = false;
std::vector<GLImage> images;
std::vector<bool> uploadedTextures;
std::vector<GLImage> homeImages;
std::vector<bool> homeUploadedTextures;
std::vector<GLImage> themeImages;
std::vector<bool> themeUploadedTextures;
std::vector<GLImage> battleImages;
std::vector<bool> battleUploadedTextures;
std::vector<GLImage> attackImages;
std::vector<bool> attackUploadedTextures;
std::vector<GLImage> attackEffectImages;
std::vector<bool> attackEffectUploadedTextures;
const SupercellSWF* homeImageOwner = nullptr;
const SupercellSWF* themeImageOwner = nullptr;
const SupercellSWF* battleImageOwner = nullptr;
const SupercellSWF* attackImageOwner = nullptr;
const SupercellSWF* attackEffectImageOwner = nullptr;
std::unique_ptr<SupercellSWF> activeSwf;
std::unique_ptr<MovieClip> rootMovieClip;
std::unique_ptr<TextField> diagnosticText;
NativeFont titanFont;
std::uint64_t titanFontLocaleRevision = std::numeric_limits<std::uint64_t>::max();
bool diagnosticTextMode = false;
std::vector<DrawCall> drawCalls;
std::size_t drawCallCount = 0;
GLuint program = 0;
GLuint vertexArray = 0;
GLuint vertexBuffer = 0;
GLint textureUniform = -1;
GLint textMaskUniform = -1;
GLint solidUniform = -1;
int surfaceWidth = 0;
int surfaceHeight = 0;
float sceneMinX = 0;
float sceneMaxX = 0;
float sceneMinY = 0;
float sceneMaxY = 0;
Stage stage;
LoadingScreen activeLoadingScreen;
LogicClientGlobals clientGlobals;
std::unique_ptr<titan::GameStateManager> gameStateManager;
std::future<bool> pendingGameStateStart;
bool gameStateStartLaunched = false;
bool gameStateStarted = false;
bool stageReady = false;
bool stageRectangleAvailable = false;
bool sceneReady = false;
bool layoutTraceLogged = false;
bool battleLoadingVisible = false;
bool textEntryShown = false;
std::chrono::steady_clock::time_point performanceWindowStart;
std::uint32_t performanceWindowFrames = 0;
double performanceWindowMilliseconds = 0.0;
std::chrono::steady_clock::time_point previousRenderTime;
std::future<std::unique_ptr<SupercellSWF>> pendingSwf;
std::string startupLanguage;
std::string startupError;
int startupAppStore = 0;
bool introAudioStarted = false;

void callActivityAudioEvent(JNIEnv* env, jobject activity, const char* methodName) {
    if (!env || !activity) return;
    jclass activityClass = env->GetObjectClass(activity);
    if (!activityClass) return;
    const jmethodID method = env->GetMethodID(activityClass, methodName, "()V");
    if (method) {
        env->CallVoidMethod(activity, method);
        if (env->ExceptionCheck()) {
            env->ExceptionDescribe();
            env->ExceptionClear();
            __android_log_print(ANDROID_LOG_ERROR, "BrawlClientv36",
                "Titan audio callback failed method=%s", methodName);
        }
    }
    env->DeleteLocalRef(activityClass);
}

void callActivityMusicEvent(JNIEnv* env, jobject activity, const std::string& assetPath,
                            bool looping, float volume) {
    if (!env || !activity) return;
    jclass activityClass = env->GetObjectClass(activity);
    if (!activityClass) return;
    const jmethodID method = env->GetMethodID(activityClass, "onTitanThemeMusicStarted",
                                               "(Ljava/lang/String;ZF)V");
    if (method) {
        jstring path = env->NewStringUTF(assetPath.c_str());
        if (path) {
            env->CallVoidMethod(activity, method, path, looping ? JNI_TRUE : JNI_FALSE, volume);
            env->DeleteLocalRef(path);
        }
        if (env->ExceptionCheck()) {
            env->ExceptionDescribe();
            env->ExceptionClear();
            __android_log_print(ANDROID_LOG_ERROR, "BrawlClientv36",
                "Titan theme music callback failed asset=%s", assetPath.c_str());
        }
    }
    env->DeleteLocalRef(activityClass);
}

void callActivityBattleSoundEvent(JNIEnv* env, jobject activity,
                                  const titan::battle::BattleSoundEvent& event) {
    if (!env || !activity || event.assetPath.empty()) return;
    jclass activityClass = env->GetObjectClass(activity);
    if (!activityClass) return;
    const jmethodID method = env->GetMethodID(activityClass, "onTitanBattleSoundEffect",
        "(Ljava/lang/String;FFI)V");
    if (method) {
        jstring path = env->NewStringUTF(event.assetPath.c_str());
        if (path) {
            env->CallVoidMethod(activity, method, path, event.volume, event.pitch,
                                event.delayMilliseconds);
            env->DeleteLocalRef(path);
        }
        if (env->ExceptionCheck()) {
            env->ExceptionDescribe();
            env->ExceptionClear();
            __android_log_print(ANDROID_LOG_ERROR, "BrawlClientv36",
                "Titan battle sound callback failed asset=%s", event.assetPath.c_str());
        }
    }
    env->DeleteLocalRef(activityClass);
}

void callActivitySettingsEvent(JNIEnv* env, jobject activity) {
    if (!env || !activity) return;
    jclass activityClass = env->GetObjectClass(activity);
    if (!activityClass) return;
    const jmethodID method = env->GetMethodID(activityClass, "onTitanClientSettingsChanged",
                                               "(ZZLjava/lang/String;)V");
    if (method) {
        const auto& preferences = titan::clientPreferences();
        const auto& language = titan::Localization::instance().languageCode();
        jstring languageCode = env->NewStringUTF(language.c_str());
        if (languageCode) {
            env->CallVoidMethod(activity, method,
                preferences.musicEnabled ? JNI_TRUE : JNI_FALSE,
                preferences.sfxEnabled ? JNI_TRUE : JNI_FALSE,
                languageCode);
            env->DeleteLocalRef(languageCode);
        }
        if (env->ExceptionCheck()) {
            env->ExceptionDescribe();
            env->ExceptionClear();
            __android_log_print(ANDROID_LOG_ERROR, "BrawlClientv36",
                "Titan settings callback failed");
        }
    }
    env->DeleteLocalRef(activityClass);
}

// Titan shows the platform text field for chat, club names and player tags.
// The popup records the request, this pump hands it to the activity and the
// typed value comes back through `submitTextEntry`.
void callActivityTextEntry(JNIEnv* env, jobject activity, const std::string& hint,
                           int maxLength) {
    if (!env || !activity) return;
    jclass activityClass = env->GetObjectClass(activity);
    if (!activityClass) return;
    const jmethodID method = env->GetMethodID(activityClass, "onTitanRequestTextInput",
        "(Ljava/lang/String;I)V");
    if (method) {
        jstring jhint = env->NewStringUTF(hint.c_str());
        if (jhint) {
            env->CallVoidMethod(activity, method, jhint, maxLength);
            env->DeleteLocalRef(jhint);
        }
        if (env->ExceptionCheck()) {
            env->ExceptionDescribe();
            env->ExceptionClear();
            __android_log_print(ANDROID_LOG_ERROR, "BrawlClientv36",
                "Titan text input callback failed");
        }
    }
    env->DeleteLocalRef(activityClass);
}

// Titan asks for confirmation before switching the language or the region and
// then restarts the client (the original shows the stock two button dialog).
// Both flows use the same JNI callback and the same restart path; `kind` tells
// the activity which preference to persist.
void callActivityChangeConfirmation(JNIEnv* env, jobject activity,
                                    const char* kind, const std::string& value) {
    if (!env || !activity || value.empty()) return;
    jclass activityClass = env->GetObjectClass(activity);
    if (!activityClass) return;
    const jmethodID method = env->GetMethodID(activityClass, "onTitanConfirmSettingChange",
        "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V");
    if (method) {
        const auto& localization = titan::Localization::instance();
        const bool region = std::strcmp(kind, "region") == 0;
        const std::string titleTid = region ? "TID_POPUP_CHANGE_LOCATION_TITLE"
                                            : "TID_POPUP_CHANGE_LANGUAGE_TITLE";
        const std::string messageTid = region ? "TID_POPUP_CHANGE_LOCATION"
                                              : "TID_POPUP_CHANGE_LANGUAGE";
        jstring jkind = env->NewStringUTF(kind);
        jstring code = env->NewStringUTF(value.c_str());
        jstring title = env->NewStringUTF(localization.text(titleTid).c_str());
        jstring message = env->NewStringUTF(localization.text(messageTid).c_str());
        jstring confirm = env->NewStringUTF(localization.text("TID_BUTTON_OK").c_str());
        jstring cancel = env->NewStringUTF(localization.text("TID_BUTTON_CANCEL").c_str());
        if (jkind && code && title && message && confirm && cancel)
            env->CallVoidMethod(activity, method, jkind, code, title, message, confirm, cancel);
        if (jkind) env->DeleteLocalRef(jkind);
        if (code) env->DeleteLocalRef(code);
        if (title) env->DeleteLocalRef(title);
        if (message) env->DeleteLocalRef(message);
        if (confirm) env->DeleteLocalRef(confirm);
        if (cancel) env->DeleteLocalRef(cancel);
        if (env->ExceptionCheck()) {
            env->ExceptionDescribe();
            env->ExceptionClear();
            __android_log_print(ANDROID_LOG_ERROR, "BrawlClientv36",
                "Titan %s confirmation callback failed", kind);
        }
    }
    env->DeleteLocalRef(activityClass);
}

GLuint compile(GLenum type, const char* source) {
    const GLuint shader = glCreateShader(type);
    glShaderSource(shader, 1, &source, nullptr);
    glCompileShader(shader);
    GLint compiled = 0;
    glGetShaderiv(shader, GL_COMPILE_STATUS, &compiled);
    if (!compiled) {
        glDeleteShader(shader);
        return 0;
    }
    return shader;
}

bool prepareProgram() {
    const char* vertexSource =
        "#version 300 es\n"
        "layout(location=0) in vec2 aPosition;\n"
        "layout(location=1) in vec2 aTexCoord;\n"
        "layout(location=2) in vec4 aMul;\n"
        "layout(location=3) in vec3 aAdd;\n"
        "out vec2 vTexCoord; out vec4 vMul; out vec3 vAdd;\n"
        "void main(){gl_Position=vec4(aPosition,0.0,1.0);vTexCoord=aTexCoord;vMul=aMul;vAdd=aAdd;}\n";
    const char* fragmentSource =
        "#version 300 es\n"
        "precision mediump float; in vec2 vTexCoord; in vec4 vMul; in vec3 vAdd;\n"
        "uniform sampler2D uTexture; uniform int uTextMask; uniform int uSolid; out vec4 color;\n"
        "void main(){if(uSolid!=0){color=vec4(vMul.rgb+vAdd,vMul.a);return;}vec4 c=texture(uTexture,vTexCoord);"
        "if(uTextMask!=0){float a=uTextMask==2?c.g:c.r;color=vec4(vMul.rgb+vAdd,a*vMul.a);}"
        "else{color=vec4(c.rgb*vMul.rgb+vAdd,c.a*vMul.a);}}\n";
    const GLuint vertex = compile(GL_VERTEX_SHADER, vertexSource);
    const GLuint fragment = compile(GL_FRAGMENT_SHADER, fragmentSource);
    if (!vertex || !fragment) {
        glDeleteShader(vertex);
        glDeleteShader(fragment);
        return false;
    }
    program = glCreateProgram();
    glAttachShader(program, vertex);
    glAttachShader(program, fragment);
    glLinkProgram(program);
    glDeleteShader(vertex);
    glDeleteShader(fragment);
    GLint linked = 0;
    glGetProgramiv(program, GL_LINK_STATUS, &linked);
    if (!linked) {
        glDeleteProgram(program);
        program = 0;
        return false;
    }
    textureUniform = glGetUniformLocation(program, "uTexture");
    textMaskUniform = glGetUniformLocation(program, "uTextMask");
    solidUniform = glGetUniformLocation(program, "uSolid");
    glGenVertexArrays(1, &vertexArray);
    glBindVertexArray(vertexArray);
    glGenBuffers(1, &vertexBuffer);
    glBindBuffer(GL_ARRAY_BUFFER, vertexBuffer);
    glBufferData(GL_ARRAY_BUFFER, 0, nullptr, GL_DYNAMIC_DRAW);
    glEnableVertexAttribArray(0);
    glEnableVertexAttribArray(1);
    glEnableVertexAttribArray(2);
    glEnableVertexAttribArray(3);
    glVertexAttribPointer(0, 2, GL_FLOAT, GL_FALSE, sizeof(Vertex), nullptr);
    glVertexAttribPointer(1, 2, GL_FLOAT, GL_FALSE, sizeof(Vertex), reinterpret_cast<const void*>(offsetof(Vertex, u)));
    glVertexAttribPointer(2, 4, GL_FLOAT, GL_FALSE, sizeof(Vertex), reinterpret_cast<const void*>(offsetof(Vertex, mr)));
    glVertexAttribPointer(3, 3, GL_FLOAT, GL_FALSE, sizeof(Vertex), reinterpret_cast<const void*>(offsetof(Vertex, ar)));
    return true;
}

void logFailure(const std::string& error) {
    __android_log_print(ANDROID_LOG_ERROR, "BrawlClientv36", "%s", error.c_str());
}

bool uploadTextureBank(const SupercellSWF& swf, std::vector<GLImage>& bankImages,
                       std::vector<bool>& bankUploaded, std::size_t index) {
    if (index >= swf.textures().size() || index >= bankImages.size() ||
        index >= bankUploaded.size()) {
        return false;
    }
    if (bankUploaded[index]) {
        return true;
    }
    const auto& texture = swf.textures()[index];
    const auto source = texture.pixels();
    if (texture.format() == 2 || texture.format() == 3 || texture.format() == 4 || texture.format() == 9) {
        const GLenum format = texture.format() == 4 ? GL_RGB : GL_RGBA;
        const GLenum type = texture.format() == 4 ? GL_UNSIGNED_SHORT_5_6_5 :
            texture.format() == 3 ? GL_UNSIGNED_SHORT_5_5_5_1 : GL_UNSIGNED_SHORT_4_4_4_4;
        if (!bankImages[index].createWithFormat(texture.width(), texture.height(), format, type, source.data())) return false;
        bankUploaded[index] = true;
        return true;
    }
    const std::size_t pixelCount = static_cast<std::size_t>(texture.width()) * texture.height();
    const std::size_t channels = texture.format() == 6 ? 2 : texture.format() == 10 ? 1 : 0;
    std::vector<std::uint8_t> rgbaPixels;
    if (texture.format() == 0) {
        rgbaPixels.assign(source.begin(), source.end());
    } else if (channels != 0 && source.size() == pixelCount * channels) {
        rgbaPixels.resize(pixelCount * 4);
        for (std::size_t pixel = 0; pixel < pixelCount; ++pixel) {
            const std::uint8_t luminance = source[pixel * channels];
            rgbaPixels[pixel * 4] = luminance;
            rgbaPixels[pixel * 4 + 1] = luminance;
            rgbaPixels[pixel * 4 + 2] = luminance;
            rgbaPixels[pixel * 4 + 3] = channels == 2 ? source[pixel * 2 + 1] : 255;
        }
    } else {
        __android_log_print(ANDROID_LOG_ERROR, "BrawlClientv36",
            "unsupported scene texture index=%zu format=%u pixels=%zu", index,
            texture.format(), source.size());
        return false;
    }
    if (!bankImages[index].createWithFormat(texture.width(), texture.height(), GL_RGBA,
                                            GL_UNSIGNED_BYTE, rgbaPixels.data())) {
        return false;
    }
    bankUploaded[index] = true;
    return true;
}

bool uploadTexture(std::uint8_t resourceBank, std::size_t index) {
    if (resourceBank == 7) {
        if (index != 0) return false;
        if (aimRangeUploaded) return true;
        scFile file("image/range.png", 0);
        if (!file.isOpen() || file.size() <= 0) return false;
        std::vector<std::uint8_t> bytes(static_cast<std::size_t>(file.size()));
        if (file.read(bytes.data(), bytes.size()) != static_cast<std::int64_t>(bytes.size())) return false;
        std::uint32_t width=0, height=0;
        std::vector<std::uint8_t> rgba;
        std::string error;
        if (!titan::battle::decodePNGTexture(bytes,width,height,rgba,error)) {
            logFailure(error); return false;
        }
        aimRangeUploaded = aimRangeImage.createWithFormat(width,height,GL_RGBA,GL_UNSIGNED_BYTE,rgba.data());
        return aimRangeUploaded;
    }
    if (resourceBank == 0 && activeSwf)
        return uploadTextureBank(*activeSwf, images, uploadedTextures, index);
    if (!gameStateManager) return false;
    titan::HomeMode* mode = gameStateManager->homeMode();
    if (!mode) return false;
    if ((resourceBank == 1 || resourceBank == 4 || resourceBank == 8) && mode->uiResources()) {
        if (homeImageOwner != mode->uiResources()) {
            homeImageOwner = mode->uiResources();
            homeImages.clear();
            homeImages.resize(homeImageOwner->textures().size());
            homeUploadedTextures.assign(homeImages.size(), false);
        }
        return uploadTextureBank(*mode->uiResources(), homeImages, homeUploadedTextures, index);
    }
    if (resourceBank == 2 && mode->themeResources()) {
        if (themeImageOwner != mode->themeResources()) {
            themeImageOwner = mode->themeResources();
            themeImages.clear();
            themeImages.resize(themeImageOwner->textures().size());
            themeUploadedTextures.assign(themeImages.size(), false);
        }
        return uploadTextureBank(*mode->themeResources(), themeImages, themeUploadedTextures, index);
    }
    if (resourceBank == 3) {
        const auto* battleSwf = gameStateManager->battleLevelResources();
        if (!battleSwf) return false;
        if (battleImageOwner != battleSwf) {
            battleImageOwner = battleSwf;
            battleImages.clear();
            battleImages.resize(battleSwf->textures().size());
            battleUploadedTextures.assign(battleImages.size(), false);
        }
        return uploadTextureBank(*battleSwf, battleImages, battleUploadedTextures, index);
    }
    if (resourceBank == 5 || resourceBank == 6) {
        const auto* attackSwf = gameStateManager->battleAttackResources(resourceBank);
        if (!attackSwf) return false;
        auto& owner = resourceBank == 5 ? attackImageOwner : attackEffectImageOwner;
        auto& bankImages = resourceBank == 5 ? attackImages : attackEffectImages;
        auto& bankUploaded = resourceBank == 5
            ? attackUploadedTextures : attackEffectUploadedTextures;
        if (owner != attackSwf) {
            owner = attackSwf;
            bankImages.clear();
            bankImages.resize(attackSwf->textures().size());
            bankUploaded.assign(bankImages.size(), false);
        }
        return uploadTextureBank(*attackSwf, bankImages, bankUploaded, index);
    }
    return false;
}

void appendRuntimeShape(std::uint8_t resourceBank, std::uint8_t texture,
                        std::span<const Shape::Vertex> vertices) {
    if (vertices.empty()) return;
    DrawCall* current = drawCallCount == 0 ? nullptr : &drawCalls[drawCallCount - 1];
    const bool solid = texture == 255;
    if (!current || current->resourceBank != resourceBank || current->texture != texture ||
        current->text || current->outline || current->solid != solid) {
        if (drawCallCount == drawCalls.size()) drawCalls.emplace_back();
        current = &drawCalls[drawCallCount++];
        current->resourceBank = resourceBank;
        current->texture = texture;
        current->text = false;
        current->outline = false;
        current->solid = solid;
        current->vertices.clear();
    }
    DrawCall& call = *current;
    for (const auto& vertex : vertices) {
        sceneMinX = std::min(sceneMinX, vertex.x);
        sceneMaxX = std::max(sceneMaxX, vertex.x);
        sceneMinY = std::min(sceneMinY, vertex.y);
        sceneMaxY = std::max(sceneMaxY, vertex.y);
    }
    if (vertices.size() < 3) return;
    call.vertices.reserve(call.vertices.size() + (vertices.size() - 2) * 3);
    const auto appendVertex = [&call](const Shape::Vertex& vertex) {
        call.vertices.push_back({vertex.x, vertex.y, vertex.u, vertex.v,
            vertex.mr, vertex.mg, vertex.mb, vertex.ma,
            vertex.ar, vertex.ag, vertex.ab});
    };
    for (std::size_t vertexIndex = 2; vertexIndex < vertices.size(); ++vertexIndex) {
        const auto& firstVertex = vertices[(vertexIndex & 1u) ? vertexIndex - 1 : vertexIndex - 2];
        const auto& secondVertex = vertices[(vertexIndex & 1u) ? vertexIndex - 2 : vertexIndex - 1];
        appendVertex(firstVertex);
        appendVertex(secondVertex);
        appendVertex(vertices[vertexIndex]);
    }
}

void appendLoadingShape(std::uint8_t texture, std::span<const Shape::Vertex> vertices) {
    appendRuntimeShape(0, texture, vertices);
}

void appendRuntimeText(std::span<const Shape::Vertex> vertices, bool outline) {
    if (vertices.empty()) return;
    DrawCall* current = drawCallCount == 0 ? nullptr : &drawCalls[drawCallCount - 1];
    if (!current || current->resourceBank != 0 || current->texture != 0 ||
        !current->text || current->outline != outline) {
        if (drawCallCount == drawCalls.size()) drawCalls.emplace_back();
        current = &drawCalls[drawCallCount++];
        current->resourceBank = 0;
        current->texture = 0;
        current->text = true;
        current->outline = outline;
        current->solid = false;
        current->vertices.clear();
    }
    DrawCall& call = *current;
    call.vertices.reserve(call.vertices.size() + vertices.size());
    for (const auto& vertex : vertices) {
        sceneMinX = std::min(sceneMinX, vertex.x);
        sceneMaxX = std::max(sceneMaxX, vertex.x);
        sceneMinY = std::min(sceneMinY, vertex.y);
        sceneMaxY = std::max(sceneMaxY, vertex.y);
        call.vertices.push_back({vertex.x, vertex.y, vertex.u, vertex.v,
            vertex.mr, vertex.mg, vertex.mb, vertex.ma,
            vertex.ar, vertex.ag, vertex.ab});
    }
}

}

bool finishLoadingScreen() {
    TextField::sm_renderOutlinesFirst = clientGlobals.getBoolValueSafe("RENDER_TEXT_OUTLINES_FIRST", false);
    for (const auto& clip : activeSwf->movieClips()) {
        if (!clip.hasRectangle()) continue;
        const auto& rect = clip.rectangle();
        __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
            "movieclip rect id=%u frames=%zu rect=%.2f,%.2f,%.2f,%.2f",
            clip.id(), clip.frameCount(), rect[0] * 0.05f, rect[1] * 0.05f,
            rect[2] * 0.05f, rect[3] * 0.05f);
    }
    if (!titanFont.loadFile("font/LilitaOne-Regular.ttf")) {
        __android_log_print(ANDROID_LOG_WARN, "BrawlClientv36", "Titan NativeFont unavailable: %s",
                            titanFont.error().c_str());
    } else if (!titanFont.loadFallbackFiles({
            clientGlobals.getStringValueSafe("FALLBACK_RUSSIAN_FONT", "font/Pusia-Bold.otf"),
            clientGlobals.getStringValueSafe("FALLBACK_ARABIC_FONT", "font/NotoNaskhArabic-Bold.ttf"),
            "titan/fonts/droid_naskh_ui_regular.ttf",
            "titan/fonts/droid_sans_thai.ttf",
            "titan/fonts/droid_sans_hebrew_regular.ttf",
            "titan/fonts/droid_sans_devanagari_regular.ttf",
            "titan/fonts/droid_sans_armenian.ttf",
            "titan/fonts/android_emoji.ttf",
            "titan/fonts/droid_sans_fallback.ttf"})) {
        __android_log_print(ANDROID_LOG_WARN, "BrawlClientv36", "Titan fallback fonts unavailable: %s",
                            titanFont.error().c_str());
    }
    titanFontLocaleRevision = std::numeric_limits<std::uint64_t>::max();
    titanFont.setGlyphMargin(1, 1, 4, 1, 30);
    for (const auto& field : activeSwf->textFields()) {
        __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
            "loading.sc TextField tag=%u id=%u font=%s text=%s color=%08x size=%u properties=%02x,%02x,%02x,%02x,%02x,%02x bounds=%u,%u,%u,%u",
            field.tag(), field.id(), field.fontName().c_str(), field.text().c_str(), field.color(),
            field.fontSize(), field.properties()[0], field.properties()[1], field.properties()[2],
            field.properties()[3], field.properties()[4], field.properties()[5],
            field.bounds()[0], field.bounds()[1], field.bounds()[2], field.bounds()[3]);
    }
    const auto found = std::find(activeSwf->exportNames().begin(), activeSwf->exportNames().end(), "loading_screen");
    if (found == activeSwf->exportNames().end()) {
        logFailure("loading.sc export loading_screen is missing");
        return JNI_FALSE;
    }
    const std::size_t exportIndex = static_cast<std::size_t>(found - activeSwf->exportNames().begin());
    const std::uint16_t rootMovieClipId = activeSwf->exportIds()[exportIndex];
    auto* rootClip = activeSwf->getOriginalMovieClip(rootMovieClipId);
    if (!rootClip || !(rootMovieClip = MovieClip::createMovieClip(*rootClip, *activeSwf))) {
        logFailure("loading_screen export does not resolve to an original MovieClip");
        return JNI_FALSE;
    }
    const auto& language = startupLanguage;
    const int appStore = startupAppStore;
    if (!activeLoadingScreen.attach(*rootMovieClip, language, appStore)) {
        logFailure("LoadingScreen::enter could not resolve the original loading_bar MovieClip");
        return JNI_FALSE;
    }
    __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
        "LoadingScreen visibility languageTag=%s appStore=%d logo_EN=%d logo_KR=%d logo_JP=%d logo_CNT=%d logo_CNS=%d supercell_id=%d buttons_tencent=%d buttons_yoozoo=%d icon_prc_age=%d",
        language.c_str(), appStore,
        rootMovieClip->getMovieClipByName("logo_EN") != nullptr && rootMovieClip->getMovieClipByName("logo_EN")->visible(),
        rootMovieClip->getMovieClipByName("logo_KR") != nullptr && rootMovieClip->getMovieClipByName("logo_KR")->visible(),
        rootMovieClip->getMovieClipByName("logo_JP") != nullptr && rootMovieClip->getMovieClipByName("logo_JP")->visible(),
        rootMovieClip->getMovieClipByName("logo_CNT") != nullptr && rootMovieClip->getMovieClipByName("logo_CNT")->visible(),
        rootMovieClip->getMovieClipByName("logo_CNS") != nullptr && rootMovieClip->getMovieClipByName("logo_CNS")->visible(),
        rootMovieClip->getMovieClipByName("supercell_id") != nullptr && rootMovieClip->getMovieClipByName("supercell_id")->visible(),
        rootMovieClip->getMovieClipByName("buttons_tencent") != nullptr && rootMovieClip->getMovieClipByName("buttons_tencent")->visible(),
        rootMovieClip->getMovieClipByName("buttons_yoozoo") != nullptr && rootMovieClip->getMovieClipByName("buttons_yoozoo")->visible(),
        rootMovieClip->getMovieClipByName("icon_prc_age") != nullptr && rootMovieClip->getMovieClipByName("icon_prc_age")->visible());
    if (diagnosticTextMode) {
        const auto field = std::find_if(activeSwf->textFields().begin(), activeSwf->textFields().end(),
            [](const TextFieldOriginal& value) { return value.fontName() == "Lilita One"; });
        if (field == activeSwf->textFields().end() || !titanFont.ready()) {
            logFailure("diagnostic TextField requires the original Lilita One font resource");
            return JNI_FALSE;
        }
        diagnosticText = std::make_unique<TextField>(TextField::createTextField(*field));
        diagnosticText->setText("Titan text pipeline diagnostic");
        diagnosticText->setBounds(48, 48, 976, 104);
    } else {
        diagnosticText.reset();
    }
    stageRectangleAvailable = rootClip->hasRectangle();
    layoutTraceLogged = false;
    const auto stageRect = rootClip->rectangle();
    for (auto& call : drawCalls) {
        if (call.vao) glDeleteVertexArrays(1, &call.vao);
        if (call.vbo) glDeleteBuffers(1, &call.vbo);
    }
    drawCalls.clear();
    drawCallCount = 0;
    sceneMinX = sceneMinY = std::numeric_limits<float>::max();
    sceneMaxX = sceneMaxY = std::numeric_limits<float>::lowest();
    const std::array<float, 6> identityMatrix{1, 0, 0, 1, 0, 0};
    const std::array<std::uint8_t, 7> identityColor{255, 255, 255, 255, 0, 0, 0};
    const Shape::Draw loadingDraw = [](std::uint8_t texture,
                                       std::span<const Shape::Vertex> vertices) {
        appendLoadingShape(texture, vertices);
    };
    if (!rootMovieClip->render(identityMatrix, identityColor, 0.0f, loadingDraw) || drawCallCount == 0) {
        logFailure("loading_screen Titan runtime tree could not be rendered");
        return JNI_FALSE;
    }
    images.clear();
    images.resize(activeSwf->textures().size());
    uploadedTextures.assign(images.size(), false);
    for (std::size_t index = 0; index < images.size(); ++index) {
        if (!uploadTexture(0, index)) {
            logFailure("loading.sc requires an unsupported or unavailable original texture format");
            return JNI_FALSE;
        }
    }
    if (!prepareProgram()) {
        logFailure("OpenGL shader setup failed");
        return JNI_FALSE;
    }
    if (!diagnosticTextMode && !activeLoadingScreen.createLoadingSplash(*activeSwf)) {
        logFailure("LoadingScreen::createLoadingSplash could not create sc_intro");
        return JNI_FALSE;
    }
    previousRenderTime = std::chrono::steady_clock::now();
    performanceWindowStart = previousRenderTime;
    performanceWindowFrames = 0;
    performanceWindowMilliseconds = 0.0;
    sceneReady = sceneMaxX > sceneMinX && sceneMaxY > sceneMinY;
    __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
        "loading_screen original tree drawCalls=%zu referenceStage=1024,576 stageRect=%u rect=%d,%d,%d,%d bounds=%f,%f,%f,%f matrixBanks=%zu colors=%zu",
        drawCalls.size(),
        stageRectangleAvailable,
        stageRect[0], stageRect[1], stageRect[2], stageRect[3],
        sceneMinX, sceneMinY, sceneMaxX, sceneMaxY,
        activeSwf->matrixCount(), activeSwf->colorTransformCount());
    return sceneReady ? JNI_TRUE : JNI_FALSE;
}

void updateLocaleFontPreferences() {
    const auto& localization = titan::Localization::instance();
    if (titanFontLocaleRevision == localization.revision()) return;
    // Titan chooses the primary face whenever it contains a glyph, then
    // consults the configured fallback faces. A locale code is not itself a
    // font preference: the locale CSV has an explicit PreferedFallbackFont
    // field for that. The v36 locale rows leave it empty, so forcing every
    // Cyrillic/Arabic codepoint into a fallback made the font visibly differ
    // from the original in otherwise supported text.
    titanFont.setPreferredFallbackRanges({});
    titanFontLocaleRevision = localization.revision();
    __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
        "Titan font preference language=%s localePreferredFallback=CSV preferredFallbackRanges=0",
        localization.languageCode().c_str());
}

extern "C" JNIEXPORT jboolean JNICALL
Java_com_rayzz_brawlclientv36_MainActivity_prepareTexturePreview(
    JNIEnv* env, jobject activity, jobject assetManager, jboolean diagnosticMode,
    jstring languageTag, jint appStore, jboolean musicEnabled, jboolean sfxEnabled,
    jint battleModeUiDisplayMode, jint battleModeUiVariation,
    jboolean battleModeUiDiagnostics) {
    callActivityAudioEvent(env, activity, "onTitanAudioReset");
    // Resolve Context.getFilesDir before the background offline data load.
    jclass contextClass = env->GetObjectClass(activity);
    jmethodID filesMethod = env->GetMethodID(contextClass, "getFilesDir", "()Ljava/io/File;");
    jobject filesDirectory = env->CallObjectMethod(activity, filesMethod);
    jclass fileClass = env->GetObjectClass(filesDirectory);
    jmethodID pathMethod = env->GetMethodID(fileClass, "getAbsolutePath", "()Ljava/lang/String;");
    auto storagePath = static_cast<jstring>(env->CallObjectMethod(filesDirectory, pathMethod));
    const char* storageChars = env->GetStringUTFChars(storagePath, nullptr);
    titan::HeroSelectionStore::setStorageDirectory(storageChars ? storageChars : "");
    if (storageChars) env->ReleaseStringUTFChars(storagePath, storageChars);
    env->DeleteLocalRef(storagePath); env->DeleteLocalRef(fileClass);
    env->DeleteLocalRef(filesDirectory); env->DeleteLocalRef(contextClass);
    introAudioStarted = false;
    if (pendingGameStateStart.valid()) pendingGameStateStart.get();
    if (pendingSwf.valid()) pendingSwf.get();
    gameStateManager = std::make_unique<titan::GameStateManager>();
    gameStateStartLaunched = false;
    gameStateStarted = false;
    battleLoadingVisible = false;
    homeImages.clear();
    homeUploadedTextures.clear();
    themeImages.clear();
    themeUploadedTextures.clear();
    attackImages.clear();
    attackUploadedTextures.clear();
    attackEffectImages.clear();
    aimRangeImage.purge();
    aimRangeUploaded = false;
    attackEffectUploadedTextures.clear();
    attackImageOwner = nullptr;
    attackEffectImageOwner = nullptr;
    homeImageOwner = nullptr;
    themeImageOwner = nullptr;
    sceneReady = false;
    ResourceManager::setAndroidAssetManager(AAssetManager_fromJava(env, assetManager));
    titan::clientPreferences().musicEnabled = musicEnabled == JNI_TRUE;
    titan::clientPreferences().sfxEnabled = sfxEnabled == JNI_TRUE;
    const auto startupDisplayMode = battleModeUiDisplayMode == 0
        ? titan::battle::BattleModeUI::DisplayMode::SelectedMode
        : titan::battle::BattleModeUI::DisplayMode::AllModesTest;
    titan::battle::BattleModeUI::setStartupDebugConfiguration(startupDisplayMode,
        battleModeUiVariation, battleModeUiDiagnostics == JNI_TRUE);
    __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
        "BattleModeUI debug launch config displayMode=%s variation=%d layoutTrace=%d",
        startupDisplayMode == titan::battle::BattleModeUI::DisplayMode::AllModesTest
            ? "all-test" : "selected",
        battleModeUiVariation, battleModeUiDiagnostics == JNI_TRUE);
    diagnosticTextMode = diagnosticMode == JNI_TRUE;
    const char* languageChars = languageTag ? env->GetStringUTFChars(languageTag, nullptr) : nullptr;
    startupLanguage = languageChars ? languageChars : "en";
    if (languageChars) env->ReleaseStringUTFChars(languageTag, languageChars);
    std::string localizationError;
    if (!titan::Localization::instance().initialize(startupLanguage, localizationError)) {
        startupError = localizationError;
        logFailure(startupError);
        return JNI_FALSE;
    }
    updateLocaleFontPreferences();
    __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
        "Titan localization loaded languages=%zu selected=%s",
        titan::Localization::instance().availableLanguages().size(),
        titan::Localization::instance().languageCode().c_str());
    startupAppStore = appStore;
    startupError.clear();
    pendingSwf = std::async(std::launch::async, []() -> std::unique_ptr<SupercellSWF> {
        if (!clientGlobals.loaded() && !clientGlobals.loadFromAsset("csv_client/client_globals.csv")) {
            startupError = "LogicClientGlobals client_globals.csv unavailable";
            return {};
        }
        std::vector<std::uint8_t> swfBytes;
        std::vector<std::uint8_t> textureBytes;
        if (!decodeScAsset("sc/loading.sc", swfBytes, startupError) ||
            !decodeScAsset("sc/loading_tex.sc", textureBytes, startupError)) return {};
        auto swf = std::make_unique<SupercellSWF>();
        if (!swf->loadInternal(swfBytes) || !swf->loadTextureTags(textureBytes)) {
            startupError = swf->error();
            return {};
        }
        __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
            "LoadingScreen asynchronous SC read/decompress/parse complete textures=%zu", swf->textures().size());
        return swf;
    });
    return JNI_TRUE;
}

extern "C" JNIEXPORT void JNICALL
Java_com_rayzz_brawlclientv36_MainActivity_submitTextInput(JNIEnv* env, jobject,
                                                           jstring text) {
    if (!text) {
        titan::cancelTextEntry();
        return;
    }
    const char* chars = env->GetStringUTFChars(text, nullptr);
    const std::string value = chars ? chars : "";
    if (chars) env->ReleaseStringUTFChars(text, chars);
    titan::submitTextEntry(value);
}

extern "C" JNIEXPORT void JNICALL
Java_com_rayzz_brawlclientv36_MainActivity_resizeTexturePreview(JNIEnv*, jobject, jint width, jint height) {
    surfaceWidth = width;
    surfaceHeight = height;
    if (width > 0 && height > 0) {
        layoutTraceLogged = false;
        const float scale = std::min(float(width) / 1024.0f, float(height) / 576.0f);
        stage.init(0, 0, width, height, scale);
        titanFont.setStageScale(stage.scale());
        stageReady = true;
        __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
            "Stage::init viewport=%d,%d,%d,%d scale=%f logical=%d,%d reference=1024,576",
            stage.x(), stage.y(), stage.right(), stage.bottom(), stage.scale(),
            stage.logicalWidth(), stage.logicalHeight());
    }
    glViewport(0, 0, width, height);
}

extern "C" JNIEXPORT void JNICALL
Java_com_rayzz_brawlclientv36_MainActivity_sendTouchEvent(
    JNIEnv* env, jobject activity, jint action, jfloat screenX, jfloat screenY, jint touchId) {
    if (!stageReady || stage.scale() <= 0.0f || !gameStateManager) return;
    const float stageX = (screenX - static_cast<float>(stage.x())) / stage.scale();
    const float stageY = (screenY - static_cast<float>(stage.y())) / stage.scale();
    bool handled = false;
    if (action == 0) {
        handled = gameStateManager->pointerDown(stageX, stageY, touchId);
    } else if (action == 1) {
        handled = gameStateManager->pointerUp(stageX, stageY, touchId);
        if (!titan::pendingLanguageChangeCode.empty()) {
            const std::string languageCode = std::exchange(titan::pendingLanguageChangeCode, {});
            callActivityChangeConfirmation(env, activity, "language", languageCode);
        }
        if (!titan::pendingRegionChangeCode.empty()) {
            const std::string regionCode = std::exchange(titan::pendingRegionChangeCode, {});
            callActivityChangeConfirmation(env, activity, "region", regionCode);
        }
        if (titan::pendingTextEntryActive && !textEntryShown) {
            // Only raise the keyboard once per request; the activity reports
            // back through `submitTextEntry`.
            textEntryShown = true;
            callActivityTextEntry(env, activity, titan::pendingTextEntryHint,
                                  titan::pendingTextEntryMaxLength);
        } else if (!titan::pendingTextEntryActive) {
            textEntryShown = false;
        }
        if (handled) {
            if (gameStateManager->currentState() == titan::GameStateManager::StateId::Home) {
                callActivityAudioEvent(env, activity, gameStateManager->consumeHeroSelectionSound()
                    ? "onTitanBrawlerSelected" : "onTitanButtonClick");
                callActivitySettingsEvent(env, activity);
            } else if (gameStateManager->consumeBattleButtonClick()) {
                callActivityAudioEvent(env, activity, "onTitanButtonClick");
            }
        }
    } else if (action == 2) {
        handled = gameStateManager->pointerMove(stageX, stageY, touchId);
    } else if (action == 3) {
        handled = gameStateManager->pointerCancel(touchId);
    }
    __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
        "UI touch action=%d id=%d screen=%.1f,%.1f stage=%.1f,%.1f handled=%d",
        action, touchId, screenX, screenY, stageX, stageY, handled);
}

extern "C" JNIEXPORT void JNICALL
Java_com_rayzz_brawlclientv36_MainActivity_sendBackButtonPressed(
    JNIEnv* env, jobject activity) {
    if (!gameStateManager || !gameStateManager->backButtonPressed()) return;
    callActivityAudioEvent(env, activity, "onTitanButtonClick");
    callActivitySettingsEvent(env, activity);
}

extern "C" JNIEXPORT void JNICALL
Java_com_rayzz_brawlclientv36_MainActivity_drawTexturePreview(JNIEnv* env, jobject activity) {
    // Offscreen character/shadow passes may have exited early. Establish the
    // window target and complete 2D state at every frame and after model passes.
    glBindFramebuffer(GL_FRAMEBUFFER, 0);
    glViewport(0,0,surfaceWidth,surfaceHeight);
    glDisable(GL_SCISSOR_TEST); glDisable(GL_DEPTH_TEST); glDisable(GL_CULL_FACE);
    glColorMask(GL_TRUE,GL_TRUE,GL_TRUE,GL_TRUE); glDepthMask(GL_TRUE);
    glClearColor(0, 0, 0, 1);
    glClear(GL_COLOR_BUFFER_BIT);
    if (!sceneReady) {
        if (pendingSwf.valid() && pendingSwf.wait_for(std::chrono::seconds(0)) == std::future_status::ready) {
            activeSwf = pendingSwf.get();
            if (!activeSwf) logFailure(startupError);
            else if (!finishLoadingScreen()) logFailure("LoadingScreen graphics preparation failed");
        }
        if (sceneReady && !diagnosticTextMode && !introAudioStarted &&
            activeLoadingScreen.isPlayingSplashAnimation()) {
            callActivityAudioEvent(env, activity, "onTitanSupercellIntroStarted");
            introAudioStarted = true;
        }
        return;
    }
    if (!program || !sceneReady || surfaceWidth <= 0 || surfaceHeight <= 0) return;
    updateLocaleFontPreferences();
    const auto now = std::chrono::steady_clock::now();
    const auto delta = std::chrono::duration<float>(now - previousRenderTime).count();
    previousRenderTime = now;
    drawCallCount = 0;
    sceneMinX = sceneMinY = std::numeric_limits<float>::max();
    sceneMaxX = sceneMaxY = std::numeric_limits<float>::lowest();
    if (!stageReady) return;
    const std::array<std::uint8_t, 7> identityColor{255, 255, 255, 255, 0, 0, 0};
    if (diagnosticTextMode) {
        if (!diagnosticText || !diagnosticText->render(
                {1, 0, 0, 1, 0, 0}, identityColor, titanFont, appendRuntimeText, 40)) return;
    } else {
        const auto placement = LoadingScreen::enter(stage);
        const std::array<float, 6> identityMatrix{1, 0, 0, 1, 0, 0};
        if (!rootMovieClip || !activeLoadingScreen.update(stage)) return;
        if (!gameStateStartLaunched && gameStateManager) {
            gameStateStartLaunched = true;
            auto* manager = gameStateManager.get();
            pendingGameStateStart = std::async(std::launch::async, [manager]() {
                return manager->startOffline();
            });
        }
        if (!gameStateStarted && pendingGameStateStart.valid() &&
            pendingGameStateStart.wait_for(std::chrono::seconds(0)) == std::future_status::ready) {
            gameStateStarted = pendingGameStateStart.get();
            if (!gameStateStarted)
                logFailure(gameStateManager ? gameStateManager->error() : "GameStateManager unavailable");
        }
        const titan::HomeScreen::PlayMusic playMusic = [env, activity](
                const std::string& path, bool looping, float volume) {
            callActivityMusicEvent(env, activity, path, looping, volume);
        };
        if (gameStateStarted && gameStateManager) {
            gameStateManager->update(delta, activeLoadingScreen.isPlayingSplashAnimation(), stage, playMusic);
            for (const auto& soundEvent : gameStateManager->takeBattleSoundEvents())
                callActivityBattleSoundEvent(env, activity, soundEvent);
        }
        const bool showingBattleLoading = gameStateManager && gameStateStarted &&
            gameStateManager->currentState() == titan::GameStateManager::StateId::Loading;
        if (showingBattleLoading && !battleLoadingVisible)
            activeLoadingScreen.resetProgress();
        battleLoadingVisible = showingBattleLoading;
        if (!activeLoadingScreen.isPlayingSplashAnimation() && gameStateManager)
            activeLoadingScreen.updateLoadingProgress(gameStateManager->getLoadingProgress());
        if (gameStateManager && (gameStateManager->isHomeScreenVisible() ||
                                 gameStateManager->isBattleScreenVisible())) {
            const auto submit = [](std::uint8_t resourceBank, std::uint8_t texture,
                                   std::span<const Shape::Vertex> vertices) {
                appendRuntimeShape(resourceBank, texture, vertices);
            };
            if (!gameStateManager->render(stage, delta, submit, &titanFont,
                    appendRuntimeText, stage.pointSize())) return;
        } else if (!activeLoadingScreen.render(
                       delta, appendLoadingShape, titanFont, appendRuntimeText,
                       stage.pointSize())) {
            return;
        }
        if ((!gameStateManager || !gameStateManager->isHomeScreenVisible()) &&
            !layoutTraceLogged && !activeLoadingScreen.isPlayingSplashAnimation()) {
            std::vector<MovieClip::LayoutEntry> entries;
            rootMovieClip->collectLayout(identityMatrix, "loading_screen", entries);
            for (const auto& entry : entries) {
                if (entry.hasBounds) {
                    const float left = float(stage.x()) + entry.worldBounds[0] * stage.scale();
                    const float top = float(stage.y()) + entry.worldBounds[1] * stage.scale();
                    const float right = float(stage.x()) + entry.worldBounds[2] * stage.scale();
                    const float bottom = float(stage.y()) + entry.worldBounds[3] * stage.scale();
                    __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
                        "layout type=%s name=%s id=%u frame=%u depth=%d local=[%.3f,%.3f,%.3f,%.3f,%.3f,%.3f] world=[%.3f,%.3f,%.3f,%.3f,%.3f,%.3f] logicalBounds=[%.2f,%.2f,%.2f,%.2f] size=[%.2f,%.2f] screen=[%.2f,%.2f,%.2f,%.2f]",
                        entry.type, entry.name.c_str(), entry.id, entry.frame, entry.depth,
                        entry.localMatrix[0], entry.localMatrix[1], entry.localMatrix[2],
                        entry.localMatrix[3], entry.localMatrix[4], entry.localMatrix[5],
                        entry.worldMatrix[0], entry.worldMatrix[1], entry.worldMatrix[2],
                        entry.worldMatrix[3], entry.worldMatrix[4], entry.worldMatrix[5],
                        entry.worldBounds[0], entry.worldBounds[1], entry.worldBounds[2],
                        entry.worldBounds[3], entry.worldBounds[2] - entry.worldBounds[0],
                        entry.worldBounds[3] - entry.worldBounds[1], left, top, right, bottom);
                } else {
                    __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
                        "layout type=%s name=%s id=%u frame=%u depth=%d local=[%.3f,%.3f,%.3f,%.3f,%.3f,%.3f] world=[%.3f,%.3f,%.3f,%.3f,%.3f,%.3f] bounds=empty",
                        entry.type, entry.name.c_str(), entry.id, entry.frame, entry.depth,
                        entry.localMatrix[0], entry.localMatrix[1], entry.localMatrix[2],
                        entry.localMatrix[3], entry.localMatrix[4], entry.localMatrix[5],
                        entry.worldMatrix[0], entry.worldMatrix[1], entry.worldMatrix[2],
                        entry.worldMatrix[3], entry.worldMatrix[4], entry.worldMatrix[5]);
                }
            }
            __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
                "layout stage viewport=[%d,%d,%d,%d] logical=%dx%d scale=%.6f loadingRoot=[%.3f,%.3f] contentYOffset=%.3f entries=%zu",
                stage.x(), stage.y(), stage.right(), stage.bottom(),
                stage.logicalWidth(), stage.logicalHeight(), stage.scale(),
                placement.x, placement.y, placement.contentYOffset, entries.size());
            const auto field = std::find_if(entries.begin(), entries.end(),
                [](const MovieClip::LayoutEntry& entry) {
                    return entry.name == "loading_screen/loading_bar/text";
                });
            const auto bar = std::find_if(entries.begin(), entries.end(),
                [](const MovieClip::LayoutEntry& entry) {
                    return entry.name == "loading_screen/loading_bar/progress_bar";
                });
            if (field != entries.end() && bar != entries.end() && field->hasBounds && bar->hasBounds) {
                const float fieldCenter = (field->worldBounds[0] + field->worldBounds[2]) * 0.5f;
                const float barCenter = (bar->worldBounds[0] + bar->worldBounds[2]) * 0.5f;
                __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
                    "layout progress fieldCenter=%.3f barCenter=%.3f screenDelta=%.3f",
                    fieldCenter, barCenter, (fieldCenter - barCenter) * stage.scale());
            }
            for (std::size_t callIndex = 0; callIndex < drawCallCount; ++callIndex) {
                const auto& call = drawCalls[callIndex];
                if (!call.text || call.vertices.empty()) continue;
                float textLeft = std::numeric_limits<float>::max();
                float textRight = std::numeric_limits<float>::lowest();
                for (const auto& vertex : call.vertices) {
                    textLeft = std::min(textLeft, vertex.x);
                    textRight = std::max(textRight, vertex.x);
                }
                __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
                    "layout progress glyphScreen=[%.2f,%.2f] glyphCenter=%.2f",
                    float(stage.x()) + textLeft * stage.scale(),
                    float(stage.x()) + textRight * stage.scale(),
                    float(stage.x()) + (textLeft + textRight) * 0.5f * stage.scale());
            }
            layoutTraceLogged = true;
        }
    }
    const float scale = stage.scale();
    glEnable(GL_BLEND);
    glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);
    glUseProgram(program);
    glUniform1i(textureUniform, 0);
    glBindVertexArray(vertexArray);
    glBindBuffer(GL_ARRAY_BUFFER, vertexBuffer);
    std::size_t batchCount = 0;
    const auto toClipSpace = [&](const Vertex& source) {
        Vertex vertex = source;
        const float pixelX = float(stage.x()) + vertex.x * scale;
        const float pixelY = float(stage.y()) + vertex.y * scale;
        vertex.x = 2.0f * pixelX / float(surfaceWidth) - 1.0f;
        vertex.y = 1.0f - 2.0f * pixelY / float(surfaceHeight);
        return vertex;
    };
    bool battleModelDrawn = false;
    bool battleWorldDrawn = false;
    bool homeModelDrawn = false;
    for (std::size_t drawIndex = 0; drawIndex < drawCallCount; ++drawIndex) {
        DrawCall& call = drawCalls[drawIndex];
        if (call.vertices.empty()) continue;
        if (!homeModelDrawn && call.resourceBank != 2 && call.resourceBank != 8 && gameStateManager &&
            gameStateManager->isHomeScreenVisible()) {
            glDisable(GL_BLEND);
            glBindVertexArray(0);
            glUseProgram(0);
            gameStateManager->renderHomeModel(stage);
            glBindFramebuffer(GL_FRAMEBUFFER,0); glViewport(0,0,surfaceWidth,surfaceHeight);
            glDisable(GL_SCISSOR_TEST); glDisable(GL_DEPTH_TEST); glDisable(GL_CULL_FACE);
            glColorMask(GL_TRUE,GL_TRUE,GL_TRUE,GL_TRUE);
            glUseProgram(program);
            glUniform1i(textureUniform, 0);
            glBindVertexArray(vertexArray);
            glBindBuffer(GL_ARRAY_BUFFER, vertexBuffer);
            glEnable(GL_BLEND);
            glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);
            homeModelDrawn = true;
        }
        const bool renderedAfterModel = call.resourceBank == 4 ||
            call.resourceBank == 5 || call.resourceBank == 6 || call.resourceBank == 7;
        if ((!battleWorldDrawn || (!battleModelDrawn && !renderedAfterModel)) && gameStateManager &&
            gameStateManager->isBattleScreenVisible()) {
            glDisable(GL_BLEND);
            glBindVertexArray(0);
            glUseProgram(0);
            if (!battleWorldDrawn) {
                gameStateManager->renderBattleWorld(surfaceWidth, surfaceHeight);
                battleWorldDrawn = true;
            }
            if (!renderedAfterModel) {
                gameStateManager->renderBattleModel(surfaceWidth, surfaceHeight);
                battleModelDrawn = true;
            }
            glBindFramebuffer(GL_FRAMEBUFFER,0); glViewport(0,0,surfaceWidth,surfaceHeight);
            glDisable(GL_SCISSOR_TEST); glDisable(GL_DEPTH_TEST); glDisable(GL_CULL_FACE);
            glUseProgram(program);
            glUniform1i(textureUniform, 0);
            glBindVertexArray(vertexArray);
            glBindBuffer(GL_ARRAY_BUFFER, vertexBuffer);
            glEnable(GL_BLEND);
            glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);
        }
        glUniform1i(textMaskUniform, call.text ? (call.outline ? 2 : 1) : 0);
        glUniform1i(solidUniform, call.solid ? 1 : 0);
        glActiveTexture(GL_TEXTURE0);
        if (call.solid) {
        } else if (call.text) {
            glBindTexture(GL_TEXTURE_2D, titanFont.atlasTexture());
        } else {
            if (!uploadTexture(call.resourceBank, call.texture)) continue;
            if (call.resourceBank == 0) images[call.texture].bind();
            else if (call.resourceBank == 1 || call.resourceBank == 4 || call.resourceBank == 8) homeImages[call.texture].bind();
            else if (call.resourceBank == 2) themeImages[call.texture].bind();
            else if (call.resourceBank == 3) battleImages[call.texture].bind();
            else if (call.resourceBank == 5) attackImages[call.texture].bind();
            else if (call.resourceBank == 6) attackEffectImages[call.texture].bind();
            else if (call.resourceBank == 7) aimRangeImage.bind();
        }
        for (auto& vertex : call.vertices) vertex = toClipSpace(vertex);
        if (!call.vao) {
            glGenVertexArrays(1, &call.vao);
            glGenBuffers(1, &call.vbo);
            glBindVertexArray(call.vao);
            glBindBuffer(GL_ARRAY_BUFFER, call.vbo);
            for (GLuint attribute = 0; attribute < 4; ++attribute) glEnableVertexAttribArray(attribute);
            glVertexAttribPointer(0, 2, GL_FLOAT, GL_FALSE, sizeof(Vertex), nullptr);
            glVertexAttribPointer(1, 2, GL_FLOAT, GL_FALSE, sizeof(Vertex), reinterpret_cast<const void*>(offsetof(Vertex, u)));
            glVertexAttribPointer(2, 4, GL_FLOAT, GL_FALSE, sizeof(Vertex), reinterpret_cast<const void*>(offsetof(Vertex, mr)));
            glVertexAttribPointer(3, 3, GL_FLOAT, GL_FALSE, sizeof(Vertex), reinterpret_cast<const void*>(offsetof(Vertex, ar)));
        } else {
            glBindVertexArray(call.vao);
            glBindBuffer(GL_ARRAY_BUFFER, call.vbo);
        }
        const std::size_t bytes = call.vertices.size() * sizeof(Vertex);
        if (call.uploadedVertices.size() != call.vertices.size() ||
            std::memcmp(call.uploadedVertices.data(), call.vertices.data(), bytes) != 0) {
            glBufferData(GL_ARRAY_BUFFER, static_cast<GLsizeiptr>(bytes), call.vertices.data(), GL_DYNAMIC_DRAW);
            call.uploadedVertices = call.vertices;
        }
        glDrawArrays(GL_TRIANGLES, 0, static_cast<GLsizei>(call.vertices.size()));
        ++batchCount;
    }
    glDisable(GL_BLEND);
    performanceWindowMilliseconds += std::chrono::duration<double, std::milli>(
        std::chrono::steady_clock::now() - now).count();
    ++performanceWindowFrames;
    if (performanceWindowFrames >= 120) {
        const double elapsedSeconds = std::chrono::duration<double>(
            std::chrono::steady_clock::now() - performanceWindowStart).count();
        __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36",
            "Home render perf fps=%.1f cpuMs=%.2f drawCalls=%zu batches=%zu",
            elapsedSeconds > 0.0 ? performanceWindowFrames / elapsedSeconds : 0.0,
            performanceWindowMilliseconds / performanceWindowFrames,
            drawCallCount, batchCount);
        performanceWindowStart = std::chrono::steady_clock::now();
        performanceWindowFrames = 0;
        performanceWindowMilliseconds = 0.0;
    }
}
