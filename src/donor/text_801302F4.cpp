#pragma force_active on
#include <dolphin/types.h>
#include "game/record/unit_list_node.h"
#include "game/render/Prim2D_state.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/render/Prim2D_transform.h"
#include "game/text/text_node_string.h"
#include "game/ui/press_a_arrow.h"
#include "game/ui/scroll_arrow_setters.h"
#include "game/ui/scroll_arrow_draw.h"
#include "game/ui/scroll_bar_draw.h"
#include "game/render/gfx_state_load_texture.h"

extern "C" void fn_801302F4(UnitListNode* unitList);
extern "C" void fn_801305F8(void*);

extern "C" void fn_8008AB7C(s32 x, s32 y, s32 width, u8 pal, u32 tintA, u32 tintB, s32 pulse);
#include "game/alloc.h"
#include "game/class/unit_list_class_anim_column.h"

extern f32 lbl_8036A598;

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

struct HelpPageRow {
    u8 pad[0x38];
    s16 v[1];
};

#pragma dont_inline off

static inline void helpWindowEase(UnitListNode* self) {
    s16 x;
    s16 h;
    s16 w;
    s16 y;
    if (self->scrollY % 32 == 0) {
        if ((s8)self->row < 0) {
            w = 0;
            h = w;
            y = 0x42;
            x = ((HelpPageRow**)self->pages)[self->page]->v[self->column];
        } else {
            x = 0x28;
            w = 0x1b8;
            h = 0x16;
            y = (self->row * 0x20 + 0x60) - self->scrollY;
        }
        self->highlightX = (self->highlightX + x) / 2;
        self->highlightY = (self->highlightY + y) / 2;
        self->highlightW = (self->highlightW + w) / 2;
        self->highlightH = (self->highlightH + h) / 2;
    }
}

extern "C" void fn_801302F4(UnitListNode* unitList) {
    s16 sVar3;
    s16 sVar6;
    s16 sVar7;
    s16 sVar5;
    helpWindowEase(unitList);
    sVar3 = unitList->highlightX;
    sVar5 = unitList->highlightY;
    sVar6 = unitList->highlightW;
    sVar7 = unitList->highlightH;
    fn_8000A258();
    fn_80009B98();
    fn_8000A248();
    if ((s8)((u8)unitList->row) >= 0) {
        s32 iVar1;
        s32 iVar2;
        u32 iVar8;
        fn_8000A258();
        fn_80009D74((f32)(sVar3 + 0x2e), (f32)(sVar5 + 5), 300.0f, 1.0f);
        fn_80009B8C(0xff);
        fn_8000A248();
        iVar1 = (s32)(0.330000013f * (f32)(sVar6 + 0x10));
        iVar2 = (s32)(0.670000017f * (f32)(sVar6 + 0x10));
        iVar8 = sVar7 / 2;
        fn_8008AB7C(iVar1 / 2, iVar8, iVar1, 0x18, 0x19, 0x4b, 1);
        fn_8008AB7C(iVar1 + iVar2 / 2, iVar8, iVar2, 0x18, 0x19, 0x4b, 1);
    }
    fn_8000A258();
    fn_80009D74(0.0f, 0.0f, lbl_8036A598, 1.0f);
    fn_8000A174((u32*)(0), 0x11);
    fn_80009B8C(0xff);
    fn_8000A248();
    fn_8008BF68(sVar3, sVar5, 1);
    fn_80009B28();
    if (unitList->page != 0) {
        fn_80057E64(unitList->arrowUp, 1);
    } else {
        fn_80057E64(unitList->arrowUp, 0);
    }
    if ((s32)unitList->page < (s32)(unitList->slideFrame - 1)) {
        fn_80057E64(unitList->arrowDown, 1);
    } else {
        fn_80057E64(unitList->arrowDown, 0);
    }
    fn_80057AE0((ScrollArrow*)unitList->arrowUp);
    fn_80057AE0((ScrollArrow*)unitList->arrowDown);
    fn_80057020(unitList->scrollNode);
    fn_80056B0C((ScrollTextCaption*)unitList->titleText);
}
#pragma dont_inline reset
#pragma dont_inline off

struct HelpPair {
    u32 a;
    u32 b;
};

struct HelpBytes {
    u8 v[8];
    HelpBytes& operator=(const HelpBytes& o) {
        s32 i;
        for (i = 0; i < 8; i++) {
            v[i] = o.v[i];
        }
        return *this;
    }
};

struct HelpRecord {
    u32 w0, w1, w2;
    HelpPair p0, p1;
    HelpBytes b;
};

static inline s32 helpRecordKey(UnitListNode* self, HelpRecord* rec) {
    HelpRecord* entry = rec;
    u8 column = self->sortColumn;

    s32 key = ((UnitListClassAnimColumn*)((void**)self->pages)[column / 10])->sortValue(entry, column % 10);
    s32 order = (s8)self->sortDirection;
    order *= key;
    return order;
}

extern "C" void fn_801305F8(void* helpList) {
    u8* self = (u8*)helpList;
    s32 i;
    s32 j;

    for (i = 0; i < ((UnitListNode*)self)->rowCount; i++) {
        for (j = 0; j < ((UnitListNode*)self)->rowCount - 1 - i; j++) {
            s32 next = helpRecordKey((UnitListNode*)self, &(((HelpRecord*)((UnitListNode*)self)->rows))[j + 1]);

            if (helpRecordKey((UnitListNode*)self, &(((HelpRecord*)((UnitListNode*)self)->rows))[j]) < next) {
                HelpRecord tmp = (((HelpRecord*)((UnitListNode*)self)->rows))[j];

                (((HelpRecord*)((UnitListNode*)self)->rows))[j] = (((HelpRecord*)((UnitListNode*)self)->rows))[j + 1];
                (((HelpRecord*)((UnitListNode*)self)->rows))[j + 1] = tmp;
            }
        }
    }
}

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
