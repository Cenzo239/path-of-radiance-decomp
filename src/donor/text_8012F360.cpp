#pragma force_active on
#include <dolphin/types.h>
#include "game/version.h"
#include "game/record/unit_list_node.h"
#include "game/menu/unit_list_draw.h"
#include "game/menu/help_list_cursor_draw_and_sort.h"
#include "game/menu/unit_list_models_draw.h"
#include "game/menu/unit_list_rows_draw.h"
#include "game/render/Prim2D_dispatch.h"
#include "game/render/Prim2D_quad_corners.h"
#include "game/render/gfx_set_quad_rect_offset.h"
#include "game/render/Prim2D_state.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/render/Prim2D_transform.h"
#include "game/render/prim2d_quad_uv_rotate_and_corner_fill.h"
#include "game/render/gfx_state_load_sheet_texture.h"
#include "game/class/unit_list_class_anim_column.h"

extern "C" void fn_8012F360(UnitListNode* unitList);

#include "game/alloc.h"

#pragma dont_inline off

static inline u8 unitListPageShown(UnitListNode* list, s32 i) {
    s16 v = list->scrollX;
    s32 lo = v / 0x120;
    s32 hi = lo;

    if (v % 0x120 != 0) {
        hi += 1;
    }
    if (i >= lo && i <= hi) {
        return 1;
    }
    return 0;
}

static inline void unitListLabelQuad(const s32& left, const s32& top, const s32& right, const s32& bottom) {
    s32 width = right - left;
    s32 height = bottom - top;

    fn_80007898(1);
    fn_8000770C((f32)((0x30 - width) / 2), 0.0f, (f32)left, (f32)top, (f32)width, (f32)height);
}

static inline void unitListPagesDraw(UnitListNode* unitListNode) {
    for (s32 i = 0; i < unitListNode->slideFrame; i++) {
        if (unitListPageShown(unitListNode, i)) {
            fn_8012EF5C(*(void**)((u8*)unitListNode->pages + i * 4), unitListNode, i);
        }
    }
}

extern "C" void fn_8012F360(UnitListNode* unitList) {
    void* e;
    s32 bottom;
    s32 right;
    s32 top;
    s32 left;
    fn_8012FF60(unitList);
    fn_8012FA3C(unitList);
    fn_8012F5CC(unitList);
    fn_8000A258();
    fn_80009D74(BY_VERSION(398.0f, 414.0f), 34.0f, 3e+02f, 1.0f);
    fn_80009F90((u32)(unitList->sheet), 4, 0x11);
    fn_80009B98();
    fn_80009B8C(0xff);
    fn_8000A248();
    e = *(void**)(((u8*)unitList->pages) + (unitList->sortColumn / 10) * 4);
    ((UnitListClassAnimColumn*)e)->columnRect(unitList->sortColumn % 10, &left, &top, &right, &bottom);
    unitListLabelQuad(left, top, right, bottom);
    fn_800075D8();
    fn_80007884();
    fn_80009B28();
    unitListPagesDraw(unitList);
    fn_801302F4(unitList);
    unitList->frameCounter += 1;
}
#pragma peephole reset
