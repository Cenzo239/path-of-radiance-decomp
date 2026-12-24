#pragma force_active on
#include <dolphin/types.h>
#include "game/terrain.h"
#include "game/macros.h"

extern "C" {

static inline f32 terrainSideHeight(TerrainField* t, s32 col, s32 row, s32 k0, s32 k1) {
    return (terrainCornerHeight(t, col, row, k0) + terrainCornerHeight(t, col, row, k1)) / 2.0f;
}

f32 fn_8001F53C(u8* map, s8 col, s8 row, s32 dir) {
    TerrainField* t = (TerrainField*)map;
    switch (dir) {
    case 8:
        return terrainSideHeight(t, col, row, 0, 1) - terrainSideHeight(t, col, row, 2, 3);
    case 4:
        return terrainSideHeight(t, col, row, 2, 3) - terrainSideHeight(t, col, row, 0, 1);
    case 1:
        return terrainSideHeight(t, col, row, 0, 2) - terrainSideHeight(t, col, row, 1, 3);
    case 2:
        return terrainSideHeight(t, col, row, 1, 3) - terrainSideHeight(t, col, row, 0, 2);
    }
    return 0.0f;
}

}
