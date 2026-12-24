#include <dolphin/types.h>
#include "game/record/progressive_message_node.h"
#include "game/record/progressive_proc_node.h"
#include <dolphin/gxdata.h>
#include "game/system/heap_set_current.h"
#include "game/system/heap_slots.h"
#include "sdk/dolphin/os/OSInterrupt_enable.h"
#include "game/system/resident_open_modes.h"
#include "sdk/dolphin/os/OSThread_scheduler.h"
#include "game/menu/dialog_and_menu_pane_virtuals.h"
#include "game/script/node_system.h"
#include "game/system/resident_release.h"
#include "game/version.h"

struct Tint {
    Tint() {}
    u8 v[4];
};

extern "C" {

extern u32 lbl_803682A4;
#pragma dont_inline on
#include "game/alloc.h"
extern "C" u8 lbl_80281F00[];
extern u8 lbl_8029B5DC[16];
extern u32 lbl_80368438;
u8 systemDataLanguageFromOS(void);
extern u8 lbl_80281F00[];
extern void* g_progressiveVideoModeMessTable[];
extern "C" void fn_8005BA08(s32);
extern "C" void fn_800072B0(Tint, Tint, Tint, Tint);
s32 DVDCancelAsync(void*, void (*)(s32, void*));

extern "C" void fn_801FEF30(ProgressiveMessageNode* p);
extern "C" void fn_801FEF44(ProgressiveMessageNode* p);
extern "C" void fn_801FEF58(ProgressiveMessageNode* p);
extern "C" u32 fn_801FEF6C(void);
extern "C" void* fn_801FEFA0(void);
extern "C" void fn_801FEFF8(ProgressiveProcNode* arg);
extern "C" u32 fn_801FF04C(void);
extern "C" void fn_801FF060(ProgressiveProcNode* self);
extern "C" asm u32 OSDisableInterrupts(void);
extern "C" asm u32 OSRestoreInterrupts(u32 enable);
extern "C" s32 DVDCancelAsync(void* block, void (*cb)(s32, void*));

void fn_801FEF30(ProgressiveMessageNode* p) { u32 v = 0x0; p->phase = v; p->node.wait = 0x4; }

void fn_801FEF44(ProgressiveMessageNode* p) { u32 v = 0x1; p->phase = v; p->node.wait = 0xd2; }

void fn_801FEF58(ProgressiveMessageNode* p) { u32 v = 0x2; p->phase = v; p->node.wait = 0x4; }

u32 fn_801FEF6C(void) { return ((void*)fn_8000C0C0(lbl_8029B5DC)) != 0; }

void* fn_801FEFA0(void) {
    ProgressiveProcNode* p = (ProgressiveProcNode*)((u32)fn_8000CAF0(lbl_8029B5DC, (u32)(3)));
    p->savedHeap = fn_800C4740();
    p->logoHeap = fn_800C4304(lbl_80281F00 + BY_VERSION(0x10d, 0x75));
    return p;
}

void fn_801FEFF8(ProgressiveProcNode* arg) {
    if (lbl_80368438 != 0) {
        fn_8006EDA0((void**)&lbl_80368438);
    }
    if (arg->messageData != 0) {
        fn_8003F670(arg->messageData);
        arg->messageData = 0;
    }
}

u32 fn_801FF04C(void) { return (u32)__cntlzw(lbl_803682A4 & 0x20) >> 5; }

void fn_801FF060(ProgressiveProcNode* self) {
    s32 enabled = OSDisableInterrupts();

    OSDisableScheduler();
    OSRestoreInterrupts(enabled);
    fn_8005BA08((s8)(u32)self->logoHeap);
    fn_8005C870(lbl_80281F00 + BY_VERSION(0xf6, 0x4d), 0);
    fn_8005C870(lbl_80281F00 + 0x64, 0);
    fn_8005BA08((s8)(u32)self->savedHeap);
    enabled = OSDisableInterrupts();
    OSEnableScheduler();
    OSRestoreInterrupts(enabled);
}

}
