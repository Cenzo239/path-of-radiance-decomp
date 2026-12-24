#include <dolphin/types.h>
#include "game/record/sand_node.h"
#include <dolphin/gxdata.h>
#include "game/menu/dialog_and_menu_pane_virtuals.h"
#include "game/script/node_system.h"

extern "C" {

extern u32 lbl_80368418;
#pragma dont_inline on
#include "game/alloc.h"
extern u8 lbl_80281EC8[16];
extern u8 lbl_8029B5B0[32];
extern "C" f32 lbl_8036BAD8;
extern "C" u32 lbl_80368418;
extern "C" f32 lbl_8036BADC;
#define DIRegs ((volatile u32*)0xCC006000)
s32 DVDCancelAsync(void*, void (*)(s32, void*));

#define AR_ALIGN32(p) ((u32*)(((u32)(p) + 0x1f) & ~0x1fu))
#define AR_WRITE(mram, aram) AR_DMA(mram, aram, 0)

extern "C" void fn_801FC634(void* parent, f32 scale);
extern "C" void fn_801FC6E0(void* parent, f32 scale);
extern "C" s32 DVDCancelAsync(void* block, void (*cb)(s32, void*));

void fn_801FC634(void* parent, f32 scale) {
    SandNode* panel;

    if (parent == 0) {
        parent = (void*)3;
    }
    panel = (SandNode*)((u32)fn_8000CAF0(lbl_8029B5B0, (u32)parent));
    if (scale <= lbl_8036BADC) {
        scale = lbl_8036BAD8;
    }
    panel->depth = scale;
    panel->layers[0].stepX = -2;
    panel->layers[0].stepY = 0;
    panel->layers[0].alphaFrom = 0;
    panel->layers[0].alphaTo = 0x45;
    panel->layers[1].stepX = -6;
    panel->layers[1].stepY = 0;
    panel->layers[1].alphaFrom = 0;
    panel->layers[1].alphaTo = 0x55;
    fn_8006EEFC((void**)&lbl_80368418, (u8*)lbl_80281EC8 + 0x13);
}

void fn_801FC6E0(void* parent, f32 scale) {
    SandNode* panel;

    if (parent == 0) {
        parent = (void*)3;
    }
    panel = (SandNode*)((u32)fn_8000CAF0(lbl_8029B5B0, (u32)parent));
    if (scale <= lbl_8036BADC) {
        scale = lbl_8036BAD8;
    }
    panel->depth = scale;
    panel->layers[0].stepX = -0x10;
    panel->layers[0].stepY = 0;
    panel->layers[0].alphaFrom = 0x10;
    panel->layers[0].alphaTo = 0x20;
    panel->layers[1].stepX = -0x2c;
    panel->layers[1].stepY = 0;
    panel->layers[1].alphaFrom = 0x20;
    panel->layers[1].alphaTo = 0x40;
    fn_8006EEFC((void**)&lbl_80368418, (u8*)lbl_80281EC8 + 0x13);
}

}
