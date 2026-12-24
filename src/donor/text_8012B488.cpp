#pragma force_active on
#include <dolphin/types.h>
#include "game/record/scene_viewer_node.h"
#include "game/render/Prim2D_colour_flip.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/system/resident_open_modes.h"
#include "game/system/resident_symbol_name.h"
#include "game/ui/portrait_mouth_blink_and_release.h"
#include "game/ui/rect_size.h"
#include "game/render/gfx_append_text.h"
#include "game/script/node_system.h"
#include "game/system/resident_release.h"

extern "C" void fn_800077D8(f32, f32, f32, f32);
extern "C" void fn_80007858(f32, f32);
extern "C" void fn_80007870(f32);
extern "C" void fn_80007884(void);
extern "C" void fn_80007898(s32);
extern "C" void fn_80009D74(f32, f32, f32, f32);
extern "C" void fn_8000A174(s32, s32);
extern "C" s32 fn_8000CEE4(s32);
extern "C" void fn_8001003C(s16, s16, u8, u8, u8, f32, f32, void*, ...);
extern "C" void* fn_80024398(void*, void*, s32);
extern "C" void* fn_8007BD30(s32, void*, s32, s32, s32, s32, void*);
extern "C" s32* fn_8007C3F8(void);
extern "C" s32 fn_8007C400(void);
#include "game/alloc.h"
#include "game/record/pad_record.h"
#include "game/record/scene_viewer_rect_fields.h"
extern "C" void* sprintf(void*, void*, ...);

extern u32 lbl_80367240;
extern u32 lbl_80367A88;
extern u32 lbl_80367A9C;

extern const u8 lbl_802758F8[];
extern u8 lbl_80290C44[];

#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on

#pragma dont_inline off

static inline void rectBinOpenImpl(void* parent) {
    SceneViewerNode* o;
    s32 off;
    void* h;
    s32 i;
    o = (SceneViewerNode*)(((void*)fn_8000CAA0(lbl_80290C44, (s32)parent)));
    h = fn_8005C84C((u8*)lbl_802758F8 + 0x21);
    o->pageCount = (u32)((s32)fn_8003F47C(h));
    *(void**)&o->pageNames = gameAllocArray(o->pageCount << 2);
    for (i = 0, off = 0; i < o->pageCount; i++, off += 4) {
        *(void**)((u8*)o->pageNames + off) = fn_8003F224(h, i);
    }
    o->page = 0;
    o->pendingPage = 0;
    o->listToggle = 0;
    o->cardsShown = 0;
    o->cardB = 0;
    o->cardA = 0;
}

extern "C" void fn_8012B488(void* parent) {
    rectBinOpenImpl(parent);
}
#pragma dont_inline reset

#pragma dont_inline off
#pragma dont_inline on

#pragma dont_inline off
static inline bool entryIsLeader(u8* e) {
    return *(s8*)(e + 3) == *(s8*)(e + 5) && *(s8*)(e + 4) == 'L';
}

static inline void* randomLeader() {
    s32* list = ((s32*)fn_8007C3F8());
    struct {
        s32* at;
    } p;
    s32 cnt = 0;
    s32 i;
    for (i = 0, p.at = list; i < fn_8007C400(); i++) {
        if (entryIsLeader((u8*)*p.at)) cnt++;
        p.at += 8;
    }
    cnt = fn_8000CEE4(cnt);
    struct {
        s32* at;
    } q;
    s32 j;
    q.at = list;
    for (j = 0; j < fn_8007C400(); j++) {
        if (entryIsLeader((u8*)*q.at) && --cnt == 0) return (void*)list[j * 8];
        q.at += 8;
    }
    return 0;
}

extern "C" void fn_8012B554(SceneViewerNode* sceneViewer) {
    if (sceneViewer->cardsShown != 0) {
        sceneViewer->cardsShown = (sceneViewer->cardsShown == 0);
        if (sceneViewer->cardsShown != 0) {
            sceneViewer->cardA = (u8*)fn_8007BD30(0, randomLeader(), 0xcc, 0x128, 0x81, 0, sceneViewer);
            sceneViewer->cardB = (u8*)fn_8007BD30(1, randomLeader(), 0x194, 0x128, 0x80, 0, sceneViewer);
            *(u8*)(sceneViewer->cardA + 0x42) = 0xff;
            *(u8*)(sceneViewer->cardB + 0x42) = 0xff;
        } else {
            fn_8007ADC8(0);
            fn_8007ADC8(1);
            sceneViewer->cardB = 0;
            sceneViewer->cardA = 0;
        }
    }
}
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off

#pragma opt_propagation off
extern "C" void fn_8012B7DC(SceneViewerNode* sceneViewer) {
    char buf[64];
    f32 speed;
    u32 held;
    speed = 1.0f;
    if ((((PadRecord*)lbl_80367240)->buttons & 0x10) != 0) {
        speed = 0.100000001f;
    }
    ((SceneViewerRectFields*)lbl_80367A88)->x -= speed * (f32)*(s8*)(((PadRecord*)lbl_80367240)->raw + 2) / 8.0f;
    ((SceneViewerRectFields*)lbl_80367A88)->y += speed * (f32)*(s8*)(((PadRecord*)lbl_80367240)->raw + 3) / 8.0f;
    ((SceneViewerRectFields*)lbl_80367A88)->scaleX =
        ((SceneViewerRectFields*)lbl_80367A88)->scaleX - (speed * (f32)*(u8*)(((PadRecord*)lbl_80367240)->raw + 6)) / 5000.0f;
    ((SceneViewerRectFields*)lbl_80367A88)->scaleX =
        ((SceneViewerRectFields*)lbl_80367A88)->scaleX + (speed * (f32)*(u8*)(((PadRecord*)lbl_80367240)->raw + 7)) / 5000.0f;
    if (((SceneViewerRectFields*)lbl_80367A88)->scaleX < 0.2f) {
        ((SceneViewerRectFields*)lbl_80367A88)->scaleX = 0.2f;
    }
    ((SceneViewerRectFields*)lbl_80367A88)->scaleY = ((SceneViewerRectFields*)lbl_80367A88)->scaleX;
    ((SceneViewerRectFields*)lbl_80367A88)->angle += speed * (f32)*(s8*)(((PadRecord*)lbl_80367240)->raw + 4) / 16.0f;
    held = ((PadRecord*)lbl_80367240)->buttons;
    if ((held & (((PadRecord*)lbl_80367240)->prevButtons ^ held) & 0x1000) != 0) {
        ((SceneViewerRectFields*)lbl_80367A88)->z = 0.0f;
        ((SceneViewerRectFields*)lbl_80367A88)->y = 0.0f;
        ((SceneViewerRectFields*)lbl_80367A88)->x = 0.0f;
        ((SceneViewerRectFields*)lbl_80367A88)->scaleY = 1.0f;
        ((SceneViewerRectFields*)lbl_80367A88)->scaleX = 1.0f;
        ((SceneViewerRectFields*)lbl_80367A88)->angle = 0.0f;
        fn_80109EEC((void*)lbl_80367A88);
    }
    sceneViewer->captionAlpha -= 1;
    if (sceneViewer->captionAlpha < 0) {
        sceneViewer->captionAlpha = 0;
    }
    if ((((PadRecord*)lbl_80367240)->buttons & 0x10) != 0) {
        sceneViewer->captionAlpha = 0xff;
    }
    if (sceneViewer->captionAlpha != 0) {
        fn_8000A258();
        fn_80009D74(0.0f, 0.0f, 0.0f, 1.0f);
        fn_8000A174(0, 0x13);
        fn_8000A248();
        sprintf(buf, (u8*)lbl_802758F8 + 0x2c, (s32)((SceneViewerRectFields*)lbl_80367A88)->x, (s32)((SceneViewerRectFields*)lbl_80367A88)->y);
        fn_80007898(7);
        fn_80007698(sceneViewer->captionAlpha & 0xff);
        fn_80007858(16.0f, 16.0f);
        fn_80007124((u8*)buf);
        fn_80007884();
        sprintf(buf, (u8*)lbl_802758F8 + 0x39, (s32)(100.0f * ((SceneViewerRectFields*)lbl_80367A88)->scaleX));
        fn_80007898(7);
        fn_80007698(sceneViewer->captionAlpha & 0xff);
        fn_80007858(16.0f, 40.0f);
        fn_80007124((u8*)buf);
        fn_80007884();
        sprintf(buf, (u8*)lbl_802758F8 + 0x45, (s32)((SceneViewerRectFields*)lbl_80367A88)->angle);
        fn_80007898(7);
        fn_80007698(sceneViewer->captionAlpha & 0xff);
        fn_80007858(16.0f, 64.0f);
        fn_80007124((u8*)buf);
        fn_80007884();
        fn_8000A258();
        fn_80009D74(0.0f, 0.0f, 10.0f, 1.0f);
        fn_8000A174(0, 0x10);
        fn_8000A248();
        fn_80007898(1);
        fn_800077D8(16.0f, 16.0f, 144.0f, 72.0f);
        fn_800076AC(0, 0, 0, sceneViewer->captionAlpha & 0xff);
        fn_80007884();
    }
    {
        PadRecord* inp = (PadRecord*)lbl_80367240;
        if ((inp->slowRepeat & 9) != 0) {
            sceneViewer->pendingPage = (s32)sceneViewer->page + sceneViewer->pageCount + -1;
            sceneViewer->pendingPage = (s32)sceneViewer->pendingPage % sceneViewer->pageCount;
            fn_8000C188((u8*)sceneViewer);
        } else if ((inp->slowRepeat & 6) != 0) {
            sceneViewer->pendingPage = (s32)sceneViewer->page + 1;
            sceneViewer->pendingPage = (s32)sceneViewer->pendingPage % sceneViewer->pageCount;
            fn_8000C188((u8*)sceneViewer);
        } else {
            held = inp->buttons;
            if ((held & 0x210) == 0x210) {
                sceneViewer->pendingPage = 9999;
                fn_8000C188((u8*)sceneViewer);
            } else {
                if ((held & (inp->prevButtons ^ held) & 0x400) != 0) {
                    sceneViewer->listToggle += 1;
                }
                held = ((PadRecord*)lbl_80367240)->buttons;
                if ((held & (((PadRecord*)lbl_80367240)->prevButtons ^ held) & 0x800) != 0) {
                    sceneViewer->cardsShown = (sceneViewer->cardsShown == 0);
                    if (sceneViewer->cardsShown != 0) {
                        sceneViewer->cardA = (u8*)fn_8007BD30(0, randomLeader(), 0xcc, 0x128, 0x81, 0, sceneViewer);
                        sceneViewer->cardB = (u8*)fn_8007BD30(1, randomLeader(), 0x194, 0x128, 0x80, 0, sceneViewer);
                        *(u8*)(sceneViewer->cardA + 0x42) = 0xff;
                        *(u8*)(sceneViewer->cardB + 0x42) = 0xff;
                    } else {
                        fn_8007ADC8(0);
                        fn_8007ADC8(1);
                        sceneViewer->cardB = 0;
                        sceneViewer->cardA = 0;
                    }
                }
                held = ((PadRecord*)lbl_80367240)->buttons;
                if ((held & (((PadRecord*)lbl_80367240)->prevButtons ^ held) & 0x100) != 0) {
                    fn_80024398((void*)&lbl_80367A9C, sceneViewer, 0);
                    return;
                }
            }
        }
    }
    if ((sceneViewer->listToggle & 1) == 0) {
        fn_8000A258();
        fn_80009D74(0.0f, 0.0f, 0.0f, 1.0f);
        fn_8000A174(0, 0x13);
        fn_8000A248();
        s32 y;
        s32 i;
        u8* strs;
        i = 0;
        strs = (u8*)lbl_802758F8;
        y = 0x10;
        do {
            bool lit = i == 8;
            s32 n = sceneViewer->pageCount;
            s32 slot = (n + (s32)sceneViewer->page + -8 + i) % n;
            fn_8001003C(0x168, y, lit, 0, 1, 1.0f, 0.0f, strs + 0x4c, slot + 1, n, *(s32*)((s32)sceneViewer->pageNames + slot * 4) + 4);
            i += 1;
            y += 0x18;
        } while (i < 0x12);
        fn_8001003C(0xe0, 0x140, 1, 0, 1, 1.0f, 0.0f, (u8*)lbl_802758F8 + 0x5a);
        fn_8001003C(0xe0, 0x158, 1, 0, 1, 1.0f, 0.0f, (u8*)lbl_802758F8 + 0x64);
        fn_8001003C(0xe0, 0x170, 1, 0, 1, 1.0f, 0.0f, (u8*)lbl_802758F8 + 0x6e);
        fn_8001003C(0xe0, 0x188, 1, 0, 1, 1.0f, 0.0f, (u8*)lbl_802758F8 + 0x7e);
        fn_8001003C(200, 0x1a0, 1, 0, 1, 1.0f, 0.0f, (u8*)lbl_802758F8 + 0x90);
        fn_8001003C(0x50, 0x140, 1, 0, 1, 1.0f, 0.0f, (u8*)lbl_802758F8 + 0xa4);
        fn_8001003C(0x38, 0x158, 1, 0, 1, 1.0f, 0.0f, (u8*)lbl_802758F8 + 0xae);
        fn_8001003C(0x38, 0x170, 1, 0, 1, 1.0f, 0.0f, (u8*)lbl_802758F8 + 0xc0);
        fn_8001003C(0x50, 0x188, 1, 0, 1, 1.0f, 0.0f, (u8*)lbl_802758F8 + 0xd1);
        fn_8001003C(0x38, 0x1a0, 1, 0, 1, 1.0f, 0.0f, (u8*)lbl_802758F8 + 0xdd);
        fn_8000A258();
        fn_80009D74(0.0f, 0.0f, 10.0f, 1.0f);
        fn_8000A174(0, 0x10);
        fn_8000A248();
        fn_80007898(1);
        fn_800077D8(352.0f, 0.0f, 608.0f, 480.0f);
        fn_800076AC(0, 0, 0, 0xb4);
        fn_80007870(8.0f);
        fn_80007884();
    }
}
#pragma opt_propagation reset
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
