#pragma force_active on
#include <dolphin/types.h>
#include "game/record/menu_row.h"
#include "game/record/glyph_info.h"
#include "game/record/font_header.h"
#include "game/record/action_menu_node.h"
#include <dolphin/gxdata.h>
#include "dolphin/wgpipe.h"
#include "game/render/Prim2D_quad_corners.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/render/gx_cache_pipe.h"
#include "game/system/str_data.h"
#include "game/text/character_step_over.h"
#include "sdk/dolphin/gx/GXGeometry_begin.h"
#include "sdk/dolphin/gx/GXTexture_init.h"
#include "sdk/dolphin/mtx/mtx_scale.h"
#include "sdk/dolphin/os/OSTime_get_time.h"
#include "sdk/dolphin/gx/GXTexture_load.h"
#include "game/map/map_cursor_highlight_colours.h"
#include "game/menu/pane_caption_text.h"
#include "game/render/gfx_set_colour_packed.h"
#include "game/system/str_append_fill.h"
#include "game/system/str_dtor.h"
#include "game/text/font_system_init.h"
#include "game/text/width_row_for.h"
#include "game/unit/unit_status_slots_clear_and_wind_down.h"
#include "game/class/menu_node.h"
#include "game/class/tile_sprite.h"
#include "game/version.h"

struct Tint {
    Tint() {}
    u8 v[4];
};
struct StripPaneViewHead {
    u8 pad[4];
};

struct StripPaneView : StripPaneViewHead {
    virtual void* text();
    virtual void* startUnselected();
    virtual void* draw();
    virtual void* onOpen();
    virtual void* onClose();
    virtual void* layoutRows();
    virtual void* cancel();
    virtual void* helpToggle();
    virtual void* pressZ();
    virtual void* pressStart();
    virtual void* drawCursor();
    virtual void* moveCursor();
    virtual void* sideInput();
    virtual void* rowlessInput();
    virtual void* pollInput();
    virtual void* rowAt();
    virtual void* insetX();
    virtual void* insetY();
    virtual void* width();
    virtual void* height();
    virtual s16 rowHeight();
    virtual void* posX();
    virtual void* posY();
    virtual void* openFrames();
    virtual void* closeFrames();
    virtual void* depth();
    virtual void* openCue();
    virtual void* closeCue();
    virtual void* selectCue();
    virtual void* destroy();
    virtual void* openDrawState();
    virtual void* rowOffsetX();
    virtual void* rowOffsetY();
    virtual void* rowCount();
    virtual void* itemsPerRow();
    virtual s16 innerWidth();
    virtual void* captionStripBottom();
    virtual void* iconStripBottom();
    virtual void* stripHeight();
    virtual void* stripBackdropDraw();
};

extern "C" {

#pragma dont_inline on
#include "game/alloc.h"
#include "game/render/gx_cache_us.h"
extern "C" u8 lbl_802820B8[];
extern "C" f32 lbl_8036BC08;
extern "C" f32 lbl_8036BC0C;
extern "C" f32 lbl_8036BC14;
extern "C" f32 f32_1_8037A088;
extern "C" f32 lbl_8036BBD8;
extern "C" void* fn_8000B908(u32);
extern "C" s32 fn_80010B78(void*, f32, s32);
extern "C" s32 fn_800102BC(s32, f32);
extern "C" f64 sin(f64 radians);
extern "C" void fn_80007698(s32 alpha);
extern "C" f32 lbl_8036BBF8;
extern "C" f32 lbl_8036BC18;
extern "C" f32 lbl_8036BC1C;
extern "C" f32 lbl_8036BC20;
extern "C" f32 lbl_8036BC24;
extern "C" f32 lbl_8036BC28;
extern "C" f32 lbl_8036BC2C;
extern "C" f32 lbl_8036BC30;
extern "C" f32 lbl_8036BC34;
extern "C" f64 cos(f64 radians);
extern "C" void fn_800076EC(void);
extern "C" void fn_80009B80(s32);
extern "C" void fn_80009C0C(f32);
void GXLoadTexMtxImm(void* mtx, u32 id, u32 type);
void GXInitTexObj(void* tex, u32 image, u32 width, u32 height, u32 format,
                 u32 wrapS, u32 wrapT, u8 mipmap);
extern "C" void fn_8000A174(u32*, u32);
extern "C" void fn_80007898(s32);
extern "C" void fn_800077D8(f32, f32, f32, f32);
extern "C" void fn_8001019C(s32, s32, s32, void*, ...);
extern u32 lbl_80368448;
extern u8 lbl_802820B8[];
extern "C" void fn_800072B0(Tint, Tint, Tint, Tint);
extern "C" void fn_80007698(s32);
extern "C" u32 GXGetTexObjWidth(void*);
extern "C" u32 GXGetTexObjHeight(void*);
extern "C" void fn_8006ECCC(void*, void*, s32);
extern "C" void* fn_80104BF4(void* at, u32* sheet, u32* u0, u32* v0, u32* adv);
extern "C" s32 GXGetTexObjMinFilt(void* p);
#ifndef GX_CACHE_MAPPED
extern "C" void gxSetAlphaCompareCached(s32 a, s32 b, s32 c, s32 d, s32 e);
extern "C" void gxSetZModeCached(s32 a, s32 b, s32 c);
#endif
extern "C" u8 s_gradientOutlineDirTable[];
extern "C" u8 s_outlineRingInitDone;
extern "C" u32 s_outlineGlyphColour;
extern "C" u32 u32_FFFFFFFF_8037A078;
extern "C" f64 f64_0p7853981852531433_8037A090;
extern "C" f64 f64_2p356194496154785_8037A098;
extern "C" f64 f64_3p9269909858703613_8037A0A0;
extern "C" f64 f64_5p4977874755859375_8037A0A8;
void GXInitTexObj(void*, u32, u32, u32, u32, u32, u32, u8);
#ifndef GX_CACHE_MAPPED
extern "C" void gxSetZModeCached(s32, s32, s32);
#endif
s32 DVDCancelAsync(void*, void (*)(s32, void*));

extern "C" void fn_80201778(void* self, void*);
extern "C" void fn_8020197C(StripPaneView* self, void* boxPtr);
extern "C" void textDrawGradientOutlined(s32 outline, s32 brightness, void* nearColour, void* farColour, u8* text, f32 x, f32 y, f32 z, f32 scale);
extern "C" asm u32 OSGetTick(void);
extern "C" s32 DVDCancelAsync(void* block, void (*cb)(s32, void*));
extern "C" void GXInitTexObj(void* tex, u32 image, u32 width, u32 height, u32 format, u32 wrapS, u32 wrapT, u8 mipmap);
extern "C" u32 GXGetTexObjWidth(void* p);
extern "C" u32 GXGetTexObjHeight(void* p);
extern "C" asm void GXLoadTexMtxImm(void* mtx, u32 id, u32 type);

#pragma opt_loop_invariants off
void fn_80201778(void* self, void* drawArg) {
    ((EuRgb60PromptWindow*)self)->stripBackdropDraw(drawArg);
    if (((void*)fn_8013CD90(self)) != 0) {
        f32 y;
        f32 x = 24.0f;
        s32 c;
        u8* at;
        u8* end;
        u8 buf[12];
        u8 done;

        fn_8000A258();
        fn_80009C0C(lbl_8036BC08);
        fn_8000A174(0, 0x13);
        fn_8000A248();
        y = lbl_8036BC0C;
        at = (u8*)fn_8013CD90(self);
        for (;;) {
            done = 0;
            *(u32*)(buf + 4) = 0;
            *(u32*)buf = 0;
            *(u32*)(buf + 8) = 0;
            *(u32*)(buf + 4) = 0;
            while (done == 0) {
                switch ((s8)*at) {
                case 0:
                case 0xa:
                    fn_800C9874(buf, 1, 0);
                    done = 1;
                    break;
                default:
                    end = (u8*)fn_80104970(at);
                    while (at != end) {
                        fn_800C9874(buf, 1, (s8)*at);
                        at++;
                    }
                    break;
                }
            }
            fn_8001019C((s32)x, (s32)y, 1,
                        lbl_802820B8 + BY_VERSION(0x155, 0xb6), fn_800C93EC(buf));
            c = *at;
            if ((s8)c == 0xa) {
                y = y + (f32)(s32)fn_800102BC(-1, lbl_8036BBD8);
                fn_800C9A60(buf, -1);
            } else if ((s8)c == 0) {
                fn_800C9A60(buf, -1);
                break;
            } else {
                fn_800C9A60(buf, -1);
            }
            at++;
        }
    }
    fn_8000A258();
    fn_80009C0C(lbl_8036BC14);
    fn_80009B80(0x80);
    fn_8000A248();
}
#pragma opt_loop_invariants reset

#pragma peephole reset

struct SpriteTex {
    u8 obj[32];
    u16 w;
    u16 h;
};

struct MenuItemView {
    virtual void* menuId();
    virtual void* caption();
};

#pragma dont_inline off

static inline void uiDrawSelectionBarAlt(s16 midX, s16 midY, s16 width, u8 idle) {
    SpriteTex bar;
    u32 tintL;
    u32 tintR;
    u32 tintM;
    s32 span;
    s16 halfCap;
    s16 barW;
    s16 fullW;
    s32 alpha;
    f32 wave;

    alpha = 0x19;
    if (idle) {

        f32 turn = (f32)(OSGetTick() / ((*(u32*)0x800000f8 >> 2) / 1000) % 1500) / lbl_8036BC28;
        f32 c = (f32)cos(lbl_8036BC1C * turn);
        wave = 0.5f * c + 0.5f;
        alpha = (s32)(lbl_8036BC30 * wave + lbl_8036BC2C);
    }
    if ((s16)width < 0x50) {
        width = 0x50;
    }
    fullW = width;
    halfCap = (s16)(fullW >> 1);

    fn_8006ECCC((void*)lbl_80368448, bar.obj, 1);
    bar.w = GXGetTexObjWidth(bar.obj);
    bar.h = GXGetTexObjHeight(bar.obj);
    fn_8000A258();
    fn_8000A174((u32*)bar.obj, 0x10);
    fn_8000A248();

    fn_80007898(1);
    fn_800077D8((f32)(s32)(midX - halfCap), (f32)(s32)(midY - 0xa),
                (f32)(u32)bar.w, (f32)(u32)bar.h);
    tintL = *((u32*)fn_8018D900(0x18));
    fn_80007668((const u8*)&tintL);
    fn_80007698(alpha);
    fn_80007884();

    fn_80007898(1);
    fn_800077D8((f32)(s32)((midX + halfCap) - bar.w), (f32)(s32)(midY - 0xa),
                (f32)(u32)bar.w, (f32)(u32)bar.h);
    fn_800076EC();
    tintR = *((u32*)fn_8018D900(0x18));
    fn_80007668((const u8*)&tintR);
    fn_80007698(alpha);
    fn_80007884();

    barW = bar.w;
    span = fullW - barW * 2;
    if (span <= 0) {
        return;
    }
    fn_8006ECCC((void*)lbl_80368448, bar.obj, 2);
    bar.w = GXGetTexObjWidth(bar.obj);
    bar.h = GXGetTexObjHeight(bar.obj);
    fn_8000A258();
    fn_8000A174((u32*)bar.obj, 0x10);
    fn_8000A248();
    fn_80007898(1);
    fn_800077D8((f32)(s32)(barW + (midX - halfCap)), (f32)(s32)(midY - 0xa),
                (f32)(s32)span, (f32)(u32)bar.h);
    tintM = *((u32*)fn_8018D900(0x18));
    fn_80007668((const u8*)&tintM);
    fn_80007698(alpha);
    fn_80007884();
}

static inline void uiDrawEntryCursorAlt(s16 x, s32 top) {
    SpriteTex cursor;
    f32 slide;

    fn_8006ECCC((void*)lbl_80368448, cursor.obj, 0);
    cursor.w = GXGetTexObjWidth(cursor.obj);
    cursor.h = GXGetTexObjHeight(cursor.obj);
    fn_8000A258();
    fn_8000A174((u32*)cursor.obj, 0x10);
    fn_8000A248();

    {
        f32 turn = (f32)(OSGetTick() / ((*(u32*)0x800000f8 >> 2) / 1000) % 500) / lbl_8036BC18;
        f32 c = (f32)cos(lbl_8036BC1C * turn);
        slide = lbl_8036BC20 * (lbl_8036BBD8 + c);
    }
    fn_80007898(1);
    fn_800077D8((f32)(s32)(x - 0x20) - slide,
                0.5f * slide + (f32)(s32)((s16)top + 0xc),
                (f32)(u32)cursor.w, (f32)(u32)cursor.h);
    fn_80007884();
}

void fn_8020197C(StripPaneView* self, void* boxPtr) {
    s16 faceH;
    MenuRow* face;
    s16 faceW;
    s16 baseline;
    s16 width;
    u8* box = (u8*)boxPtr;
    s16 span;
    s16 textW;
    u8 idle;

    face = (MenuRow*)fn_8000B908(box[0x40 + (s8)*(u8*)&((ActionMenuNode*)box)->selected]);
    faceW = face->x;
    faceH = face->y;
    baseline = (s16)fn_800102BC(-1, lbl_8036BBD8);
    textW = (s16)fn_80010B78(((MenuItemView*)(void*)face->text)->caption(), lbl_8036BBD8, -1);
    faceW -= textW / 2;

    if (((ActionMenuNode*)box)->cursorX < 0 || ((ActionMenuNode*)box)->cursorY < 0) {
        ((ActionMenuNode*)box)->cursorX = faceW;
        ((ActionMenuNode*)box)->cursorY = faceH;
    } else {
        ((ActionMenuNode*)box)->cursorX = (s16)((((ActionMenuNode*)box)->cursorX + faceW) / 2);
        ((ActionMenuNode*)box)->cursorY = (s16)((((ActionMenuNode*)box)->cursorY + faceH) / 2);
    }

    fn_8000A258();
    fn_80009C0C(lbl_8036BBF8);
    fn_8000A248();

    {

        f32 shift = 0.5f * (f32)(s32)((s16)self->stripHeight() - baseline);
        uiDrawEntryCursorAlt(((ActionMenuNode*)box)->cursorX, (s32)((f32)((ActionMenuNode*)box)->cursorY + shift));
    }

    if (*(u8*)((u8*)self + 0x24) != 0) {
        width = self->innerWidth();
        span = self->rowHeight();
        fn_8000A258();
        fn_80009C0C(lbl_8036BC24);
        fn_8000A248();

        idle = 0;
        if (((ActionMenuNode*)box)->node.activeChildren == 0 && ((ActionMenuNode*)box)->node.suspends == 0)
            idle = 1;
        uiDrawSelectionBarAlt((s16)(((ActionMenuNode*)box)->cursorX + (textW >> 1)),
                           (s16)(((ActionMenuNode*)box)->cursorY + (span >> 1)), width, idle);

        fn_8000A258();
        fn_80009C0C(lbl_8036BC34);
        fn_8000A248();
    }
}

#pragma opt_loop_invariants off
#pragma opt_dead_assignments off
static inline void outlineCopies(f32 gx0, f32 gy0, f32 gw, f32 gh, f32 z, f32 uu0, f32 uu1, f32 vv0, f32 vv1, u8 da, u8 la) {
    u32 i;
    f32 ox;
    f32 oy;
    f32 sy1;
    f32 sx0;
    f32 k;
    f32 sx1;
    f32 sy0;
    k = f32_1_8037A088;
    for (i = 0; i < 8; i++) {
        ox = k * *(f32*)(s_gradientOutlineDirTable + i * 0xc + 0x0);
        oy = k * *(f32*)(s_gradientOutlineDirTable + i * 0xc + 0x4);
        sx0 = gx0 + ox;
        sy0 = gy0 + oy;
        sx1 = ox + (gx0 + gw);
        sy1 = oy + (gy0 + gh);

            *(f32*)0xCC008000 = sx0;
            *(f32*)0xCC008000 = sy0;
            *(f32*)0xCC008000 = z;
            *(u8*)0xCC008000 = 0;
            *(u8*)0xCC008000 = 0;
            *(u8*)0xCC008000 = 0;
            *(u8*)0xCC008000 = la;
            *(f32*)0xCC008000 = uu0;
            *(f32*)0xCC008000 = vv0;
            *(f32*)0xCC008000 = sx1;
            *(f32*)0xCC008000 = sy0;
            *(f32*)0xCC008000 = z;
            *(u8*)0xCC008000 = 0;
            *(u8*)0xCC008000 = 0;
            *(u8*)0xCC008000 = 0;
            *(u8*)0xCC008000 = la;
            *(f32*)0xCC008000 = uu1;
            *(f32*)0xCC008000 = vv0;
            *(f32*)0xCC008000 = sx1;
            *(f32*)0xCC008000 = sy1;
            *(f32*)0xCC008000 = z;
            *(u8*)0xCC008000 = 0;
            *(u8*)0xCC008000 = 0;
            *(u8*)0xCC008000 = 0;
            *(u8*)0xCC008000 = da;
            *(f32*)0xCC008000 = uu1;
            *(f32*)0xCC008000 = vv1;
            *(f32*)0xCC008000 = sx0;
            *(f32*)0xCC008000 = sy1;
            *(f32*)0xCC008000 = z;
            *(u8*)0xCC008000 = 0;
            *(u8*)0xCC008000 = 0;
            *(u8*)0xCC008000 = 0;
            *(u8*)0xCC008000 = da;
            *(f32*)0xCC008000 = uu0;
            *(f32*)0xCC008000 = vv1;
        }

}

#pragma opt_dead_assignments reset
#pragma opt_loop_invariants reset

}
