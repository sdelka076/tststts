#pragma once
#include <array>
#include <cstdint>

namespace titan::battle {
struct WaterTileVisual { const char* mesh; int angle; };
// RenderSystem::getWaterTile: L,TL,T,TR,R,BR,B,BL occupy bits 7..0.
// A diagonal contributes only when both adjoining cardinal cells match.
inline WaterTileVisual waterTileVisual(std::uint8_t neighbors) {
    unsigned mask = neighbors;
    if ((mask & 160) != 160) mask &= ~64u;
    if ((mask & 40) != 40) mask &= ~16u;
    if ((mask & 10) != 10) mask &= ~4u;
    if ((mask & 130) != 130) mask &= ~1u;
    switch (mask) {
        case 0: case 255: return {"water_tile_mid_1",0};
        case 2: return {"water_tile_botend_1",180};
        case 8: return {"water_tile_botend_1",270};
        case 32: return {"water_tile_botend_1",0};
        case 128: return {"water_tile_botend_1",90};
        case 10: return {"water_tile_botleftc2_1",270};
        case 40: return {"water_tile_botleftc2_1",0};
        case 130: return {"water_tile_botleftc2_1",180};
        case 160: return {"water_tile_botleftc2_1",90};
        case 14: return {"water_tile_botleft_1",270};
        case 56: return {"water_tile_botleft_1",0};
        case 131: return {"water_tile_botleft_1",180};
        case 224: return {"water_tile_botleft_1",90};
        case 34: return {"water_tile_topbot_1",90};
        case 136: return {"water_tile_topbot_1",0};
        case 42: return {"water_tile_botc12_1",270};
        case 138: return {"water_tile_botc12_1",180};
        case 162: return {"water_tile_botc12_1",90};
        case 168: return {"water_tile_botc12_1",0};
        case 46: return {"water_tile_botc1_1",270};
        case 139: return {"water_tile_botc1_1",180};
        case 184: return {"water_tile_botc1_1",0};
        case 226: return {"water_tile_botc1_1",90};
        case 58: return {"water_tile_botc2_1",270};
        case 142: return {"water_tile_botc2_1",180};
        case 163: return {"water_tile_botc2_1",90};
        case 232: return {"water_tile_botc2_1",0};
        case 62: return {"water_tile_bot_1",270};
        case 143: return {"water_tile_bot_1",180};
        case 227: return {"water_tile_bot_1",90};
        case 248: return {"water_tile_bot_1",0};
        case 170: return {"water_tile_c1234_1",0};
        case 171: return {"water_tile_c123_1",0};
        case 174: return {"water_tile_c123_1",90};
        case 186: return {"water_tile_c123_1",180};
        case 234: return {"water_tile_c123_1",270};
        case 175: return {"water_tile_c12_1",0};
        case 190: return {"water_tile_c12_1",90};
        case 235: return {"water_tile_c12_1",270};
        case 250: return {"water_tile_c12_1",180};
        case 187: return {"water_tile_c13_1",0};
        case 238: return {"water_tile_c13_1",270};
        case 191: return {"water_tile_c1_1",0};
        case 239: return {"water_tile_c1_1",270};
        case 251: return {"water_tile_c1_1",180};
        case 254: return {"water_tile_c1_1",90};
        default: return {"water_tile_mid_1",0};
    }
}
}
