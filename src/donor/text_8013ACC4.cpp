#pragma force_active on
#include <dolphin/types.h>
#include "game/record/list_item_node.h"
#include "game/record/cell_panel_fields.h"
#include "game/list.h"
#include "game/class/cell_panel.h"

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

extern "C" ScreenPoint* fn_8013F748(void* self, ScreenPoint* result, ScreenPoint* offset);

#include "game/alloc.h"

#pragma dont_inline off

static inline s16 gridCursorIndex(const CellPanelFields* p) {
    return p->cursor;
}

static inline s16 gridCellsPerRow(const CellPanelFields* p) {
    return p->columns;
}

static inline s16 gridCellHeight(const CellPanelFields* p) {
    return p->rowHeight;
}

extern "C" void fn_8013ACC4(void* out, void* pane) {
    ScreenPoint res;
    ScreenPoint at;
    s32 wide;
    s32 row;
    s32 col;
    s32 down;
    s32 cellX;
    s32 cellY;
    wide = ((DeployPanel*)pane)->columnCount();
    row = gridCursorIndex((const CellPanelFields*)pane) / gridCellsPerRow((const CellPanelFields*)pane);
    cellX = wide * (s16)(gridCursorIndex((const CellPanelFields*)pane) % gridCellsPerRow((const CellPanelFields*)pane));
    col = cellX + ((CellPanelFields*)pane)->originX;
    cellY = (s16)gridCellHeight((const CellPanelFields*)pane) * (s16)((s16)row - ((CellPanelFields*)pane)->topLine);
    down = cellY + ((CellPanelFields*)pane)->originY;
    at.col = col;
    at.row = down;
    *(u32*)out = *(u32*)fn_8013F748(pane, &res, &at);
}

static inline s16 gridRowCount(s16 count, s32 perRow, s32 last) {
    return (s16)((count + last) / perRow);
}

extern "C" void fn_8013AD70(void* cellPanel, void* entry) {
    s32 view;
    s16 count;
    s32 last;
    s32 perRow;
    s16 rows;
    s32 band;
    s32 want;
    s32 steps;
    u8* head;
    ListItemNode* it;
    void* first;
    head = (u8*)cellPanel + 0x74;
    first = *(void**)(head + 0x4);
    it = (ListItemNode*)first;
    while ((u8*)it != head && it->item != entry) {
        it = (ListItemNode*)it->next;
    }
    if ((u8*)it == head) {
        return;
    }
    steps = 0;
    while (first != (u8*)it) {
        first = ((ListItemNode*)first)->next;
        steps++;
    }
    want = (s16)steps;
    if (want == ((CellPanelFields*)cellPanel)->cursor) {
        return;
    }
    view = ((DeployPanel*)cellPanel)->getCursor();
    count = (s16)((CellPanelFields*)cellPanel)->entryCount;
    perRow = ((CellPanelFields*)cellPanel)->columns;
    last = perRow - 1;
    rows = gridRowCount(count, perRow, last);
    if ((s16)want < 0) {
        return;
    }
    if (count > (s16)want) {
        goto walk;
    }
    return;
walk:
    if ((s16)view > rows) {
        view = rows;
    }
    if ((s16)want < ((CellPanelFields*)cellPanel)->cursor) {
        do {
            ((CellPanelFields*)cellPanel)->cursor = ((CellPanelFields*)cellPanel)->cursor - 1;
            if (((CellPanelFields*)cellPanel)->cursor > last) {
                band = (s16)(((CellPanelFields*)cellPanel)->cursor / perRow);
                if (band - ((CellPanelFields*)cellPanel)->topLine == 0) {
                    ((CellPanelFields*)cellPanel)->topLine = ((CellPanelFields*)cellPanel)->topLine - 1;
                }
            }
        } while ((s16)want < ((CellPanelFields*)cellPanel)->cursor);
    } else {
        do {
            ((CellPanelFields*)cellPanel)->cursor = ((CellPanelFields*)cellPanel)->cursor + 1;
            if (((CellPanelFields*)cellPanel)->cursor > count - 1) {
                ((CellPanelFields*)cellPanel)->cursor = count - 1;
            }
            band = (s16)(((CellPanelFields*)cellPanel)->cursor / perRow);
            if (band < rows - 1) {
                if ((s16)view - 1 == band - ((CellPanelFields*)cellPanel)->topLine) {
                    ((CellPanelFields*)cellPanel)->topLine = ((CellPanelFields*)cellPanel)->topLine + 1;
                }
            }
        } while (((CellPanelFields*)cellPanel)->cursor < (s16)want);
    }
    ((CellPanelFields*)cellPanel)->cursorX = -1;
    ((CellPanelFields*)cellPanel)->cursorY = -1;
}

#pragma dont_inline on
