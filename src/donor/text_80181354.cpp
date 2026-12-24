#pragma force_active on
#include <dolphin/types.h>
#include "game/record/partner_list_fields.h"
#include "game/record/list_pane.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/ui/press_a_arrow.h"
#include "game/unit/unit_slot_lookup.h"

extern "C" void fn_80009B80(u8);
extern "C" void fn_80009B98(void);

extern "C" void fn_8013F920(void);
extern "C" void fn_80009BC0(void*, void*);
extern "C" void fn_80009C0C(f32);
extern "C" s32 fn_800102BC(s32, f32);
extern "C" void fn_8008AB7C(s32, s32, s16, s32, s32, s32, u8);
#include "game/alloc.h"
#include "game/class/entry_plate.h"
#include "game/version.h"
#include "game/record/list_item_node.h"
#include "game/record/pad_record.h"

extern "C" void* fn_8013F748(void*, void*, void*);
extern "C" void fn_801475FC(void*, s32);

extern u32 lbl_80367110;
extern u32 lbl_80367240;

extern u8 lbl_802789F0[];
struct PmfUnit {
    s32 test();
};
typedef s32 (PmfUnit::*UnitTest)();

#pragma dont_inline off

static inline u8 scriptInputHeld(void) {
    return (lbl_80367110 & 0x10) && !(lbl_80367110 & 0x20);
}

struct CursorPane {
    u8 pad[0x4e];
    s16 index;
};

extern "C" void fn_80181354(void* partnerList) {
    s16 cur;
    s32 held;
    s32 edge;
    PadRecord* pad;
    s32 pressed;
    s16 count;
    s16 before;

    count = ((PartnerListFields*)partnerList)->rowCount;

    cur = (s16)((CursorPane*)partnerList)->index;
    if (scriptInputHeld()) {
        return;
    }
    pad = (PadRecord*)lbl_80367240;
    before = *(s16*)((u8*)&((PartnerListFields*)partnerList)->cursor);
    held = *(s32*)&pad->slowRepeat;
    pressed = *(s32*)&pad->buttons;
    edge = pressed & (*(s32*)&pad->prevButtons ^ pressed);
    if ((held & 0x08000008) != 0) {
        if (cur == 0) {
            if (held == edge) {
                ((PartnerListFields*)partnerList)->cursor = (s16)(count - 1 + before);
            }
        } else {
            ((PartnerListFields*)partnerList)->cursor = (s16)(before - 1);
        }
    } else if ((held & 0x04000004) != 0) {
        if (cur == count - 1) {
            if (held == edge) {
                ((PartnerListFields*)partnerList)->cursor = (s16)(before - (count - 1));
            }
        } else {
            ((PartnerListFields*)partnerList)->cursor = (s16)(before + 1);
        }
    }
    if (before != ((PartnerListFields*)partnerList)->cursor) {
        fn_801475FC((u8*)lbl_802789F0 + BY_VERSION(0x1a5, 0x122), 0x64);
    }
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

#pragma push
#pragma inline_max_size(1000)
#pragma opt_propagation off

static inline s16& paneTop(PartnerListFields* p) { return p->marginTop; }

static inline void highlightSlide(PartnerListFields* partnerListFields, ListPane* listPane) {
    s16 span;
    s16 want;
    u8 mine;
    s16 wide;
    s16 atX;
    s16 step;
    ((PartnerList*)partnerListFields)->setCentredTransform(listPane);
    s16 index = partnerListFields->cursor;
    atX = (s32)partnerListFields->sideMargin;
    step = (s32)partnerListFields->rowHeight;
    wide = partnerListFields->list.frame.innerRight - partnerListFields->list.frame.innerLeft;
    want = step * index + paneTop(partnerListFields);
    if (partnerListFields->highlightY < 0) {
        partnerListFields->highlightX = atX;
        partnerListFields->highlightY = want;
    } else {
        partnerListFields->highlightX = (partnerListFields->highlightX + atX + 1) >> 1;
        partnerListFields->highlightY = (partnerListFields->highlightY + want + 1) >> 1;
    }
    if (partnerListFields->cursorShown != 0 && partnerListFields->rowCount != 0) {
        mine = 0;
        if (paneIdle((ListPane*)((ListPane*)((ListPane*)(listPane)))) != 0) {
            if (((listPane->childCount != 0) ? ((ListItemNode*)listPane->childTail)->item : (void*)0) == partnerListFields) {
                mine = 1;
            }
        }
        fn_8000A258();
        fn_80009C0C((-2.0f));
        fn_8000A248();
        span = (s32)partnerListFields->rowHeight;
        fn_8008BF68(partnerListFields->highlightX,
                    partnerListFields->highlightY +
                        (s16)((span - fn_800102BC(-1, 1.0f)) >> 1),
                    mine);
        fn_8000A258();
        fn_80009C0C(3.0f);
        fn_8000A248();
        fn_8008AB7C((wide >> 1) + (atX - partnerListFields->sideMargin), want + (step >> 1),
                    wide, 0x18, 0x19, 0x33, mine);
    }
    fn_8000A258();
    fn_80009B98();
    fn_80009B80(0x80);
    fn_8000A248();
}

extern "C" void fn_80181454(PartnerListFields* partnerList, ListPane* listPane) {
    highlightSlide(partnerList, listPane);
}
#pragma pop

#pragma opt_common_subs off

static inline s16 paneRowCount(PartnerListFields* p) {
    return ((s16)(p->list.frame.innerBottom - p->list.frame.innerTop) - p->marginTop * 2) /
           p->rowHeight;
}

extern "C" void fn_80181608(void* partnerList, void* drawArg) {
    ListItemNode* node;
    s32 step;
    s32 yoff;
    s16 rows;
    s16 atX;
    s16 atY;
    void* unit;
    void* extra;
    s16 spanY;
    s16 spanX;
    s32 i;
    ((PartnerList*)partnerList)->drawBox();
    ((PartnerList*)partnerList)->setCentredTransform(drawArg);
    spanY = ((PartnerListFields*)partnerList)->list.frame.innerBottom - ((PartnerListFields*)partnerList)->list.frame.innerTop;
    spanX = ((PartnerListFields*)partnerList)->list.frame.innerRight - ((PartnerListFields*)partnerList)->list.frame.innerLeft;
    ((PartnerListFields*)partnerList)->clipX = 0;
    ((PartnerListFields*)partnerList)->clipY = 0;
    ((PartnerListFields*)partnerList)->clipW = spanX;
    ((PartnerListFields*)partnerList)->clipH = spanY;
    fn_8013F748(partnerList, (void*)((u32)partnerList + 0x68), (void*)((u32)partnerList + 0x68));
    fn_8013F748(partnerList, (void*)((u32)partnerList + 0x6c), (void*)((u32)partnerList + 0x6c));
    fn_8000A258();
    fn_80009BC0(fn_8013F920, (u8*)&((PartnerListFields*)partnerList)->clipX);
    fn_8000A248();
    i = 0;
    yoff = 0;
    node = (ListItemNode*)(((PartnerListFields*)partnerList)->rowHead);
    rows = paneRowCount((PartnerListFields*)partnerList);
    step = ((PartnerListFields*)partnerList)->rowHeight;
    for (; (s16)i < rows; i++) {
        atX = ((PartnerListFields*)partnerList)->sideMargin;
        atY = yoff + ((PartnerListFields*)partnerList)->marginTop;
        if ((u32)(s16)i >= ((PartnerListFields*)partnerList)->rowCount) {
            break;
        }
        unit = fn_80016B7C(node->item);
        if (unit != 0) {
            extra = ((PartnerList*)partnerList)->canAdvance(unit);
        } else {
            extra = 0;
        }
        ((PartnerList*)partnerList)->drawRow(atX, atY, -1, unit, extra);
        node = (ListItemNode*)node->next;
        yoff += step;
    }
    fn_8000A258();
    fn_80009B98();
    fn_80009B80(0x80);
    fn_8000A248();
}
#pragma opt_common_subs reset
