#pragma force_active on
#include <dolphin/types.h>
#include "game/record/inset_pane_fields.h"
#include "game/record/ui_frame_fields.h"
#include "game/record/list_pane.h"
#include "game/record/list_item_node.h"
#include "game/record/forge_record_pane_fields.h"
typedef struct ListPane ListPane;
#include "game/map/map_cursor_highlight_colours.h"
#include "game/render/Prim2D_colour_flip.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/text/int_format_render.h"
#include "game/ui/press_a_arrow.h"
#include "game/unit/item_slot_forge_get.h"
#include "game/unit/item_slot_stats.h"
#include "sdk/dolphin/os/OSTime_get_time.h"
#include "game/render/gfx_append_text.h"
#include "game/render/gfx_set_colour_packed.h"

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

extern "C" void* fn_80140830(void*, void*, ScreenPoint*, RowFn1, RowFnPt, u8);
extern "C" s32 fn_801475FC(void* cueName, s32 level);

extern "C" void fn_80007858(f32, f32);
extern "C" void fn_80007884(void);
extern "C" void fn_80007898(s32);
extern "C" void fn_80009C0C(f32);
extern "C" void fn_8000A174(s32, s32);
extern "C" void* fn_8000E0E4(void*);
extern "C" s32 fn_800102BC(s32, f32);
#include "game/alloc.h"
#include "game/class/record_pane.h"
#include "game/record/pad_record.h"
extern "C" void fn_80152CAC(s16, s16, u16);
extern "C" void fn_801552D4(s32, s32, s32, s32);
extern "C" void fn_80159898(s16, s16, s16, s16, u8, u16);
extern "C" void fn_80161AA8(s16, s16, s16, s16, u16, void*);
extern "C" double cos(double);

extern u32 lbl_80367110;

extern u32 lbl_80367240;

extern u8 lbl_802764BC[];

#pragma dont_inline off

static inline u8 sliderRoomDown(ForgeRecordPaneFields* p, u8 lim, u8 cur, s32 slackOff, s32 mult, s32 min) {
    u8 ok = 0;
    if ((s8)lim < (s8)cur) {
        if (*(u8*)((u8*)p->slot.item + slackOff) + (s8)(cur * mult) > min) {
            ok = 1;
        }
    }
    return ok;
}

static inline u8 sliderRoomUp(ForgeRecordPaneFields* p, u8 lim, u8 cur, s32 slackOff, s32 mult, s32 min) {
    u8 ok = 0;
    if ((s8)cur < (s8)lim) {
        if (*(u8*)((u8*)p->slot.item + slackOff) - (s8)(cur * mult) > min) {
            ok = 1;
        }
    }
    return ok;
}

#pragma opt_common_subs off
extern "C" void fn_80132CFC(void* forgeRecordPane, void* cursorArg) {
    u8 busy;
    s32 kind;
    u32 held;
    u8* field;
    u8 lim;
    u8 cur;
    u8 room;
    u8 other;
    bool headroom;
    u32 flags;
    if (((ForgeRecordPaneFields*)forgeRecordPane)->editing == 0) {
        ((RecordPane*)forgeRecordPane)->moveCursor(cursorArg);
        return;
    }
    if (((ForgeRecordPaneFields*)forgeRecordPane)->editing != 1) {
        return;
    }
    flags = lbl_80367110;
    busy = (flags & 0x10) && !(flags & 0x20);
    if ((u8)busy != 0) {
        return;
    }
    kind = (s16)((ForgeRecordPaneFields*)forgeRecordPane)->inset.cursor;
    field = 0;
    held = ((PadRecord*)lbl_80367240)->slowRepeat;
    switch (kind) {
    case 0:
        field = (u8*)forgeRecordPane + 0x51;
        cur = *field;
        lim = (u8)((ForgeRecordPaneFields*)forgeRecordPane)->mightMin;
        other = field[4];
        room = sliderRoomDown((ForgeRecordPaneFields*)forgeRecordPane, lim, cur, 0x19, 1, 1);
        headroom = (s8)cur < (s8)other;
        break;
    case 1:
        field = (u8*)forgeRecordPane + 0x52;
        cur = *field;
        lim = (u8)((ForgeRecordPaneFields*)forgeRecordPane)->hitMin;
        other = field[4];
        room = sliderRoomDown((ForgeRecordPaneFields*)forgeRecordPane, lim, cur, 0x1a, 5, 1);
        headroom = (s8)cur < (s8)other;
        break;
    case 2:
        field = (u8*)forgeRecordPane + 0x53;
        cur = *field;
        lim = (u8)((ForgeRecordPaneFields*)forgeRecordPane)->criticalMin;
        other = field[4];
        room = sliderRoomDown((ForgeRecordPaneFields*)forgeRecordPane, lim, cur, 0x1c, 3, 0);
        headroom = (s8)cur < (s8)other;
        break;
    case 3:
        field = (u8*)forgeRecordPane + 0x54;
        cur = *field;
        lim = (u8)((ForgeRecordPaneFields*)forgeRecordPane)->weightMax;
        other = field[8];
        room = sliderRoomUp((ForgeRecordPaneFields*)forgeRecordPane, lim, cur, 0x1b, 1, 1);
        headroom = (s8)other < (s8)cur;
        break;
    }
    if ((u8)headroom != 0 && (held & 0x8000008) != 0) {
        if ((s16)kind != 3) {
            *field = *field + 1;
        } else {
            *field = *field - 1;
        }
        fn_801475FC((u8*)lbl_802764BC + 0x1c3, 0x64);
    } else if ((u8)room != 0 && (held & 0x4000004) != 0) {
        if ((s16)kind != 3) {
            *field = *field - 1;
        } else {
            *field = *field + 1;
        }
        fn_801475FC((u8*)lbl_802764BC + 0x1c3, 0x64);
    }
}
#pragma opt_common_subs reset

#pragma opt_propagation off
#pragma opt_common_subs off
extern "C" void fn_80132FD0(void* recordPane) {
    ForgeRecordPaneFields* p;
    s32 other;
    s32 perRow;
    s16 cols;
    s32 held;
    s32 edge;
    s16 total;
    PadRecord* pad;
    s16 col;
    s32 pressed;
    s16 rows;
    s16 row;
    s32 before;
    s32 last;
    s16 was;
    u8 busy;
    u32 flags;
    s32 wide;
    p = (ForgeRecordPaneFields*)recordPane;
    perRow = (s16)p->inset.columns;
    total = ((RecordPane*)recordPane)->rowCount();
    cols = perRow;
    rows = (cols - 1 + total) / cols;
    was = p->inset.cursor + 0;
    row = was / cols;
    col = was % cols;
    flags = lbl_80367110;
    busy = (flags & 0x10) && !(flags & 0x20);
    if (busy) {
        return;
    }
    before = p->inset.cursor;
    pad = (PadRecord*)(*(u8**)&lbl_80367240);
    pressed = *(s32*)&pad->buttons;
    held = *(s32*)&pad->prevButtons;
    other = *(s32*)&pad->slowRepeat;
    edge = pressed & (held ^ pressed);
    if (was == 4) {
        if ((edge & 0x8000008) != 0) {
            p->inset.cursor = before - 1;
        } else if ((edge & 0x1000001) != 0) {
            p->inset.cursor = 2;
        }
    } else {
        if ((s16)perRow > 1) {
            wide = total - row * cols;
            if (wide > cols) {
                wide = (s16)perRow;
            }
            if ((other & 0x1000001) != 0) {
                if (col > 0) {
                    p->inset.cursor -= 1;
                } else if (other == edge) {
                    p->inset.cursor = wide - 1 + p->inset.cursor;
                }
            } else if ((other & 0x2000002) != 0) {
                if (col < wide - 1) {
                    p->inset.cursor += 1;
                } else if (other == edge) {
                    p->inset.cursor -= (wide - 1);
                }
            }
        }
        if ((other & 0x8000008) != 0) {
            if (row == 0) {
                if (other == edge) {
                    last = total - 1;
                    p->inset.cursor = p->inset.cursor + (rows - 1) * cols;
                    if (p->inset.cursor > last) {
                        p->inset.cursor = last;
                    }
                }
            } else {
                p->inset.cursor -= perRow;
            }
        } else if ((other & 0x4000004) != 0) {
            if (row == rows - 1) {
                p->inset.cursor = 4;
            } else {
                last = total - 1;
                p->inset.cursor += perRow;
                if (p->inset.cursor > last) {
                    p->inset.cursor = last;
                }
            }
        }
    }
    if (before != p->inset.cursor) {
        fn_801475FC((u8*)lbl_802764BC + 0x1df, 0x64);
    }
}
#pragma opt_common_subs reset
#pragma opt_propagation reset

static inline void* cursorOwner3(ListPane* self) {
    if (self->childCount != 0) {
        return ((ListItemNode*)self->childTail)->item;
    }
    return 0;
}

static inline u8 paneIdle(ListPane* pane) {
    u8 idle = 0;
    if (pane->node.activeChildren == 0) {
        if (pane->node.suspends == 0) {
            idle = 1;
        }
    }
    return idle;
}

static inline s16 halfway(s16 a, s16 b) {
    return (a + b + 1) >> 1;
}

static inline f64 fabs(f64 v) {
    return __fabs(v);
}

static inline s16 paneWidth(UiFrameFields* p) {
    return p->innerRight - p->innerLeft;
}

static inline s16 columnWidth(InsetPaneFields* p) {
    s16 w = paneWidth((UiFrameFields*)p) / p->columns;
    return w;
}

static inline s16 rowHeight(u8* p) {
    s16 h = *(const s16*)(p + 0x46);
    return h;
}

static inline u8 cursorOnRow(ListPane* listPane, void* row) {
    u8 on = 0;
    if (paneIdle((ListPane*)((ListPane*)((ListPane*)(listPane))))) {
        if (cursorOwner3(listPane) == row) {
            on = 1;
        }
    }
    return on;
}

extern "C" void fn_80133230(void* recordPane, ListPane* listPane) {
    ForgeRecordPaneFields* p;
    s16 colW;
    s16 rowH;
    u8 mine;
    s16 wantX;
    s16 wantY;
    s16 perRow;
    s16 row;
    s16 col;
    s32 cellX;
    s32 cellY;
    f32 pulse;
    s32 lift;
    s16 width;
    s32 cur;
    u32 ms;
    f32 phase;
    bool headroom;
    u8 room;
    s16 arrowX;
    s32 arrowY;
    s32 upY;
    s32 downY;
    p = (ForgeRecordPaneFields*)recordPane;
    ((RecordPane*)recordPane)->setCentredTransform(listPane);
    perRow = p->inset.columns;
    width = p->inset.frame.innerRight - p->inset.frame.innerLeft;
    colW = columnWidth((InsetPaneFields*)p);
    const s16 index = p->inset.cursor;
    rowH = rowHeight((u8*)p);
    row = index / perRow;
    col = index % perRow;
    cellX = colW * col;
    cellY = rowH * row;
    wantX = cellX + p->inset.marginLeft;
    wantY = cellY + p->inset.marginTop;
    if (index == 4) {
        wantX = width - 0x50;
        wantY = (s16)(p->inset.frame.innerBottom - p->inset.frame.innerTop) - 0x10;
    }
    if (p->inset.cursorX < 0 || p->inset.cursorY < 0) {
        p->inset.cursorX = wantX;
        p->inset.cursorY = wantY;
    } else {
        p->inset.cursorX = halfway(p->inset.cursorX, wantX);
        p->inset.cursorY = halfway(p->inset.cursorY, wantY);
    }
    if (p->inset.active == 0) {
        return;
    }
    mine = cursorOnRow(listPane, recordPane);
    fn_8000A258();
    fn_80009C0C((-2.0f));
    fn_8000A248();
    if (p->editing == 0) {
        lift = (s16)p->inset.rowHeight;
        lift = (s16)(((s16)lift - fn_800102BC(-1, 1.0f)) >> 1);
        fn_8008BF68(p->inset.cursorX, p->inset.cursorY + lift, mine);
        goto tail;
    }
    if (p->editing != 1) {
        goto tail;
    }
    ms = (u32)OSGetTick() / ((*(u32*)0x800000f8 >> 2) / 1000);
    phase = (f32)(u32)(ms % 1000) / 1000.0f;
    if ((u8)mine != 0) {
        pulse = cos(6.28318548f * phase);
        pulse = fabs(3.0f * pulse);
    } else {
        pulse = 0.0f;
    }
    lift = (s16)p->inset.rowHeight;
    lift = (s16)(((s16)lift - fn_800102BC(-1, 1.0f)) >> 1);
    switch (p->inset.cursor) {
    case 0: {
        u8 floor = *(u8*)&p->mightMin;
        u8 cap = *(u8*)&p->mightMax;
        room = sliderRoomDown(p, floor, *(u8*)&p->might, 0x19, 1, 1);
        headroom = (s8)*(u8*)&p->might < (s8)cap;
        break;
    }
    case 1: {
        u8 floor = *(u8*)&p->hitMin;
        u8 cap = *(u8*)&p->hitMax;
        room = sliderRoomDown(p, floor, *(u8*)&p->hit, 0x1a, 5, 1);
        headroom = (s8)*(u8*)&p->hit < (s8)cap;
        break;
    }
    case 2: {
        u8 floor = *(u8*)&p->criticalMin;
        u8 cap = *(u8*)&p->criticalMax;
        room = sliderRoomDown(p, floor, *(u8*)&p->critical, 0x1c, 3, 0);
        headroom = (s8)*(u8*)&p->critical < (s8)cap;
        break;
    }
    case 3: {
        u8 cap = *(u8*)&p->weightMax;
        u8 least = *(u8*)&p->weightMin;
        room = sliderRoomUp(p, cap, *(u8*)&p->weight, 0x1b, 1, 1);
        headroom = (s8)least < (s8)*(u8*)&p->weight;
        break;
    }
    }
    arrowX = wantX + ((colW - 0xf) - (p->inset.marginLeft << 1));
    arrowY = (s16)wantY + lift;
    upY = (s16)(arrowY - 0x17);
    if ((u8)headroom != 0) {
        fn_801552D4(arrowX, (s32)((f32)upY - pulse), 1, 0x10);
    }
    cur = fn_800102BC(-1, 1.0f);
    downY = (s16)(arrowY + cur);
    if ((u8)room != 0) {
        fn_801552D4(arrowX, (s32)((f32)downY + pulse), 0, 0x10);
    }
tail:
    if (p->inset.cursor == 4) {
        return;
    }
    fn_8000A258();
    fn_80009C0C(3.0f);
    fn_8000A248();
    ((RecordPane*)recordPane)->drawCursorBar((s16)(wantX - p->inset.marginLeft), wantY, colW,
                           rowH, mine);
}
#pragma dont_inline on

extern "C" void fn_80133760(void* recordPane, void* drawArg) {
    u32 g1b;
    u32 g1a;
    u32 g2b;
    u32 g2a;
    u32 g3b;
    u32 g3a;
    u32 g4b;
    u32 g4a;
    u8* p;
    s32 cellW;
    s32 rowH;
    s32 baseX;
    s32 baseY;
    u8 stat;
    s32 might;
    s32 x;
    s32 y;
    s32 hit;
    s32 crit;
    s32 weight;
    s16 back;
    s16 numY;
    p = (u8*)recordPane;
    ((RecordPane*)recordPane)->repaint();
    ((RecordPane*)recordPane)->setCentredTransform(drawArg);
    cellW = (s16)((s16)(((ForgeRecordPaneFields*)p)->inset.frame.innerRight - ((ForgeRecordPaneFields*)p)->inset.frame.innerLeft)
                  / ((ForgeRecordPaneFields*)p)->inset.columns);
    rowH = (s16)((ForgeRecordPaneFields*)p)->inset.rowHeight;
    baseX = (s16)((ForgeRecordPaneFields*)p)->inset.marginLeft;
    baseY = ((ForgeRecordPaneFields*)p)->inset.marginTop;
    y = (s16)(baseY + (((s16)rowH - fn_800102BC(-1, 1.0f)) >> 1));
    back = (s16)(((ForgeRecordPaneFields*)p)->inset.marginLeft << 1);
    fn_8000A258();
    fn_80009C0C((-1.0f));
    fn_8000A174(0, (u16)(((ForgeRecordPaneFields*)p)->inset.frame.drawFlags | 0x13));
    fn_8000A248();
    x = baseX;
    fn_80007898(6);
    fn_80007858((s16)x, (s16)y);
    fn_800076AC(0xff, 0x80, 0, 0xff);
    fn_80007124((u8*)(fn_8000E0E4((u8*)lbl_802764BC + 0x1fb)));
    fn_80007884();
    fn_80007898(6);
    stat = fn_8001D500(p + 0x60);
    might = stat + (s8)*(u8*)&((ForgeRecordPaneFields*)p)->might;
    if (might < 1) {
        might = 1;
    }
    if (((ForgeRecordPaneFields*)p)->might != 0 || fn_8001C084(p + 0x60) != 0) {
        g1b = *(u32*)fn_8018D900(6);
        fn_80007668((const u8*)&g1b);
    } else {
        g1a = *(u32*)fn_8018D900(1);
        fn_80007668((const u8*)&g1a);
    }
    fn_80006B18(((s16)x + cellW) - back, (s16)y, 0, 0, might);
    fn_80007884();
    x += cellW;
    fn_80007898(6);
    fn_80007858((s16)x, (s16)y);
    fn_800076AC(0xff, 0x80, 0, 0xff);
    fn_80007124((u8*)(fn_8000E0E4((u8*)lbl_802764BC + 0x202)));
    fn_80007884();
    fn_80007898(6);
    stat = fn_8001D47C(p + 0x60);
    hit = stat + (s8)(*(u8*)&((ForgeRecordPaneFields*)p)->hit * 5);
    if (hit < 1) {
        hit = 1;
    }
    if (((ForgeRecordPaneFields*)p)->hit != 0 || fn_8001C040(p + 0x60) != 0) {
        g2b = *(u32*)fn_8018D900(6);
        fn_80007668((const u8*)&g2b);
    } else {
        g2a = *(u32*)fn_8018D900(1);
        fn_80007668((const u8*)&g2a);
    }
    fn_80006B18(((s16)x + cellW) - back, (s16)y, 0, 0, hit);
    fn_80007884();
    y += rowH;
    x = baseX;
    fn_80007898(6);
    fn_80007858((s16)x, (s16)y);
    fn_800076AC(0xff, 0x80, 0, 0xff);
    fn_80007124((u8*)(fn_8000E0E4((u8*)lbl_802764BC + 0x209)));
    fn_80007884();
    fn_80007898(6);
    stat = fn_8001D3FC(p + 0x60);
    crit = stat + (s8)(*(u8*)&((ForgeRecordPaneFields*)p)->critical * 3);
    if (crit < 0) {
        crit = 0;
    }
    if (((ForgeRecordPaneFields*)p)->critical != 0 || fn_8001BFFC(p + 0x60) != 0) {
        g3b = *(u32*)fn_8018D900(6);
        fn_80007668((const u8*)&g3b);
    } else {
        g3a = *(u32*)fn_8018D900(1);
        fn_80007668((const u8*)&g3a);
    }

    fn_80006B18(((s16)x + cellW) - back, numY = y, 0, 0, crit);
    fn_80007884();
    x += cellW;
    fn_80007898(6);
    fn_80007858((s16)x, (s16)y);
    fn_800076AC(0xff, 0x80, 0, 0xff);
    fn_80007124((u8*)(fn_8000E0E4((u8*)lbl_802764BC + 0x211)));
    fn_80007884();
    fn_80007898(6);
    weight = (u8)fn_8001D37C(p + 0x60) - (s8)*(u8*)&((ForgeRecordPaneFields*)p)->weight;
    if (weight < 1) {
        weight = 1;
    }
    if (((ForgeRecordPaneFields*)p)->weight != 0 || fn_8001BFB8(p + 0x60) != 0) {
        g4b = *(u32*)fn_8018D900(6);
        fn_80007668((const u8*)&g4b);
    } else {
        g4a = *(u32*)fn_8018D900(1);
        fn_80007668((const u8*)&g4a);
    }
    fn_80006B18(((s16)x + cellW) - back, numY, 0, 0, weight);
    fn_80007884();
}

#pragma opt_propagation off
#pragma dont_inline off
extern "C" void fn_80133C74(void* recordPane, void* drawArg) {
    u8 box[4];
    s16 cellW;
    s32 cellH;
    s16 wide;
    s16 tall;
    s32 dx;
    s32 dy;
    s16 rowN;
    s16 colN;
    s16 x;
    s16 y;
    ForgeRecordPaneFields* p;
    s32 mid;
    p = (ForgeRecordPaneFields*)recordPane;
    ((RecordPane*)recordPane)->setTransform(drawArg);
    wide = (s16)(p->inset.frame.right - p->inset.frame.left);
    tall = (s16)(p->inset.frame.bottom - p->inset.frame.top);
    if (p->inset.framed != 0) {
        fn_80159898(0, 0, wide, tall, 0xb3, 0x10);
    }
    cellH = p->inset.rowHeight;
    cellW = (s16)(p->inset.frame.innerRight - p->inset.frame.innerLeft) / p->inset.columns;
    for (rowN = 0, dy = 0;
         rowN < (s16)(((s16)(p->inset.frame.innerBottom - p->inset.frame.innerTop) - (p->inset.marginTop << 1))
                      / p->inset.rowHeight);
         rowN++, dy += cellH) {
        for (colN = 0, dx = 0; colN < p->inset.columns; colN++, dx += cellW) {

            {
                s32 o = p->inset.marginLeft + p->inset.frame.innerLeft;
                x = (s16)(dx + o);
                o = p->inset.marginTop + p->inset.frame.innerTop;
                y = (s16)(dy + o);
            }
            mid = (cellH - fn_800102BC(-1, 1.0f)) >> 1;
            {

                s32 glyph = fn_800102BC(-1, 1.0f);
                s16 lineMid = glyph + mid;

                s16 span = cellW - (p->inset.marginLeft << 1);
                box[0] = 0xff;
                box[1] = 0xff;
                box[2] = 0xff;
                box[3] = 0x4c;
                fn_80161AA8(x, y + lineMid, x + span, y + lineMid, 0x10, box);
            }
        }
    }
    if (p->cornerMarkShown != 0) {
        fn_8000A258();
        fn_80009C0C((-0.100000001f));
        fn_8000A248();
        fn_80152CAC((s16)(wide - 0x5c), (s16)(tall - 0x10), 0x10);
    }
}
#pragma opt_propagation reset
#pragma dont_inline on

#pragma dont_inline off
extern "C" void* fn_80140830(void* self, void* portraitPane, ScreenPoint* screenPoint, RowFn1 callback,
                             RowFnPt startFn, u8 useActive);
#pragma dont_inline on
