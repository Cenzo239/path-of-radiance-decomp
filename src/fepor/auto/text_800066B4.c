// Segment 0x800066b4-0x80006754 of fepor unit text_800065B0 (tools/carve.py).
/* Functions from 0x80006264 to 0x80011968, found by decomp-toolkit. */
#include "common.h"
#include "process.h"

typedef struct {
    void *unk0;
    void *unk4;
    s32 unk8;
} Struct_8000B090;

extern s32 lbl_802AEE20[5]; // array of 5 pointers
extern f64 lbl_80368C28;    // global float constant
extern u16 jumptable_80283AE8[];

#pragma optimization_level 2
#pragma global_optimizer off

#pragma global_optimizer reset
#pragma optimization_level reset

#pragma opt_unroll off

#pragma global_optimizer reset

#pragma global_optimizer on
#pragma opt_strength_reduction on

void fn_800065B0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);


void fn_80006608(s16 *arg0);


s32 fn_80006650(s16 *arg0, s16 *arg1);


void fn_800066B4(s32 hi, u32 lo, s32 *hours, s32 *mins, s32 *secs) {
    unsigned long long __div2i(s32, u32, s32, u32);
    s32 *m;
    s32 *h;
    s32 *s;
    u32 total;

    m = mins;
    h = hours;
    s = secs;
    total = (u32)__div2i(hi, lo, 0, *(u32 *)0x800000F8 >> 2);
    *s = total % 60;
    *m = (total / 60) % 60;
    *h = total / 3600;
}

#pragma optimization_level 4
#pragma scheduling on
