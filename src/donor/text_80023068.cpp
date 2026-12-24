#pragma force_active on
#include <dolphin/types.h>
#include "game/terrain.h"

extern "C" {

f32 fn_80023068(u8* map, f32 x, f32 y) {
    TerrainField* t = (TerrainField*)map;
    TerrainTable* tbl = &lbl_80268CE8;
    s8 row;
    s8 col;
    s32 icol = x;
    s32 irow = y;
    col = icol;
    row = irow;
    if (y + (x - col) - row > 1.0f) {
        f32 h = terrainUpperCornerHeight(t, col, row, 3);
        TerrainVec a = terrainEdge(tbl->edges[4], terrainUpperCornerHeight(t, col, row, 2) - h);
        TerrainVec b = terrainEdge(tbl->edges[5], terrainUpperCornerHeight(t, col, row, 1) - h);
        return terrainPlaneHeight(a, b, x, y, col + 1, row + 1, h);
    } else {
        f32 h = terrainUpperCornerHeight(t, col, row, 0);
        TerrainVec a = terrainEdge(tbl->edges[6], terrainUpperCornerHeight(t, col, row, 1) - h);
        TerrainVec b = terrainEdge(tbl->edges[7], terrainUpperCornerHeight(t, col, row, 2) - h);
        return terrainPlaneHeight(a, b, x, y, (s8)icol, (s8)irow, h);
    }
}

}
