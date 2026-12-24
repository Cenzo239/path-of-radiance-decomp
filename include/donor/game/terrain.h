#ifndef GAME_TERRAIN_H
#define GAME_TERRAIN_H

#include <dolphin/types.h>

struct TerrainVec {
    f32 x, y, z;
};

struct TerrainCell {
    s16 h[4];
};

struct TerrainField {
    u8 head[0x142d4];
      TerrainCell cells[64 * 64];
      f32 heightScale;
      TerrainCell upper[64 * 64];
};

struct TerrainTable {
    const char* names[7];
      TerrainVec edges[8];
};
extern TerrainTable lbl_80268CE8;

extern "C" void PSVECCrossProduct(const TerrainVec* a, const TerrainVec* b, TerrainVec* out);

static inline f32 terrainCornerHeight(TerrainField* t, s32 col, s32 row, s32 k) {
    return t->cells[col + (row << 6)].h[k] * t->heightScale;
}

static inline f32 terrainUpperCornerHeight(TerrainField* t, s32 col, s32 row, s32 k) {
    return t->upper[col + (row << 6)].h[k] * t->heightScale;
}

static inline TerrainVec terrainEdge(TerrainVec e, f32 dz) {
    e.z = dz;
    return e;
}

static inline f32 terrainPlaneHeight(TerrainVec& e1, TerrainVec& e2, f32 x, f32 y, s32 col, s32 row,
                                     f32 h) {
    PSVECCrossProduct(&e1, &e2, &e1);
    f32 d = -(e1.x * col + e1.y * row + e1.z * h);
    return -(e1.x * x + e1.y * y + d) / e1.z;
}

#endif
