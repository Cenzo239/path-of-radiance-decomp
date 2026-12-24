#pragma force_active on
#include <dolphin/types.h>
#include "game/record/pad_record.h"
#include "game/record/tutorial_menu_node.h"
#include "game/system_data_record.h"
#include "game/event/tutorial_script_commands.h"
#include "game/menu/dlist_init_b.h"
#include "game/menu/tutorial_board_select_tab.h"
#include "game/render/screen_fade_start.h"
extern "C" {

extern "C" void  fn_800C0818(s32);
extern "C" void* fn_8000CAA0(void*, void*);
extern "C" void  fn_8000C070(void*, s32);
extern "C" void  fn_801E4900(void*, TutorialMenuNode*);
extern "C" void  fn_801E80B4(TutorialMenuNode*);
extern "C" void  fn_801E8D34(void*);
extern "C" u8    fn_80166D8C(void*);
extern "C" void  fn_801673D0(void*);
extern "C" void  fn_8016758C(void*, float, float, void*, void*);
extern "C" void  fn_801475FC(void*, s32);
#include "game/alloc.h"
#include "game/version.h"

extern u32 lbl_80367110;
extern u32 lbl_80367240;
extern u8  lbl_80330D68[];
extern u32 lbl_80368DC4;
extern SystemData lbl_80331FB8;
extern u8  lbl_80299FE0[];
extern u8  lbl_80299FA8[];
extern u8  lbl_8027EB78[];

void fn_801E4540(void* self) {
    TutorialMenuNode* tutorialMenuNode;
    fn_800C0818(1);
    fn_8008A290(1, 0);
    void* events = fn_801270A4();
    tutorialMenuNode = (TutorialMenuNode*)fn_8000CAA0(lbl_80299FE0, events);
    if (tutorialMenuNode) {
        s32 zero = 0;
        s32 scrollStep = 8;
        tutorialMenuNode->tab = (u8)zero;
        tutorialMenuNode->column = (u8)zero;
        tutorialMenuNode->group = (u8)zero;
        tutorialMenuNode->row = (u8)zero;
        tutorialMenuNode->fade = (u8)zero;
        tutorialMenuNode->scroll = (s16)zero;
        tutorialMenuNode->scrollGoal = (s16)zero;
        tutorialMenuNode->scrollStep = (s16)scrollStep;
        tutorialMenuNode->arrowX = -1;
        tutorialMenuNode->arrowY = -1;
        *(u32*)&tutorialMenuNode->dataFile = (u32)zero;
        *(u32*)&tutorialMenuNode->chapterNames = (u32)zero;
        *(u32*)&tutorialMenuNode->categoryNames = (u32)zero;
        *(u32*)&tutorialMenuNode->initialNames = (u32)zero;
        fn_80142060((void*)((u8*)(void*)tutorialMenuNode + 0x50));
        tutorialMenuNode->scrollBar = 0;
        tutorialMenuNode->heading = 0;
        tutorialMenuNode->sheet = 0;
    }
    fn_8000C070(tutorialMenuNode, 3);
}

void* fn_801E45FC(void) {
    return ((void**)lbl_80299FA8)[1];
}

void fn_801E460C(TutorialMenuNode* tutorialMenuNode) {
    s16 at[2];
    u32 raw;
    PadRecord* pad;
    void* name;
    s32 tab;
    s16 step;
    u8 busy;
    u32 state;
    u32 keys;
    u32 down;
    TutorialMenuNode* self;

    self = tutorialMenuNode;
    busy = 0;
    state = lbl_80367110;
    if ((state & 0x10) != 0 && (state & 0x20) == 0) {
        busy = 1;
    }
    if (busy != 0) {
        return;
    }
    pad = (PadRecord*)lbl_80367240;
    down = pad->buttons;
    keys = down & (pad->prevButtons ^ down);
    if ((keys & 0x100) != 0 && (s32)*(u8*)&self->column == 1
        && fn_80166D8C(lbl_80330D68) == 0) {
        fn_8000C070(self, 2);
    } else if ((keys & 0x40) != 0 && fn_80166D8C(lbl_80330D68) == 0) {
        tab = (s8)self->tab;
        if (tab > 0) {
            fn_801E4C48(self, (s8)(tab - 1));
        } else {
            fn_801E4C48(self, 2);
        }
        fn_801475FC((void*)(lbl_8027EB78 + BY_VERSION(0x158, 0x13F)), 100);
    } else if ((keys & 0x20) != 0 && fn_80166D8C(lbl_80330D68) == 0) {
        tab = (s8)self->tab;
        if (tab < 2) {
            fn_801E4C48(self, (s8)(tab + 1));
        } else {
            fn_801E4C48(self, 0);
        }
        fn_801475FC((void*)(lbl_8027EB78 + BY_VERSION(0x158, 0x13F)), 100);
    } else if ((keys & 0x800) != 0 && fn_80166D8C(lbl_80330D68) == 0) {
        fn_801E4900(&raw, self);
        name = 0;
        *(u32*)at = raw;
        switch ((s32)self->column) {
        case 0:
            name = (void*)(lbl_8027EB78 + BY_VERSION(0x174, 0x15B));
            break;
        case 1:
            name = (void*)(lbl_8027EB78 + BY_VERSION(0x17f, 0x166));
            break;
        }
        fn_8016758C(lbl_80330D68, (f32)(s32)at[0], (f32)(s32)at[1], self, name);
        *(u32*)lbl_80330D68 = *(u32*)lbl_80330D68 | lbl_80368DC4;
    } else if ((keys & 0xa00) != 0 && fn_80166D8C(lbl_80330D68) != 0) {
        fn_801673D0(lbl_80330D68);
    } else if ((keys & 0x200) != 0 && fn_80166D8C(lbl_80330D68) == 0) {
        fn_8000C070(self, 5);
        fn_801475FC((void*)(lbl_8027EB78 + BY_VERSION(0x18b, 0x172)), 100);
    } else {
        step = 8;
        if ((down & 0x400) != 0) {
            step = 0x10;
        }
        self->scrollStep = step;
        switch ((s32)self->column) {
        case 0:
            fn_801E8D34(self);
            break;
        case 1:
            fn_801E80B4(self);
            break;
        }
    }
}

void fn_801E4900(void* out, TutorialMenuNode* self);

void fn_801E80B4(TutorialMenuNode* self);

void fn_801E8D34(void* tutorialMenuNode);

namespace _merged_fn_801EDEDC {
extern "C" {

void fn_801EA8C0(void);

#pragma init (fn_801EA8C0)

}
}

}
