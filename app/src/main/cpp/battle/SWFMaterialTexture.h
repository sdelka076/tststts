#pragma once
#include <GLES3/gl3.h>
#include <memory>
#include <string>

namespace titan::battle {
// MovieClipTexture: sc/file.sc#width,height,export is a rendered timeline,
// not an index into the file's texture atlas.
class SWFMaterialTexture {
public:
    SWFMaterialTexture();
    ~SWFMaterialTexture();
    bool load(const std::string& expression, std::string& error);
    bool update(float deltaSeconds);
    GLuint texture() const;
private:
    class Impl;
    std::unique_ptr<Impl> impl_;
};
}
