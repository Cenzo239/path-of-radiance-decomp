#pragma force_active on
#include <dolphin/types.h>
#include "game/record/skill_record.h"
#include "game/record/bases_manage_node.h"
#include "game/record/message_window_fields.h"
#include "game/bases/deploy_entry_under_cursor.h"
#include "game/menu/message_window_build.h"
#include "game/menu/pane_caption_from_id.h"
#include "game/menu/pane_layout_front_child.h"
#include "game/unit/key_item_action.h"
#include "game/sound/sound_cue_manager.h"

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

struct ScreenPoint {
    ScreenPoint() {}
    s16 down;
    s16 across;
};

struct PaneSize {
    s16 w;
    s16 h;
    PaneSize(s16 i_w, s16 i_h) : w(i_w), h(i_h) {}
};

class Row {};
typedef u8 (Row::*RowPred)(void*);
typedef void (Row::*RowDraw)(void*);

extern "C" {

extern u32 strlen(const char*);
extern void fn_8000C188(void*);
extern void* fn_8013FF94(void*, s32, s32);
extern void fn_80167190(void*, f32, f32, void*);
extern u32 lbl_80368DC4;
extern u8 lbl_80330D68[];
extern void fn_801673D0(void*);
extern void fn_8016758C(void*, f32, f32, void*, void*);
extern u8 fn_80166D8C(void*);
extern void fn_800E8BF8(void*, Vec3, Vec3, u32, f32);
#include "game/alloc.h"
extern void* fn_80024398(void*, void*, s32);
extern void fn_80140258(void*, void*, const PaneSize&, s32);

extern void fn_800C96F8(void*, const char*, u32);
extern void fn_8000C070(void*, u32);
#include "game/class/menu_item.h"
#include "game/class/menu_node.h"
#include "game/class/entry_plate.h"
#include "game/action_record.h"
#include "game/record/pad_record.h"
#include "game/record/ui_frame_fields.h"
extern void CARDGetSerialNo(s32, long long*);
extern long long OSGetTime(void);
}

extern u32 lbl_80367240;
extern u8 lbl_8027C698[];
extern ActionData lbl_802EF4C8;
extern u8 lbl_80367110[8];

static inline u8 scriptInputHeld(void) {
    return (*(u32*)lbl_80367110 & 0x10) && !(*(u32*)lbl_80367110 & 0x20);
}

extern "C" {

#pragma opt_common_subs off
#pragma dont_inline on
void fn_801B9818(void* confirmNode) {
    void* self = confirmNode;
    MessageWindowFields* list;
    u8* name;
    void* help;
    s32 i;

    list = (MessageWindowFields*)fn_8013BC10((u8*)lbl_8027C698 + 0xdf, (u8*)lbl_8027C698 + 0xec);
    list->pane.width = 0xe8;
    list->pane.x = 0x148;
    list->pane.y = 0x38;
    list->isConfirm = 1;
    for (i = 0; ((MessageWindowDepth*)list)->rowAt(i) != 0; i++) {
        CameraListPickStyle* row = (CameraListPickStyle*)((MessageWindowDepth*)list)->rowAt(i);

        row->setMode(2);
        row->clearFlags(3);
    }
    fn_80024398(list, self, 0);
    name = (u8*)fn_8013FF94(self, 0x82, 0);
    u32 len = strlen((const char*)lbl_8027C698 + 0xf7);
    fn_800C96F8(name + 0x3c, (const char*)lbl_8027C698 + 0xf7, len);
    help = fn_8013FF94(self, -0x1000, 0);
    if (help != 0) {
        fn_801658DC(help, (u8*)lbl_8027C698 + 0xf8);
    }
}
#pragma opt_common_subs reset

#pragma dont_inline off

void fn_801B9978(void* basesManageNode) {
    BasesManageNode* self = (BasesManageNode*)basesManageNode;
    void* list;
    UiFrameFields* pane;
    void* row;
    u32 hits;
    u32 at;
    u32 at2;

    list = self->skillList;
    pane = (UiFrameFields*)(fn_8013FF94(basesManageNode, 0x108, 0));
    row = fn_8017B908((DeployRosterFields*)list);
    fn_8013FDA0((ListPane*)basesManageNode);
    if (row != fn_8017B908((DeployRosterFields*)list)) {
        row = fn_8017B908((DeployRosterFields*)list);
        if (fn_80166D8C(lbl_80330D68) != 0) {
            if (row != 0) {
                const ScreenPoint& got = ((DeployRoster*)list)->cursorScreenPos();

                at = *(u32*)&got;
                fn_80167190(lbl_80330D68, (f32)*(s16*)&at, (f32)*(s16*)((u8*)&at + 2), fn_80105814(row));
            } else {
                fn_801673D0(lbl_80330D68);
            }
        }
    }
    *(void**)((u8*)pane + 0x3c) = row;

    if (scriptInputHeld()) {
        return;
    }
    hits = ((PadRecord*)lbl_80367240)->buttons & (((PadRecord*)lbl_80367240)->prevButtons ^ ((PadRecord*)lbl_80367240)->buttons);

    if ((hits & 0x100) != 0 && row != 0 && fn_80166D8C(lbl_80330D68) == 0) {
        lbl_802EF4C8.extra[0] = ((SkillRecord*)row)->index;
        fn_801475FC((u8*)lbl_8027C698 + 0x10c, 0x64);
        fn_8000C188(basesManageNode);
        return;
    }
    if ((hits & 0x800) != 0 && fn_80166D8C(lbl_80330D68) == 0 && row != 0) {
        const ScreenPoint& got = ((DeployRoster*)list)->cursorScreenPos();

        at2 = *(u32*)&got;
        fn_8016758C(lbl_80330D68, (f32)*(s16*)&at2, (f32)*(s16*)((u8*)&at2 + 2), basesManageNode, fn_80105814(row));
        *(u32*)lbl_80330D68 = *(u32*)lbl_80330D68 | lbl_80368DC4;
        return;
    }
    if ((hits & 0xa00) != 0 && fn_80166D8C(lbl_80330D68) != 0) {
        fn_801673D0(lbl_80330D68);
        return;
    }
    if ((hits & 0x200) != 0 && fn_80166D8C(lbl_80330D68) == 0) {
        fn_80140258(basesManageNode, pane, PaneSize(0x260, pane->top), 1);
        pane = (UiFrameFields*)(fn_8013FF94(basesManageNode, 0x82, 0));
        fn_80140258(basesManageNode, pane, PaneSize(pane->left, -0x3a), 0);
        fn_801475FC((u8*)lbl_8027C698 + 0x11c, 0x64);
        fn_8000C070(basesManageNode, 0x11);
    }
}

#pragma dont_inline on

}

namespace _merged_fn_801E7898 {
extern "C" {
extern void CARDGetSerialNo(s32, long long*);
extern long long OSGetTime(void);

extern "C" void fn_801E4380(void);

#pragma init(fn_801E4380)

}
}
