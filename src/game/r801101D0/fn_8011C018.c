#include <dolphin/types.h>

#pragma use_lmw_stmw on
/* fn_8011C018: map-cursor navigation over the placement tiles: links `cur` (field 0x10) to the nearest tile
 * below it (larger y) by Manhattan distance; ties go to the tile earliest in reading order (smaller y, then
 * smaller x). Links cur to itself and returns FALSE when there is none. */

typedef struct Tile {
    s8 x, y;
    u8 pad2[0xA];
    struct Tile *xC; /* neighbour picked by the cursor navigation (up) */
    struct Tile *x10; /* neighbour picked by the cursor navigation (down) */
} Tile;
typedef struct TileList { s32 count; u8 x4[0x7d4]; } TileList;

extern TileList lbl_802EF4E0; /* placement tiles */

Tile *fn_8002F658(TileList *, s32);

#define ABS(x) ((x) < 0 ? -(x) : (x))

static inline BOOL TileBefore(Tile *a, Tile *b) {
    if (b->y == a->y) {
        return a->x < b->x;
    }
    return a->y < b->y;
}

BOOL fn_8011C018(Tile *cur) {
    s16 best = 0x7FFF;
    Tile *bestTile = NULL;
    s32 i;

    for (i = 0; i < lbl_802EF4E0.count; i++) {
        Tile *t = fn_8002F658(&lbl_802EF4E0, i);
        if (cur != t && cur->y < t->y) {
            s32 dy;
            s32 dx;
            s16 d;
            dy = cur->y - t->y;
            if (dy < 0) {
                dy = -dy;
            }
            dx = ABS(cur->x - t->x);
            d = dx + dy;
            if (best >= d) {
                if (bestTile != NULL && best == d) {
                    if ((u8)TileBefore(t, bestTile)) {
                        goto take;
                    }
                } else {
                take:
                    best = d;
                    bestTile = t;
                }
            }
        }
    }
    cur->x10 = bestTile != NULL ? bestTile : cur;
    return bestTile != NULL;
}
#pragma use_lmw_stmw reset
