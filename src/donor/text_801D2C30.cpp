#pragma force_active on
#include <dolphin/types.h>
#include "game/record/actor_node.h"
#include "game/record/conversation_list_window_fields.h"
#include "game/event/event_kind14_nodes.h"
#include "game/event/event_kind_entry_dispatch.h"
#include "game/event/event_kind_entry_nth.h"
#include "game/model/GActor.h"
#include "game/model/clip_open.h"
#include "game/unit/id_string_kind.h"
#include "game/unit/unit_slot_lookup.h"
#include "game/map/unit_anim_has_motion.h"

class Row {};
typedef u8 (Row::*RowPred)(void*);
typedef void (Row::*RowDraw)(void*);

extern "C" {
void fn_801D2FE4(void** out, s32* list, u8*** before, s32* what);
#include "game/alloc.h"

#include "game/class/entry_plate.h"
s32 CARDGetSerialNo(s32 chan, long long* out);
}

extern "C" {

void fn_801D2C30(void*);
void fn_801C1824(void** out, s32* count, u8** first, u8** last);
#pragma dont_inline on

#pragma opt_common_subs off
#pragma dont_inline off
void fn_801D2C30(void* conversationListWindow) {
    ConversationListWindowFields* self;
    s16 want;
    s32 total;
    u8* list;
    void* art;
    void* file;
    void** head;
    s32 count;
    void* built;
    void** tail;
    void* row;
    u32 rows;
    s16 shown;
    s16 at;
    s32 what[3];
    s32 i;
    self = (ConversationListWindowFields*)conversationListWindow;

    want = self->cursor + 0;
    list = (u8*)&self->rowTail;
    head = (void**)list;
    count = (s32)self->rowHead;
    fn_801C1824(&built, (s32*)((u8*)&self->rowCount), (u8**)&count, (u8**)&head);

    total = fn_800BE914();
    for (i = 0; i < total; i++) {
        if ((u8)fn_800BE800(i) != 0) {
            what[0] = i;
            what[1] = 0;
            what[2] = 0;
            file = fn_800BE728(i);
            art = 0;
            switch ((s32)fn_80019CC0(file)) {
            case 1:
                art = fn_80016BDC(file);
                break;
            case 5:
                break;
            }
            if (art != 0) {
                ActorNode* spr;

                if ((void*)what[1] != 0) {
                    fn_800616A0((void*)what[1]);
                }
                spr = (ActorNode*)fn_80061870();
                what[1] = (s32)spr;
                *(u32*)&spr->parent = (u32)art + 0x1c;
                *(u32*)what[1] = *(u32*)what[1] | 0x50028400;
                *(void**)((u8*)what[1] + 0x44) = fn_800639B4(fn_800506E0(art, (s32)0));
                what[2] = (s32)art;
                *(void**)((u8*)what[1] + 0x90) = art;
                fn_8006140C((void*)what[1]);
            }
            tail = (void**)list;
            fn_801D2FE4(&row, (s32*)((u8*)&self->rowCount), (u8***)&tail, what);
            if ((void*)what[1] != 0) {
                fn_800616A0((void*)what[1]);
            }
        }
    }

    rows = self->rowCount;
    u32 last = rows - 1;
    if ((u32)want > last) {
        want = (s16)last;
    }
    if (want < 0) {
        want = 0;
    }
    shown = ((ConversationListWindow*)conversationListWindow)->rowsShown();
    if (rows <= (u32)shown) {
        self->cursor = want;
        self->topRow = 0;
    } else {
        at = self->topRow;
        if (rows - at < (u32)shown) {
            self->cursor = want;
            self->topRow = (s16)(rows - shown);
        } else if (at < want && want - at < shown - 1) {
            self->cursor = want;
        } else if (want == 0) {
            self->topRow = want;
            self->cursor = want;
        } else {
            self->cursor = want;
            self->topRow = (s16)(want - 1);
        }
    }
}
#pragma opt_common_subs reset

#pragma dont_inline on

}

namespace _merged_fn_801E7898 {
extern "C" {
s32 CARDGetSerialNo(s32 chan, long long* out);

extern "C" void fn_801E4380(void);

#pragma init(fn_801E4380)

}
}
