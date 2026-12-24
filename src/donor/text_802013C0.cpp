#pragma force_active on
#include <dolphin/types.h>
#include "game/record/confirm_box_fields.h"
#include "game/record/action_menu_node.h"
#include "game/record/eu_rgb60_hz_proc_node.h"
#include <dolphin/gxdata.h>
#include "sdk/dolphin/os/OSInterrupt_enable.h"
#include "sdk/dolphin/os/OSRtc.h"
#include "sdk/dolphin/os/OSThread_scheduler.h"
#include "game/menu/camera_list_pick.h"
#include "game/system/heap_set_current.h"
#include "game/version.h"

struct PromptWindowHead {
    u8 head[0x4];
};
struct PromptWindow : PromptWindowHead {
    virtual void* text();
    virtual s32 startUnselected();
    virtual void draw();
    virtual void onOpen();
    virtual void onClose(void*);
    virtual void layoutRows();
    virtual s32 cancel();
    virtual s32 helpToggle(void*, void*);
    virtual s32 pressZ();
    virtual s32 pressStart();
    virtual void drawCursor(void*);
    virtual void moveCursor(void*);
    virtual void sideInput(void*, void*);
    virtual void rowlessInput();
    virtual u8 pollInput(void*, u8*);
    virtual void* rowAt(s32);
    virtual s32 insetX();
    virtual s32 insetY();
    virtual s16 width();
    virtual s32 height();
};

extern "C" {

extern "C" void* fn_80024398(void* owner, void* target, u8 marker);
extern "C" u8 lbl_8029B798[];
extern "C" u8 lbl_80339348[];
extern "C" u8 lbl_80339354[];
extern "C" u8 lbl_8036844C;
extern "C" u8 lbl_8036844D;
#pragma dont_inline on
#include "game/alloc.h"
extern "C" u8 lbl_8029B864[];
extern "C" u8 lbl_802820B8[];
extern u8 lbl_802820B8[];
s32 DVDCancelAsync(void*, void (*)(s32, void*));

extern "C" void fn_802013C0(EuRgb60HzProcNode* self);
extern "C" s32 DVDCancelAsync(void* block, void (*cb)(s32, void*));

#pragma dont_inline off

struct StripPane {
    u8 raw[0x28];
    StripPane(const char** lines);
    ~StripPane();
};

struct ConfirmBox : StripPane {
    u8 extra[0x8];
    ConfirmBox() : StripPane((const char**)lbl_8029B798) {
        u8* strip = (u8*)this;
        ((ConfirmBoxFields*)strip)->window.pane.node.vtable = lbl_8029B864;
        *(u16*)&((ConfirmBoxFields*)strip)->window.pane.width = 0x1c0;
        *(u16*)&((ConfirmBoxFields*)strip)->window.pane.height = BY_VERSION(0xc8, 0xac);
        ((ConfirmBoxFields*)strip)->window.pane.x =
            (s16)((0x260 - ((PromptWindow*)strip)->width()) >> 1);
        ((ConfirmBoxFields*)strip)->window.pane.y = (s16)(0x1a8 - ((PromptWindow*)strip)->height());
        ((ConfirmBoxFields*)strip)->window.isConfirm = 1;
    }
    static void* operator new(unsigned long n) { return gameAlloc((s32)n); }
};

static inline void schedulerLockBrief(void) {
    s32 enabled = OSDisableInterrupts();
    OSDisableScheduler();
    OSRestoreInterrupts(enabled);
}

static inline void schedulerUnlockBrief(void) {
    s32 enabled = OSDisableInterrupts();
    OSEnableScheduler();
    OSRestoreInterrupts(enabled);
}

#pragma opt_propagation off
void fn_802013C0(EuRgb60HzProcNode* self) {
    u8* box;
    ActionMenuNode* panel;
    s8 idle;

    if ((s8)lbl_8036844C == 0) {
        fn_8013CE7C(lbl_80339348);
        lbl_8036844C = 1;
    }
    if ((s8)lbl_8036844D == 0) {
        fn_8013CE10(lbl_80339354);
        lbl_8036844D = 1;
    }
    *(void**)(lbl_80339348 + 0x4) = lbl_802820B8 + BY_VERSION(0x116, 0x7e);
    lbl_80339348[0x8] = 1;
    lbl_80339348[0x9] |= (u8)1;
    *(void**)(lbl_80339354 + 0x4) = lbl_802820B8 + BY_VERSION(0x129, 0x91);
    lbl_80339354[0x8] = 1;
    lbl_80339354[0x9] |= (u8)1;
    box = (u8*)new ConfirmBox;
    *(void**)&((ConfirmBoxFields*)box)->window.caption = lbl_802820B8 + BY_VERSION(0x13b, 0xa3);
    panel = (ActionMenuNode*)fn_80024398(box, self, 0);
    idle = !OSGetEuRgb60Mode();
    panel->selected = idle;
    panel->prevSelected = idle;
}
#pragma opt_propagation reset

#pragma dont_inline on

}
