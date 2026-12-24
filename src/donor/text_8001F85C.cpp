#pragma force_active on
#include <dolphin/types.h>
#include "game/terrain.h"
#include "game/macros.h"

extern "C" {

bool fn_8001F85C(void* mapRaw, s8 col, s8 row, s8 col2, s8 row2) {
    u8* map = (u8*)mapRaw;
    if (ABS(col - col2) + ABS(row - row2) != 1) {
        return 0;
    }
    u16 walls = ((u16*)(map + 0x408e))[col + (row << 6)];
    u8 side;
    if (col < col2) {
        side = 2;
    } else if (col > col2) {
        side = 1;
    } else if (row < row2) {
        side = 4;
    } else if (row > row2) {
        side = 8;
    } else {
        side = 0x10;
    }
    walls = (walls & side) != 0;
    return walls;
}

}
