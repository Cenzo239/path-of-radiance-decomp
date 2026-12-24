#pragma force_active on
#include <dolphin/types.h>
#include "game/map_record.h"
#include "game/terrain.h"
#include "game/macros.h"

extern "C" {

void fn_8001F91C(u8* mapRaw, s8 cx, s8 cy, s8 radius) {
    u8* map = mapRaw;
    for (s8 row = 0; row < ((Map*)map)->height; row++) {
        for (s8 col = 0; col < ((Map*)map)->width; col++) {
            if (ABS(col - cx) + ABS(row - cy) <= radius) {
                map[0x200d + row * 0x40 + col] = 1;
            }
        }
    }
}

}
