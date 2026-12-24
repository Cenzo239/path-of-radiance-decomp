#pragma force_active on
#include <dolphin/types.h>
#include "game/render/gfx_append_text.h"
#include "game/render/Prim2D_dispatch.h"
#include "game/render/Prim2D_quad_corners.h"
#include "game/render/prim2d_quad_x1_v0_and_text_colour2.h"
#include "game/render/Prim2D_text_offset.h"
#include "game/render/gfx_set_colour_packed.h"
#include "game/text/font_text_source_and_width_row.h"

#define GXPosition3f32(x, y, z) (GXWGFifo.f32 = (x), GXWGFifo.f32 = (y), GXWGFifo.f32 = (z))
#define GXColor4u8(r, g, b, a) (GXWGFifo.u8 = (r), GXWGFifo.u8 = (g), GXWGFifo.u8 = (b), GXWGFifo.u8 = (a))
#define GXTexCoord2f32(s, t) (GXWGFifo.f32 = (s), GXWGFifo.f32 = (t))
#include <dolphin/wgpipe.h>

struct GXColor {
    u8 r, g, b, a;

    GXColor& operator=(const GXColor& o) {
        *(u32*)this = *(const u32*)&o;
        return *this;
    }
};
typedef f32 Mtx[3][4];

struct VaElem {
    u8 gpr;
    u8 fpr;
    u8 res[2];
    char* input_arg_area;
    char* reg_save_area;
};
typedef VaElem va_list[1];

extern "C" u64 __div2i(u64, u64);
extern "C" u8* fn_8018D900(u8 index);

extern u32* lbl_802AEE20[5];

extern "C" u32 fn_80104E40();
extern "C" s32 fn_80104FC4(void** cursor);
extern "C" u32 fn_80104E68(void*);
extern "C" s32 vsprintf(char*, const char*, va_list);
#include "game/alloc.h"
extern GXColor lbl_80367174;

extern "C" {

void fn_8000A388(u32 key, void (*callback)(void*, void*), void* arg);

#pragma dont_inline off

static inline s32 fontSlotOf(u32* h) {
    for (s32 i = 0; i < 5; i++) {
        if (lbl_802AEE20[i] == h) return i;
    }
    return -1;
}

static inline s32 fontSelect(s32 n) {
    if (n == -1) n = 0;
    return fontSlotOf(((u32*)fn_8010494C(lbl_802AEE20[n])));
}

#define COLOUR_MODULATE(out, c, m)              \
    do {                                        \
        u8 r = (1.0f / 255) * (c.r * m[0]); \
        u8 g = (1.0f / 255) * (c.g * m[1]); \
        u8 b = (1.0f / 255) * (c.b * m[2]); \
        u8 a = (1.0f / 255) * (c.a * m[3]); \
        lbl_80367174.r = r;                     \
        lbl_80367174.g = g;                     \
        lbl_80367174.b = b;                     \
        lbl_80367174.a = a;                     \
        out = lbl_80367174;                     \
    } while (0)

#define GLYPH_QUAD(tlx, trx, brx, blx, topY, bottomY, z, top, bottom, u0, u1, v0, v1) \
    do {                                                                              \
        GXPosition3f32(tlx, topY, z);                                                 \
        GXColor4u8(top.r, top.g, top.b, top.a);                                       \
        GXTexCoord2f32(u0, v0);                                                       \
        GXPosition3f32(trx, topY, z);                                                 \
        GXColor4u8(top.r, top.g, top.b, top.a);                                       \
        GXTexCoord2f32(u1, v0);                                                       \
        GXPosition3f32(brx, bottomY, z);                                              \
        GXColor4u8(bottom.r, bottom.g, bottom.b, bottom.a);                           \
        GXTexCoord2f32(u1, v1);                                                       \
        GXPosition3f32(blx, bottomY, z);                                              \
        GXColor4u8(bottom.r, bottom.g, bottom.b, bottom.a);                           \
        GXTexCoord2f32(u0, v1);                                                       \
    } while (0)

#pragma dont_inline on

void fn_8001003C(s16 x, s16 y, u8 colour, u8 style1, u8 style2, float v0, float x1,
                       const char* fmt, ...) {
    va_list ap;
    char line[0x100];
    __builtin_va_info(&ap[0]);
    vsprintf(line, fmt, ap);
    fn_80007898(6);
    fn_80007858(x, y);
    u32 rgba = *(u32*)fn_8018D900(colour);
    fn_80007668((const u8*)((u8*)&rgba));
    fn_8000727C(v0);
    fn_80007268(x1);
    fn_80007220(style1, 2.0f);
    fn_800071D8(style2, 1.0f);
    fn_80007124((u8*)line);
    fn_80007884();
}

void fn_8001019C(s16 x, s16 y, u8 colour, const char* fmt, ...) {
    va_list ap;
    char line[0x100];
    __builtin_va_info(&ap[0]);
    vsprintf(line, fmt, ap);
    fn_80007898(6);
    fn_80007858(x, y);
    u32 rgba = *(u32*)fn_8018D900(colour);
    fn_80007668((const u8*)((u8*)&rgba));
    fn_80007124((u8*)line);
    fn_80007884();
}

#pragma dont_inline off

s32 fn_800102BC(s32 font, float scale) {
    s32 prev = fontSelect(font);
    s32 width = (s32)((f32)(s32)fn_80104E40() * scale);
    fontSelect(prev);
    return width;
}

s32 fn_80010428(void** text, s32 font, float scale) {
    s32 prev = fontSelect(font);
    s32 width = (s32)((f32)(s32)fn_80104FC4(text) * scale);
    fontSelect(prev);
    return width;
}

s32 fn_8001059C(void* text, s32 font, float scale) {
    s32 prev = fontSelect(font);
    s32 width = (s32)((f32)(s32)fn_80104E68(text) * scale);
    fontSelect(prev);
    return width;
}

}
