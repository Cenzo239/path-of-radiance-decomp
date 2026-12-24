#pragma force_active on
#include <dolphin/types.h>
#include "game/record/confirm_box_fields.h"
#include "game/record/progressive_proc_node.h"
#include <dolphin/gxdata.h>
#include "sdk/dolphin/os/OSInterrupt_enable.h"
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

extern "C" u8 lbl_8029B69C[];
extern "C" u8 lbl_8029B5D0[];
extern "C" u8 lbl_803392D0[];
extern "C" u8 lbl_803392DC[];
extern "C" u8 lbl_8036843C;
extern "C" u8 lbl_8036843D;
extern "C" void* fn_80024398(void* owner, void* target, u8 marker);
#pragma dont_inline on
#include "game/alloc.h"
extern "C" u8 lbl_80281F00[];
extern u8 lbl_80281F00[];
s32 DVDCancelAsync(void*, void (*)(s32, void*));

extern "C" void fn_801FF190(ProgressiveProcNode* self);
extern "C" s32 DVDCancelAsync(void* block, void (*cb)(s32, void*));

#pragma dont_inline off

struct StripPane {
    u8 raw[0x28];
    StripPane(const char** lines);
    ~StripPane();
};

struct PleaseWaitBox : StripPane {
    u8 extra[0x8];
    PleaseWaitBox() : StripPane((const char**)lbl_8029B5D0) {
        u8* strip = (u8*)this;
        ((ConfirmBoxFields*)strip)->window.pane.node.vtable = lbl_8029B69C;
        *(u16*)&((ConfirmBoxFields*)strip)->window.pane.width = 0x180;
        ((ConfirmBoxFields*)strip)->window.pane.x =
            (s16)((0x260 - ((PromptWindow*)strip)->width()) >> 1);
        ((ConfirmBoxFields*)strip)->window.pane.y = 0x120;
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
void fn_801FF190(ProgressiveProcNode* self) {
    u8* box;

    if ((s8)lbl_8036843C == 0) {
        fn_8013CE7C(lbl_803392D0);
        lbl_8036843C = 1;
    }
    if ((s8)lbl_8036843D == 0) {
        fn_8013CE10(lbl_803392DC);
        lbl_8036843D = 1;
    }
    *(void**)(lbl_803392D0 + 0x4) = lbl_80281F00 + BY_VERSION(0x112, 0x7a);
    lbl_803392D0[0x8] = 1;
    lbl_803392D0[0x9] |= (u8)1;
    *(void**)(lbl_803392DC + 0x4) = lbl_80281F00 + BY_VERSION(0x120, 0x88);
    lbl_803392DC[0x8] = 1;
    lbl_803392DC[0x9] |= (u8)1;
    box = (u8*)new PleaseWaitBox;
    *(void**)&((ConfirmBoxFields*)box)->window.caption = lbl_80281F00 + BY_VERSION(0x12d, 0x95);
    fn_80024398(box, self, 0);
}
#pragma opt_propagation reset

#pragma dont_inline on

}
