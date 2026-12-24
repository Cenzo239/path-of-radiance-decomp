#pragma force_active on
#include <dolphin/types.h>
#include "game/record/pad_record.h"
#include "game/record/list_pane.h"
#include "game/record/cell_panel_fields.h"
typedef struct ListPane ListPane;
#include "game/menu/set_scissor_box.h"
#include "game/menu/two_list_pane.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/sound/sound_cue_manager.h"
#include "game/text/text_draw_formatted_and_font_metrics.h"
#include "game/ui/press_a_arrow.h"
#include "game/render/Prim2D_state.h"

class Row {};
typedef void (Row::*RowFn)();
typedef void (Row::*RowFn1)(void*);

struct RowBind {
    RowFn1 f;
    void* a;
    RowBind& operator=(const RowBind& o) {
        f = o.f;
        a = o.a;
        return *this;
    }
};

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

extern "C" void fn_80139E88(void*, void*);
extern "C" void fn_8013A39C(void* cellPanel, ListPane* listPane);
extern "C" void fn_8013A5A0(void*, void*);
extern "C" ScreenPoint* fn_8013F748(void* self, ScreenPoint* result, ScreenPoint* offset);

#include "game/alloc.h"
#include "game/class/cell_panel.h"
#include "game/uiframe.h"
#include "game/class/strip_cap.h"
#include "game/record/list_item_node.h"

extern f32 lbl_80367098[];
extern u32 lbl_80367110;
extern u32 lbl_80367240;
extern const f32 lbl_8036A668;
extern const f32 lbl_8036A670;
extern const f32 lbl_8036A674;
extern const f32 lbl_8036A678;
extern const f32 lbl_8036A698;
extern const f32 lbl_8036A69C;
extern const f32 lbl_8036A6AC;

extern const u8 lbl_802768A0[];
extern u8 lbl_80291A68[];

struct DeployPanelView {
    virtual void destroy(s32);
    virtual void findChildById();
    virtual void setTransform(void*);
    virtual void setCentredTransform(void*);
    virtual void draw();
    virtual void drawCursor();
    virtual void moveCursor(void*);
    virtual void update();
    virtual void layout();
    virtual ScreenPoint selectedCellPos();
    virtual void noop30();
    virtual s32 columnCount();
    virtual void setCursor(s32);
    virtual s16 getCursor();
};

#pragma dont_inline off

static inline void* cursorOwner(ListPane* self) {
    if (self->childCount != 0) {
        return ((ListItemNode*)self->childTail)->item;
    }
    return 0;
}
#pragma dont_inline off

struct CursorPane {
    u8 pad[0x4e];
    s16 index;
};

#pragma opt_propagation off
#pragma opt_common_subs off
extern "C" void fn_80139E88(void* cellPanel, void* cursorArg) {
    CellPanelFields* p;
    s32 other;
    s32 perRow;
    s32 total;
    s32 held;
    s32 edge;
    s32 back;
    u8* pad;
    s32 wide;
    u32 flags;
    s32 pressed;
    s16 rows;
    s16 col;
    s16 row;
    s32 last;
    s32 lastRow;
    s32 line;
    s32 slack;
    u8 busy;
    s32 was;
    s32 view;
    p = (CellPanelFields*)cellPanel;
    view = ((CellPanel*)cellPanel)->getCursor();
    perRow = (s16)p->columns;
    back = perRow - 1;
    total = (s16)p->entryCount;
    rows = (total + back) / perRow;
    if ((s16)view > rows) {
        view = rows;
    }
    row = ((CursorPane*)p)->index / perRow;
    col = ((CursorPane*)p)->index % perRow;
    flags = lbl_80367110;
    busy = (flags & 0x10) && !(flags & 0x20);
    if (!busy) {
        was = ((s16*)p)[0x27];
        pad = *(u8**)&lbl_80367240;
        pressed = *(s32*)&((PadRecord*)pad)->buttons;
        held = *(s32*)&((PadRecord*)pad)->prevButtons;
        other = *(s32*)&((PadRecord*)pad)->slowRepeat;
        edge = pressed & (held ^ pressed);
        if ((s16)perRow > 1) {
            wide = total - row * perRow;
            if (wide > perRow) {
                wide = (s16)perRow;
            }
            if ((other & 0x1000001) != 0) {
                if ((s16)col > 0) {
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
        if ((s16)(s32)p->scrollOffset == 0) {
            if ((other & 0x8000008) != 0) {
                if ((s16)row == 0) {
                    if (other == edge) {
                        last = total - 1;
                        p->cursor =
                            p->cursor + (rows - 1) * perRow;
                        slack = rows - (s16)view;
                        p->topLine = (slack > 0) ? slack : 0;
                        if (p->cursor > last) {
                            p->cursor = last;
                        }
                    }
                } else {
                    p->cursor -= perRow;
                    if (p->cursor > back) {
                        line = (s16)(p->cursor / perRow);
                        if (line - p->topLine == 0) {
                            p->topLine -= 1;
                            p->scrollOffset = (f32)(s32)-p->rowHeight;
                        }
                    }
                }
                if (was != p->cursor) {
                    p->upArrow.offsetY = 1;
                    p->upArrow.kickNudge = 1;
                }
            } else if ((other & 0x4000004) != 0) {
                lastRow = rows - 1;
                if (row == lastRow) {
                    if (other == edge) {
                        p->cursor =
                            p->cursor - (rows - 1) * perRow;
                        p->topLine = 0;
                    }
                } else {
                    last = total - 1;
                    p->cursor += perRow;
                    if (p->cursor > last) {
                        p->cursor = last;
                    }
                    line = (s16)(p->cursor / perRow);
                    if (line < lastRow) {
                        if ((s16)view - 1 == line - p->topLine) {
                            p->topLine += 1;
                            p->scrollOffset = (f32)(s32)p->rowHeight;
                        }
                    }
                }
                if (was != p->cursor) {
                    p->downArrow.offsetY = 1;
                    p->downArrow.kickNudge = 1;
                }
            }
        }
        if (was != p->cursor) {
            fn_801475FC((u8*)lbl_802768A0 + 0x1d, 0x64);
        }
    }
    line = p->topLine;
    fn_8013ED84(p->scrollBar,
                (s16)(p->rowHeight * line - (s32)p->scrollOffset));
}
#pragma opt_common_subs reset
#pragma opt_propagation reset

static inline s16 arrowDrop(s16 gap) {
    return (gap - fn_800102BC(-1, lbl_8036A674)) >> 1;
}

static inline s16 gridOriginX(const void* p) {
    return ((const CellPanelFields*)p)->originX;
}

static inline s16 gridOriginY(const CellPanelFields* p) {
    return p->originY;
}

#pragma push
#pragma opt_common_subs off
#pragma opt_lifetimes off
static inline void gridParkedCursorAt(CellPanelFields* cellPanelFields, s16& h, s32 wide, s16& x) {
    s32 y;
    s32 perRow;
    s32 index;
    s32 rowH;
    s32 row;
    s32 mid;
    s16 foot;

    index = cellPanelFields->parkedCursor;
    perRow = cellPanelFields->columns;
    y = cellPanelFields->rowHeight;
    x = (s16)(wide * (s16)(index % perRow) + gridOriginX(cellPanelFields));
    h = rowH = (s16)y;
    row = (s16)(h * (s16)((s16)(index / perRow) - cellPanelFields->topLine) + gridOriginY((const CellPanelFields*)cellPanelFields));
    mid = arrowDrop(rowH);
    foot = cellPanelFields->scrollPixels;
    y = row + mid + foot;
    if (y >= gridOriginY((const CellPanelFields*)cellPanelFields)) {
        row = row + foot;
        if ((s16)(cellPanelFields->frame.innerBottom - cellPanelFields->frame.innerTop) - gridOriginY((const CellPanelFields*)cellPanelFields)
            >= h + row - mid) {
            fn_8000A258();
            fn_80009B80(0x40);
            fn_8000A248();
            fn_8008BF68(x, y, 0);
            fn_8000A258();
            fn_80009C0C(lbl_8036A69C);
            fn_8000A248();
            ((CellPanel*)cellPanelFields)->barDrawCentred((s16)(x - cellPanelFields->originX), row, wide, rowH, 0);
        }
    }
}

extern "C" void fn_8013A20C(void* cellPanel, void* drawArg) {
    s16 h;
    s32 wide;
    s16 x;

    if (((CellPanelFields*)cellPanel)->parkedShown != 0) {
        ((OrnatePanel*)cellPanel)->setCentredTransform(drawArg);
        fn_8000A258();
        fn_80009C0C(lbl_8036A698);
        fn_8000A248();
        wide = ((CellPanel*)cellPanel)->columnCount();
        gridParkedCursorAt((CellPanelFields*)cellPanel, h, wide, x);
    }
    fn_8000A258();
    fn_80009B98();
    fn_80009B80(0x80);
    fn_8000A248();
}
#pragma pop

static inline u8 cursorOwnsSelection(void* self, ListPane* listPane) {
    u8 hit;
    u8 idle;

    hit = 0;
    idle = hit;
    if (listPane->node.activeChildren == 0 && listPane->node.suspends == 0) {
        idle = 1;
    }
    if (idle) {
        if (cursorOwner((ListPane*)((ListPane*)((ListPane*)(listPane)))) == self) {
            hit = 1;
        }
    }
    return hit;
}

static inline s32 paneRowHeight(CellPanelFields* p) {
    s32 h = p->rowHeight;
    return h;
}

extern "C" void fn_8013A39C(void* cellPanel, ListPane* listPane) {
    s32 wide;
    s32 index;
    s32 perRow;
    s32 curX;
    s32 row;
    s32 rowH;
    s16 x;
    s16 y;

    ((OrnatePanel*)cellPanel)->setCentredTransform(listPane);
    wide = ((CellPanel*)cellPanel)->columnCount();
    index = ((CellPanelFields*)cellPanel)->cursor;
    perRow = ((CellPanelFields*)cellPanel)->columns;
    curX = ((CellPanelFields*)cellPanel)->cursorX;
    row = index / perRow;
    rowH = paneRowHeight((CellPanelFields*)cellPanel);
    x = (s16)(wide * (s16)(index - row * perRow) + gridOriginX(cellPanel));
    y = (s16)(rowH * (s16)((s16)row - ((CellPanelFields*)cellPanel)->topLine) + gridOriginY((const CellPanelFields*)cellPanel));
    if ((s16)curX < 0 || ((CellPanelFields*)cellPanel)->cursorY < 0) {
        ((CellPanelFields*)cellPanel)->cursorX = x;
        ((CellPanelFields*)cellPanel)->cursorY = y;
    } else {
        ((CellPanelFields*)cellPanel)->cursorX = (curX + x + 1) >> 1;
        ((CellPanelFields*)cellPanel)->cursorY = (((CellPanelFields*)cellPanel)->cursorY + y + 1) >> 1;
    }
    if (((CellPanelFields*)cellPanel)->cursorShown != 0 && ((CellPanelFields*)cellPanel)->entryCount != 0) {
        u8 mine = cursorOwnsSelection(cellPanel, listPane);
        s32 step;

        fn_8000A258();
        fn_80009C0C(lbl_8036A670);
        fn_8000A248();
        step = (s16)((CellPanelFields*)cellPanel)->rowHeight;
        fn_8008BF68(((CellPanelFields*)cellPanel)->cursorX, ((CellPanelFields*)cellPanel)->cursorY + arrowDrop(step), mine);
        fn_8000A258();
        fn_80009C0C(lbl_8036A678);
        fn_8000A248();
        ((CellPanel*)cellPanel)->barDrawCentred((s16)(x - gridOriginX(cellPanel)), y, wide, rowH, mine);
    }
    ((CellPanel*)cellPanel)->drawParkedCursor(listPane);
    fn_8000A258();
    fn_80009B98();
    fn_80009B80(0x80);
    fn_8000A248();
}

static inline void scrollBarSet(u8* bar, s16 total, s16 shown, s16 at) {
    *(s16*)(bar + 0x3c) = total;
    *(s16*)(bar + 0x3e) = shown;
    *(s16*)(bar + 0x40) = at;
}

static inline u32 rowListRowsFor(CellPanelFields* p, s16 perRow) {
    return (u32)(perRow - 1 + p->entryCount) / (u32)perRow;
}

static inline s32 cellLeft(s32 col, s16 left) { return col + left; }

#pragma opt_propagation off
extern "C" void fn_8013A5A0(void* cellPanel, void* drawArg) {
    s16 x;
    s32 spanX;
    s32 spanY;
    s32 n;
    s16 view;
    s32 cellW;
    u8* p;
    void* ctx;
    s32 off;
    s16 rowH;
    s32 h;
    s32 top;
    s16 cols;
    s16 perRow;
    s32 rows;
    s32 rowY;
    void* it;
    u8* head;
    s16 k;
    ListItemNode* node;
    s32 col;
    s32 y;
    s16 colStep;
    s16 rowStep;
    s16 shift;
    void* cell;
    s16 first;
    s16 band;
    s16 end;
    RowBind bind;
    RowBind call;
    s16 sign;
    s16 step;
    p = (u8*)cellPanel;
    ctx = drawArg;
    ((CellPanel*)cellPanel)->drawBackdrop(drawArg);
    ((DeployPanel*)p)->setCentredTransform(ctx);
    spanY = ((CellPanelFields*)p)->frame.innerBottom - ((CellPanelFields*)p)->frame.innerTop;
    spanX = ((CellPanelFields*)p)->frame.innerRight - ((CellPanelFields*)p)->frame.innerLeft;
    ((CellPanelFields*)p)->clipLeft = 0;
    ((CellPanelFields*)p)->clipTop = 0;
    ((CellPanelFields*)p)->clipRight = spanX;
    ((CellPanelFields*)p)->clipBottom = spanY;
    fn_8013F748(p, (ScreenPoint*)((u32)p + 0x66), (ScreenPoint*)((u32)p + 0x66));
    fn_8013F748(p, (ScreenPoint*)((u32)p + 0x6a), (ScreenPoint*)((u32)p + 0x6a));
    fn_8000A258();
    fn_80009BC0((u32)(fn_8013F920), (u32)(p + 0x66));
    fn_8000A248();
    perRow = ((CellPanelFields*)p)->columns;
    n = perRow;
    view = ((DeployPanelView*)p)->getCursor();
    top = ((CellPanelFields*)p)->topLine;
    first = (s16)(((CellPanelFields*)p)->columns * top);
    cellW = ((DeployPanel*)p)->columnCount();
    rowH = ((CellPanelFields*)p)->rowHeight;
    h = rowH;
    off = (s32)((CellPanelFields*)p)->scrollOffset;
    ((CellPanelFields*)p)->scrollPixels = off;
    if (((CellPanelFields*)p)->scrollOffset < lbl_8036A668) {
        if ((((CellPanelFields*)p)->scrollOffset += (f32)((CellPanelFields*)p)->rowHeight * lbl_8036A6AC)
            >= -lbl_80367098[0]) {
            ((CellPanelFields*)p)->scrollOffset = lbl_8036A668;
        }
    } else if (((CellPanelFields*)p)->scrollOffset > lbl_8036A668) {
        if ((((CellPanelFields*)p)->scrollOffset -= (f32)((CellPanelFields*)p)->rowHeight * lbl_8036A6AC)
            <= lbl_80367098[0]) {
            ((CellPanelFields*)p)->scrollOffset = lbl_8036A668;
        }
    }
    if ((s16)off < 0) {
        sign = -1;
    } else {
        sign = ((s16)off > 0);
    }
    if ((s16)sign > 0) {
        if (first - (s16)n >= 0) {
            first -= perRow;
        }
    }
    node = (ListItemNode*)(((CellPanelFields*)p)->firstEntry);
    k = first;
    if ((s16)k >= 0) {
        while ((s16)k > 0) {
            node = (ListItemNode*)(node->next);
            k--;
        }
    } else {
        while ((s16)k < 0) {
            node = (ListItemNode*)(*(void**)node);
            k++;
        }
    }
    band = -((s16)sign > 0);
    end = (s16)sign < 0 ? view + 1 : view;
    rowStep = (s16)h;
    y = band * rowStep;
    shift = (s16)off;
    colStep = (s16)cellW;
    cols = (s16)n;
    while ((s16)band < end) {
        rowY = y + ((CellPanelFields*)p)->originY;
        k = 0;
        col = 0;
        while ((s16)k < cols) {
            if ((u32)(s16)first >= ((CellPanelFields*)p)->entryCount) {
                goto done;
            }
            x = (s16)cellLeft(col, gridOriginX(p));
            cell = node->item;
            ((CellPanel*)p)->rowNameDraw(x, (s16)(shift + rowY), -1, cell, ((DeployPanel*)p)->cellSelectable(cell));
            node = (ListItemNode*)(node->next);
            col = col + colStep;
            k++;
            first++;
        }
        y = y + rowStep;
        band++;
    }
done:
    fn_8000A258();
    fn_80009B98();
    fn_8000A248();
    fn_8000A258();
    fn_80009C0C(lbl_8036A670);
    fn_8000A248();
    rows = (s16)rowListRowsFor((CellPanelFields*)p, n);
    ((CellPanelFields*)p)->upArrow.visible = (((CellPanelFields*)p)->topLine > 0);
    top = (s16)((CellPanelFields*)p)->topLine;
    ((CellPanelFields*)p)->downArrow.visible = ((s16)top < rows - (s16)((DeployPanel*)p)->getCursor());
    ((StripCap*)(p + 0x84))->updateShake(0x10);
    ((StripCap*)(p + 0xac))->updateShake(0x10);
    scrollBarSet((u8*)((CellPanelFields*)p)->scrollBar,
                 rowStep * rowListRowsFor((CellPanelFields*)p, n),
                 view * rowStep, rowStep * ((CellPanelFields*)p)->topLine - shift);
    head = p + 0x40;
    bind.f = *(RowFn1*)lbl_80291A68;
    bind.a = ctx;
    call = bind;
    for (it = ((ListItemNode*)head)->next; it != head;
         it = ((ListItemNode*)it)->next) {
        (((Row*)((ListItemNode*)it)->item)->*call.f)(call.a);
    }
}
#pragma opt_common_subs reset
#pragma opt_propagation reset
#pragma opt_loop_invariants reset
#pragma opt_strength_reduction reset
#pragma dont_inline on

#pragma dont_inline on
