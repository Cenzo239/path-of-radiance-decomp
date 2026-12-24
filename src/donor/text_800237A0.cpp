#pragma force_active on
#include <dolphin/types.h>
#include "game/map_record.h"
#include "game/terrain.h"
#include "game/map/scenery.h"
#include "game/map/scenery_root.h"
#include "game/unit/data_record_lookup.h"
#include "game/system/word_memory.h"

extern "C" {

extern Map lbl_802CA518;

struct MapWalls {
      s32 cols;
      s32 rows;
    u8 _8[0x408e - 0x8];
      u16 walls[64 * 64];
};

static inline s32 terrainStepFlat(TerrainField* t, s32 here, s32 there) {
    f32 d = t->heightScale * (here - there);

    return d * d < 0.040000003f;
}

static inline u16* mapWallsAt(MapWalls* g, s8 col, s8 row) {
    return &g->walls[col + (row << 6)];
}

void fn_800237A0(u8* map) {
    TerrainField* t = (TerrainField*)map;
    u8* rowp = map;
    u16* wp;
    u16 w;
    s32 row;
    TerrainCell* c;
    TerrainCell* up;
    TerrainCell* down;
    TerrainCell* left;
    TerrainCell* right;
    s32 col;
    for (row = 0; row < ((MapWalls*)&lbl_802CA518)->rows; rowp += 0x200, row++) {
        c = ((TerrainField*)rowp)->cells;
        up = c - 64;
        down = c + 64;
        left = c - 1;
        right = c + 1;
        for (col = 0; col < ((MapWalls*)&lbl_802CA518)->cols;
             col++, c++, up++, down++, left++, right++) {

            wp = &((MapWalls*)&lbl_802CA518)->walls[(s8)col + ((s8)row << 6)];
            w = *wp;
            if (w & 8) {
                if (!terrainStepFlat(t, c->h[0], up->h[2]) || !terrainStepFlat(t, c->h[1], up->h[3])) {
                    w &= ~8;
                }
            }
            if (w & 4) {
                if (!terrainStepFlat(t, c->h[2], down->h[0]) || !terrainStepFlat(t, c->h[3], down->h[1])) {
                    w &= ~4;
                }
            }
            if (w & 1) {
                if (!terrainStepFlat(t, c->h[0], left->h[1]) || !terrainStepFlat(t, c->h[2], left->h[3])) {
                    w &= ~1;
                }
            }
            if (w & 2) {
                if (!terrainStepFlat(t, c->h[1], right->h[0]) || !terrainStepFlat(t, c->h[3], right->h[2])) {
                    w &= ~2;
                }
            }
            *wp = w;
        }
    }
}

#pragma opt_propagation off
void fn_80023A4C(u8* map) {
    MapWalls* g = (MapWalls*)map;
    s32 border = fn_80047AF8(fn_80040844());
    s32 i;
    u16 top;
    u16 bottom;
    u16 left;
    u16 right;
    s32 j;
    for (i = border; i < g->cols - border; i++) {
        top = *mapWallsAt(g, i, border);
        *mapWallsAt(g, i, border) = (u16)(top & ~0x808) | 0x80;
        bottom = *mapWallsAt(g, i, g->rows - border - 1);
        *mapWallsAt(g, i, g->rows - border - 1) = (u16)(bottom & ~0x404) | 0x40;
    }
    for (j = border; j < g->rows - border; j++) {
        left = *mapWallsAt(g, border, j);
        *mapWallsAt(g, border, j) = (u16)(left & ~0x101) | 0x10;
        right = *mapWallsAt(g, g->cols - border - 1, j);
        *mapWallsAt(g, g->cols - border - 1, j) = (u16)(right & ~0x202) | 0x20;
    }
}
#pragma opt_propagation reset

#pragma dont_inline off

static inline void mapPassabilityInitImpl(u8* map) {
    MapWalls* g = (MapWalls*)map;
    s32 x;
    s32 y;
    u8* sq;
    u16 w;
    s8 row;
    s8 col;
    u8* line;
    g->cols = ((s16*)fn_80040844())[0];
    g->rows = ((s16*)fn_80040844())[1];
    for (row = 0; row < g->rows; row++) {
        for (col = 0; col < g->cols; col++) {
            w = col == 0 ? 0x10 : 0x1;
            w |= row == 0 ? 0x80 : 0x8;
            w |= col == g->cols - 1 ? 0x20 : 0x2;
            w |= row == g->rows - 1 ? 0x40 : 0x4;
            *mapWallsAt(g, col, row) = w;
        }
    }
    fn_800062B0((u32*)(map + 0x400e), 0x00f000f0, 0x80);
    fn_800237A0(map);
    Map* info = (Map*)((u8*)&lbl_802CA518);
    for (y = info->top; y <= info->bottom - 1; y++) {

        x = info->left;
        line = map + ((s8)y << 6);
        for (; x <= info->right - 1; x++) {
            sq = line + (s8)x;
            sq[0xe18e] = ((u8*)*(void**)((u8*)fn_80019DBC(sq[0x100d]) + 8))[7];
        }
    }
}

void fn_80023B80(u8* map) {
    mapPassabilityInitImpl(map);
}
#pragma dont_inline reset

}
