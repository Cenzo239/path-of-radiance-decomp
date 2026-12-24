#pragma force_active on
#include <dolphin/types.h>
#include "game/record/pad_record.h"
#include "game/record/list_item_node.h"
#include "game/record/tutorial_menu_node.h"
typedef struct TutorialMenuNode TutorialMenuNode;
typedef struct ScrollNodeFields ScrollNodeFields;
#include "game/boardlist.h"
#include "game/render/prim2d_custom_draw_and_corner2_pos.h"
#include "game/render/Prim2D_quad_corners.h"
#include "game/render/gfx_set_quad_rect.h"
#include "game/render/Prim2D_quad_uv.h"
#include "game/render/gfx_set_quad_rect_offset.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/text/text_node_string.h"
#include "game/ui/scroll_bar_setters.h"
#include "game/menu/list_scroll_group_into_view.h"
#include "sdk/msl/msl_c/buffer_io.h"
#include "game/sound/sound_cue_manager.h"
extern "C" {

extern "C" void  fn_8000C070(u8*, u8);
extern "C" void* fn_8000E0E4(void*);
extern "C" void  fn_801E8D34(void*);
extern "C" u8    fn_80166D8C(void*);
extern "C" void  fn_80167190(void*, float, float, void*);
extern "C" void* fn_8000C188(void*);
extern "C" void  fn_8006ECCC(void*, void*, s32);
extern "C" void  fn_8000A174(void*, s32);
extern "C" void  fn_80007898(s32);
extern "C" s32 fn_801E9410(const TutorialMenuNode* tutorialMenu);
extern "C" u8  fn_801E91E8(void*, void*);
extern "C" u8  fn_801E8B38(void*, void*, s8);
#include "game/alloc.h"
#include "game/version.h"

extern u32 lbl_80367240;
extern u8  lbl_80330D68[];
extern u8  lbl_8027EB78[];
extern u8  lbl_80368324[8];
extern u8  lbl_80368334[8];
extern u8  lbl_8036832C[8];
extern u8  lbl_80332000[];
extern u8  lbl_8036B6EC[4];

s8   fn_801E4A60(const TutorialMenuNode*, s8);
s8   fn_801E8920(const TutorialMenuNode*, s8);
u8   fn_801E8734(void*, s8);
u8   fn_801E87EC(void*, s8);

s8 fn_801E4A60(const TutorialMenuNode* tutorialMenu, s8 group);

#pragma opt_propagation reset

#pragma dont_inline off

static inline void blitPiece(f32 x, f32 y, s16* box) {
    fn_8000A258();
    fn_8000A174(lbl_80332000, 0x11);
    fn_8000A248();
    fn_80007898(1);
    fn_8000770C(x, y, (f32)box[0], (f32)box[1],
                (f32)(s16)(box[2] - box[0]), (f32)(s16)(box[3] - box[1]));
}

static inline void blitSpan(f32 x, f32 y, f32 w, f32 h, s16* box) {
    fn_8000A258();
    fn_8000A174(lbl_80332000, 0x11);
    fn_8000A248();
    fn_80007898(9);
    fn_800077D8(x, y, w, h);
    fn_800077B0((f32)box[0], (f32)box[1],
                (f32)(s16)(box[2] - box[0]), (f32)(s16)(box[3] - box[1]));
    fn_80007358(*(float*)lbl_8036B6EC, *(float*)lbl_8036B6EC);
    fn_80007884();
}

#define DRAW_COLUMN_RULE(self, x)                                                         \
    {                                                                                     \
        s32 capH;                                                                         \
        s32 shaftH;                                                                       \
        s32 shaftW;                                                                       \
                                                                                          \
        fn_8006ECCC(*(void**)((self) + 0x64), lbl_80332000, 9);             \
        blitPiece((x), 4.0f, ((s16*)lbl_80368324));                                       \
                                                                                          \
        fn_8006ECCC(*(void**)((self) + 0x64), lbl_80332000, 0xa);           \
        capH = (s16)(((s16*)lbl_80368324)[3] - ((s16*)lbl_80368324)[1]);                  \
        shaftH = (s16)(0x12e - capH -                                                     \
                       (s16)(((s16*)lbl_80368334)[3] - ((s16*)lbl_80368334)[1]));         \
        shaftW = (s16)(((s16*)lbl_8036832C)[2] - ((s16*)lbl_8036832C)[0]);                \
        blitSpan((x), (f32)(s16)(capH + 4), (f32)shaftW, (f32)shaftH,                     \
                 ((s16*)lbl_8036832C));                                                   \
                                                                                          \
        fn_8006ECCC(*(void**)((self) + 0x64), lbl_80332000, 0xb);           \
        capH = (s16)(0x132 - (s16)(((s16*)lbl_80368334)[3] - ((s16*)lbl_80368334)[1]));   \
        blitPiece((x), (f32)capH, ((s16*)lbl_80368334));                                  \
    }

static inline s32 scrollGoal(u8* self) {
    return ((TutorialMenuNode*)self)->scrollGoal;
}

static inline s32 scrollPos(u8* self) {
    return ((TutorialMenuNode*)self)->scroll;
}

static inline void scrollTowards(u8* self) {
    s16 cur = scrollPos(self);
    s16 goal = scrollGoal(self);

    if (cur == goal) {
        fn_8000C188(self);
    } else {
        if (cur < goal) {
            ((TutorialMenuNode*)self)->scroll = ((TutorialMenuNode*)self)->scrollStep + cur;
        } else {
            ((TutorialMenuNode*)self)->scroll = cur - ((TutorialMenuNode*)self)->scrollStep;
        }
        s16 pos = ((TutorialMenuNode*)self)->scroll;
        fn_80057860((ScrollNodeFields*)(((TutorialMenuNode*)self)->scrollBar), pos);
        if (((TutorialMenuNode*)self)->scroll == ((TutorialMenuNode*)self)->scrollGoal) {
            fn_8000C188(self);
        }
    }
    fn_8000C070(self, 4);
}

struct SlotPoint {
    s16 x;
    s16 y;

    SlotPoint() {}
    SlotPoint(const SlotPoint& o) { *(u32*)this = *(const u32*)&o; }
};

SlotPoint fn_801E4900(u8* self);

#define echoDrag(self)                                                          \
    if (fn_80166D8C(lbl_80330D68) != 0) {                                    \
        SlotPoint at;                                                           \
        void* name;                                                             \
        const SlotPoint& got = fn_801E4900(self);                         \
        name = 0;                                                               \
        *(u32*)&at = *(const u32*)&got;                                         \
        switch ((s32)*(s8*)((self) + 0x31)) {                                   \
        case 0:                                                                 \
            name = (void*)(lbl_8027EB78 + BY_VERSION(0x174, 0x15B));                               \
            break;                                                              \
        case 1:                                                                 \
            name = (void*)(lbl_8027EB78 + BY_VERSION(0x17f, 0x166));                               \
            break;                                                              \
        }                                                                       \
        fn_80167190(lbl_80330D68, (f32)at.x, (f32)at.y, name);               \
    }

static inline s8 listTopRow(const u8* self) {
    return ((TutorialMenuNode*)self)->scroll / 32;
}

static inline u8 listRowOnScreen(u8* self, s8 row) {
    s8 top = listTopRow(self);
    s8 bottom = (((TutorialMenuNode*)self)->scroll % 32 != 0) ? top + 9 : top + 8;
    u8 on = 0;

    if (top <= row && row <= bottom) {
        on = 1;
    }
    return on;
}

u8 fn_801E8734(void* board, s8 group) {
    u8* self = (u8*)board;
    s8 first = fn_801E4A60((const TutorialMenuNode*)self, group);

    if (first > 0) {
        first--;
    }
    if (!listRowOnScreen(self, first)) {
        ((TutorialMenuNode*)self)->scrollGoal = ((TutorialMenuNode*)self)->scroll - ((s8)(listTopRow(self) - first) << 5);
        return 1;
    }
    return 0;
}

u8 fn_801E87EC(void* board, s8 group) {
    u8* self = (u8*)board;
    s8 first = fn_801E4A60((const TutorialMenuNode*)self, group);
    s8 last = fn_801E8920((const TutorialMenuNode*)self, group);
    s8 rows;

    if (first > 0) {
        first--;
    }
    if ((u32)last < ((TutorialMenuNode*)self)->entryCount - 1) {
        last++;
    }
    rows = last - first + 1;
    if (!listRowOnScreen(self, last)) {
        if (rows <= 9) {
            s32 step = (s8)(last - (listTopRow(self) + 8)) << 5;
            ((TutorialMenuNode*)self)->scrollGoal = step + ((TutorialMenuNode*)self)->scroll;
        } else {
            ((TutorialMenuNode*)self)->scrollGoal = ((TutorialMenuNode*)self)->scroll - ((s8)(listTopRow(self) - first) << 5);
        }
        return 1;
    }
    return 0;
}

#pragma auto_inline off
s8 fn_801E8920(const TutorialMenuNode* tutorialMenu, s8 group) {
    RecordList::const_reverse_iterator at;
    RecordList::const_reverse_iterator first = boardRecords(tutorialMenu).rbegin();
    RecordList::const_reverse_iterator last = boardRecords(tutorialMenu).rend();

    switch (tutorialMenu->tab) {
    case 0:
        at = findIf(first, last, InGroup<2>(group));
        break;
    case 1:
        at = findIf(first, last, InGroup<1>(group));
        break;
    case 2:
        at = findIf(first, last, InGroup<4>(group));
        break;
    }

    while ((s8)(*at)->b[0] < 0)
        ++at;

    return distanceOf(at, last) - 1;
}
#pragma auto_inline reset

static inline u8* boardNodeAt(u8* self, s8 index) {
    ListItemNode* node = (ListItemNode*)((u8*)((TutorialMenuNode*)self)->entryFirst);

    if (index >= 0) {
        while (index > 0) {
            node = (ListItemNode*)node->next;
            index--;
        }
    } else {
        while (index < 0) {
            node = (ListItemNode*)node->prev;
            index++;
        }
    }
    return (u8*)node;
}

static inline u8 slotScrollUp(TutorialMenuNode* self, s8* slot) {
    u8 moved = 0;
    ListItemNode* node = (ListItemNode*)(boardNodeAt((u8*)self, *slot));

    for (;;) {
        s8 at = *slot;

        if ((at >= 0 && (s8)(at - self->scrollGoal / 32) < 0) ||
            (at > 0 && (s8)(at - self->scrollGoal / 32) == 0)) {
            s32 scroll = self->scroll;

            moved = 1;
            self->scrollGoal = scroll - ((s8)((s8)(scroll / 32) - *slot + 1) << 5);
        }
        if (*(s8*)node->item >= 0) {
            break;
        }
        node = (ListItemNode*)((u8*)node->prev);
        (*slot)--;
    }
    return moved;
}

static inline u8 slotScrollDown(u8* self, s8* slot) {
    s32 at;
    u8 moved = 0;
    ListItemNode* node = (ListItemNode*)(boardNodeAt(self, *slot));

    for (;;) {
        at = *slot;
        u32 end = ((TutorialMenuNode*)self)->entryCount - 1;

        if (((u32)at <= end && (s8)(at - ((TutorialMenuNode*)self)->scrollGoal / 32) > 8) ||
            ((u32)at < end && (s8)(at - ((TutorialMenuNode*)self)->scrollGoal / 32) == 8)) {
            s32 scroll = ((TutorialMenuNode*)self)->scroll;
            s8 rows = at - ((s8)(scroll / 32) + 8);

            if ((u32)at < end) {
                rows++;
            }
            moved = 1;
            ((TutorialMenuNode*)self)->scrollGoal = (rows << 5) + scroll;
        }
        if (*(s8*)node->item >= 0) {
            break;
        }
        node = (ListItemNode*)((u8*)node->next);
        (*slot)++;
    }
    return moved;
}

u8 fn_801E8B38(void* board, void* slotRef, s8 was) {
    u8* self = (u8*)board;
    s8* slot = (s8*)slotRef;
    u8 moved = 0;

    if (*slot < was) {
        moved = slotScrollUp((TutorialMenuNode*)self, slot);
    } else if (was < *slot) {
        moved = slotScrollDown(self, slot);
    }
    return moved;
}

static inline s8 tagColumn(const TutorialMenuNode* self) { return self->group; }

#pragma opt_propagation off
void fn_801E8D34(void* tutorialMenuNode) {
    s32 was;
    TutorialMenuNode* self;
    s8 cap;
    s8 floor;
    s32 tab;
    u32 keys;
    u32 held;
    PadRecord* pad;
    u32 down;
    s32 columns;
    s16 pos;

    self = (TutorialMenuNode*)tutorialMenuNode;
    columns = fn_801E9410((const TutorialMenuNode*)self);
    pad = (PadRecord*)lbl_80367240;
    held = pad->slowRepeat;
    down = pad->buttons;
    was = tagColumn((const TutorialMenuNode*)(u8*)self);
    keys = down & (pad->prevButtons ^ down);
    if ((held & 0x8000008) != 0) {
        if ((s8)self->group == 0) {
            if (keys == held) {
                self->group = (u8)(columns - 1);
            }
        } else {
            self->group--;
        }
    } else if ((held & 0x4000004) != 0) {
        if ((u32)(columns - 1) == (u32)(s32)(s8)self->group) {
            if (keys == held) {
                self->group = 0;
            }
        } else {
            self->group++;
        }
    }
    if (was != (s32)*(s8*)&self->group) {
        if (fn_801E85A4(self, *(s8*)&self->group) != 0) {
            if (fn_80230BCC(was - (s32)*(s8*)&self->group) == 1) {
                self->scrollStep = 0x10;
                scrollTowards((u8*)self);
            } else if ((s32)*(s8*)&self->group < was) {
                self->row = 0;
                self->scroll = 0;
                self->scrollGoal = 0;
                pos = self->scroll;
                fn_80057860((ScrollNodeFields*)(self->scrollBar), pos);
            } else {
                self->row = fn_801E4A60((const TutorialMenuNode*)(u8*)self, *(s8*)&self->group);
                self->scroll = self->scrollGoal;
                pos = self->scroll;
                fn_80057860((ScrollNodeFields*)(self->scrollBar), pos);
            }
        }
        echoDrag((u8*)self);
        fn_801475FC((void*)(lbl_8027EB78 + BY_VERSION(0x1c4, 0x1AB)), 100);
    } else if ((keys & 0x2000002) != 0) {
        floor = fn_801E4A60((const TutorialMenuNode*)(u8*)self, *(s8*)&self->group);
        cap = fn_801E8920((const TutorialMenuNode*)(u8*)self, *(s8*)&self->group);
        tab = 1;
        self->column = tab;
        switch ((s32)tab) {
        case 0:
            fn_80056AE0(self->heading, fn_8000E0E4((void*)(lbl_8027EB78 + BY_VERSION(0x19b, 0x182))));
            break;
        case 1:
            fn_80056AE0(self->heading, fn_8000E0E4((void*)(lbl_8027EB78 + BY_VERSION(0x1a6, 0x18D))));
            break;
        }
        if ((s8)self->row > cap) {
            self->row = cap;
        }
        if ((s8)self->row < floor) {
            self->row = floor;
        }
        if (fn_801E91E8(self, (u8*)&self->row) != 0) {
            self->scrollStep = 0x10;
            scrollTowards((u8*)self);
        }
        echoDrag((u8*)self);
        fn_801475FC((void*)(lbl_8027EB78 + BY_VERSION(0x158, 0x13F)), 100);
    }
}

#pragma opt_propagation reset

u8 fn_801E91E8(void* tutorialMenuNode, void* rowSlot) {
    TutorialMenuNode* self = (TutorialMenuNode*)tutorialMenuNode;
    s8* slot = (s8*)rowSlot;
    u8 moved = 0;
    s8 top = self->scroll / 32;
    s8 bottom = (self->scroll % 32 != 0) ? top + 9 : top + 8;

    if (*slot <= top) {
        moved = slotScrollUp(self, slot);
    } else if (bottom <= *slot) {
        moved = slotScrollDown((u8*)self, slot);
    }
    return moved;
}

template <int F> struct GroupChange {
    s8 last;
    GroupChange(s8 v) : last(v) {}
    bool operator()(BoardRecord* r) {
        if (last != ((const s8*)r->b)[F]) {
            last = ((const s8*)r->b)[F];
            return true;
        }
        return false;
    }
};

template <class It, class P> static inline s32 countIf(It first, It last, P pred) {
    s32 result = 0;

    for (; first != last; ++first)
        if (pred(*first))
            ++result;
    return result;
}

template <int F> static inline s32 groupCount(const RecordList& list) {
    return countIf(list.begin(), list.end(), GroupChange<F>(-1));
}

s32 fn_801E9410(const TutorialMenuNode* tutorialMenu) {
    s32 groups;

    switch (tutorialMenu->tab) {
    case 0:
        groups = groupCount<2>(boardRecords(tutorialMenu));
        break;
    case 1:
        groups = groupCount<1>(boardRecords(tutorialMenu));
        break;
    case 2:
        groups = groupCount<4>(boardRecords(tutorialMenu));
        break;
    }
    return groups;
}

namespace _merged_fn_801EDEDC {
extern "C" {
extern u16 lbl_80368324;
extern u16 lbl_8036832C;
extern u16 lbl_80368334;

void fn_801EA8C0(void);

#pragma init (fn_801EA8C0)

}
}

}
