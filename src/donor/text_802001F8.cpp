#include <dolphin/types.h>
#include <dolphin/gxdata.h>
#include "game/menu/dialog_and_menu_pane_virtuals.h"
#include "game/script/node_system.h"
#include "game/system/hash_table.h"
#include "sdk/msl/msl_c/string_strcat.h"
#include "sdk/msl/msl_c/string_strcpy.h"

extern "C" {

#pragma dont_inline on
#include "game/alloc.h"
extern "C" u8 lbl_802820A0[];
extern u8 lbl_8029B780[32];
s32 DVDCancelAsync(void*, void (*)(s32, void*));

extern "C" void fn_802001F8(u32 base, u32 size);
extern "C" void fn_80200270(void* name);
extern "C" s32 fn_802002F0(void* key);
extern "C" void fn_802003FC(void);
extern "C" void fn_80200494(void);
extern "C" s32 DVDCancelAsync(void* block, void (*cb)(s32, void*));

extern "C" {
u32 lbl_803392E8[8];
u32 lbl_80339308[8];
s16 s_sheetCacheDwell[8];
s16 s_sheetCacheHolds[8];
}

void fn_802001F8(u32 base, u32 size) {
    s32 i;

    for (i = 0; i < 8; i++) {
        if (lbl_803392E8[i] >= base && base + size > lbl_803392E8[i]) {
            fn_8006EDA0((void**)(&lbl_803392E8[i]));
            lbl_80339308[i] = 0;
        }
    }
}

void fn_80200270(void* name) {
    u32* key = (u32*)fn_8000D2BC((u8*)name);
    s32 i;

    for (i = 0; i < 8; i++) {
        if (*key == lbl_80339308[i]) {
            s_sheetCacheHolds[i]--;
            s_sheetCacheDwell[i] = 2;
            break;
        }
    }
}

s32 fn_802002F0(void* key) {
    u8* owner = (u8*)fn_8000D2BC((u8*)key);
    char path[64];
    s32 i;

    for (i = 0; i < 8; i++) {
        if (*(u32*)owner == lbl_80339308[i]) {
            s_sheetCacheHolds[i]++;
            return lbl_803392E8[i];
        }
    }
    for (i = 0; i < 8; i++) {
        if (lbl_803392E8[i] == 0) {
            ((void*)strcpy(path, (const char*)(lbl_802820A0 + 0xb)));
            ((void*)strcat(path, (const char*)(*(u32*)(owner + 0x8))));
            fn_8006EEFC((void**)(&lbl_803392E8[i]), path);
            s_sheetCacheHolds[i] = 1;
            lbl_80339308[i] = *(u32*)owner;
            return lbl_803392E8[i];
        }
    }
    return 0;
}

void fn_802003FC(void) {
    s32 i;

    for (i = 0; i < 8; i++) {
        if (lbl_803392E8[i] != 0 && s_sheetCacheHolds[i] == 0) {
            if (--s_sheetCacheDwell[i] == 0) {
                fn_8006EDA0((void**)(&lbl_803392E8[i]));
                lbl_80339308[i] = 0;
            }
        }
    }
}

void fn_80200494(void) {
    s32 i;

    for (i = 0; i < 8; i++) {
        lbl_803392E8[i] = 0;
        lbl_80339308[i] = 0;
        s_sheetCacheDwell[i] = 0;
        s_sheetCacheHolds[i] = 0;
    }
    ((u32)fn_8000CAF0(lbl_8029B780, (u32)(2)));
}

}
