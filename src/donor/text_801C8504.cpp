#include <dolphin/types.h>
#include "game/record/corner_ornament_fields.h"
#include "game/record/g_x_render_mode_obj.h"
#include "game/record/vi_adjustment_proc_node.h"
#include "game/system_data_record.h"
#include "game/render/Prim2D_dispatch.h"
#include "game/render/Prim2D_quad_corners.h"
#include "game/render/gfx_set_quad_rect.h"
#include "game/render/gfx_set_quad_rect_offset.h"
#include "game/render/Prim2D_state.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/render/Prim2D_transform.h"
#include "game/save/system_data.h"
#include "game/sound/sound_cue_manager.h"
#include "sdk/dolphin/gx/GXFrameBuf_copy.h"
#include "sdk/dolphin/gx/GXTexture_obj_getters.h"
#include "sdk/msl/msl_c/buffer_io.h"
#include "sdk/msl/msl_c/math_and_extras.h"
#include "sdk/msl/msl_c/string_strlen.h"
#include "game/menu/dialog_and_menu_pane_virtuals.h"
#include "game/render/gp_hang_watchdog_and_render_mode_getters.h"
#include "game/render/prim2d_custom_draw_and_corner2_pos.h"
#include "game/render/gfx_state_load_texture.h"
#include "game/script/node_system.h"

class Row {};
typedef u8 (Row::*RowPred)(void*);
typedef void (Row::*RowDraw)(void*);

extern "C" {
extern void fn_801C8E84(void);
extern f32 lbl_8036B49C;
extern f32 lbl_8036B4A0;
extern f32 lbl_8036B498;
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
void fn_8006ECCC(void* pal, void* to, u32 id);
extern u8 lbl_8027D740[];
extern void fn_8001019C(s32, s32, s32, void*, ...);
s32 fn_800102BC(s32 font, float scale);
#include "game/alloc.h"

extern s16 lbl_80366E98;
extern s16 lbl_80366E9A;
extern s8 lbl_80366E9C;
extern u32 lbl_803682A4;
#include "game/class/strip_cap.h"
#include "game/game_data_record.h"
#include "game/version.h"
#include "game/record/pad_record.h"
extern void memcpy(void*, void*, u32);
s32 CARDGetSerialNo(s32 chan, long long* out);
}

extern u32 lbl_80367240;
extern GameData lbl_80330708;
extern SystemData lbl_80331FB8;
extern u8 lbl_802983A4[];
extern u8 lbl_802983A4[];

extern "C" {

#pragma dont_inline on

void fn_801C8504(ViAdjustmentProcNode* viAdjustmentProc) {
    GXRenderModeObj* cursor = (GXRenderModeObj*)fn_8006E658();

    if (lbl_80366E98 < 0 || lbl_80366E9A < 0) {
        s32 i;

        lbl_80366E98 = cursor->viXOrigin;
        lbl_80366E9A = cursor->viYOrigin;
        lbl_80366E9C = 0;
        for (i = 0; i < 7; i++) {
            lbl_80366E9C += ((u8*)cursor)[0x32 + i];
        }
        viAdjustmentProc->changed = 0;
    }
    fn_8006EEFC((void**)((u8*)(void*)viAdjustmentProc + 0x30), ((void**)lbl_802983A4)[1]);
}
#pragma dont_inline off

struct Sprite {
    u8 sprite[32];
    u16 w;
    u16 h;
};

struct Cell {
    s16 u0;
    s16 v0;
    s16 u1;
    s16 v1;

    Cell& operator=(const Cell& o) {
        *(u32*)&u0 = *(const u32*)&o.u0;
        *(u32*)&u1 = *(const u32*)&o.u1;
        return *this;
    }
};

void fn_801C85E0(ViAdjustmentProcNode* node) {
    ViAdjustmentProcNode* self = node;
    Sprite back;

    if (self->changed != 0) {
        fn_8000A258();
        fn_8000A174((u32*)(0), 0x410);
        fn_8000A248();
        fn_80007898(0xb);
        fn_80007340((u32)(fn_801C8E84), (u32)0);
        fn_80007884();
        self->changed = 0;
    }

    fn_8000A258();
    fn_80009D74(lbl_8036B498, lbl_8036B498, lbl_8036B49C, lbl_8036B478);
    fn_80009B8C(0xff);
    fn_8000A248();

    fn_8006ECCC(self->sheet, back.sprite, 0);
    back.w = GXGetTexObjWidth(back.sprite);
    back.h = GXGetTexObjHeight(back.sprite);
    fn_8000A258();
    fn_8000A174((u32*)((u32)back.sprite), 0x10);
    fn_8000A248();
    fn_80007898(1);
    fn_800077D8(lbl_8036B498, lbl_8036B498, (f32)back.w, (f32)back.h);
    fn_80007884();
    fn_8000A258();
    fn_80009C0C(lbl_8036B4A0);
    fn_8000A248();

    {
            Cell glyph;
            Cell sheet;
            char text[16];
            Sprite digits;
            s16 y;
            s16 glyphH;
            s32 row = 0x40;
            s16 off;
            s16 glyphW;
            char* at;
            s16 pen;
            s32 len;
            s32 value = -(s8)lbl_803682B1;
            s32 step;

        sheet.u0 = 1;
        sheet.v0 = 1;
        sheet.u1 = 0x13;
        sheet.v1 = 0x1f;
        fn_80238ABC(fn_80230BBC(value), text, 10);
        len = strlen(text);

        fn_8006ECCC(self->sheet, digits.sprite, 1);
        digits.w = GXGetTexObjWidth(digits.sprite);
        digits.h = GXGetTexObjHeight(digits.sprite);
        fn_8000A258();
        fn_8000A174((u32*)((u32)digits.sprite), 0x11);
        fn_8000A248();

        glyphW = sheet.u1 - sheet.u0;
        glyphH = sheet.v1 - sheet.v0;
        pen = (s16)(0x108 - (s16)(len * glyphW));
        y = (s16)(((0x30 - glyphH) >> 1) + row);
        step = glyphW + 1;
        for (at = text; *at != 0; at++) {
            glyph = sheet;
            off = (*at - 0x30) * step;
            glyph.u0 += off;
            glyph.u1 += off;
            fn_80007898(1);
            fn_8000770C((f32)(s16)pen, (f32)y, (f32)glyph.u0, (f32)glyph.v0,
                        (f32)(s16)(glyph.u1 - glyph.u0),
                        (f32)(s16)(glyph.v1 - glyph.v0));
            fn_80007884();
            pen += glyphW;
        }
        fn_8000A258();
        fn_8000A174((u32*)(0), 0x13);
        fn_8000A248();
        y = (s16)(((0x30 - fn_800102BC(-1, lbl_8036B478)) >> 1) + row);
        if (value > 0) {
            fn_8001019C(0xc8, y, 0x10, (u8*)lbl_8027D740 + BY_VERSION(0xf3, 0xDA));
        } else if (value < 0) {
            fn_8001019C(0xc8, y, 0x10, (u8*)lbl_8027D740 + BY_VERSION(0xf6, 0xDD));
        }
    }
    {
            Cell glyph;
            Cell sheet;
            char text[16];
            Sprite digits;
            s16 glyphH;
            s32 row = 0x90;
            s16 y;
            s16 off;
            s32 step;
            char* at;
            s16 pen;
            s32 len;
            s32 value = *(s8*)&lbl_803682B0;
            s16 glyphW;

        sheet.u0 = 1;
        sheet.v0 = 1;
        sheet.u1 = 0x13;
        sheet.v1 = 0x1f;
        fn_80238ABC(fn_80230BBC(value), text, 10);
        len = strlen(text);

        fn_8006ECCC(self->sheet, digits.sprite, 1);
        digits.w = GXGetTexObjWidth(digits.sprite);
        digits.h = GXGetTexObjHeight(digits.sprite);
        fn_8000A258();
        fn_8000A174((u32*)((u32)digits.sprite), 0x11);
        fn_8000A248();

        glyphW = sheet.u1 - sheet.u0;
        glyphH = sheet.v1 - sheet.v0;
        pen = (s16)(0x108 - (s16)(len * glyphW));
        y = (s16)(((0x30 - glyphH) >> 1) + row);
        step = glyphW + 1;
        for (at = text; *at != 0; at++) {
            glyph = sheet;
            off = (*at - 0x30) * step;
            glyph.u0 += off;
            glyph.u1 += off;
            fn_80007898(1);
            fn_8000770C((f32)(s16)pen, (f32)y, (f32)glyph.u0, (f32)glyph.v0,
                        (f32)(s16)(glyph.u1 - glyph.u0),
                        (f32)(s16)(glyph.v1 - glyph.v0));
            fn_80007884();
            pen += glyphW;
        }
        fn_8000A258();
        fn_8000A174((u32*)(0), 0x13);
        fn_8000A248();
        y = (s16)(((0x30 - fn_800102BC(-1, lbl_8036B478)) >> 1) + row);
        if (value > 0) {
            fn_8001019C(0xc8, y, 0x10, (u8*)lbl_8027D740 + BY_VERSION(0xf3, 0xDA));
        } else if (value < 0) {
            fn_8001019C(0xc8, y, 0x10, (u8*)lbl_8027D740 + BY_VERSION(0xf6, 0xDD));
        }
    }
    {
            Cell glyph;
            Cell sheet;
            char text[16];
            Sprite digits;
            s16 y;
            s16 glyphH;
            s32 row = 0x100;
            s16 off;
            s32 step;
            char* at;
            s16 pen;
            s32 len;
            s32 value = lbl_80366E9C - 0x40;
            s32 glyphW;

        sheet.u0 = 1;
        sheet.v0 = 1;
        sheet.u1 = 0x13;
        sheet.v1 = 0x1f;
        fn_80238ABC(fn_80230BBC(value), text, 10);
        len = strlen(text);

        fn_8006ECCC(self->sheet, digits.sprite, 1);
        digits.w = GXGetTexObjWidth(digits.sprite);
        digits.h = GXGetTexObjHeight(digits.sprite);
        fn_8000A258();
        fn_8000A174((u32*)((u32)digits.sprite), 0x11);
        fn_8000A248();

        glyphW = (s16)(sheet.u1 - sheet.u0);
        glyphH = sheet.v1 - sheet.v0;
        pen = (s16)(0x108 - (s16)(len * glyphW));
        y = (s16)(((0x30 - glyphH) >> 1) + row);
        step = glyphW + 1;
        for (at = text; *at != 0; at++) {
            glyph = sheet;
            off = (*at - 0x30) * step;
            glyph.u0 += off;
            glyph.u1 += off;
            fn_80007898(1);
            fn_8000770C((f32)(s16)pen, (f32)y, (f32)glyph.u0, (f32)glyph.v0,
                        (f32)(s16)(glyph.u1 - glyph.u0),
                        (f32)(s16)(glyph.v1 - glyph.v0));
            fn_80007884();
            pen += (s16)glyphW;
        }
        fn_8000A258();
        fn_8000A174((u32*)(0), 0x13);
        fn_8000A248();
        y = (s16)(((0x30 - fn_800102BC(-1, lbl_8036B478)) >> 1) + row);
        if (value > 0) {
            fn_8001019C(0xc8, y, 0x10, (u8*)lbl_8027D740 + BY_VERSION(0xf3, 0xDA));
        } else if (value < 0) {
            fn_8001019C(0xc8, y, 0x10, (u8*)lbl_8027D740 + BY_VERSION(0xf6, 0xDD));
        }
    }

    ((StripCap*)(void*)self->arrows[0])->updateShake(0x10);
    ((StripCap*)(void*)self->arrows[1])->updateShake(0x10);
    ((StripCap*)(void*)self->arrows[2])->updateShake(0x10);
    ((StripCap*)(void*)self->arrows[3])->updateShake(0x10);
    ((StripCap*)(void*)self->arrows[4])->updateShake(0x10);
    ((StripCap*)(void*)self->arrows[5])->updateShake(0x10);
}

#pragma opt_loop_invariants off
#pragma dont_inline on
void fn_801C8E84(void) {
    GXRenderModeObj* mode;
    f32 scale;
    u32 trim;
    u16 slack;
    s32 spare;
    s32 i;
    u8 out[7];
    u8 v[3];
    u8 h[4];

    mode = (GXRenderModeObj*)fn_8006E658();
    mode->viXOrigin = (s16)(lbl_80366E98 + (s8)lbl_803682B0);
    mode->viYOrigin = (s16)(lbl_80366E9A + (s8)lbl_803682B1);
    VIConfigure(mode);
    if ((lbl_803682A4 & 0x40) != 0) {
        scale = lbl_8036B478;
    } else {
        scale = lbl_8036B47C;
    }
    trim = (u32)(s32)((f32)(s8)lbl_80366E9C * scale);
    slack = (u16)((s8)lbl_80366E9C - (trim & 0xffff));
    spare = slack % 4;
    for (i = 0; i < 4; i++) {
        if (i < spare) {
            h[i] = (u8)(s32)((f32)(u32)slack * lbl_8036B480 + lbl_8036B478);
        } else {
            h[i] = (u8)(s32)((f32)(u32)slack * lbl_8036B480);
        }
    }
    for (i = 0; i < 3; i++) {
        if (i < (s32)(trim & 0xffff) % 3) {
            v[i] = (u8)(s32)(lbl_8036B478 + (f32)(u16)trim / lbl_8036B484);
        } else {
            v[i] = (u8)(s32)((f32)(u16)trim / lbl_8036B484);
        }
    }

    *(u32*)out = lbl_8036C51C;
    *(u16*)(out + 4) = lbl_8036C520;
    out[6] = lbl_8036C522;
    out[0] = h[2];
    out[1] = h[0];
    out[2] = v[1];
    out[3] = v[0];
    out[4] = v[2];
    out[5] = h[1];
    out[6] = h[3];
    GXSetCopyFilter(mode->aa, mode->sample_pattern, 1, out);
    memcpy(mode->vfilter, out, 7);
}
#pragma opt_loop_invariants reset
#pragma dont_inline off

static inline void screenAdjustStore(u8 across, u8 down, u8 bright) {
    ((u8*)&lbl_80330708)[0xa2] = across;
    ((u8*)&lbl_80330708)[0xa3] = down;
    lbl_80330708.brightness = bright;
}

void fn_801C9170(ViAdjustmentProcNode* node) {
    ViAdjustmentProcNode* self = node;
    u32 hits;
    u32 held;
    CornerOrnamentFields* knob;

    hits = ((PadRecord*)lbl_80367240)->buttons &
           (((PadRecord*)lbl_80367240)->prevButtons ^
            ((PadRecord*)lbl_80367240)->buttons);
    held = ((PadRecord*)lbl_80367240)->slowRepeat;

    if (*(s8*)&lbl_803682B0 > -0x14 && (held & 0x1000001) != 0) {
        lbl_803682B0 = (u8)(lbl_803682B0 - 1);
        self->changed = 1;
        knob = self->arrows[2];
        knob->offsetY = 1;
        knob->kickNudge = 0;
        fn_801475FC((u8*)lbl_8027D740 + BY_VERSION(0xf9, 0xE0), 0x64);
    } else if (*(s8*)&lbl_803682B0 < 0x14 && (held & 0x2000002) != 0) {
        lbl_803682B0++;
        self->changed = 1;
        knob = self->arrows[3];
        knob->offsetY = 1;
        knob->kickNudge = 0;
        fn_801475FC((u8*)lbl_8027D740 + BY_VERSION(0xf9, 0xE0), 0x64);
    }

    if (*(s8*)&lbl_803682B1 > -0xf && (held & 0x8000008) != 0) {
        lbl_803682B1 = (u8)(lbl_803682B1 - 1);
        self->changed = 1;
        knob = self->arrows[0];
        knob->offsetY = 1;
        knob->kickNudge = 0;
        fn_801475FC((u8*)lbl_8027D740 + BY_VERSION(0x10e, 0xF5), 0x64);
    } else if (*(s8*)&lbl_803682B1 < 0xf && (held & 0x4000004) != 0) {
        lbl_803682B1++;
        self->changed = 1;
        knob = self->arrows[1];
        knob->offsetY = 1;
        knob->kickNudge = 0;
        fn_801475FC((u8*)lbl_8027D740 + BY_VERSION(0x10e, 0xF5), 0x64);
    }

    if (lbl_80366E9C > 0xe && (held & 0x40000000) != 0) {
        lbl_80366E9C = (u8)(lbl_80366E9C - 1);
        self->changed = 1;
        knob = self->arrows[5];
        knob->offsetY = 1;
        knob->kickNudge = 0;
        fn_801475FC((u8*)lbl_8027D740 + BY_VERSION(0x123, 0x10A), 0x64);
    } else if (lbl_80366E9C < 0x72) {
        if ((held & 0x80000000) != 0) {
            lbl_80366E9C++;
            self->changed = 1;
            knob = self->arrows[4];
            knob->offsetY = 1;
            knob->kickNudge = 0;
            fn_801475FC((u8*)lbl_8027D740 + BY_VERSION(0x123, 0x10A), 0x64);
        }
    }

    if ((hits & 0x100) != 0) {
        fn_801E3560((SystemData*)((u8*)&lbl_80331FB8), lbl_803682B0, lbl_803682B1, *(u8*)&lbl_80366E9C);
        screenAdjustStore(lbl_803682B0, lbl_803682B1, lbl_80366E9C);
        fn_801475FC((u8*)lbl_8027D740 + BY_VERSION(0x13a, 0x121), 0x64);
        fn_8000C188((u8*)node);
    } else if ((hits & 0x200) != 0) {
        lbl_803682B0 = lbl_80330708.screenAndVolume[0];
        lbl_803682B1 = lbl_80330708.screenAndVolume[1];
        *(u8*)&lbl_80366E9C = lbl_80330708.brightness;
        self->changed = 1;
        fn_801475FC((u8*)lbl_8027D740 + BY_VERSION(0x14a, 0x131), 0x64);
        fn_8000C188((u8*)node);
    }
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
