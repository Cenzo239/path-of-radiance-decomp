#pragma readonly_strings on
#pragma pool_strings on
#include <dolphin/types.h>
#include "game/game_data_record.h"

#include "game/ownernames.h"
#include "game/system/hash_table.h"

extern "C" {

extern GameData lbl_80330708;

extern u8 __vt__8MenuItem[];
extern u8 __vt__7PaneRow[];
extern u8 __vt__10CentredRow[];
extern u8 lbl_8029A874[];

#include "game/alloc.h"

void fn_801F196C(void** self) {
    *self = (void*)__vt__8MenuItem;
    *self = (void*)__vt__7PaneRow;
    *self = (void*)__vt__10CentredRow;
    *self = (void*)lbl_8029A874;
}

u8 fn_801F19A0(void) {
    u8* data = fn_8000D354((u8*)"GameData");
    s8 pick;

    switch ((s32)lbl_80330708.difficulty) {
    case 3:
        pick = 3;
        break;
    case 0:
        pick = 0;
        break;
    case 1:
        pick = 1;
        break;
    case 2:
        pick = 2;
        break;
    default:
        pick = 0;
        break;
    }

    return (data + pick)[0x18];
}

u8 fn_801F1A2C(void) {
    u8* data = fn_8000D354((u8*)"GameData");
    s8 pick;

    switch ((s32)lbl_80330708.difficulty) {
    case 3:
        pick = 3;
        break;
    case 0:
        pick = 0;
        break;
    case 1:
        pick = 1;
        break;
    case 2:
        pick = 2;
        break;
    default:
        pick = 0;
        break;
    }

    return (data + pick)[0x14];
}

u8 fn_801F1AB8(void) {
    u8* data = fn_8000D354((u8*)"GameData");
    s8 pick;

    switch ((s32)lbl_80330708.difficulty) {
    case 3:
        pick = 3;
        break;
    case 0:
        pick = 0;
        break;
    case 1:
        pick = 1;
        break;
    case 2:
        pick = 2;
        break;
    default:
        pick = 0;
        break;
    }

    return (data + pick)[0x10];
}

u8 fn_801F1B44(void) {
    u8* data = fn_8000D354((u8*)"GameData");
    s8 pick;

    switch ((s32)lbl_80330708.difficulty) {
    case 3:
        pick = 3;
        break;
    case 0:
        pick = 0;
        break;
    case 1:
        pick = 1;
        break;
    case 2:
        pick = 2;
        break;
    default:
        pick = 0;
        break;
    }

    return (data + pick)[0xc];
}

u8 fn_801F1BD0(void) {
    u8* data = fn_8000D354((u8*)"GameData");
    s8 pick;

    switch ((s32)lbl_80330708.difficulty) {
    case 3:
        pick = 3;
        break;
    case 0:
        pick = 0;
        break;
    case 1:
        pick = 1;
        break;
    case 2:
        pick = 2;
        break;
    default:
        pick = 0;
        break;
    }

    return (data + pick)[0x8];
}

u8 fn_801F1C5C(void) {
    u8* data = fn_8000D354((u8*)"GameData");
    s8 pick;

    switch ((s32)lbl_80330708.difficulty) {
    case 3:
        pick = 3;
        break;
    case 0:
        pick = 0;
        break;
    case 1:
        pick = 1;
        break;
    case 2:
        pick = 2;
        break;
    default:
        pick = 0;
        break;
    }

    return (data + pick)[0x4];
}

u8 fn_801F1CE8(void) {
    u8* data = fn_8000D354((u8*)"GameData");
    s8 pick;

    switch ((s32)lbl_80330708.difficulty) {
    case 3:
        pick = 3;
        break;
    case 0:
        pick = 0;
        break;
    case 1:
        pick = 1;
        break;
    case 2:
        pick = 2;
        break;
    default:
        pick = 0;
        break;
    }

    return data[pick];
}

void* operator new(unsigned long size);

}
