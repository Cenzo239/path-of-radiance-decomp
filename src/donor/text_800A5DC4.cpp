#pragma force_active on
#include <dolphin/types.h>
#include "game/debug/perf_metrics_zero.h"
#include "sdk/dolphin/gx/GXFrameBuf_copy.h"
#include "game/render/gp_hang_watchdog_and_render_mode_getters.h"
#include "game/system/heap_slots.h"
#include "game/debug/tick_stamp1c.h"
#include "game/debug/ticks_since1c.h"

#include "game/alloc.h"
#include "game/record/movie_player_node.h"
#include "game/game_data_record.h"

extern u32 lbl_803682A4;
extern f32 lbl_80369A68;
extern f32 lbl_80369A80;
extern f32 lbl_80369A84;
extern f32 lbl_8036C478;
extern u16 lbl_8036C47C;
extern u8 lbl_8036C47E;

extern GameData lbl_80330708;

extern "C" void fn_800A46CC(void);
extern "C" void fn_800A45C4(void);
extern "C" void fn_800A4C48(void);
extern "C" void fn_800A4FF8(void);
extern "C" void fn_800A424C(void*);
extern "C" void fn_800A41B4(void*, s32, s32, s32, s32);
extern "C" void fn_800A46E0(void);
extern "C" void fn_801C9714(void);

#pragma dont_inline on

extern "C" void fn_800A5DC4(void* node) {
    u8* p = (u8*)node;
    fn_800A46CC();
    fn_800A45C4();
    fn_800A4C48();
    fn_800C4588((u8*)(*(void**)(p + 0x4c)));
    *(void**)(p + 0x4c) = 0;
    fn_800A4FF8();
    fn_8009E638();
    fn_801C9714();
    gameFreeArray(*(void**)(p + 0x5c));
    if (*(u32*)&lbl_803682A4 & 0x40) {
        u8* obj = (u8*)fn_8006E658();
        u8 c4[4];
        u8 c3[4];
        u8 rec[8];
        s32 i;
        u32 uVar3;
        u8* q;
        s32 j;
        u8* q2;
        s32 lim2;
        s32 diff;
        s32 lo;
        s32 v;
        u32 uVar1;
        v = (s8)lbl_80330708.brightness;
        uVar1 = (u32)(s32)((f32)v * lbl_80369A68);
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
}

extern "C" void fn_800A60A4(void* node) {
    u8* p = (u8*)node;
    void* obj;
    u32 w;
    u32 h;
    fn_8009E688();
    fn_800A424C(*(void**)(p + 0x50));
    obj = ((void*)fn_8006E658());
    w = *(u32*)(p + 0x30);
    h = *(u32*)(p + 0x34);
    fn_800A41B4(obj, (0x260 - w) >> 1, (0x1c0 - h) >> 1, w, h);
    fn_8009E64C();
    if (*(u8*)(p + 0x55) != 0) {
        fn_800A46E0();
        *(u8*)(p + 0x55) = 0;
    }
}
