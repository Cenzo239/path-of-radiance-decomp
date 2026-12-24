#include <dolphin/types.h>
#include "game/record/g_x_render_mode_obj.h"
#include "game/debug/metrics_flag_set.h"
#include "sdk/dolphin/gx/GXFrameBuf_copy.h"
#include "sdk/dolphin/gx/GXMisc_flush.h"
#include "game/render/gp_hang_watchdog_and_render_mode_getters.h"

class Row {};
typedef u8 (Row::*RowPred)(void*);
typedef void (Row::*RowDraw)(void*);

extern "C" {
extern u8 lbl_8036C522;
extern u16 lbl_8036C520;
extern u32 lbl_8036C51C;
extern f32 lbl_8036B484;
extern f32 lbl_8036B480;
extern f32 lbl_8036B47C;
extern f32 lbl_8036B478;
extern u8 lbl_803682B1;
extern u8 lbl_803682B0;
void VIConfigure(void* rm);
#include "game/alloc.h"

extern s16 lbl_80366E98;
extern s16 lbl_80366E9A;
extern s8 lbl_80366E9C;
extern u32 lbl_803682A4;
extern void memcpy(void*, void*, u32);
s32 CARDGetSerialNo(s32 chan, long long* out);
}

extern "C" {

#pragma dont_inline on

#pragma dont_inline off

static inline void screenAdjustTones(u8* at, s32 trim) {
    u16 slack = (s8)lbl_80366E9C - (trim & 0xffff);
    s32 spare = slack % 4;
    s32 i;
    for (i = 0; i < 4; i++) {
        if (i < spare) {
            at[0] = (u8)(s32)((f32)(u32)slack * lbl_8036B480 + lbl_8036B478);
        } else {
            at[0] = (u8)(s32)((f32)(u32)slack * lbl_8036B480);
        }
        at++;
    }
}

static inline void screenAdjustTints(u8* at, s32 trim) {
    s32 third = (trim & 0xffff) % 3;
    s32 i;
    for (i = 0; i < 3; i++) {
        if (i < third) {
            at[0] = (u8)(s32)(lbl_8036B478 + (f32)(u16)trim / lbl_8036B484);
        } else {
            at[0] = (u8)(s32)((f32)(u16)trim / lbl_8036B484);
        }
        at++;
    }
}

void fn_801C7C18(u8 across, u8 down, u8 bright) {
    GXRenderModeObj* mode;
    f32 scale;
    s32 trim;
    u8 out[7];
    u8 tones[4];
    u8 tints[3];

    mode = (GXRenderModeObj*)fn_8006E658();
    if (lbl_80366E98 < 0 || lbl_80366E9A < 0) {
        lbl_80366E98 = mode->viXOrigin;
        lbl_80366E9A = mode->viYOrigin;
    }
    lbl_803682B0 = across;
    lbl_803682B1 = down;
    lbl_80366E9C = bright;
    fn_8009E574();

    mode = (GXRenderModeObj*)fn_8006E658();
    mode->viXOrigin = (s16)(lbl_80366E98 + (s8)lbl_803682B0);
    mode->viYOrigin = (s16)(lbl_80366E9A + (s8)lbl_803682B1);
    VIConfigure(mode);
    if ((lbl_803682A4 & 0x40) != 0) {
        scale = lbl_8036B478;
    } else {
        scale = lbl_8036B47C;
    }
    trim = (s32)((f32)(s8)lbl_80366E9C * scale);
    screenAdjustTones(tones, trim);
    screenAdjustTints(tints, trim);

    *(u32*)out = lbl_8036C51C;
    *(u16*)(out + 4) = lbl_8036C520;
    out[6] = lbl_8036C522;
    out[0] = tones[2];
    out[1] = tones[0];
    out[2] = tints[1];
    out[3] = tints[0];
    out[4] = tints[2];
    out[5] = tones[1];
    out[6] = tones[3];
    GXSetCopyFilter(mode->aa, mode->sample_pattern, 1, out);
    memcpy(mode->vfilter, out, 7);
    GXFlush();
}

#pragma dont_inline on

}

namespace _merged_fn_801E7898 {
extern "C" {
s32 CARDGetSerialNo(s32 chan, long long* out);

extern "C" void fn_801E4380(void);

#pragma init(fn_801E4380)

}
}
