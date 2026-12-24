#pragma force_active on
#include <dolphin/types.h>
#include "game/record/scroll_bar_fields.h"
#include "game/record/list_pane.h"
#include "game/record/list_item_node.h"
#include "game/record/conversation_list_window_fields.h"
#include "game/list.h"
#include "game/bases/bases_backdrop_draw.h"
#include "game/event/event_kind14_nodes.h"
#include "game/map/minimap_render.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

class Row {};
typedef u8 (Row::*RowPred)(void*);
typedef void (Row::*RowDraw)(void*);

extern "C" {

extern void* fn_8013F748(void*, void*, void*);
extern const f32 lbl_8036B610;
extern const f32 lbl_8036B60C;
extern const f32 lbl_8036B608;
extern const f32 lbl_8036B604;
extern const f32 lbl_8036B600;
extern const f32 lbl_8036B5FC;
extern const f32 lbl_8036B5F8;
extern const f32 lbl_8036B5E8;
extern u8 lbl_80299980[];
extern void fn_80069F04(void);
extern void fn_800609DC(void*);
extern void fn_80060060(void*);
extern void fn_8005F780(void*, u8);
extern void fn_8005F7B0(void*, u8);
extern void fn_8005F7E0(void*, u8, u8, u8);
extern void fn_8004BD1C(void*, void*, f32);
extern void PSMTXScaleApply(void*, void*, f32, f32, f32);
extern f32 lbl_80367098[];
extern void fn_8013F920(void);
extern void fn_80007340(void*, void*);
extern void PSMTXRotRad(void*, s32, f32);
extern void fn_8013ED84(void*, s32);
extern void PSMTXConcat(void*, void*, void*);
extern const f32 lbl_8036B5F4;
extern const f32 lbl_8036B5F0;
extern const f32 lbl_8036B5EC;
extern const f32 lbl_8036B5E4;
extern void fn_80009B80(u8);
extern void fn_80009B98(void);
extern void fn_8008AB7C(s32, s32, s32, s32, s32, s32, s32);
extern void fn_8008BF68(s32, s32, s32);
extern void PSMTXTransApply(f32, f32, f32, void*, void*);
extern void* fn_80009E44(void*);
extern const f32 lbl_8036B5E0;
extern s32 fn_800102BC(s32, f32);
extern void fn_800E8BF8(void*, Vec3, Vec3, u32, f32);
#include "game/alloc.h"

#include "game/class/entry_plate.h"
#include "game/class/strip_cap.h"
#include "game/record/pad_record.h"
extern void fn_801475FC(void*, s32);
extern void fn_80009C0C(float);
extern void fn_8000A174(u32, u32);
extern void fn_80009D74(float, float, float, float);
extern void fn_80009B8C(u8);
extern void fn_80009BC0(void*, void*);
extern void fn_80007898(u32);
extern s32 fn_80007884(void);
extern void CARDGetSerialNo(s32, long long*);
extern long long OSGetTime(void);
}

extern u32 lbl_80367240;
extern const u8 lbl_8027E0F8[];
extern u8 lbl_80367110[8];

extern "C" {

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on

#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on

#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on

#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on

#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on

#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on

#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on

#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on

#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on

#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off

#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on

#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on

#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on

#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on

#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on

#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off

struct CursorPane {
    u8 pad[0x4e];
    s16 index;
};

static inline u8 scriptInputHeld(void) {
    return (*(u32*)lbl_80367110 & 0x10) && !(*(u32*)lbl_80367110 & 0x20);
}

void fn_801D1CAC(void* conversationListWindow) {
    ConversationListWindowFields* self = (ConversationListWindowFields*)conversationListWindow;
    s16 rows;
    s32 held;
    s32 hits;
    s16 total;
    s16 was;
    s16 before;

    rows = ((ConversationListWindow*)conversationListWindow)->rowsShown();
    total = (s16)(s32)self->rowCount;
    if (rows > total) {
        rows = total;
    }
    before = self->cursor + 0;
    if (!scriptInputHeld()) {
        held = ((PadRecord*)lbl_80367240)->slowRepeat;
        was = ((CursorPane*)self)->index;
        hits = ((PadRecord*)lbl_80367240)->buttons &
               (((PadRecord*)lbl_80367240)->prevButtons ^
                ((PadRecord*)lbl_80367240)->buttons);
        if ((s16)(s32)self->scrollOffset == 0) {
            if ((held & 0x8000008) != 0) {
                if (before == 0) {
                    if (held == hits) {
                        s32 slack = total - rows;
                        s32 lim = total - 1;

                        self->cursor = (s16)(was + lim);
                        self->topRow = (s16)((slack > 0) ? slack : 0);
                        if (self->cursor > lim) {
                            self->cursor = (s16)lim;
                        }
                    }
                } else {
                    self->cursor = (s16)(was - 1);
                    if (self->cursor > 0 &&
                        self->cursor - self->topRow == 0) {
                        self->topRow -= 1;
                        self->scrollOffset = (f32)-(s32)self->rowHeight;
                    }
                }
                if (was != self->cursor) {
                    self->arrowUp.offsetY = 1;
                    self->arrowUp.kickNudge = 1;
                }
            } else if ((held & 0x4000004) != 0) {
                s32 last;

                if (before == (last = total - 1)) {
                    if (held == hits) {
                        self->cursor = (s16)(was - last);
                        self->topRow = 0;
                    }
                } else {
                    self->cursor = (s16)(was + 1);
                    if (self->cursor > last) {
                        self->cursor = (s16)last;
                    }
                    if (self->cursor < last &&
                        rows - 1 ==
                            self->cursor - self->topRow) {
                        self->topRow += 1;
                        self->scrollOffset = (f32)self->rowHeight;
                    }
                }
                if (was != self->cursor) {
                    self->arrowDown.offsetY = 1;
                    self->arrowDown.kickNudge = 1;
                }
            }
        }
        if (was != self->cursor) {
            fn_801475FC((u8*)lbl_8027E0F8 + 0x8, 0x64);
        }
    }

    fn_8013ED84(self->scrollBar,
                (s16)((s16)self->topRow * self->rowHeight -
                      (s32)self->scrollOffset));
}
#pragma dont_inline off
#pragma dont_inline off

static inline s32 menuEntryIsHot(ListPane* listPane, void* entry) {
    s32 hot;
    u8 ready;
    void* on;

    hot = 0;
    ready = 0;
    if (listPane->node.activeChildren == 0 && listPane->node.suspends == 0) {
        ready = 1;
    }
    if (ready != 0) {
        if (listPane->childCount != 0) {
            on = ((ListItemNode*)listPane->childTail)->item;
        } else {
            on = 0;
        }
        if (on == entry) {
            hot = 1;
        }
    }
    return hot;
}

static inline s16 menuRowStep(const ConversationListWindowFields* p) {
    return p->rowHeight;
}

static inline s16 menuListTop(const ConversationListWindowFields* p) {
    return p->listTop;
}

void fn_801D1F28(void* conversationListWindow, void* drawArg) {
    ConversationListWindowFields* self = (ConversationListWindowFields*)conversationListWindow;
    u8* list = (u8*)drawArg;
    u32 work[2];
    u32 w2;
    void* pal;
    s16 wide;
    s16 step;
    s32 hot;
    s16 x;
    s16 y;
    s16 rowH;

    ((ConversationListWindow*)conversationListWindow)->setCentredTransform(drawArg);
    pal = fn_80009E44(&work);
    PSMTXTransApply(lbl_8036B5E4, lbl_8036B5E4, lbl_8036B5EC, pal, pal);
    wide = ((ConversationListWindow*)conversationListWindow)->contentWidth();
    step = menuRowStep((const ConversationListWindowFields*)(u8*)self);
    x = (s16)(self->rowLeft - 0x20);
    y = (s16)(step * (s16)(self->cursor - self->topRow) +
              menuListTop((const ConversationListWindowFields*)(u8*)self));
    if (self->arrowX < 0 || self->arrowY < 0) {
        self->arrowX = x;
        self->arrowY = y;
    } else {
        self->arrowX = (s16)((self->arrowX + x + 1) >> 1);
        self->arrowY = (s16)((self->arrowY + y + 1) >> 1);
    }
    if (self->cursorShown != 0 && self->rowCount != 0) {
        hot = menuEntryIsHot((ListPane*)list, conversationListWindow);
        fn_8000A258();
        fn_80009C0C(lbl_8036B5F0);
        fn_8000A248();
        rowH = (s16)self->rowHeight;
        fn_8008BF68(self->arrowX,
                    self->arrowY +
                        (s16)((rowH - fn_800102BC(-1, lbl_8036B5E0)) >> 1),
                    hot);
        fn_8000A258();
        fn_80009C0C(lbl_8036B5F4);
        fn_8000A248();
        fn_8008AB7C(0x20 + (x - self->rowLeft) + (wide >> 1),
                    y + (step >> 1), wide, 0x18, 0x19, 0x33, hot);
    }
    fn_8000A258();
    fn_80009B98();
    fn_80009B80(0x80);
    fn_8000A248();
}
#pragma dont_inline reset
#pragma dont_inline off

struct RowCall {
    RowDraw call;
    void* passed;
};

static inline void rowEach(u8* at, u8* end, RowCall f) {
    for (; at != end; at = (u8*)((ListItemNode*)at)->next) {
        (((Row*)((ListItemNode*)at)->item)->*f.call)(f.passed);
    }
}

static inline void scrollBarSet(u8* bar, s16 total, s16 shown, s16 at) {
    ((ScrollBarFields*)bar)->total = total;
    ((ScrollBarFields*)bar)->shown = shown;
    ((ScrollBarFields*)bar)->at = at;
}

static inline s16 rosterRowLeft(const ConversationListWindowFields* p) {
    s16 x = p->rowLeft;
    return x;
}

static inline f32 rosterScrollY(const ConversationListWindowFields* p) {
    return p->scrollOffset;
}

#pragma push
#pragma opt_loop_invariants off
void fn_801D2118(void* conversationListWindow, void* drawArg) {
    s16 rowH;
    s16 shown;
    f32 world[12];
    f32 spin[12];
    f32 spot[3];
    RowCall bound;
    s16 pos;
    s16 place;
    s32 whole;
    s16 scroll;
    s16 k;
    s16 k2;
    s16 i;
    s16 dir;
    u8* head;
    s16 limit;
    s16 left;
    s16 inset;
    s16 i2;
    void* sprite;
    s16 left2;
    s16 limit2;
    struct {
        u8* node;
    } walk;
    struct {
        u8* node;
    } walk2;
    ConversationListWindowFields* self = (ConversationListWindowFields*)conversationListWindow;

    ((ConversationListWindow*)conversationListWindow)->drawBorder();
    ((ConversationListWindow*)conversationListWindow)->setCentredTransform(drawArg);

    {
        s16 h = (s16)(self->list.frame.innerBottom - self->list.frame.innerTop);
        s16 w = (s16)(self->list.frame.innerRight - self->list.frame.innerLeft);

        self->clipX = 0;
        self->clipY = 0;
        self->clipRight = w;
        self->clipBottom = h;
    }
    fn_8013F748(conversationListWindow, (u8*)&self->clipX, (u8*)&self->clipX);
    fn_8013F748(conversationListWindow, (u8*)&self->clipRight, (u8*)&self->clipRight);

    fn_8000A258();
    fn_80009C0C(lbl_8036B5F8);
    fn_80009BC0(fn_8013F920, (u8*)&self->clipX);
    fn_8000A248();

    shown = ((ConversationListWindow*)conversationListWindow)->rowsShown();
    pos = self->topRow;
    k = (s16)pos;
    ((ConversationListWindow*)conversationListWindow)->contentWidth();
    rowH = self->rowHeight + 0;
    whole = (s32)self->scrollOffset;
    if (self->scrollOffset < lbl_8036B5E4) {
        f32 want = (f32)(s32)rowH * lbl_8036B5E8 + rosterScrollY((const ConversationListWindowFields*)(u8*)self);

        self->scrollOffset = want;
        if (want >= -lbl_80367098[0]) {
            self->scrollOffset = lbl_8036B5E4;
        }
    } else if (self->scrollOffset > lbl_8036B5E4) {
        f32 want = rosterScrollY((const ConversationListWindowFields*)(u8*)self) - (f32)(s32)rowH * lbl_8036B5E8;

        self->scrollOffset = want;
        if (want <= lbl_80367098[0]) {
            self->scrollOffset = lbl_8036B5E4;
        }
    }
    dir = (s16)whole < 0 ? -1 : (s16)whole > 0;

    if (dir > 0) {
        if ((s16)pos >= 0) {
            k--;
        }
    }
    walk.node = (u8*)self->rowHead;
    left = k;
    if (k >= 0) {
        while (left > 0) {
            walk.node = *(u8**)(walk.node + 0x4);
            left--;
        }
    } else {
        while (left < 0) {
            walk.node = *(u8**)walk.node;
            left++;
        }
    }

    place = rosterRowLeft((const ConversationListWindowFields*)(u8*)self);
    i = dir > 0 ? -1 : 0;
    limit = dir < 0 ? shown + 1 : shown;
    scroll = (s16)whole;
    for (; i < limit; i++, k++, walk.node = *(u8**)(walk.node + 0x4)) {
        if ((u32)k >= self->rowCount) {
            break;
        }
        ((ConversationListWindow*)conversationListWindow)->drawRow(place, (s16)(scroll + i * rowH + self->listTop),
                                         walk.node + 0x8);
    }

    fn_8000A258();
    fn_80009B98();
    fn_8000A248();
    ((ConversationListWindow*)conversationListWindow)->setCentredTransform(drawArg);

    k2 = self->topRow;
    if (dir > 0) {
        if (k2 >= 0) {
            k2--;
        }
    }
    walk2.node = (u8*)self->rowHead;
    left2 = k2;
    if (k2 >= 0) {
        while (left2 > 0) {
            walk2.node = *(u8**)(walk2.node + 0x4);
            left2--;
        }
    } else {
        while (left2 < 0) {
            walk2.node = *(u8**)walk2.node;
            left2++;
        }
    }

    inset = (s16)(self->rowLeft - 0x10);
    PSMTXRotRad(spin, 0x79, lbl_8036B5FC);
    PSMTXRotRad(world, 0x78, lbl_8036B600);
    PSMTXConcat(world, spin, world);
    PSMTXScaleApply(world, world, lbl_8036B604, lbl_8036B604, lbl_8036B604);

    fn_8000A258();
    fn_80009D74(lbl_8036B5E4, lbl_8036B5E4,
                lbl_8036B608 + (f32)(s32)self->list.frame.depth,
                lbl_8036B5E0);
    fn_8000A174(0, 0x410);
    fn_80009B8C(0xff);
    if ((s16)(s32)self->scrollOffset != 0) {
        fn_80009BC0(fn_8013F920, (u8*)&self->clipX);
    }
    fn_8000A248();
    fn_80007898(0xb);
    fn_80007340(fn_801D2E9C, 0);
    fn_80007884();
    fn_8000A258();
    fn_80009C0C(lbl_8036B60C);
    fn_8000A248();

    i2 = dir > 0 ? -1 : 0;
    limit2 = dir < 0 ? shown + 1 : shown;
    for (; i2 < limit2; i2++, k2++, walk2.node = *(u8**)(walk2.node + 0x4)) {
        s16 down;

        if ((u32)k2 >= self->rowCount) {
            break;
        }
        sprite = *(void**)(walk2.node + 0xc);
        down = (s16)(scroll + i2 * rowH + self->listTop + menuRowStep((const ConversationListWindowFields*)(u8*)self));
        if (sprite == 0) {
            continue;
        }
        {
            f32 across = (f32)(inset + self->list.frame.left);
            f32 depth = (f32)(down + self->list.frame.top);

            fn_8004BD1C(*(void**)(walk2.node + 0x10), spot, lbl_8036B604);
            across = across + spot[0];
            depth = depth + spot[1];
            PSMTXTransApply(across, depth, (f32)(s32)self->list.frame.depth, world,
                        (u8*)sprite + 0x10);
        }
        if ((u8)fn_800BE890(*(s32*)(walk2.node + 0x8)) != 0) {
            *(u32*)sprite = *(u32*)sprite & ~0x20000;
        } else {
            *(u32*)sprite = *(u32*)sprite | 0x20000;
        }
        fn_8005F7E0(sprite, 0x80, 0x80, 0x80);
        fn_8005F7B0(sprite, 0xff);
        fn_8005F780(sprite, 0xff);
        fn_80060060(sprite);
        fn_800609DC(sprite);
        fn_80007898(0xb);
        fn_80007340(fn_80069F04, sprite);
        fn_80007884();
    }
    fn_8004DDB8(self->list.frame.depth - 1);

    fn_8000A258();
    fn_80009B98();
    fn_8000A248();
    ((ConversationListWindow*)conversationListWindow)->setCentredTransform(drawArg);
    fn_8000A258();
    fn_80009C0C(lbl_8036B610);
    fn_8000A248();

    {
        s16 count = (s16)self->rowCount;
        self->arrowUp.visible = (u8)(self->topRow > 0);
        s16 top = self->topRow + 0;
        s32 rest = count - ((ConversationListWindow*)conversationListWindow)->rowsShown();

        self->arrowDown.visible = (u8)(top < rest);
        ((StripCap*)((u8*)&self->arrowUp))->updateShake(0x10);
        ((StripCap*)((u8*)&self->arrowDown))->updateShake(0x10);
        scrollBarSet((u8*)self->scrollBar, count * rowH, shown * rowH,
                     rowH * self->topRow - scroll);
    }

    bound.call = *(RowDraw*)lbl_80299980;
    bound.passed = drawArg;
    head = (u8*)&self->list.childTail;
    rowEach((u8*)self->list.childHead, head, bound);
}
#pragma pop

#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off

#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on

#pragma dont_inline off
#pragma dont_inline on

#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off

#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on

#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

}

namespace _merged_fn_801E7898 {
extern "C" {
extern void CARDGetSerialNo(s32, long long*);
extern long long OSGetTime(void);

extern "C" void fn_801E4380(void);

#pragma init(fn_801E4380)

}
}
