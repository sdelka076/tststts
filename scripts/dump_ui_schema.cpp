#include "SupercellSWF.h"
#include "third_party/lzma/LzmaDec.h"
#include "third_party/nlohmann/json.hpp"

#include <cstdlib>
#include <filesystem>
#include <fstream>
#include <iostream>
#include <vector>

namespace fs = std::filesystem;
using json = nlohmann::json;

namespace {
void* allocate(ISzAllocPtr, size_t size) { return std::malloc(size); }
void release(ISzAllocPtr, void* pointer) { std::free(pointer); }
ISzAlloc allocator = {allocate, release};

std::uint32_t bigEndian32(const std::uint8_t* data) {
    return (std::uint32_t(data[0]) << 24) | (std::uint32_t(data[1]) << 16) |
           (std::uint32_t(data[2]) << 8) | data[3];
}

std::uint32_t littleEndian32(const std::uint8_t* data) {
    return std::uint32_t(data[0]) | (std::uint32_t(data[1]) << 8) |
           (std::uint32_t(data[2]) << 16) | (std::uint32_t(data[3]) << 24);
}

bool decodeScFile(const fs::path& path, std::vector<std::uint8_t>& decoded) {
    std::ifstream in(path, std::ios::binary | std::ios::ate);
    if (!in) return false;
    const auto sz = in.tellg();
    if (sz < 19) return false;
    in.seekg(0);
    std::vector<std::uint8_t> raw(static_cast<std::size_t>(sz));
    if (!in.read(reinterpret_cast<char*>(raw.data()), sz)) return false;
    if (raw[0] != 'S' || raw[1] != 'C') return false;
    const std::uint32_t version = bigEndian32(raw.data() + 2);
    const std::uint32_t headerLength = bigEndian32(raw.data() + 6);
    if (version != 1 || headerLength > 140 || 10 + headerLength + 9 > raw.size()) return false;
    const std::size_t offset = 10 + headerLength;
    const std::size_t packedLength = raw.size() - offset;
    const std::uint8_t* packed = raw.data() + offset;
    const std::uint32_t decodedLength = littleEndian32(packed + 5);
    if (decodedLength >= (1u << 29)) return false;
    decoded.resize(decodedLength);
    SizeT outputLength = decoded.size();
    SizeT inputLength = packedLength - 9;
    ELzmaStatus status = LZMA_STATUS_NOT_SPECIFIED;
    const SRes res = LzmaDecode(decoded.data(), &outputLength, packed + 9, &inputLength,
                                packed, 5, LZMA_FINISH_ANY, &status, &allocator);
    return res == SZ_OK && outputLength == decoded.size();
}

json dumpSwf(const fs::path& path, bool fullDetails) {
    std::vector<std::uint8_t> decoded;
    if (!decodeScFile(path, decoded)) {
        return json{{"ok", false}};
    }
    SupercellSWF swf;
    if (!swf.loadInternal(decoded)) {
        return json{{"ok", false}, {"error", swf.error()}};
    }
    json exportsObj = json::object();
    for (std::size_t i = 0; i < swf.exportNames().size(); ++i) {
        exportsObj[swf.exportNames()[i]] = swf.exportIds()[i];
    }
    if (!fullDetails) {
        return json{{"ok", true}, {"exports", exportsObj}};
    }

    json textsObj = json::object();
    for (const auto& tf : swf.textFields()) {
        const auto& b = tf.bounds();
        textsObj[std::to_string(tf.id())] = {
            {"text", tf.text()},
            {"font", tf.fontName()},
            {"size", tf.fontSize()},
            {"bounds", {b[0], b[1], b[2], b[3]}}
        };
    }

    json clipsObj = json::object();
    for (const auto& mc : swf.movieClips()) {
        mc.createTimelineChildren(swf);
        json labels = json::object();
        for (std::size_t f = 0; f < mc.frameCount(); ++f) {
            if (const auto* lbl = mc.frameLabel(f); lbl && !lbl->empty()) {
                labels[std::to_string(f)] = *lbl;
            }
        }
        json children = json::array();
        const auto& cids = mc.childIds();
        const auto& cobjs = mc.timelineChildren();
        for (std::size_t i = 0; i < cids.size(); ++i) {
            const auto* nm = mc.childName(i);
            const auto* obj = i < cobjs.size() ? cobjs[i] : nullptr;
            const char* kind = dynamic_cast<const MovieClipOriginal*>(obj) ? "mc" :
                               dynamic_cast<const TextFieldOriginal*>(obj) ? "txt" :
                               dynamic_cast<const ShapeOriginal*>(obj) ? "shp" :
                               dynamic_cast<const MovieClipModifierOriginal*>(obj) ? "mod" : "unk";
            children.push_back({
                {"id", cids[i]},
                {"name", nm ? *nm : ""},
                {"kind", kind},
                {"vis", mc.childVisible(i)}
            });
        }
        json entry = {
            {"frames", mc.frameCount()},
            {"children", children}
        };
        if (!labels.empty()) entry["labels"] = labels;
        if (mc.hasRectangle()) {
            const auto& r = mc.rectangle();
            entry["rect"] = {r[0], r[1], r[2], r[3]};
        }
        clipsObj[std::to_string(mc.id())] = std::move(entry);
    }

    return json{
        {"ok", true},
        {"exports", exportsObj},
        {"clips", clipsObj},
        {"texts", textsObj}
    };
}
}

int main(int argc, char** argv) {
    if (argc < 3) {
        std::cerr << "Usage: dump_ui_schema <assets_dir> <out_json>\n";
        return 1;
    }
    const fs::path assetsDir = argv[1];
    const fs::path outJson = argv[2];
    json root = json::object();
    root["ui"] = dumpSwf(assetsDir / "sc" / "ui.sc", true);

    json otherSc = json::object();
    for (const auto& entry : fs::directory_iterator(assetsDir / "sc")) {
        if (!entry.is_regular_file()) continue;
        const std::string fname = entry.path().filename().string();
        if (!fname.ends_with(".sc") || fname.ends_with("_tex.sc") || fname == "ui.sc") continue;
        otherSc[fname] = dumpSwf(entry.path(), false);
    }
    root["other_sc"] = std::move(otherSc);

    std::ofstream out(outJson);
    out << root.dump();
    std::cout << "Wrote schema to " << outJson << "\n";
    return 0;
}
