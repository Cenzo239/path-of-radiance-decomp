#pragma force_active on
#include <dolphin/types.h>
#include "game/record/scroll_list_fields.h"
#include "game/record/face_node.h"
#include "game/record/scroll_bar_fields.h"
#include "game/record/list_item_node.h"
#include "game/record/list_pane.h"
typedef struct ListPane ListPane;
#include "game/menu/set_scissor_box.h"
#include "game/menu/two_list_pane.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/sound/sound_cue_manager.h"
#include "game/ui/face_delay_delete_release.h"
#include "game/ui/face_sprite_draw.h"
#include "game/ui/portrait_card_build.h"
#include "game/ui/press_a_arrow.h"
#include "game/unit/unit_face_id.h"
#include "game/render/gfx_state_load_texture.h"
#include "game/render/Prim2D_state.h"
#include "game/text/escape_code_string_metrics.h"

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

extern "C" ScreenPoint* fn_8013F748(void* self, ScreenPoint* result, ScreenPoint* offset);

extern "C" void* fn_8000E0E4(void*);
extern "C" void fn_8001019C(s16, s16, u8, void*, ...);
extern "C" s32 fn_800102BC(s32 font, float scale);
#include "game/alloc.h"
#include "game/class/scroll_list_captioned.h"
#include "game/record/pad_record.h"

extern f32 lbl_80367098[];
extern u32 lbl_80367110;

static inline u8 scriptInputHeld(void) {
    return (lbl_80367110 & 0x10) && !(lbl_80367110 & 0x20);
}
extern u32 lbl_80367240;

extern const u8 lbl_80276B3C[];
extern u8 lbl_802922FC[];
extern u8 lbl_80292308[];

#pragma dont_inline off

static inline void* cursorOwner(ListPane* listPane) {
    if (listPane->childCount != 0) {
        return ((ListItemNode*)listPane->childTail)->item;
    }
    return 0;
}
#pragma dont_inline on

#pragma dont_inline off

static inline s32 listRowsShown(ScrollListFields* list) {
    return list->rowsShown;
}

extern "C" void fn_801429E0(void* scrollList) {
    u8* col;
    s32 slot;
    s32 at;
    s16 view;
    s32 cur;
    s32 pressed;
    s32 held;
    s32 other;
    s32 edge;
    u8 busy;
    s16 count;
    slot = ((ScrollListCaptioned*)scrollList)->getSelection();
    at = 0x90;
    at += slot * 0xc;
    col = (u8*)scrollList + (slot << 1);
    count = (s16)*(u32*)((u8*)scrollList + at);
    if (count == 0) {
        ((ScrollListFields*)scrollList)->topRow[slot] = 0;
        ((ScrollListFields*)scrollList)->cursorRow[slot] = 0;
        return;
    }
    view = listRowsShown((ScrollListFields*)scrollList);
    busy = scriptInputHeld();
    if ((u8)busy != 0) {
        goto tail;
    }
    cur = ((ScrollListFields*)scrollList)->cursorRow[slot];
    pressed = ((PadRecord*)lbl_80367240)->buttons;
    held = ((PadRecord*)lbl_80367240)->prevButtons;
    other = ((PadRecord*)lbl_80367240)->slowRepeat;
    edge = pressed & (held ^ pressed);
    if ((s16)(s32)((ScrollListFields*)scrollList)->scrollOffset != 0) {
        goto tail;
    }
    if ((other & 0x8000008) != 0) {
        if ((s16)cur == 0) {
            if (other == edge) {
                ((ScrollListFields*)scrollList)->cursorRow[slot] = count - 1;
                ((ScrollListFields*)scrollList)->topRow[slot] = (count > view) ? count - view : 0;
            }
        } else {
            ((ScrollListFields*)scrollList)->cursorRow[slot] = cur - 1;
            if ((s16)((ScrollListFields*)scrollList)->cursorRow[slot] > 0) {
                if (((ScrollListFields*)scrollList)->cursorRow[slot] - ((ScrollListFields*)scrollList)->topRow[slot] == 0) {
                    ((ScrollListFields*)scrollList)->topRow[slot] -= 1;
                    ((ScrollListFields*)scrollList)->scrollOffset = (-32.0f);
                }
            }
        }
        if (cur != ((ScrollListFields*)scrollList)->cursorRow[slot]) {
            fn_801475FC((u8*)lbl_80276B3C + 0x1d, 0x64);
        }
    } else if ((other & 0x4000004) != 0) {
        if (cur == count - 1) {
            if (other == edge) {
                ((ScrollListFields*)scrollList)->cursorRow[slot] = 0;
                ((ScrollListFields*)scrollList)->topRow[slot] = 0;
            }
        } else {
            ((ScrollListFields*)scrollList)->cursorRow[slot] = cur + 1;
            if (((ScrollListFields*)scrollList)->cursorRow[slot] < count - 1) {
                if (view - 1 == ((ScrollListFields*)scrollList)->cursorRow[slot] - ((ScrollListFields*)scrollList)->topRow[slot]) {
                    ((ScrollListFields*)scrollList)->topRow[slot] += 1;
                    ((ScrollListFields*)scrollList)->scrollOffset = 32.0f;
                }
            }
        }
        if (cur != *(s16*)(col + 0x64)) {
            fn_801475FC((u8*)lbl_80276B3C + 0x1d, 0x64);
        }
    }
tail:
    fn_8013ED84(((ScrollListFields*)scrollList)->scrollBar,
                (s16)((((ScrollListFields*)scrollList)->topRow[slot] << 5)
                      - (s32)((ScrollListFields*)scrollList)->scrollOffset));
}

#pragma opt_propagation off

static inline u8 rowIsIdle(ListPane* row) {
    u8 idle = 0;
    if (row->node.activeChildren == 0) {
        if (row->node.suspends == 0) {
            idle = 1;
        }
    }
    return idle;
}

static inline u8 rowIsMine(void* list, ListPane* listPane) {
    u8 mine = 0;
    if (rowIsIdle(listPane)) {
        if (cursorOwner((ListPane*)((ListPane*)((ListPane*)(listPane)))) == list) {
            mine = 1;
        }
    }
    return mine;
}

static inline void listHeldArrowDraw(s32 x, s32 row) {
    s16 off = (s16)((0x20 - fn_800102BC(-1, 1.0f)) >> 1);
    fn_8000A258();
    fn_80009B80(0x40);
    fn_8000A248();
    fn_8008BF68(x, row + off, 0);
}

extern "C" void fn_80142C00(void* scrollList, ListPane* listPane) {
    RowBind bind;
    RowBind call;
    s16 wantX;
    u8 mine;
    u8* col;
    s16 count;
    s16 wantY;
    void* it;
    s32 slot;
    s32 rowTop;
    s32 lift;
    u8* head;
    head = (u8*)&((ScrollListFields*)scrollList)->list.childTail;
    bind.f = *(RowFn1*)lbl_80292308;
    bind.a = listPane;
    call = bind;
    for (it = ((ListItemNode*)head)->next; it != head;
         it = ((ListItemNode*)it)->next) {
        (((Row*)((ListItemNode*)it)->item)->*call.f)(call.a);
    }
    ((ScrollListCaptioned*)scrollList)->setCentredTransform(listPane);
    slot = ((ScrollListCaptioned*)scrollList)->getSelection();
    s32 listOff = slot * 0xc + 0x90;
    count = *(u32*)((u8*)scrollList + listOff);
    col = (u8*)scrollList + (slot << 1);
    if (count == 0) {
        ((ScrollListFields*)scrollList)->topRow[slot] = 0;
        ((ScrollListFields*)scrollList)->cursorRow[slot] = 0;
    }
    rowTop = (s16)(*(s16*)(col + 0x64) - ((ScrollListFields*)scrollList)->topRow[slot]) * 0x20;
    wantY = rowTop + ((ScrollListFields*)scrollList)->cursorY;
    wantX = ((ScrollListFields*)scrollList)->cursorX + 0;
    if (((ScrollListFields*)scrollList)->savedX < 0 || ((ScrollListFields*)scrollList)->savedY < 0) {
        ((ScrollListFields*)scrollList)->savedX = wantX;
        ((ScrollListFields*)scrollList)->savedY = wantY;
    } else {
        ((ScrollListFields*)scrollList)->savedX = (((ScrollListFields*)scrollList)->savedX + wantX + 1) >> 1;
        ((ScrollListFields*)scrollList)->savedY = (((ScrollListFields*)scrollList)->savedY + wantY + 1) >> 1;
    }
    if (((ScrollListFields*)scrollList)->active != 0) {
        mine = rowIsMine(scrollList, listPane);
        fn_8000A258();
        fn_80009C0C((-2.0f));
        fn_8000A248();
        lift = (s16)((0x20 - fn_800102BC(-1, 1.0f)) >> 1);
        fn_8008BF68(((ScrollListFields*)scrollList)->savedX,
                    ((ScrollListFields*)scrollList)->savedY + lift, mine);
        fn_8000A258();
        fn_80009C0C(1.0f);
        fn_8000A248();
        ((ScrollListCaptioned*)scrollList)->drawRowHighlight(
            0, wantY, (((ScrollListFields*)scrollList)->list.frame.innerRight - ((ScrollListFields*)scrollList)->list.frame.innerLeft),
            0x20, mine);
    }
    if (count != 0 && ((ScrollListFields*)scrollList)->heldCursor != 0) {
        ((ScrollListCaptioned*)scrollList)->setCentredTransform(listPane);
        fn_8000A258();
        fn_80009C0C((-1.0f));
        fn_8000A248();
        rowTop = (s16)(((ScrollListFields*)scrollList)->heldRow - ((ScrollListFields*)scrollList)->topRow[slot]) * 0x20;
        listHeldArrowDraw(wantX, (s16)(rowTop + ((ScrollListFields*)scrollList)->cursorY));
    }
    fn_8000A258();
    fn_80009B80(0x80);
    fn_8000A248();
}
#pragma opt_propagation reset

struct RowNode {
      RowNode* prev;
      RowNode* next;
      u32 ent;
};

static inline void cardMirror(void* pic, u8 on) {
    ((FaceNode*)pic)->flags &= ~1;
    ((FaceNode*)pic)->flags |= on;
}

static inline void rowsCall(ListItemNode* head, RowBind call) {
    void* it;
    for (it = head->next; it != (u8*)head;
         it = ((ListItemNode*)it)->next) {
        (((Row*)((ListItemNode*)it)->item)->*call.f)(call.a);
    }
}

static inline void scrollBarSet(u8* bar, s16 total, s16 shown, s16 at) {
    ((ScrollBarFields*)bar)->total = total;
    ((ScrollBarFields*)bar)->shown = shown;
    ((ScrollBarFields*)bar)->at = at;
}

static inline void rowAdvance(RowNode*& it, s16 n) {
    if (n >= 0) {
        for (; n > 0; n--) it = it->next;
    } else {
        for (; n < 0; n++) it = it->prev;
    }
}

#pragma opt_propagation off
extern "C" void fn_80142ED0(void* scrollListCaptioned, void* drawArg) {
    RowBind bind;
    ScrollListFields* p;
    u8* head;
    void* entry;
    void* txt;
    s16 view;
    s32 spanX;
    s32 spanY;
    s32 slot;
    s32 slot2;
    u8* sp;
    s32 scrollOff;
    RowNode* node;
    s16 scroll;
    s16 dy;
    s32 off;
    s16 sign;
    s32 mode;
    u32* col;
    s16 count;
    s16 x0;
    s16 y0;
    s16 band;
    s16 py;
    void* pic;
    s32 wide;
    s16 left;
    s32 top;
    s32 bot;
    s32 mid;
    s16 bands;
    s16 px;
    p = (ScrollListFields*)scrollListCaptioned;
    ((ScrollListCaptioned*)scrollListCaptioned)->drawBorder();
    ((ScrollListCaptioned*)scrollListCaptioned)->setCentredTransform(drawArg);
    spanY = p->list.frame.innerBottom - p->list.frame.innerTop;
    spanX = p->list.frame.innerRight - p->list.frame.innerLeft;
    p->clipLeft = 0;
    p->clipTop = 0;
    p->clipRight = spanX;
    p->clipBottom = spanY;
    fn_8013F748(scrollListCaptioned, (ScreenPoint*)((u32)p + 0x114), (ScreenPoint*)((u32)p + 0x114));
    fn_8013F748(scrollListCaptioned, (ScreenPoint*)((u32)p + 0x118), (ScreenPoint*)((u32)p + 0x118));
    slot = ((ScrollListCaptioned*)scrollListCaptioned)->getSelection();
    col = (u32*)((u8*)p + slot * 0xc + 0x90);
    sp = (u8*)p + slot * 2;
    view = p->rowsShown + 0;
    scroll = *(s16*)(sp + 0x4e);
    count = col[0];
    fn_8000A258();
    fn_80009BC0((u32)(fn_8013F920), (u32)((u8*)&p->clipLeft));
    fn_80009C0C((-1.0f));
    fn_8000A248();
    off = (s32)((const ScrollListFields*)p)->scrollOffset;
    if (((const ScrollListFields*)p)->scrollOffset < 0.0f) {
        if ((p->scrollOffset += 8.0f) >= -lbl_80367098[0]) {
            p->scrollOffset = 0.0f;
        }
    } else if (((const ScrollListFields*)p)->scrollOffset > 0.0f) {
        if ((p->scrollOffset -= 8.0f) <= lbl_80367098[0]) {
            p->scrollOffset = 0.0f;
        }
    }
    sign = ((s16)off < 0) ? -1 : ((s16)off > 0);
    if (sign > 0) {
        if ((s16)scroll > 0) {
            scroll--;
        }
    }
    node = (RowNode*)col[2];
    rowAdvance(node, scroll);
    x0 = p->originX + p->cursorX;
    y0 = p->cursorY + (p->originY + 4);
    band = -(sign > 0);
    bands = (sign < 0) ? view + 1 : view;
    dy = off;
    while (band < bands) {
        if (band >= count - scroll) {
            break;
        }
        ((ScrollListCaptioned*)scrollListCaptioned)->drawRow(x0, (s16)(y0 + (band << 5) + dy), -1, &node->ent,
                               ((ScrollListCaptioned*)scrollListCaptioned)->rowSelectable(&node->ent));
        node = node->next;
        band++;
    }
    slot2 = ((ScrollListCaptioned*)scrollListCaptioned)->getSelection();
    scrollOff = slot2 * 2 + 0x64;
    col = (u32*)((u8*)p + slot2 * 0xc + 0x90);
    if (col[0] == 0) {
        entry = 0;
    } else {
        node = (RowNode*)col[2];
        rowAdvance(node, (s16)*(s16*)((u8*)p + scrollOff));
        entry = &node->ent;
    }
    if (entry == 0) {
        txt = fn_8000E0E4((u8*)lbl_80276B3C + 0x39);
        wide = (s16)(p->list.frame.innerRight - p->list.frame.innerLeft);
        left = (wide - fn_80010B78((u8*)txt, 1.0f, -1)) >> 1;
        fn_8000A258();
        fn_8000A174((u32*)(0), 0x13);
        fn_8000A248();
        fn_8001019C((s16)(left + p->originX), y0, 0, txt);
    }
    if (entry != 0) {
        mode = p->itemMode;
        if (mode != 0 && *(void**)((u8*)entry + 0x4) != 0) {
            px = (s16)((p->originX
                        + (s16)(p->list.frame.innerRight - p->list.frame.innerLeft))
                       >> 1);
            py = (s16)(p->originY
                       + (s16)(p->list.frame.innerBottom - p->list.frame.innerTop));
            if (mode == 1 || mode == 2) {
                pic = fn_8007BA4C(fn_8003A064((Unit*)(*(void**)((u8*)entry + 0x4))), 0x100);
            } else {
                pic = fn_8007BA4C(fn_8003A114((Unit*)(*(void**)((u8*)entry + 0x4))), 0x100);
            }
            top = p->list.frame.left;
            bot = p->list.frame.right;
            mid = (s16)(top + ((s16)(bot - top) >> 1));
            s8 mirrored = mid < 0x130;
            cardMirror(pic, mirrored);
            fn_8000A258();
            fn_80009C0C(1.5f);
            fn_8000A248();
            if (p->itemMode == 2) {
                py = (s16)(py + *(s16*)((u8*)((FaceNode*)pic)->record
                                        + 0x1e));
            }
            fn_8007B4D8(px, py, 0x7f, pic);
            fn_8007B990((FaceNode*)pic);
        }
    }
    fn_8000A258();
    fn_80009B98();
    fn_8000A248();
    scrollBarSet((u8*)p->scrollBar, count << 5, (s16)view << 5, *(s16*)(sp + 0x4e) * 0x20 - dy);
    head = (u8*)&p->list.childTail;
    bind.f = *(RowFn1*)lbl_802922FC;
    bind.a = drawArg;
    rowsCall((ListItemNode*)head, bind);
}
#pragma opt_propagation reset
#pragma dont_inline on
