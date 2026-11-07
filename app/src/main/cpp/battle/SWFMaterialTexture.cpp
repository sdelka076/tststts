#include "SWFMaterialTexture.h"
#include "GLImage.h"
#include "MovieClip.h"
#include "ScAssetDecode.h"
#include "SupercellSWF.h"
#include <android/log.h>
#include <algorithm>
#include <array>
#include <cmath>
#include <cstdio>
#include <limits>
#include <unordered_map>
#include <vector>

namespace titan::battle {
namespace {
struct Bank {
    SupercellSWF swf;
    std::vector<GLImage> pages;
    ~Bank() { for (auto& page : pages) page.purge(); }
    bool bind(std::size_t index) {
        if (index >= pages.size()) return false;
        auto& page = pages[index];
        if (!page.texture()) {
            const auto& t = swf.textures()[index];
            const auto pixels = t.pixels();
            const int f = t.format();
            if (f == 2 || f == 3 || f == 4 || f == 9) {
                if (!page.createWithFormat(t.width(), t.height(), f == 4 ? GL_RGB : GL_RGBA,
                    f == 4 ? GL_UNSIGNED_SHORT_5_6_5 : f == 3 ? GL_UNSIGNED_SHORT_5_5_5_1 : GL_UNSIGNED_SHORT_4_4_4_4,
                    pixels.data())) return false;
            } else if (f == 0) {
                if (!page.createWithFormat(t.width(), t.height(), GL_RGBA, GL_UNSIGNED_BYTE, pixels.data())) return false;
            } else {
                const int channels = f == 6 ? 2 : f == 10 ? 1 : 0;
                if (!channels || pixels.size() != std::size_t(t.width()) * t.height() * channels) return false;
                std::vector<std::uint8_t> rgba(std::size_t(t.width()) * t.height() * 4);
                for (std::size_t p = 0; p < rgba.size() / 4; ++p) {
                    rgba[p*4] = rgba[p*4+1] = rgba[p*4+2] = pixels[p*channels];
                    rgba[p*4+3] = channels == 2 ? pixels[p*2+1] : 255;
                }
                if (!page.createWithFormat(t.width(), t.height(), GL_RGBA, GL_UNSIGNED_BYTE, rgba.data())) return false;
            }
        }
        page.bind();
        return true;
    }
};
std::shared_ptr<Bank> loadBank(const std::string& path, std::string& error) {
    static std::unordered_map<std::string, std::weak_ptr<Bank>> cache;
    if (auto previous = cache[path].lock()) return previous;
    auto bank = std::make_shared<Bank>();
    std::vector<std::uint8_t> bytes;
    if (!decodeScAsset(path.c_str(), bytes, error) || !bank->swf.loadInternal(bytes)) {
        if (error.empty()) error = bank->swf.error();
        return {};
    }
    const auto texturePath = path.substr(0, path.size()-3) + "_tex.sc";
    if (!decodeScAsset(texturePath.c_str(), bytes, error) || !bank->swf.loadTextureTags(bytes)) {
        if (error.empty()) error = bank->swf.error();
        return {};
    }
    bank->pages.resize(bank->swf.textures().size());
    cache[path] = bank;
    return bank;
}
GLuint shader(GLenum type, const char* source) {
    GLuint s = glCreateShader(type);
    glShaderSource(s, 1, &source, nullptr); glCompileShader(s);
    GLint ok = 0; glGetShaderiv(s, GL_COMPILE_STATUS, &ok);
    if (!ok) { glDeleteShader(s); return 0; }
    return s;
}
}
class SWFMaterialTexture::Impl {
public:
    std::shared_ptr<Bank> bank;
    std::unique_ptr<MovieClip> clip;
    GLuint texture = 0, framebuffer = 0, program = 0, vao = 0, vbo = 0;
    int width = 128, height = 128;
    float sizeX = 1, sizeY = 1;
    bool rendered = false;
    ~Impl() {
        if (texture) glDeleteTextures(1, &texture);
        if (framebuffer) glDeleteFramebuffers(1, &framebuffer);
        if (program) glDeleteProgram(program);
        if (vao) glDeleteVertexArrays(1, &vao);
        if (vbo) glDeleteBuffers(1, &vbo);
    }
};
SWFMaterialTexture::SWFMaterialTexture() : impl_(std::make_unique<Impl>()) {}
SWFMaterialTexture::~SWFMaterialTexture() = default;
GLuint SWFMaterialTexture::texture() const { return impl_->texture; }
bool SWFMaterialTexture::load(const std::string& expression, std::string& error) {
    auto& p = *impl_;
    const auto hash = expression.find('#');
    const auto comma = expression.find(',', hash == std::string::npos ? 0 : hash);
    const auto last = comma == std::string::npos ? comma : expression.find(',', comma+1);
    if (hash == std::string::npos || last == std::string::npos ||
        std::sscanf(expression.c_str()+hash+1, "%d,%d", &p.width, &p.height) != 2 ||
        p.width < 1 || p.height < 1 || p.width > 2048 || p.height > 2048) {
        error = "Invalid MovieClipTexture reference: " + expression; return false;
    }
    p.bank = loadBank(expression.substr(0, hash), error);
    if (!p.bank) return false;
    const std::string name = expression.substr(last+1);
    const auto& names = p.bank->swf.exportNames();
    const auto found = std::find(names.begin(), names.end(), name);
    if (found == names.end()) { error = "Missing material MovieClip export: " + expression; return false; }
    auto* original = p.bank->swf.getOriginalMovieClip(p.bank->swf.exportIds()[found-names.begin()]);
    if (!original || !(p.clip = MovieClip::createMovieClip(*original, p.bank->swf))) {
        error = "Cannot create material MovieClip: " + expression; return false;
    }
    float minX = std::numeric_limits<float>::max(), minY = minX, maxX = -minX, maxY = -minX;
    p.clip->render({1,0,0,1,0,0}, {255,255,255,255,0,0,0}, 0,
        [&](std::uint8_t, std::span<const Shape::Vertex> vertices) {
            for (const auto& v : vertices) { minX=std::min(minX,v.x); maxX=std::max(maxX,v.x); minY=std::min(minY,v.y); maxY=std::max(maxY,v.y); }
        });
    p.sizeX = maxX-minX; p.sizeY = maxY-minY;
    if (!(p.sizeX > 0 && p.sizeY > 0)) { error = "Empty material MovieClip: " + expression; return false; }
    p.clip->playAll();
    __android_log_print(ANDROID_LOG_INFO, "BrawlClientv36", "Titan MovieClipTexture loaded %s size=%dx%d frames=%zu bounds=%.1f,%.1f,%.1f,%.1f", expression.c_str(), p.width,p.height,p.clip->totalFrames(), minX,minY,maxX,maxY);
    return true;
}
bool SWFMaterialTexture::update(float deltaSeconds) {
    auto& p = *impl_;
    if (!p.clip) return false;
    if (p.rendered && !p.clip->isPlayingRecursive()) return true;
    GLint destination=0, viewport[4]{}, previousProgram=0, previousVao=0, active=0;
    glGetIntegerv(GL_FRAMEBUFFER_BINDING,&destination); glGetIntegerv(GL_VIEWPORT,viewport);
    glGetIntegerv(GL_CURRENT_PROGRAM,&previousProgram); glGetIntegerv(GL_VERTEX_ARRAY_BINDING,&previousVao); glGetIntegerv(GL_ACTIVE_TEXTURE,&active);
    const std::array<GLenum,5> caps{GL_BLEND,GL_DEPTH_TEST,GL_CULL_FACE,GL_SCISSOR_TEST,GL_STENCIL_TEST};
    std::array<GLboolean,5> enabled{};
    for (int i=0;i<5;++i) { enabled[i]=glIsEnabled(caps[i]); glDisable(caps[i]); }
    GLfloat clear[4]; glGetFloatv(GL_COLOR_CLEAR_VALUE,clear);
    GLint blend[4]; glGetIntegerv(GL_BLEND_SRC_RGB,&blend[0]); glGetIntegerv(GL_BLEND_DST_RGB,&blend[1]); glGetIntegerv(GL_BLEND_SRC_ALPHA,&blend[2]); glGetIntegerv(GL_BLEND_DST_ALPHA,&blend[3]);
    bool ok = true;
    if (!p.texture) {
        glGenTextures(1,&p.texture); glBindTexture(GL_TEXTURE_2D,p.texture);
        glTexImage2D(GL_TEXTURE_2D,0,GL_RGBA8,p.width,p.height,0,GL_RGBA,GL_UNSIGNED_BYTE,nullptr);
        glTexParameteri(GL_TEXTURE_2D,GL_TEXTURE_MIN_FILTER,GL_LINEAR); glTexParameteri(GL_TEXTURE_2D,GL_TEXTURE_MAG_FILTER,GL_LINEAR);
        glTexParameteri(GL_TEXTURE_2D,GL_TEXTURE_WRAP_S,GL_REPEAT); glTexParameteri(GL_TEXTURE_2D,GL_TEXTURE_WRAP_T,GL_REPEAT);
        glGenFramebuffers(1,&p.framebuffer); glBindFramebuffer(GL_FRAMEBUFFER,p.framebuffer);
        glFramebufferTexture2D(GL_FRAMEBUFFER,GL_COLOR_ATTACHMENT0,GL_TEXTURE_2D,p.texture,0);
        const char* vs="#version 300 es\nlayout(location=0) in vec2 pos;layout(location=1) in vec2 uv;layout(location=2) in vec4 mul;layout(location=3) in vec3 add;uniform vec2 size;out vec2 texUV;out vec4 colorMul;out vec3 colorAdd;void main(){gl_Position=vec4(pos/size*2.-1.,0,1);texUV=uv;colorMul=mul;colorAdd=add;}";
        const char* fs="#version 300 es\nprecision highp float;uniform sampler2D tex;in vec2 texUV;in vec4 colorMul;in vec3 colorAdd;out vec4 color;void main(){vec4 c=texture(tex,texUV);color=vec4(c.rgb*colorMul.rgb+colorAdd,c.a*colorMul.a);}";
        GLuint v=shader(GL_VERTEX_SHADER,vs), f=shader(GL_FRAGMENT_SHADER,fs);
        p.program=glCreateProgram(); if(v)glAttachShader(p.program,v); if(f)glAttachShader(p.program,f); glLinkProgram(p.program);
        GLint linked=0; glGetProgramiv(p.program,GL_LINK_STATUS,&linked); ok=linked && v && f;
        if(v)glDeleteShader(v); if(f)glDeleteShader(f);
        glGenVertexArrays(1,&p.vao); glGenBuffers(1,&p.vbo); glBindVertexArray(p.vao); glBindBuffer(GL_ARRAY_BUFFER,p.vbo);
        for(GLuint i=0;i<4;++i)glEnableVertexAttribArray(i);
        glVertexAttribPointer(0,2,GL_FLOAT,GL_FALSE,sizeof(Shape::Vertex),nullptr);
        glVertexAttribPointer(1,2,GL_FLOAT,GL_FALSE,sizeof(Shape::Vertex),(void*)offsetof(Shape::Vertex,u));
        glVertexAttribPointer(2,4,GL_FLOAT,GL_FALSE,sizeof(Shape::Vertex),(void*)offsetof(Shape::Vertex,mr));
        glVertexAttribPointer(3,3,GL_FLOAT,GL_FALSE,sizeof(Shape::Vertex),(void*)offsetof(Shape::Vertex,ar));
    }
    glBindFramebuffer(GL_FRAMEBUFFER,p.framebuffer);
    ok = ok && glCheckFramebufferStatus(GL_FRAMEBUFFER)==GL_FRAMEBUFFER_COMPLETE;
    if (ok) {
        glViewport(0,0,p.width,p.height); glClearColor(0,0,0,0); glClear(GL_COLOR_BUFFER_BIT);
        glEnable(GL_BLEND); glBlendFuncSeparate(GL_SRC_ALPHA,GL_ONE_MINUS_SRC_ALPHA,GL_ONE,GL_ONE_MINUS_SRC_ALPHA);
        glUseProgram(p.program); glUniform2f(glGetUniformLocation(p.program,"size"),p.width,p.height); glUniform1i(glGetUniformLocation(p.program,"tex"),0);
        glActiveTexture(GL_TEXTURE0); glBindVertexArray(p.vao); glBindBuffer(GL_ARRAY_BUFFER,p.vbo);
        ok=p.clip->render({p.width/p.sizeX,0,0,-p.height/p.sizeY,p.width*.5f,p.height*.5f}, {255,255,255,255,0,0,0}, std::max(deltaSeconds,0.0f),
            [&](std::uint8_t page, std::span<const Shape::Vertex> vertices) {
                if(!p.bank->bind(page)){ok=false;return;}
                glBufferData(GL_ARRAY_BUFFER,vertices.size_bytes(),vertices.data(),GL_STREAM_DRAW);
                glDrawArrays(GL_TRIANGLE_STRIP,0,vertices.size());
            }) && ok;
    }
    glBindFramebuffer(GL_FRAMEBUFFER,destination); glViewport(viewport[0],viewport[1],viewport[2],viewport[3]);
    glUseProgram(previousProgram); glBindVertexArray(previousVao); glActiveTexture(active); glClearColor(clear[0],clear[1],clear[2],clear[3]);
    glBlendFuncSeparate(blend[0],blend[1],blend[2],blend[3]);
    for(int i=0;i<5;++i)if(enabled[i])glEnable(caps[i]);else glDisable(caps[i]);
    p.rendered=ok;
    return ok && glGetError()==GL_NO_ERROR;
}
}
