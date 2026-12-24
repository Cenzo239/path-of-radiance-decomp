#pragma force_active on
#include <dolphin/types.h>
#include "sdk/dolphin/gx/GXFrameBuf_copy.h"
#include "game/render/gp_hang_watchdog_and_render_mode_getters.h"
#include "game/system/heap_alloc.h"
#include "game/version.h"
#include "sdk/dolphin/os/OSTime_get_time.h"

#include "game/alloc.h"
#include "game/record/movie_player_node.h"
#include "game/game_data_record.h"

extern u32 lbl_803682A4;
extern f32 lbl_80369A68;
extern f32 lbl_80369A80;
extern f32 lbl_80369A84;
extern f32 lbl_80369A90;
extern f32 lbl_8036C478;
extern u16 lbl_8036C47C;
extern u8 lbl_8036C47E;

extern u8 lbl_8026E1B0[];
extern GameData lbl_80330708;

extern "C" void fn_800A5048(s32);
extern "C" void fn_800A4CD8(void*);
extern "C" void fn_800A3D74(void*);
extern "C" void fn_800A3D2C(void*);
extern "C" s32 fn_800A4BC4(void);
extern "C" void fn_800A49F4(void*);
extern "C" void fn_800A46F4(s32);
extern "C" s32 fn_800A3D08(void);

#pragma dont_inline on

extern "C" void fn_800A6114(void* node) {
    u8* p = (u8*)node;
    u8* obj;
    if (*(u32*)&lbl_803682A4 & 0x40) {
        obj = (u8*)fn_8006E658();
        u8 c4[4];
        u8 c3[3];
        u8 rec[7];
        s32 v = (s8)lbl_80330708.brightness;
        u32 uVar1 = (u32)(s32)((f32)v * lbl_80369A90);
        s32 i;
        u32 uVar3;
        u8* q;
        s32 j;
        u8* q2;
        s32 lim2;
        s32 diff;
        s32 lo;
        lo = (s32)(uVar1 & 0xffff);
        diff = v - lo;
        uVar3 = diff & 0xffff;
        lim2 = (s32)uVar3 % 4;
        q = c4;
        for (i = 0; i < 4; i++) {
            if (i < lim2) {
                *q = (s8)(s32)((f32)(u32)uVar3 * lbl_80369A80 + lbl_80369A68);
            } else {
                *q = (s8)(s32)((f32)(u32)uVar3 * lbl_80369A80);
            }
            q++;
        }
        q2 = c3;
        for (j = 0; j < 3; j++) {
            if (j < lo % 3) {
                *q2 = (s8)(s32)(lbl_80369A68 + (f32)(u16)uVar1 / lbl_80369A84);
            } else {
                *q2 = (s8)(s32)((f32)(u16)uVar1 / lbl_80369A84);
            }
            q2++;
        }
        *(u32*)rec = *(u32*)&lbl_8036C478;
        *(u16*)(rec + 0x4) = lbl_8036C47C;
        rec[0x6] = lbl_8036C47E;
        rec[0x0] = c4[2];
        rec[0x1] = c4[0];
        rec[0x2] = c3[1];
        rec[0x3] = c3[0];
        rec[0x4] = c3[2];
        rec[0x5] = c4[1];
        rec[0x6] = c4[3];
        GXSetCopyFilter(*(u8*)(obj + 0x19), obj + 0x1a, 1, rec);
    }
    if (*(u8*)(p + 0x54) == 0) {
        *(u8*)(p + 0x54) = 1;
    }
    fn_800A5048(2);
    fn_800A4CD8(*(void**)(p + 0x5c));
    fn_800A3D74(p + 0x30);
    fn_800A3D2C(p + 0x3c);
    {
        s32 t = fn_800A4BC4();
        *(void**)(p + 0x4c) = fn_800C45B8(-t, (const char*)((u8*)lbl_8026E1B0 + 0x56), 0);
    }
    fn_800A49F4((u8*)(*(void**)(p + 0x4c)));
    fn_800A46F4(1);
    ((MoviePlayerNode*)p)->audioInfo[2] = OSGetTick() % ((MoviePlayerNode*)p)->audioInfo[0];
    *(u16*)(p + 0x28) = fn_800A3D08();
    *(u8*)(p + 0x55) = 1;
}
