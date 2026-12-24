#pragma force_active on
#include <dolphin/types.h>
#include "game/record/message_window_fields.h"
#include "game/map/map_help_balloon.h"
#include "game/sound/sound_cue_manager.h"
#include "game/script/node_system.h"

class Row {};
typedef void (Row::*RowFn)();
typedef void (Row::*RowFn1)(void*);

struct ScreenPoint {
    s16 col;
    s16 row;
    ScreenPoint() {}
    ScreenPoint(const ScreenPoint& o) { *(u32*)this = *(u32*)&o; }
    ScreenPoint& operator=(const ScreenPoint& o) {
        *(u32*)this = *(u32*)&o;
        return *this;
    }
};

typedef ScreenPoint (Row::*RowFnPt)();

#include "game/alloc.h"
#include "game/class/menu_item.h"
#include "game/class/menu_node.h"
#include "game/record/pad_record.h"
#include "game/record/menu_row.h"
#include "game/record/action_menu_node.h"

extern u32 lbl_80367110;

static inline u8 scriptInputHeld(void) {
    return (lbl_80367110 & 0x10) && !(lbl_80367110 & 0x20);
}
extern u32 lbl_80367240;

extern u8 lbl_80276908[];
extern u8 lbl_80330D68[];

#pragma dont_inline on

#pragma dont_inline off

extern "C" void fn_8013C3B4(void* stripPane, ActionMenuNode* list) {
    f32 x;
    f32 y;
    MenuRow* unit;
    void* mark;
    u32 pressed;
    u32 held;
    u32 edge;
    s32 count;
    s32 cur;
    u8 busy;
    busy = scriptInputHeld();
    if ((u8)busy != 0) {
        return;
    }
    pressed = ((PadRecord*)lbl_80367240)->buttons;
    held = ((PadRecord*)lbl_80367240)->prevButtons;
    list->prevSelected = (u8)list->selected;
    edge = pressed & (held ^ pressed);
    cur = (u8)list->selected;
    if ((s8)cur != 0) {
        if ((edge & 0x1000001) != 0) {
            list->selected = cur - 1;
        }
    }
    count = (u8)list->rowCount;
    cur = (u8)list->selected;
    if ((s8)cur != (s8)count - 1) {
        if ((edge & 0x2000002) != 0) {
            list->selected = cur + 1;
        }
    }
    if (list->selected != list->prevSelected) {
        if ((u8)fn_80166D8C(lbl_80330D68) != 0) {
            unit = (MenuRow*)(((void*)fn_8000B908(list->rows[list->selected])));
            x = (f32)(s32)(list->x + unit->x);
            unit = (MenuRow*)(((void*)fn_8000B908(list->rows[list->selected])));
            y = (f32)(s32)(list->y + unit->y);
            unit = (MenuRow*)(((void*)fn_8000B908(list->rows[list->selected])));
            mark = ((MenuItem*)unit->text)->help();
            if (mark != 0) {
                fn_80167190(lbl_80330D68, x, y, mark);
            }
        }
    }
    if (list->selected == list->prevSelected) {
        return;
    }
    unit = (MenuRow*)(((void*)fn_8000B908(list->rows[list->prevSelected])));
    ((MenuItem*)unit->text)->blur(list, unit);
    unit = (MenuRow*)(((void*)fn_8000B908(list->rows[list->selected])));
    ((MenuItem*)unit->text)->focus(list, unit);
    fn_801475FC((u8*)lbl_80276908 + 0x56, 0x64);
}

#pragma dont_inline on
