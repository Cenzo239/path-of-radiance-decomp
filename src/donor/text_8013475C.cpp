#pragma force_active on
#include <dolphin/types.h>
#include "game/record/pad_record.h"
#include "game/record/list_item_node.h"
#include "game/record/inset_pane_fields.h"
#include "game/record/ui_frame_fields.h"
#include "game/record/list_pane.h"
typedef struct ListPane ListPane;
#include "game/render/Prim2D_state.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/sound/sound_cue_manager.h"
#include "game/text/text_draw_formatted_and_font_metrics.h"
#include "game/ui/press_a_arrow.h"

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
#include "game/class/entry_plate.h"

extern u32 lbl_80367110;

extern u32 lbl_80367240;

extern u8 lbl_802764BC[];

#pragma dont_inline off

static inline void* cursorOwner2(ListPane* self) {
    if (self->childCount != 0) {
        return ((ListItemNode*)self->childTail)->item;
    }
    return 0;
}

struct CursorPane {
    u8 pad[0x3e];
    s16 index;
};

#pragma opt_propagation off
#pragma opt_common_subs off
extern "C" void fn_8013475C(void* insetPane) {
    InsetPaneFields* p;
    s32 other;
    s32 perRow;
    s16 cols;
    s32 held;
    s32 edge;
    s16 total;
    u8* pad;
    s32 wide;
    s16 col;
    s32 pressed;
    s16 rows;
    s16 row;
    s32 before;
    s32 last;
    u8 busy;
    u32 flags;
    p = (InsetPaneFields*)insetPane;
    perRow = (s16)p->columns;
    total = ((InsetPane*)insetPane)->unused30();
    cols = perRow;
    rows = (cols - 1 + total) / cols;
    row = ((CursorPane*)(u8*)p)->index / cols;
    col = ((CursorPane*)(u8*)p)->index % cols;
    flags = lbl_80367110;
    busy = (flags & 0x10) && !(flags & 0x20);
    if (busy) {
        return;
    }
    before = p->cursor;
    pad = *(u8**)&lbl_80367240;
    pressed = *(s32*)&((PadRecord*)pad)->buttons;
    held = *(s32*)&((PadRecord*)pad)->prevButtons;
    other = *(s32*)&((PadRecord*)pad)->slowRepeat;
    edge = pressed & (held ^ pressed);
    if ((s16)perRow > 1) {
        wide = total - row * cols;
        if (wide > cols) {
            wide = (s16)perRow;
        }
        if ((other & 0x1000001) != 0) {
            if (col > 0) {
                p->cursor -= 1;
            } else if (other == edge) {
                p->cursor = wide - 1 + p->cursor;
            }
        } else if ((other & 0x2000002) != 0) {
            if (col < wide - 1) {
                p->cursor += 1;
            } else if (other == edge) {
                p->cursor -= (wide - 1);
            }
        }
    }
    if ((other & 0x8000008) != 0) {
        if (row == 0) {
            if (other == edge) {
                last = total - 1;
                p->cursor =
                    ((CursorPane*)(u8*)p)->index + (rows - 1) * cols;
                if (((CursorPane*)(u8*)p)->index > last) {
                    p->cursor = last;
                }
            }
        } else {
            p->cursor -= perRow;
        }
    } else if ((other & 0x4000004) != 0) {
        if (row == rows - 1) {
            if (other == edge) {
                p->cursor =
                    ((CursorPane*)(u8*)p)->index - (rows - 1) * cols;
            }
        } else {
            last = total - 1;
            p->cursor += perRow;
            if (((CursorPane*)(u8*)p)->index > last) {
                p->cursor = last;
            }
        }
    }
    if (before != ((CursorPane*)(u8*)p)->index) {
        fn_801475FC((u8*)lbl_802764BC + 0x1df, 0x64);
    }
}
#pragma opt_common_subs reset
#pragma opt_propagation reset

static inline u8 cursorOwnsSelection(void* self, ListPane* listPane) {
    u8 hit;
    u8 idle;

    hit = 0;
    idle = hit;
    if (listPane->node.activeChildren == 0 && listPane->node.suspends == 0) {
        idle = 1;
    }
    if (idle) {
        if (cursorOwner2((ListPane*)(listPane)) == self) {
            hit = 1;
        }
    }
    return hit;
}

static inline s32 itemGridCellWidth(UiFrameFields* p, s32 perRow) {
    s32 w = (s16)((s16)(p->innerRight - p->innerLeft) / perRow);
    return w;
}

static inline s32 itemGridRowHeight(InsetPaneFields* p) {
    s32 h = p->rowHeight;
    return h;
}

static inline s16 arrowDrop(s16 gap) {
    return (gap - fn_800102BC(-1, 1.0f)) >> 1;
}

static inline s16 itemGridIndex(const InsetPaneFields* p) {
    return p->cursor;
}

static inline s16 itemGridLeft(const InsetPaneFields* p) {
    return p->marginLeft;
}

static inline s16 itemGridTop(const InsetPaneFields* p) {
    return p->marginTop;
}

extern "C" void fn_80134988(void* insetPane, void* listPane) {
    s32 perRow;
    s16 index;
    s32 curX;
    s32 cellW;
    s32 rowH;
    s16 x;
    s16 y;

    ((InsetPane*)insetPane)->setCentredTransform(listPane);
    perRow = ((InsetPaneFields*)insetPane)->columns;
    index = itemGridIndex((const InsetPaneFields*)insetPane);
    curX = ((InsetPaneFields*)insetPane)->cursorX;
    cellW = itemGridCellWidth((UiFrameFields*)insetPane, perRow);
    rowH = itemGridRowHeight((InsetPaneFields*)insetPane);
    x = (s16)(cellW * (s16)(index % perRow) + itemGridLeft((const InsetPaneFields*)insetPane));
    y = (s16)(rowH * (s16)(index / perRow) + itemGridTop((const InsetPaneFields*)insetPane));
    if (!((s16)curX >= 0 && ((InsetPaneFields*)insetPane)->cursorY >= 0)) {
        ((InsetPaneFields*)insetPane)->cursorX = x;
        ((InsetPaneFields*)insetPane)->cursorY = y;
    } else {
        ((InsetPaneFields*)insetPane)->cursorX = (curX + x + 1) >> 1;
        ((InsetPaneFields*)insetPane)->cursorY = (((InsetPaneFields*)insetPane)->cursorY + y + 1) >> 1;
    }
    if (((InsetPaneFields*)insetPane)->active != 0) {
        u8 mine = cursorOwnsSelection(insetPane, (ListPane*)listPane);
        s32 step;

        fn_8000A258();
        fn_80009C0C((-2.0f));
        fn_8000A248();
        step = (s16)((InsetPaneFields*)insetPane)->rowHeight;
        fn_8008BF68(((InsetPaneFields*)insetPane)->cursorX, ((InsetPaneFields*)insetPane)->cursorY + arrowDrop(step), mine);
        fn_8000A258();
        fn_80009C0C(3.0f);
        fn_8000A248();
        ((InsetPane*)insetPane)->cursorDrawUnitMarker((s16)(x - itemGridLeft((const InsetPaneFields*)insetPane)), y, cellW, rowH, mine);
    }
    fn_8000A258();
    fn_80009B80(0x80);
    fn_8000A248();
}
#pragma dont_inline on

#pragma dont_inline on
