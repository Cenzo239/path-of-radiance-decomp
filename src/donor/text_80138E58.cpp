#pragma force_active on
#include <dolphin/types.h>
#include "game/record/cell_panel_fields.h"
#include "game/record/ui_frame_fields.h"
#include "game/record/list_pane.h"
#include "game/record/list_item_node.h"
typedef struct CellPanelFields CellPanelFields;
typedef struct ListPane ListPane;
#include "game/bases/convoy_item_count.h"
#include "game/map/unit_model_anchor_and_heading.h"
#include "game/map/minimap_render.h"
#include "game/menu/set_scissor_box.h"
#include "game/menu/roster_add_unit.h"
#include "game/menu/shop_grid_cursor.h"
#include "game/model/GMaterial.h"
#include "game/render/Prim2D_dispatch.h"
#include "game/render/Prim2D_quad_corners.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/save/game_data_early_chapter_test.h"
#include "game/sound/sound_cue_manager.h"
#include "game/ui/press_a_arrow.h"
#include "game/ui/sprite_blit.h"
#include "game/model/GActor.h"
#include "game/render/prim2d_custom_draw_and_corner2_pos.h"
#include "game/render/gfx_state_load_texture.h"
#include "game/render/Prim2D_state.h"
#include "game/render/Prim2D_transform.h"
#include "game/text/text_draw_formatted_and_font_metrics.h"
#include "sdk/dolphin/mtx/mtx_concat.h"
#include "sdk/dolphin/mtx/mtx_rotrad.h"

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

extern "C" void* fn_8000E0E4(void*);
#include "game/alloc.h"
#include "game/class/cell_panel.h"
#include "game/uiframe.h"
#include "game/game_data_record.h"
#include "game/record/pad_record.h"
extern "C" void fn_80161AA8(s16 x0, s16 y0, s16 x1, s16 y1, u16 flags, void* colour);
extern "C" void PSMTXTransApply(void* a, void* b, f32 c, f32 d, f32 e);
extern "C" void PSMTXScaleApply(void* a, void* b, f32 c, f32 d, f32 e);

extern u32 lbl_80367110;

extern u32 lbl_80367240;

extern u8 lbl_802768A0[];
extern u8 lbl_803200AC[];
extern GameData lbl_80330708;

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
    virtual s16 columnCount();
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

static inline u8 cursorOwnsSelection(void* self, ListPane* listPane) {
    struct {
        u8 hit;
    } hitRec;
    u8 idle;

    hitRec.hit = 0;
    idle = hitRec.hit;
    if (listPane->node.activeChildren == 0 && listPane->node.suspends == 0) {
        idle = 1;
    }
    if (idle) {
        if (cursorOwner((ListPane*)((ListPane*)((ListPane*)(listPane)))) == self) {
            hitRec.hit = 1;
        }
    }
    return hitRec.hit;
}

static inline s16 arrowDrop(s16 gap) {
    return (gap - fn_800102BC(-1, 1.0f)) >> 1;
}

static inline s16 gridOriginX(const void* p) {
    return ((CellPanelFields*)p)->originX;
}

static inline s16 gridOriginY(const void* p) {
    return ((CellPanelFields*)p)->originY;
}

static inline s32 paneRowHeight(void* p) {
    s32 h = ((CellPanelFields*)p)->rowHeight;
    return h;
}

static inline s16 paneHeight(UiFrameFields* p) {
    s16 tall = (s16)(p->innerBottom - p->innerTop);
    return tall;
}

static inline s32 halfGridLeft(const void* p) {
    s32 left = gridOriginX(p) - 0x20;
    return left;
}

static inline s32 rowStartOf(s32 row, s32 perRow) {
    s32 at = row * perRow;
    return at;
}

static inline s16 cellColumn(s32 index, s32 row, s32 perRow) {
    return index - rowStartOf(row, perRow);
}

static inline s16 rowStep(void* p) {
    return paneRowHeight((CellPanelFields*)p);
}

extern "C" void fn_80138E58(void* cellPanel, void* listPane) {
    u8 buf[8];
    void* mtx;
    s32 wide;
    s16 col;
    s32 index;
    s32 perRow;
    s32 curX;
    s32 row;
    struct {
        s32 h;
    } rowRec;
    s16 x;
    s16 y;

    ((OrnatePanel*)cellPanel)->setCentredTransform(listPane);
    mtx = ((void*)fn_80009E44((float*)buf));
    PSMTXTransApply(mtx, mtx, 0.0f, 0.0f, (-50.0f));
    wide = ((DeployPanel*)cellPanel)->columnCount();
    index = ((CellPanelFields*)cellPanel)->cursor;
    perRow = ((CellPanelFields*)cellPanel)->columns;
    row = index / perRow;
    col = cellColumn(index, row, perRow);
    x = (s16)(wide * col + halfGridLeft(cellPanel));
    rowRec.h = rowStep(cellPanel);
    curX = ((CellPanelFields*)cellPanel)->cursorX;
    y = (s16)(rowRec.h * (s16)((s16)(index / perRow) - ((CellPanelFields*)cellPanel)->topLine) + gridOriginY((const CellPanelFields*)cellPanel));
    if ((s16)curX < 0 || ((CellPanelFields*)cellPanel)->cursorY < 0) {
        ((CellPanelFields*)cellPanel)->cursorX = x;
        ((CellPanelFields*)cellPanel)->cursorY = y;
    } else {
        ((CellPanelFields*)cellPanel)->cursorX = (curX + x + 1) >> 1;
        ((CellPanelFields*)cellPanel)->cursorY = (((CellPanelFields*)cellPanel)->cursorY + y + 1) >> 1;
    }
    if (((CellPanelFields*)cellPanel)->cursorShown != 0 && ((CellPanelFields*)cellPanel)->entryCount != 0) {
        u8 mine = cursorOwnsSelection(cellPanel, (ListPane*)listPane);
        s32 step;

        fn_8000A258();
        fn_80009C0C((-2.0f));
        fn_8000A248();
        step = (s16)((CellPanelFields*)cellPanel)->rowHeight;
        fn_8008BF68(((CellPanelFields*)cellPanel)->cursorX + 0x20, ((CellPanelFields*)cellPanel)->cursorY + arrowDrop(step), mine);
        fn_8000A258();
        fn_80009C0C(3.0f);
        fn_8000A248();
        ((DeployPanel*)cellPanel)->barDrawCentred((s16)(x - gridOriginX(cellPanel) + 0x20), y, wide, rowRec.h, mine);
    }
    ((DeployPanel*)cellPanel)->drawParkedCursor(listPane);
    fn_8000A258();
    fn_80009B98();
    fn_80009B80(0x80);
    fn_8000A248();
}

#pragma push
#pragma opt_propagation off
#pragma opt_loop_invariants off
extern "C" void fn_80139084(void* deployPanel, void* drawArg) {
    u8 buf[12];
    u8 keep[8];
    u8 tilt[48];
    u8 spin[48];
    CellPanelFields* p;
    s32 top;
    s32 left;
    s32 right;
    s32 bottom;
    s32 spanX;
    s32 spanY;
    s16 perRow;
    s16 view;
    s32 off;
    void* node;
    s32 y;
    void* cell;
    s16 cellW;
    s16 rowH;
    s16 i;
    s32 x;
    s16 shift;
    s32 bands;
    s16 colStep;
    s32 rowY;
    s32 col;
    s16 rowStep;
    s16 sign;
    s16 band;
    s16 end;
    s16 k;
    s16 first;
    f32 px;
    f32 py;
    p = (CellPanelFields*)deployPanel;
    *(u32*)keep = *(u32*)&p->frame.innerLeft;
    *(u32*)(keep + 0x4) = *(u32*)&p->frame.innerRight;
    top = *(s16*)keep;
    left = *(s16*)(keep + 0x2);
    right = *(s16*)(keep + 0x4);
    bottom = *(s16*)(keep + 0x6);
    p->frame.innerLeft = top + 0x20;
    p->frame.innerTop = left;
    p->frame.innerRight = right;
    p->frame.innerBottom = bottom;
    fn_8013A5A0(deployPanel, drawArg);
    p->frame.innerLeft = *(s16*)keep;
    p->frame.innerTop = left;
    p->frame.innerRight = right;
    p->frame.innerBottom = bottom;
    ((DeployPanel*)deployPanel)->setCentredTransform(drawArg);
    spanY = p->frame.innerBottom - p->frame.innerTop;
    spanX = p->frame.innerRight - p->frame.innerLeft;
    p->clipLeft = 0;
    p->clipTop = 0;
    p->clipRight = spanX;
    p->clipBottom = spanY;
    fn_8013F748(deployPanel, (ScreenPoint*)((u32)(u8*)p + 0x66), (ScreenPoint*)((u32)(u8*)p + 0x66));
    fn_8013F748(deployPanel, (ScreenPoint*)((u32)(u8*)p + 0x6a), (ScreenPoint*)((u32)(u8*)p + 0x6a));
    perRow = p->columns + 0;
    view = ((DeployPanelView*)deployPanel)->getCursor();
    first = (s16)((s16)p->topLine * p->columns);
    cellW = ((DeployPanelView*)deployPanel)->columnCount();
    rowH = p->rowHeight + 0;
    off = (s32)p->scrollOffset;
    sign = ((s16)off < 0) ? -1 : ((s16)off > 0);
    if ((s16)sign > 0) {
        if (first - (s16)perRow >= 0) {
            first -= perRow;
        }
    }
    node = p->firstEntry;
    i = first;
    if ((s16)first >= 0) {
        while ((s16)i > 0) {
            node = *(void**)((u8*)node + 0x4);
            i--;
        }
    } else {
        while ((s16)i < 0) {
            node = *(void**)node;
            i++;
        }
    }
    PSMTXRotRad((f32*)spin, 0x79, (-0.52359879f));
    PSMTXRotRad((f32*)tilt, 0x78, 3.66519141f);
    PSMTXConcat((f32*)tilt, (f32*)spin, (f32*)tilt);
    PSMTXScaleApply(tilt, tilt, 2.5f, 2.5f, 2.5f);
    fn_8000A258();
    fn_80009D74(0.0f, 0.0f,
                0.100000001f + (f32)(s32)p->frame.depth, 1.0f);
    fn_8000A174((u32*)(0), 0x410);
    fn_80009B8C(0xff);
    if ((s16)(s32)p->scrollOffset != 0) {
        fn_80009BC0((u32)(fn_8013F920), (u32)((u8*)p + 0x66));
    }
    fn_8000A248();
    fn_80007898(0xb);
    fn_80007340((u32)(fn_8013B120), (u32)0);
    fn_80007884();
    fn_8000A258();
    fn_80009C0C((-0.100000001f));
    fn_8000A248();
    band = -((s16)sign > 0);
    bands = view;
    if ((s16)sign < 0) {
        bands = bands + 1;
    }
    rowStep = (s16)rowH;
    y = band * rowStep;
    end = (s16)bands;
    shift = (s16)off;
    colStep = (s16)cellW;
    while ((s16)band < end) {
        rowY = y + p->originY;
        rowY = (s16)(shift + rowY + p->rowHeight);
        k = 0;
        col = 0;
        while ((s16)k < (s16)perRow) {
            if ((u32)(s16)first >= p->entryCount) {
                goto done;
            }
            x = p->originX + 0x10;
            x = (s16)(col + x);
            px = (f32)(s32)(x + p->frame.left);
            py = (f32)(s32)(rowY + p->frame.top);
            cell = *(void**)((u8*)node + 0xc);
            fn_8004BD1C(*(void**)((u8*)node + 0x8), buf, 2.5f);
            px = px + *(f32*)buf;
            py = py + *(f32*)(buf + 0x4);
            PSMTXTransApply(tilt, (u8*)cell + 0x10, px, py,
                        (f32)(s32)p->frame.depth);
            if ((u8)((DeployPanel*)deployPanel)->cellSelectable(*(void**)((u8*)node + 0x8)) != 0) {
                fn_8005F7E0(cell, 0x80, 0x80, 0x80);
            } else {
                fn_8005F7E0(cell, 0x40, 0x40, 0x40);
            }
            fn_8005F7B0(cell, 0xff);
            fn_8005F780(cell, 0xff);
            fn_80060060(cell);
            fn_800609DC((u8*)cell);
            fn_80007898(0xb);
            fn_80007340((u32)(fn_80069F04), (u32)cell);
            fn_80007884();
            node = *(void**)((u8*)node + 0x4);
            col = col + colStep;
            k++;
            first++;
        }
        y = y + rowStep;
        band++;
    }
done:
    fn_8004DDB8(p->frame.depth - 1);
    fn_8000A258();
    fn_80009B98();
    fn_8000A248();
}
#pragma pop

#pragma opt_common_subs off
#pragma opt_propagation off
extern "C" void fn_80139538(void* cellPanel, void* cursorArg) {
    s32 view;
    s32 count;
    s32 perRow;
    s16 index;
    u32 other;
    u32 pressed;
    u32 held;
    u32 edge;
    PadRecord* pad;
    u32 flags;
    u8 busy;
    s32 was;
    s16 rows;
    s16 band;
    view = ((UnitListPanel*)cellPanel)->getCursor();
    count = (s16)((CellPanelFields*)cellPanel)->entryCount;
    perRow = ((CellPanelFields*)cellPanel)->columns;

    rows = (perRow - 1 + count) / perRow;
    if ((s16)view > rows) {
        view = rows;
    }
    index = ((CellPanelFields*)cellPanel)->cursor + 0;
    band = index / perRow;
    flags = lbl_80367110;
    busy = (flags & 0x10) && !(flags & 0x20);
    if ((u8)busy != 0) {
        goto pass;
    }
    was = ((CellPanelFields*)cellPanel)->cursor;
    pad = (PadRecord*)(*(u8**)&lbl_80367240);
    pressed = pad->buttons;
    held = pad->prevButtons;
    other = pad->slowRepeat;
    edge = pressed & (held ^ pressed);
    if ((s16)index == 0x7fff) {
        s32 last = (rows - 1) * perRow;
        if ((edge & 0x8000008) != 0) {
            ((CellPanelFields*)cellPanel)->cursor = last;
        } else if ((edge & 0x4000004) != 0) {
            ((CellPanelFields*)cellPanel)->cursor = 0;
            ((CellPanelFields*)cellPanel)->topLine = 0;
        }
    } else {
        if (band == rows - 1) {
            if ((other & 0x4000004) != 0) {
                ((CellPanelFields*)cellPanel)->cursor = 0x7fff;
                goto check;
            }
        }
        if ((s16)band != 0) {
            goto pass;
        }
        if ((edge & 0x8000008) == 0) {
            goto pass;
        }
        ((CellPanelFields*)cellPanel)->topLine = rows - view;
        ((CellPanelFields*)cellPanel)->cursor = 0x7fff;
    }
    goto check;
pass:
    fn_80139E88(cellPanel, cursorArg);
    return;
check:
    if (was != ((CellPanelFields*)cellPanel)->cursor) {
        fn_801475FC((u8*)lbl_802768A0 + 0x1d, 0x64);
    }
}
#pragma opt_propagation reset
#pragma opt_common_subs reset

extern "C" void fn_801396C4(void* cellPanel, void* listPane) {
    s32 span;
    s16 tall;
    s32 rowH;
    s32 wide;
    s32 left;
    s32 curCol;
    if (((CellPanelFields*)cellPanel)->cursor != 0x7fff) {
        fn_8013A39C(cellPanel, (ListPane*)listPane);
        return;
    }
    ((OrnatePanel*)cellPanel)->setCentredTransform(listPane);
    wide = ((UnitListPanel*)cellPanel)->columnCount();
    curCol = ((CellPanelFields*)cellPanel)->cursorX;
    rowH = paneRowHeight((CellPanelFields*)cellPanel);
    tall = paneHeight((UiFrameFields*)cellPanel);
    left = (s16)((CellPanelFields*)cellPanel)->originX;
    if ((s16)curCol < 0 || ((CellPanelFields*)cellPanel)->cursorY < 0) {
        ((CellPanelFields*)cellPanel)->cursorX = left;
        ((CellPanelFields*)cellPanel)->cursorY = tall;
    } else {
        ((CellPanelFields*)cellPanel)->cursorX = (curCol + (s16)left + 1) >> 1;
        ((CellPanelFields*)cellPanel)->cursorY = (((CellPanelFields*)cellPanel)->cursorY + tall + 1) >> 1;
    }
    if (((CellPanelFields*)cellPanel)->cursorShown != 0) {
        u8 mine = cursorOwnsSelection(cellPanel, (ListPane*)listPane);
        fn_8000A258();
        fn_80009C0C((-2.0f));
        fn_8000A248();
        span = (s16)((CellPanelFields*)cellPanel)->rowHeight;
        fn_8008BF68(((CellPanelFields*)cellPanel)->cursorX,
                    ((CellPanelFields*)cellPanel)->cursorY
                        + (s16)(((s16)span
                                 - fn_800102BC(-1, 1.0f)) >> 1),
                    mine);
        fn_8000A258();
        fn_80009C0C(3.0f);
        fn_8000A248();
        ((UnitListPanel*)cellPanel)->barDrawCentred((s16)(left - ((CellPanelFields*)cellPanel)->originX),
                               tall, wide, rowH, mine);
    }
    fn_8000A258();
    fn_80009B80(0x80);
    fn_8000A248();
}

enum ShopHeaderInk { SHOP_HEADER_INK_DIM = 0, SHOP_HEADER_INK = 6 };

static inline s16 paneW(UiFrameFields* uiFrame) { return (s16)(uiFrame->innerRight - uiFrame->innerLeft); }

static inline s16 paneH(const UiFrameFields* p) { return (s16)(p->innerBottom - p->innerTop); }

static inline s16 paneMargin(const CellPanelFields* p) { return p->originX; }

extern "C" void fn_80139884(void* unitListPanel, void* drawArg) {
    u8 box[4];
    s16 left;
    s16 tall;
    s16 span;
    s16 rowH;
    s16 mid;
    s16 style;
    u8 dim;
    void* text;
    ((UnitListPanel*)unitListPanel)->setTransform(drawArg);
    fn_80155F20(0, 0, (s16)(*(const s16*)((const u8*)unitListPanel + 0xe) - *(const s16*)((const u8*)unitListPanel + 0xa)),
                (s16)(*(const s16*)((const u8*)unitListPanel + 0x10) - *(const s16*)((const u8*)unitListPanel + 0xc)),
                0xff, 0x10);
    ((UnitListPanel*)unitListPanel)->setCentredTransform(drawArg);
    left = paneMargin((const CellPanelFields*)unitListPanel);
    tall = paneH((const UiFrameFields*)unitListPanel);
    span = paneW((UiFrameFields*)unitListPanel) - left * 2;
    box[0] = 0xff;
    box[1] = 0xff;
    box[2] = 0xff;
    box[3] = 0x33;
    fn_80161AA8(left, tall, left + span, tall, 0x10, box);
    fn_8000A258();
    fn_8000A174((u32*)(0), (u16)(*(const u32*)((const u8*)unitListPanel + 0x34) | 0x13));
    fn_8000A248();
    fn_8000A258();
    fn_80009C0C((-1.0f));
    fn_8000A248();
    rowH = *(const s16*)((const u8*)unitListPanel + 0x5a);
    mid = (s16)((rowH - fn_800102BC(-1, 1.0f)) >> 1);
    dim = 0;
    if ((u8)fn_8014D8DC((GameData*)(&lbl_80330708)) == 0 || fn_800C3D48(lbl_803200AC) < 0) {
        dim = 1;
    }
    style = dim != 0 ? SHOP_HEADER_INK_DIM : SHOP_HEADER_INK;
    text = fn_8000E0E4((u8*)lbl_802768A0 + 0x3e);
    fn_8001019C(left, (s16)(tall + mid), (u8)style, (const char*)((u8*)lbl_802768A0 + 0x39), text);
}

static inline s16 shopGridCellH(const CellPanelFields* p) {
    return p->rowHeight;
}

extern "C" void fn_80139A50(ScreenPoint* out, const void* pane) {
    ScreenPoint corner;
    ScreenPoint low;
    ScreenPoint at;
    ScreenPoint res;
    s32 wide;
    s32 row;
    s32 col;
    s32 down;
    s32 perRow;
    s32 index;
    if (*(const s16*)((const u8*)pane + 0x4e) != 0x7fff) {
        wide = ((UnitListPanel*)pane)->columnCount();
        index = *(const s16*)((const u8*)pane + 0x4e);
        perRow = *(const s16*)((const u8*)pane + 0x58);
        row = index / perRow;
        col = wide * (s16)(index % perRow);
        at.col = col + *(const s16*)((const u8*)pane + 0x62);
        down = (s16)shopGridCellH((const CellPanelFields*)pane) * (s16)((s16)row - *(const s16*)((const u8*)pane + 0x56));
        at.row = down + *(const s16*)((const u8*)pane + 0x64);
        *(u32*)out = *(u32*)fn_8013F748((void*)pane, &res, &at);
    } else {
        s32 tall = (s16)*(const s16*)((const u8*)pane + 0x18) - *(const s16*)((const u8*)pane + 0x14);
        low.col = *(const s16*)((const u8*)pane + 0x62);
        low.row = tall;
        *(u32*)out = *(u32*)fn_8013F748((void*)pane, &corner, &low);
    }
}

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

extern "C" void fn_80139B3C(void* cellPanel, void* listPane) {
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
        u8 mine = cursorRestsOn((ListPane*)((ListPane*)listPane), cellPanel);
        f32 tint;
        s32 step;

        fn_8000A258();
        if (mine) {
            tint = (-52.0f);
        } else {
            tint = (-2.0f);
        }
        fn_80009C0C(tint);
        fn_8000A248();
        step = (s16)((CellPanelFields*)cellPanel)->rowHeight;
        fn_8008BF68(((CellPanelFields*)cellPanel)->cursorX, ((CellPanelFields*)cellPanel)->cursorY + arrowDrop(step), mine);
        fn_8000A258();
        if (mine) {
            tint = 53.0f;
        } else {
            tint = 3.0f;
        }
        fn_80009C0C(tint);
        fn_8000A248();
        ((CellPanel*)cellPanel)->barDrawCentred((s16)(x - gridOriginX(cellPanel)), y, wide, rowH, mine);
    }
    ((CellPanel*)cellPanel)->drawParkedCursor(listPane);
    fn_8000A258();
    fn_80009B98();
    fn_80009B80(0x80);
    fn_8000A248();
}
#pragma dont_inline on

#pragma dont_inline on
