#pragma force_active on
#include <dolphin/types.h>

extern "C" void* fn_80175CA0(void);

#include "game/alloc.h"
#include "game/record/scroll_pane_fields.h"

extern u8 lbl_8036816C;
extern u32 lbl_80368170;
extern u8 lbl_80368174;
extern u32 lbl_80368178;
extern u8 lbl_8036817C;
extern u32 lbl_80368180;
extern u8 lbl_80368184;
extern u32 lbl_80368188;
extern u8 lbl_80368190;
extern u32 lbl_80368194;
extern u8 lbl_80368198;
extern u32 lbl_8036819C;

extern u8 __vt__8MenuItem[];
extern u8 __vt__8MenuNode[];
extern u8 lbl_80291FF8[];
extern u8 lbl_80292090[];
extern u8 __vt__10ScrollPane[];
extern u8 lbl_802945C0[];
extern u8 lbl_80294BD0[];
extern u8 lbl_80294F30[];
extern u8 lbl_80294F80[];
extern u8 lbl_80294FD0[];
extern u8 lbl_80295020[];
extern u8 lbl_80295070[];
extern u8 lbl_802950C0[];
extern u8 lbl_80295110[];
struct PmfUnit {
    s32 test();
};
typedef s32 (PmfUnit::*UnitTest)();

#pragma dont_inline on

extern "C" void* fn_80175CA0(void) {
    ScrollPaneFields* frame;
    f32 tint;
    if (*(s8*)&lbl_8036816C == 0) {
        lbl_80368170 = (u32)lbl_802950C0;
        lbl_8036816C = 1;
    }
    if (*(s8*)&lbl_80368174 == 0) {
        lbl_80368178 = (u32)lbl_80295070;
        lbl_80368174 = 1;
    }
    if (*(s8*)&lbl_8036817C == 0) {
        lbl_80368180 = (u32)lbl_80295020;
        lbl_8036817C = 1;
    }
    if (*(s8*)&lbl_80368184 == 0) {
        *(u32*)&lbl_80368188 = (u32)__vt__8MenuItem;
        *(u32*)&lbl_80368188 = (u32)lbl_80292090;
        *(u32*)&lbl_80368188 = (u32)lbl_80295110;
        *(u32*)&lbl_80368188 = (u32)lbl_80294FD0;
        lbl_80368184 = 1;
    }
    if (*(s8*)&lbl_80368190 == 0) {
        lbl_80368194 = (u32)lbl_80294F80;
        lbl_80368190 = 1;
    }
    if (*(s8*)&lbl_80368198 == 0) {
        lbl_8036819C = (u32)lbl_80294F30;
        lbl_80368198 = 1;
    }
    frame = (ScrollPaneFields*)(gameAlloc(0x24));
    if (frame != 0) {
        frame->node.vtable = (void*)__vt__8MenuNode;
        frame->node.listVtable = (u32)lbl_802945C0;
        frame->node.vtable = (void*)__vt__10ScrollPane;
        frame->x = 0;
        tint = 0.0f;
        frame->y = 0;
        frame->width = 0x80;
        frame->height = 0;
        frame->insetX = 2;
        frame->insetY = 0xc;
        frame->rowOffsetX = 0x10;
        frame->rowOffsetY = 0;
        frame->depth = tint;
        frame->rowHeight = 0x20;
        frame->openFrames = 4;
        frame->node.vtable = (void*)lbl_80291FF8;
        *(s16*)((u8*)frame + 0x20) = 2;
        frame->node.vtable = (void*)lbl_80294BD0;
    }
    return frame;
}
