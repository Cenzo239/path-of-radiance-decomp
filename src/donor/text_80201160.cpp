#include <dolphin/types.h>
#include "game/record/eu_rgb60_hz_message_node.h"
#include "game/record/eu_rgb60_hz_proc_node.h"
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
extern "C" u8 lbl_802820B8[];
extern u8 lbl_8029B7A4[16];
extern u32 lbl_80368448;
u8 systemDataLanguageFromOS(void);
extern u8 lbl_802820B8[];
extern void* g_eurgb60VideoModeMessTable[];
extern "C" void fn_8005BA08(s32);
extern "C" void fn_800072B0(Tint, Tint, Tint, Tint);
s32 DVDCancelAsync(void*, void (*)(s32, void*));

extern "C" void fn_80201160(EuRgb60HzMessageNode* p);
extern "C" void fn_80201174(EuRgb60HzMessageNode* p);
extern "C" void fn_80201188(EuRgb60HzMessageNode* p);
extern "C" u32 fn_8020119C(void);
extern "C" void* fn_802011D0(void);
extern "C" void fn_80201228(EuRgb60HzProcNode* arg);
extern "C" u32 fn_8020127C(void);
extern "C" void fn_80201290(EuRgb60HzProcNode* self);
extern "C" asm u32 OSDisableInterrupts(void);
extern "C" asm u32 OSRestoreInterrupts(u32 enable);
extern "C" s32 DVDCancelAsync(void* block, void (*cb)(s32, void*));

void fn_80201160(EuRgb60HzMessageNode* p) { u32 v = 0x0; p->phase = v; p->node.wait = 0x4; }

void fn_80201174(EuRgb60HzMessageNode* p) { u32 v = 0x1; p->phase = v; p->node.wait = 0xd2; }

void fn_80201188(EuRgb60HzMessageNode* p) { u32 v = 0x2; p->phase = v; p->node.wait = 0x4; }

u32 fn_8020119C(void) { return ((void*)fn_8000C0C0(lbl_8029B7A4)) != 0; }

void* fn_802011D0(void) {
    EuRgb60HzProcNode* p = (EuRgb60HzProcNode*)((u32)fn_8000CAF0(lbl_8029B7A4, (u32)(3)));
    p->savedHeap = fn_800C4740();
    p->logoHeap = fn_800C4304(lbl_802820B8 + BY_VERSION(0x111, 0x79));
    return p;
}

void fn_80201228(EuRgb60HzProcNode* arg) {
    if (lbl_80368448 != 0) {
        fn_8006EDA0((void**)&lbl_80368448);
    }
    if (arg->messageData != 0) {
        fn_8003F670(arg->messageData);
        arg->messageData = 0;
    }
}

u32 fn_8020127C(void) { return (u32)__cntlzw(lbl_803682A4 & 0x20) >> 5; }

void fn_80201290(EuRgb60HzProcNode* self) {
    s32 enabled = OSDisableInterrupts();

    OSDisableScheduler();
    OSRestoreInterrupts(enabled);
    fn_8005BA08((s8)(u32)self->logoHeap);
    fn_8005C870(lbl_802820B8 + BY_VERSION(0xfc, 0x53), 0);
    fn_8005C870(lbl_802820B8 + 0x68, 0);
    fn_8005BA08((s8)(u32)self->savedHeap);
    enabled = OSDisableInterrupts();
    OSEnableScheduler();
    OSRestoreInterrupts(enabled);
}

}
