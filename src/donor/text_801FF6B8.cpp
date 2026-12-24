#pragma force_active on
#include <dolphin/types.h>
#include "game/record/menu_row.h"
#include "game/record/action_menu_node.h"
#include <dolphin/gxdata.h>
#include "game/render/Prim2D_quad_corners.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "sdk/dolphin/os/OSTime_get_time.h"
#include "sdk/dolphin/gx/GXTexture_obj_getters.h"
#include "game/map/map_cursor_highlight_colours.h"
#include "game/render/gfx_set_colour_packed.h"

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
extern "C" f32 lbl_8036BB58;
extern "C" void* fn_8000B908(u32);
extern "C" s32 fn_80010B78(void*, f32, s32);
extern "C" s32 fn_800102BC(s32, f32);
extern "C" void fn_80007698(s32 alpha);
extern "C" f64 cos(f32 radians);
extern "C" void fn_800076EC(void);
extern "C" f32 lbl_8036BB78;
extern "C" const f32 lbl_8036BB94;
extern "C" const f32 lbl_8036BB98;
extern "C" const f32 lbl_8036BB9C;
extern "C" const f32 lbl_8036BBA0;
extern "C" const f32 lbl_8036BBA4;
extern "C" const f32 lbl_8036BBA8;
extern "C" const f32 lbl_8036BBAC;
extern "C" const f32 lbl_8036BBB0;
extern "C" void fn_80009C0C(f32);
extern "C" void fn_8000A174(u32*, u32);
extern "C" void fn_80007898(s32);
extern "C" void fn_800077D8(f32, f32, f32, f32);
extern u32 lbl_80368438;
extern "C" void fn_800072B0(Tint, Tint, Tint, Tint);
extern "C" void fn_80007698(s32);
extern "C" f32 lbl_8036BB58;
extern "C" f32 lbl_8036BB78;
extern "C" void fn_8006ECCC(void*, void*, s32);
s32 DVDCancelAsync(void*, void (*)(s32, void*));

extern "C" void fn_801FF6B8(StripPaneView* self, void* boxPtr);
extern "C" asm u32 OSGetTick(void);
extern "C" s32 DVDCancelAsync(void* block, void (*cb)(s32, void*));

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

static inline void uiDrawSelectionBar(s16 midX, s16 midY, s16 width, u8 idle) {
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

        f32 turn = (f32)(OSGetTick() / ((*(u32*)0x800000f8 >> 2) / 1000) % 1500) / lbl_8036BBA4;
        f32 c = (f32)cos(lbl_8036BB98 * turn);
        wave = 0.5f * c + 0.5f;
        alpha = (s32)(lbl_8036BBAC * wave + lbl_8036BBA8);
    }
    if ((s16)width < 0x50) {
        width = 0x50;
    }
    fullW = width;
    halfCap = (s16)(fullW >> 1);

    fn_8006ECCC((void*)lbl_80368438, bar.obj, 1);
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
    fn_8006ECCC((void*)lbl_80368438, bar.obj, 2);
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

static inline void uiDrawEntryCursor(s16 x, s32 top) {
    SpriteTex cursor;
    f32 slide;

    fn_8006ECCC((void*)lbl_80368438, cursor.obj, 0);
    cursor.w = GXGetTexObjWidth(cursor.obj);
    cursor.h = GXGetTexObjHeight(cursor.obj);
    fn_8000A258();
    fn_8000A174((u32*)cursor.obj, 0x10);
    fn_8000A248();

    {
        f32 turn = (f32)(OSGetTick() / ((*(u32*)0x800000f8 >> 2) / 1000) % 500) / lbl_8036BB94;
        f32 c = (f32)cos(lbl_8036BB98 * turn);
        slide = lbl_8036BB9C * (lbl_8036BB58 + c);
    }
    fn_80007898(1);
    fn_800077D8((f32)(s32)(x - 0x20) - slide,
                0.5f * slide + (f32)(s32)((s16)top + 0xc),
                (f32)(u32)cursor.w, (f32)(u32)cursor.h);
    fn_80007884();
}

void fn_801FF6B8(StripPaneView* self, void* boxPtr) {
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
    baseline = (s16)fn_800102BC(-1, lbl_8036BB58);
    textW = (s16)fn_80010B78(((MenuItemView*)(void*)face->text)->caption(), lbl_8036BB58, -1);
    faceW -= textW / 2;

    if (((ActionMenuNode*)box)->cursorX < 0 || ((ActionMenuNode*)box)->cursorY < 0) {
        ((ActionMenuNode*)box)->cursorX = faceW;
        ((ActionMenuNode*)box)->cursorY = faceH;
    } else {
        ((ActionMenuNode*)box)->cursorX = (s16)((((ActionMenuNode*)box)->cursorX + faceW) / 2);
        ((ActionMenuNode*)box)->cursorY = (s16)((((ActionMenuNode*)box)->cursorY + faceH) / 2);
    }

    fn_8000A258();
    fn_80009C0C(lbl_8036BB78);
    fn_8000A248();

    {

        f32 shift = 0.5f * (f32)(s32)((s16)self->stripHeight() - baseline);
        uiDrawEntryCursor(((ActionMenuNode*)box)->cursorX, (s32)((f32)((ActionMenuNode*)box)->cursorY + shift));
    }

    if (*(u8*)((u8*)self + 0x24) != 0) {
        width = self->innerWidth();
        span = self->rowHeight();
        fn_8000A258();
        fn_80009C0C(lbl_8036BBA0);
        fn_8000A248();

        idle = 0;
        if (((ActionMenuNode*)box)->node.activeChildren == 0 && ((ActionMenuNode*)box)->node.suspends == 0)
            idle = 1;
        uiDrawSelectionBar((s16)(((ActionMenuNode*)box)->cursorX + (textW >> 1)),
                           (s16)(((ActionMenuNode*)box)->cursorY + (span >> 1)), width, idle);

        fn_8000A258();
        fn_80009C0C(lbl_8036BBB0);
        fn_8000A248();
    }
}

#pragma dont_inline on

}
