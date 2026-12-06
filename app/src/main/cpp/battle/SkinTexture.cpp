#include "SkinTexture.h"
#include "SCWTextureLoader.h"
#include "scFile.h"
#include <algorithm>
#include <array>
#include <cmath>
#include <cstdlib>

namespace titan::battle {
namespace {
constexpr std::array<std::uint8_t,12> ktx{0xab,'K','T','X',' ', '1','1',0xbb,'\r','\n',0x1a,'\n'};
std::uint32_t u32(const std::uint8_t* p){return p[0]|(std::uint32_t(p[1])<<8)|(std::uint32_t(p[2])<<16)|(std::uint32_t(p[3])<<24);}
bool read(const std::string& path,std::vector<std::uint8_t>& bytes,std::string& error){
    scFile file(path.c_str(),0);
    if(!file.isOpen() || file.size()<=0 || file.size()>64*1024*1024){error="Skin texture asset is unavailable: "+path;return false;}
    bytes.resize(file.size());if(file.read(bytes.data(),bytes.size())!=static_cast<std::int64_t>(bytes.size())){error="Truncated skin texture: "+path;return false;}return true;
}
GLuint shader(GLenum type,const char* source){
    GLuint s=glCreateShader(type);glShaderSource(s,1,&source,nullptr);glCompileShader(s);
    GLint ok=0;glGetShaderiv(s,GL_COMPILE_STATUS,&ok);if(!ok){glDeleteShader(s);return 0;}return s;
}
// Decode compressed KTX through GLES itself. This preserves the device's ETC
// decoding; masks and all colour arithmetic below run on original byte values.
bool readTexture(GLuint texture,std::uint32_t width,std::uint32_t height,std::vector<std::uint8_t>& rgba){
    GLint framebuffer=0,program=0,vao=0,viewport[4]{},active=0;
    glGetIntegerv(GL_FRAMEBUFFER_BINDING,&framebuffer);glGetIntegerv(GL_CURRENT_PROGRAM,&program);
    glGetIntegerv(GL_VERTEX_ARRAY_BINDING,&vao);glGetIntegerv(GL_VIEWPORT,viewport);glGetIntegerv(GL_ACTIVE_TEXTURE,&active);
    const std::array<GLenum,4> capabilities{GL_DEPTH_TEST,GL_SCISSOR_TEST,GL_BLEND,GL_CULL_FACE};
    std::array<GLboolean,4> enabled{};for(int i=0;i<4;++i){enabled[i]=glIsEnabled(capabilities[i]);glDisable(capabilities[i]);}
    const char* vertex="#version 300 es\nvoid main(){vec2 p=vec2(float((gl_VertexID<<1)&2),float(gl_VertexID&2));gl_Position=vec4(p*2.0-1.0,0,1);}";
    const char* fragment="#version 300 es\nprecision highp float;uniform sampler2D tex;out vec4 color;void main(){color=texelFetch(tex,ivec2(gl_FragCoord.xy),0);}";
    GLuint vs=shader(GL_VERTEX_SHADER,vertex),fs=shader(GL_FRAGMENT_SHADER,fragment),copy=glCreateProgram();
    if(vs)glAttachShader(copy,vs);if(fs)glAttachShader(copy,fs);glLinkProgram(copy);GLint linked=0;glGetProgramiv(copy,GL_LINK_STATUS,&linked);
    GLuint target=0,fbo=0,copyVao=0;bool success=false;
    if(linked && vs && fs){
        glGenTextures(1,&target);glBindTexture(GL_TEXTURE_2D,target);
        glTexImage2D(GL_TEXTURE_2D,0,GL_RGBA8,width,height,0,GL_RGBA,GL_UNSIGNED_BYTE,nullptr);
        glTexParameteri(GL_TEXTURE_2D,GL_TEXTURE_MIN_FILTER,GL_NEAREST);glTexParameteri(GL_TEXTURE_2D,GL_TEXTURE_MAG_FILTER,GL_NEAREST);
        glGenFramebuffers(1,&fbo);glBindFramebuffer(GL_FRAMEBUFFER,fbo);glFramebufferTexture2D(GL_FRAMEBUFFER,GL_COLOR_ATTACHMENT0,GL_TEXTURE_2D,target,0);
        if(glCheckFramebufferStatus(GL_FRAMEBUFFER)==GL_FRAMEBUFFER_COMPLETE){
            glViewport(0,0,width,height);glUseProgram(copy);glActiveTexture(GL_TEXTURE0);glBindTexture(GL_TEXTURE_2D,texture);
            glUniform1i(glGetUniformLocation(copy,"tex"),0);glGenVertexArrays(1,&copyVao);glBindVertexArray(copyVao);
            glDrawArrays(GL_TRIANGLES,0,3);rgba.resize(std::size_t(width)*height*4);
            glReadPixels(0,0,width,height,GL_RGBA,GL_UNSIGNED_BYTE,rgba.data());success=glGetError()==GL_NO_ERROR;
        }
    }
    glBindFramebuffer(GL_FRAMEBUFFER,framebuffer);glViewport(viewport[0],viewport[1],viewport[2],viewport[3]);glUseProgram(program);glBindVertexArray(vao);
    for(int i=0;i<4;++i)if(enabled[i])glEnable(capabilities[i]);else glDisable(capabilities[i]);
    glActiveTexture(active);if(copyVao)glDeleteVertexArrays(1,&copyVao);if(fbo)glDeleteFramebuffers(1,&fbo);if(target)glDeleteTextures(1,&target);
    if(vs)glDeleteShader(vs);if(fs)glDeleteShader(fs);glDeleteProgram(copy);return success;
}
}
bool loadSkinTexture(const std::string& expression,SkinTextureData& data,std::string& error){
    data={};auto plus=expression.find('+');std::string path=expression.substr(0,plus);
    if(path.ends_with(".pvr"))path.replace(path.size()-4,4,".ktx");
    if(!read(path,data.bytes,error))return false;
    if(data.bytes.size()>=68 && std::equal(ktx.begin(),ktx.end(),data.bytes.begin())){
        data.width=u32(data.bytes.data()+36);data.height=u32(data.bytes.data()+40);
    }else if(!decodePNGTexture(data.bytes,data.width,data.height,data.rgba,error)){error=path+": "+error;return false;}
    if(!data.width || !data.height || data.width>8192 || data.height>8192){error="Invalid original skin texture dimensions";return false;}
    while(plus!=std::string::npos){
        const auto end=expression.find('+',plus+1);const auto layer=expression.substr(plus+1,end==std::string::npos?std::string::npos:end-plus-1);
        const auto open=layer.find('('),comma=layer.rfind(',');
        if(open==std::string::npos || comma==std::string::npos || !layer.ends_with(')')){error="Invalid original skin modifier: "+layer;return false;}
        const auto operation=layer.substr(0,open);SkinTextureData::Layer parsed;
        parsed.operation=operation=="hue"?0:operation=="value"?1:operation=="saturation"?2:-1;
        if(parsed.operation<0){error="Unsupported original texture operation: "+operation;return false;}
        const auto amount=layer.substr(comma+1,layer.size()-comma-2);char* finish=nullptr;
        parsed.amount=std::strtof(amount.c_str(),&finish);
        if(!finish || *finish || !std::isfinite(parsed.amount)){error="Invalid original texture modifier amount";return false;}
        std::vector<std::uint8_t> maskBytes,maskRgba;std::uint32_t mw=0,mh=0;
        const auto maskPath="sc3d/"+layer.substr(open+1,comma-open-1);
        if(!read(maskPath,maskBytes,error) || !decodePNGTexture(maskBytes,mw,mh,maskRgba,error))return false;
        parsed.mask.resize(std::size_t(data.width)*data.height);
        if(mw==data.width && mh==data.height){for(std::size_t i=0;i<parsed.mask.size();++i)parsed.mask[i]=maskRgba[i*4];}
        else if(mw==2*data.width && mh==2*data.height){
            // LaserDataLoaderTexture::load's exact 2x2 integer average.
            for(std::uint32_t y=0;y<data.height;++y)for(std::uint32_t x=0;x<data.width;++x){
                const std::size_t i=(std::size_t(y*2)*mw+x*2)*4;
                parsed.mask[std::size_t(y)*data.width+x]=(maskRgba[i]+maskRgba[i+4]+maskRgba[i+mw*4]+maskRgba[i+mw*4+4])>>2;
            }
        }else{error="Original skin mask has unsupported dimensions: "+maskPath;return false;}
        data.layers.push_back(std::move(parsed));plus=end;
    }
    return true;
}
void applySkinTextureLayer(std::vector<std::uint8_t>& rgba,const SkinTextureData::Layer& layer){
    for(std::size_t i=0;i<layer.mask.size();++i){
        if(!layer.mask[i])continue;auto* p=rgba.data()+i*4;
        const float r=p[0]*.0039216f,g=p[1]*.0039216f,b=p[2]*.0039216f;
        float v=std::max({r,g,b}),h=0,s=0;const float delta=v-std::min({r,g,b});
        if(v!=0 && delta>=.001f){
            s=delta/v;
            if(v==r){h=(g-b)*60/delta;if(h<0)h+=360;}
            else if(v==g)h=(b-r)*60/delta+120;else h=(r-g)*60/delta+240;
        }
        if(layer.operation==0){h+=layer.amount;if(h>=360)h-=360;}
        else if(layer.operation==1)v=std::min(v*layer.amount,1.0f);
        else s=std::min(s*layer.amount,1.0f);
        float rr=v,gg=v,bb=v;
        if(s!=0){
            const float sector=h*.016667f;float f=sector;while(f>=1)f-=1;
            const float low=v-s*v,up=v-(s-f*s)*v,down=v-f*s*v;
            if(sector<1){rr=v;gg=up;bb=low;}else if(sector<2){rr=down;gg=v;bb=low;}
            else if(sector<3){rr=low;gg=v;bb=up;}else if(sector<4){rr=low;gg=down;bb=v;}
            else if(sector<5){rr=up;gg=low;bb=v;}else{rr=v;gg=low;bb=down;}
        }
        const float m=layer.mask[i]*.0039216f;
        p[0]=std::clamp(static_cast<int>((r*(1-m)+rr*m)*255),0,255);
        p[1]=std::clamp(static_cast<int>((g*(1-m)+gg*m)*255),0,255);
        p[2]=std::clamp(static_cast<int>((b*(1-m)+bb*m)*255),0,255);
    }
}
GLuint uploadSkinTexture(const SkinTextureData& data,std::string& error){
    GLuint texture=0;glGenTextures(1,&texture);glBindTexture(GL_TEXTURE_2D,texture);
    glTexParameteri(GL_TEXTURE_2D,GL_TEXTURE_MIN_FILTER,GL_LINEAR);glTexParameteri(GL_TEXTURE_2D,GL_TEXTURE_MAG_FILTER,GL_LINEAR);
    glTexParameteri(GL_TEXTURE_2D,GL_TEXTURE_WRAP_S,GL_REPEAT);glTexParameteri(GL_TEXTURE_2D,GL_TEXTURE_WRAP_T,GL_REPEAT);
    std::vector<std::uint8_t> rgba=data.rgba;
    if(rgba.empty()){
        std::size_t offset=64+u32(data.bytes.data()+60);const auto levels=std::max(1u,u32(data.bytes.data()+56));
        for(std::uint32_t level=0;level<levels;++level){
            if(offset+4>data.bytes.size()){error="Truncated KTX mip header";break;}
            const auto size=u32(data.bytes.data()+offset);offset+=4;
            if(size>data.bytes.size()-offset){error="Truncated KTX mip data";break;}
            glCompressedTexImage2D(GL_TEXTURE_2D,level,u32(data.bytes.data()+28),std::max(data.width>>level,1u),std::max(data.height>>level,1u),0,size,data.bytes.data()+offset);
            offset=(offset+size+3)&~std::size_t(3);
        }
        if(error.empty() && !data.layers.empty() && !readTexture(texture,data.width,data.height,rgba))error="GLES could not decode original skin texture";
        if(error.empty() && data.layers.empty() && levels>1)glTexParameteri(GL_TEXTURE_2D,GL_TEXTURE_MIN_FILTER,GL_LINEAR_MIPMAP_LINEAR);
    }
    if(!rgba.empty()){
        for(const auto& layer:data.layers)applySkinTextureLayer(rgba,layer);
        glBindTexture(GL_TEXTURE_2D,texture);glTexImage2D(GL_TEXTURE_2D,0,GL_RGBA8,data.width,data.height,0,GL_RGBA,GL_UNSIGNED_BYTE,rgba.data());
        glGenerateMipmap(GL_TEXTURE_2D);glTexParameteri(GL_TEXTURE_2D,GL_TEXTURE_MIN_FILTER,GL_LINEAR_MIPMAP_LINEAR);
    }
    if(glGetError()!=GL_NO_ERROR && error.empty())error="GLES rejected original skin texture";
    if(!error.empty()){glDeleteTextures(1,&texture);return 0;}return texture;
}
}
