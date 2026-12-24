#pragma force_active on
#include <dolphin/types.h>
#include "game/record/unit_list_page_fields.h"
#include "game/unit_record.h"
#include "game/record/unit_list_node.h"
#include "game/menu/unit_list_clip.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/render/Prim2D_transform.h"
#include "game/render/gfx_state_load_texture.h"
#include "game/render/Prim2D_state.h"

extern "C" void fn_8012F154(void*, void*, u8, f32, f32, s32);

extern "C" void fn_8001003C(s32, s32, s32, s32, s32, f32, f32, void*, ...);
#include "game/alloc.h"
#include "game/class/unit_list_class_anim_column.h"

#pragma dont_inline off

static inline u8 unitListRowShown(UnitListNode* list, s32 i) {
    s16 h = list->scrollY;
    s32 lo = h / 32;
    s32 hi = lo + 8;

    if (h % 32 != 0) {
        hi += 1;
    }
    if (i >= lo && i <= hi) {
        return 1;
    }
    return 0;
}

extern "C" void fn_8012EF5C(void* unitListClassAnimColumn, UnitListNode* unitList, s32 page) {
    f32 pageX = (f32)(page * 0x120 - unitList->scrollX);
    s32 pos;
    s32 off;
    s32 i;
    void* list;
    ((UnitListClassAnimColumn*)unitListClassAnimColumn)->drawBanner(unitList->sheet, 248.0f + pageX, 66.0f);
    list = unitList->rows;
    i = 0;
    pos = 0x60;
    off = 0;
    for (; i < unitList->rowCount; pos += 0x20, off += 0x24, i++, list = (u8*)list + 0x24) {
        f32 rowY = (f32)(pos - unitList->scrollY);
        s32 j;
        if (!unitListRowShown(unitList, i)) {
            continue;
        }
        for (j = 1; j < ((UnitListPageFields*)unitListClassAnimColumn)->columnCount; j++) {
            s32 color = 1;
            if (unitList->listMode == 1) {
                u32 fl = ((Unit*)*(void**)list)->flags;
                if ((fl & 0x200000) != 0) {
                    color = 3;
                } else if ((fl & 0x10) != 0) {
                    color = 0;
                } else if ((fl & 0x10000) != 0) {
                    color = 0x13;
                }
            } else if (unitList->listMode == 2) {
                u32 fl = ((Unit*)*(void**)list)->flags;
                if ((fl & 0x200000) != 0) {
                    color = 3;
                } else if ((fl & 0x400000) == 0) {
                    color = 0;
                }
            }
            ((UnitListClassAnimColumn*)unitListClassAnimColumn)->drawCell(unitList->rows + off, color, j, pageX, rowY);
        }
    }
}
#pragma dont_inline on

extern "C" void fn_8012F154(void* unitListClassAnimColumn, void* entry, u8 colour, f32 baseX, f32 y, s32 column) {
    void* vr = ((UnitListClassAnimColumn*)unitListClassAnimColumn)->cellText(entry, column);
    f32 x = baseX + (f32)((s16*)((u8*)unitListClassAnimColumn + 0x24))[column];
    if (vr != 0) {
        fn_8000A258();
        fn_80009D74(x, y, 300.0f, 1.0f);
        fn_8000A174((u32*)(0), 0x13);
        fn_80009B8C(0xff);
        fn_80009BC0((u32)(fn_80130920), 0);
        fn_8000A248();
        fn_8001003C(0, 0, colour, 1, 0, 1.0f, 0.0f, vr);
    }
}
