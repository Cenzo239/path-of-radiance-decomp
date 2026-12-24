#pragma force_active on
#include <dolphin/types.h>
#include "game/macros.h"

extern "C" {

s32 fn_8001FB04(void* mapRaw, u8* x, u8* y, u8 pass, u8* script) {
    u8* map = (u8*)mapRaw;
    u8 lastX;
    u8 lastY;
    u8* mark;

    if (script == 0) {
        script = map + 0x14194;
    }
    lastX = *x;
    lastY = *y;
    mark = script;
    for (;;) {
        switch (*script++) {
        case 1:
            (*x)--;
            break;
        case 2:
            (*x)++;
            break;
        case 4:
            (*y)++;
            break;
        case 8:
            (*y)--;
            break;
        case 0x10:
            goto finished;
        }
        if (map[(s8)*x + ((s8)*y << 6) + 0x300d] & 1) {
            goto blocked;
        }
        if ((map[(s8)*x + ((s8)*y << 6) + 0x300d] & 2) && !pass) {
            goto stopped;
        }
        if ((s8)map[(s8)*x + ((s8)*y << 6) + 0xe18e] == 0) {
            lastX = *x;
            lastY = *y;
            mark = script;
        }
    }

finished:
    return 0;

blocked:
    *x = lastX;
    *y = lastY;
    *mark = 0x10;
    return 1;

stopped:
    mark[1] = 0x10;
    return 2;
}

}
