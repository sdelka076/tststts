#include "scFile.h"
#include "SupercellSWF.h"
#include "scLZMADecompressFilter.h"
#include "scSkipFileHeaderFilter.h"

#include <android/asset_manager_jni.h>
#include <jni.h>

#include <array>
#include <algorithm>
#include <cstdlib>
#include <cstdint>
#include <exception>
#include <sstream>
#include <string>
#include <vector>

#include "third_party/lzma/LzmaDec.h"

static void* lzmaAlloc(ISzAllocPtr, size_t size) {
    return std::malloc(size);
}

static void lzmaFree(ISzAllocPtr, void* address) {
    std::free(address);
}

static ISzAlloc lzmaAllocator = {lzmaAlloc, lzmaFree};

extern "C" JNIEXPORT jstring JNICALL
Java_com_rayzz_brawlclientv36_MainActivity_probeAssetHeader(
    JNIEnv* env, jobject, jobject assetManager, jstring assetPath) {
    if (!assetManager || !assetPath) {
        return env->NewStringUTF("asset manager or path missing");
    }
    ResourceManager::setAndroidAssetManager(AAssetManager_fromJava(env, assetManager));
    const char* path = env->GetStringUTFChars(assetPath, nullptr);
    if (!path) {
        return nullptr;
    }
    const std::string filename(path);
    env->ReleaseStringUTFChars(assetPath, path);

    scFile file(filename.c_str(), 0);
    std::ostringstream result;
    result << filename << ": ";
    if (!file.isOpen()) {
        result << "open failed";
        return env->NewStringUTF(result.str().c_str());
    }

    std::array<std::uint8_t, 10> prefix{};
    if (file.read(prefix.data(), prefix.size()) != prefix.size()) {
        result << "truncated SC header";
        return env->NewStringUTF(result.str().c_str());
    }
    if (prefix[0] != 'S' || prefix[1] != 'C') {
        result << "invalid SC signature";
        return env->NewStringUTF(result.str().c_str());
    }
    const std::uint32_t version =
        (std::uint32_t(prefix[2]) << 24) |
        (std::uint32_t(prefix[3]) << 16) |
        (std::uint32_t(prefix[4]) << 8) | std::uint32_t(prefix[5]);
    const std::uint32_t headerSize =
        (std::uint32_t(prefix[6]) << 24) |
        (std::uint32_t(prefix[7]) << 16) |
        (std::uint32_t(prefix[8]) << 8) | std::uint32_t(prefix[9]);
    if (version < 1 || version > 100) {
        result << "SC version outside loadInternal branch: " << version;
        return env->NewStringUTF(result.str().c_str());
    }
    if (headerSize > 140 || file.size() < 10 || headerSize > file.size() - 10) {
        result << "invalid or truncated SC header data, length=" << headerSize;
        return env->NewStringUTF(result.str().c_str());
    }
    std::array<std::uint8_t, 140> headerData{};
    if (file.read(headerData.data(), headerSize) != headerSize) {
        result << "truncated SC header data";
        return env->NewStringUTF(result.str().c_str());
    }
    result << "version=" << version << " headerBytes=" << headerSize
           << " bodyOffset=" << file.tell() << " fileBytes=" << file.size();
    const std::int64_t remaining = file.size() - file.tell();
    if (remaining < 9) {
        result << " truncated LZMA header";
        return env->NewStringUTF(result.str().c_str());
    }
    std::vector<std::uint8_t> packed(static_cast<std::size_t>(remaining));
    if (file.read(packed.data(), packed.size()) != packed.size()) {
        result << " truncated compressed body";
        return env->NewStringUTF(result.str().c_str());
    }
    try {
        const std::int64_t position = file.tell();
        const scMemoryHandle& handle = file.getMemoryHandle();
        if (handle.size() != static_cast<std::size_t>(file.size()) ||
            position != file.tell() ||
            static_cast<std::size_t>(position) < packed.size() ||
            !std::equal(packed.begin(), packed.end(),
                        handle.data() + static_cast<std::size_t>(position) - packed.size())) {
            result << " memory handle mismatch";
            return env->NewStringUTF(result.str().c_str());
        }
        result << " memoryHandleBytes=" << handle.size()
               << " mapped=" << (file.isMemoryMapped() ? 1 : 0);
        auto skip = std::make_unique<scSkipFileHeaderFilter>(
            static_cast<std::size_t>(position) - packed.size());
        if (!skip->setDownstream(new scFileImpl_MemoryHandle(handle))) {
            result << " skip filter failed";
            return env->NewStringUTF(result.str().c_str());
        }
        scLZMADecompressFilter lzmaFilter;
        if (!lzmaFilter.setDownstream(skip.release())) {
            result << " LZMA filter header failed";
            return env->NewStringUTF(result.str().c_str());
        }
        result << " filterDeclaredBytes=" << lzmaFilter.decodedSize();
        const scMemoryHandle retained = handle;
        file.close();
        if (retained.size() < 2 || retained.data()[0] != 'S' ||
            retained.data()[1] != 'C') {
            result << " memory handle lifetime failed";
            return env->NewStringUTF(result.str().c_str());
        }
        result << " retainedAfterClose=1";
    } catch (const std::exception& exception) {
        result << " memory handle failed: " << exception.what();
        return env->NewStringUTF(result.str().c_str());
    }
    if ((packed[0] != 93 && packed[0] != 94) || packed[1] || packed[2]) {
        result << " unsupported LZMA properties";
        return env->NewStringUTF(result.str().c_str());
    }
    const std::uint32_t decodedSize =
        std::uint32_t(packed[5]) |
        (std::uint32_t(packed[6]) << 8) |
        (std::uint32_t(packed[7]) << 16) |
        (std::uint32_t(packed[8]) << 24);
    if (decodedSize >= (1u << 29)) {
        result << " LZMA output exceeds original parser limit";
        return env->NewStringUTF(result.str().c_str());
    }
    std::vector<std::uint8_t> unpacked(decodedSize);
    SizeT outputLength = unpacked.size();
    SizeT inputLength = packed.size() - 9;
    ELzmaStatus status = LZMA_STATUS_NOT_SPECIFIED;
    const SRes decodeResult = LzmaDecode(
        unpacked.data(), &outputLength, packed.data() + 9, &inputLength,
        packed.data(), 5, LZMA_FINISH_ANY, &status, &lzmaAllocator);
    if (decodeResult != SZ_OK || outputLength != unpacked.size()) {
        result << " LZMA decode failed code=" << decodeResult
               << " bytes=" << outputLength << "/" << decodedSize;
        return env->NewStringUTF(result.str().c_str());
    }
    result << " decodedBytes=" << outputLength;
    if (filename.find("_tex.sc") == std::string::npos) {
        SupercellSWF swf;
        const bool complete = swf.loadInternal(unpacked);
        SupercellSWF truncated;
        const bool truncatedRejected = !unpacked.empty() &&
            !truncated.loadInternal(std::span<const std::uint8_t>(
                unpacked.data(), unpacked.size() - 1));
        result << " titanTagsRead=" << swf.tagsRead()
               << " textures=" << swf.textures().size()
               << " shapes=" << swf.shapes().size()
               << " textFields=" << swf.textFields().size()
               << " movieClips=" << swf.movieClips().size()
               << " matrices=" << swf.matrixCount()
               << " colorTransforms=" << swf.colorTransformCount()
               << " nextTag=" << unsigned(swf.stoppedTag())
               << " nextOffset=" << swf.stoppedOffset()
               << " tagTableStatus=" << (complete ? "complete" : swf.error());
        result << " truncatedRejected=" << (truncatedRejected ? 1 : 0);
        for (std::size_t index = 0; index < swf.exportNames().size(); ++index) {
            if (swf.exportNames()[index] == "loading_screen") {
                const std::uint16_t id = swf.exportIds()[index];
                MovieClipOriginal* clip = swf.getOriginalMovieClip(id);
                const bool present = clip != nullptr;
                result << " loadingScreenClip=" << id << ':'
                       << (present ? "present" : "missing");
                if (clip) {
                    clip->createTimelineChildren(swf);
                    const auto& children = clip->timelineChildren();
                    result << " timelineChildren=" << children.size() << " resolved="
                           << std::count_if(children.begin(), children.end(),
                               [](const DisplayObjectOriginal* child) { return child != nullptr; });
                    result << " frames=" << clip->frameCount()
                           << " firstFrameChildren=" << clip->frameTimeline(0).size() / 3;
                    for (std::size_t childIndex = 0; childIndex < children.size(); ++childIndex) {
                        const auto* child = children[childIndex];
                        const char* kind = dynamic_cast<const ShapeOriginal*>(child) ? "shape" :
                            dynamic_cast<const MovieClipOriginal*>(child) ? "clip" :
                            dynamic_cast<const TextFieldOriginal*>(child) ? "text" :
                            dynamic_cast<const MovieClipModifierOriginal*>(child) ? "modifier" :
                            "missing";
                        result << " child" << childIndex << '=' << clip->childIds()[childIndex]
                               << ':' << kind;
                    }
                }
            }
        }
        if (!swf.textures().empty()) {
            const SWFTexture& texture = swf.textures().front();
            result << " firstTexture=" << unsigned(texture.format())
                   << ':' << texture.width() << 'x' << texture.height();
        }
    }
    if (filename.find("_tex.sc") == std::string::npos && unpacked.size() >= 19) {
        result << " tableCounts=";
        for (std::size_t index = 0; index < 6; ++index) {
            if (index) {
                result << ',';
            }
            result << (std::uint16_t(unpacked[index * 2]) |
                       (std::uint16_t(unpacked[index * 2 + 1]) << 8));
        }
        const std::size_t exportCount =
            std::uint16_t(unpacked[17]) | (std::uint16_t(unpacked[18]) << 8);
        if (exportCount > (unpacked.size() - 19) / 2) {
            result << " truncated export ID table";
            return env->NewStringUTF(result.str().c_str());
        }
        std::size_t cursor = 19 + 2 * exportCount;
        result << " exports=" << exportCount;
        for (std::size_t index = 0; index < exportCount; ++index) {
            if (cursor >= unpacked.size()) {
                result << " truncated export name table";
                return env->NewStringUTF(result.str().c_str());
            }
            const std::size_t length = unpacked[cursor++];
            if (length == 255 || length > unpacked.size() - cursor) {
                result << " invalid export name";
                return env->NewStringUTF(result.str().c_str());
            }
            if (index < 3) {
                result << " [" << (std::uint16_t(unpacked[19 + 2 * index]) |
                                     (std::uint16_t(unpacked[20 + 2 * index]) << 8))
                       << ":";
                result.write(reinterpret_cast<const char*>(unpacked.data() + cursor), length);
                result << "]";
            }
            cursor += length;
        }
    }
    return env->NewStringUTF(result.str().c_str());
}
