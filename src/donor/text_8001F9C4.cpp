#pragma force_active on
#include <dolphin/types.h>
#include "game/map_record.h"
#include "game/macros.h"

extern "C" {

void fn_8001F9C4(Map* map, s8 cx, s8 cy, s8 radius, s16 delta) {
    s8 colStart = cx - radius;
    if (colStart < 0) {
        colStart = 0;
    }
    s8 rowStart = cy - radius;
    if (rowStart < 0) {
        rowStart = 0;
    }
    s8 colEnd = cx + radius;
    if (colEnd > *(s32*)map - 1) {
        colEnd = *(s32*)map - 1;
    }
    s8 rowEnd = cy + radius;
    if (rowEnd > map->height - 1) {
        rowEnd = map->height - 1;
    }
    for (s8 row = rowStart; row <= rowEnd; row++) {
        for (s8 col = colStart; col <= colEnd; col++) {
            if (ABS(col - cx) + ABS(row - cy) <= radius
                && (s8)((u8*)map)[0xE18E + row * 0x40 + col] == 0) {
                s16* cell = &(map->costPlane)[col + row * 0x40];
                *cell = delta + *cell;
            }
        }
    }
}

}
