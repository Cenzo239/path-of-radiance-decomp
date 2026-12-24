#pragma force_active on
#include <dolphin/types.h>
#include "game/record/list_item_node.h"
#include "game/record/list_pane.h"
#include "game/ui/sprite_blit.h"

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
#include "game/class/cell_panel.h"
#include "game/record/ui_frame_fields.h"
#include "game/record/cell_panel_fields.h"

#pragma dont_inline on

#pragma dont_inline off

static inline u8 cursorRestsOn(ListPane* c, void* pane) {
    u8 mine = 0;
    u8 idle = mine;
    if (c->node.activeChildren == 0) {
        if (c->node.suspends == 0) {
            idle = 1;
        }
    }
    if (idle != 0) {
        void* owner;
        if (c->childCount != 0) {
            owner = ((ListItemNode*)c->childTail)->item;
        } else {
            owner = 0;
        }
        if (owner == pane) {
            mine = 1;
        }
    }
    return mine;
}

extern "C" void fn_80139D60(void* frame, ListPane* listPane) {
    u8 mine;
    f32 tint;
    ((DeployPanel*)frame)->setTransform(listPane);
    fn_8015547C(0, 0, (s16)(((UiFrameFields*)frame)->right - ((UiFrameFields*)frame)->left),
                (s16)(((UiFrameFields*)frame)->bottom - ((UiFrameFields*)frame)->top), 0xff, 0x10);
    mine = cursorRestsOn((ListPane*)(listPane), frame);
    if (mine) {
        tint = (-50.0f);
    } else {
        tint = 0.0f;
    }
    ((CellPanelFields*)frame)->upArrow.depthBias = tint;
    if (mine) {
        tint = (-50.0f);
    } else {
        tint = 0.0f;
    }
    ((CellPanelFields*)frame)->downArrow.depthBias = tint;
}
#pragma dont_inline on

#pragma dont_inline on
