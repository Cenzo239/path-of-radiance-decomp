#pragma force_active on
#include <dolphin/types.h>
#include "game/record/unit_list_node.h"
#include "game/team_record.h"
#include "game/menu/unit_list_clip.h"
#include "game/render/Prim2D_colour_flip.h"
#include "game/render/Prim2D_dispatch.h"
#include "game/render/Prim2D_quad_corners.h"
#include "game/render/gfx_set_quad_rect.h"
#include "game/render/gfx_set_quad_rect_offset.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/render/Prim2D_transform.h"
#include "game/render/prim2d_quad_uv_rotate_and_corner_fill.h"
#include "game/system/lerp_wrapped.h"
#include "game/class/unit_list_class_anim_column.h"

extern "C" void fn_8012F5CC(UnitListNode* unitList);
extern "C" void fn_8012FA3C(UnitListNode* unitList);

extern "C" void fn_80009B8C(u8 scale);
extern "C" void fn_80009B98(void);
extern "C" void fn_80009BC0(void* hook, u32 hookArg);
extern "C" void fn_80009C0C(float delta);
extern "C" void fn_80009F90(void* tpl, u32 textureId, u32 flags);
extern "C" void fn_8000A174(s32 texture, u16 flags);
extern "C" void fn_8000D8BC(u32 slot, s32 value);
extern "C" void* fn_8000E0E4(void*);
extern "C" void fn_8001003C(s32, s32, s32, s32, s32, f32, f32, void*, ...);
extern "C" void fn_8001019C(s32, s32, s32, void*, ...);
extern "C" s32 fn_800A8A88(void* person);
#include "game/alloc.h"
#include "game/version.h"
#include "game/unit_record.h"

extern u8 lbl_80275AC0[];
extern Teams lbl_802CA264;
extern u8 lbl_802EF4E0[];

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

#pragma opt_common_subs off

extern "C" void fn_8012F5CC(UnitListNode* unitList) {
    s32 p1;
    s32 p2;
    s32 p3;
    void* list;
    s32 i;
    list = ((void*)unitList->rows);
    i = 0;
    p1 = 0x60;
    p2 = 0x6c;
    p3 = 0x77;
    for (; i < unitList->rowCount; p1 += 0x20, p2 += 0x20, p3 += 0x20, i++, list = (u8*)list + 0x24) {
        s16 h = unitList->scrollY;
        f32 rowY = (f32)(p1 - h);
        Unit* item0 = (Unit*)(*(void**)list);
        u8 color;
        void* icon;
        if (!unitListRowShown(unitList, i)) {
            continue;
        }
        color = 1;
        if (unitList->listMode == 1) {
            u32 fl = item0->flags;
            if ((fl & 0x200000) != 0) {
                color = 3;
            } else if ((fl & 0x10) != 0) {
                color = 0;
            } else if ((fl & 0x10000) != 0) {
                color = 0x13;
            }
        } else if (unitList->listMode == 2) {
            u32 fl = item0->flags;
            if ((fl & 0x200000) != 0) {
                color = 3;
            } else if ((fl & 0x400000) == 0) {
                color = 0;
            }
        }
        icon = (void*)fn_800A8A88(item0->person);
        if (icon != 0) {
            fn_8000A258();
            fn_80009D74(112.0f, rowY, 300.0f, 1.0f);
            fn_8000A174(0, 0x13);
            fn_80009B8C(0xff);
            fn_80009BC0(fn_801308F0, 0);
            fn_8000A248();
            fn_8001003C(0, 0, color, 1, 0, 1.0f, 0.0f, icon);
        }
        rowY = (f32)(p2 - unitList->scrollY);
        fn_8000A258();
        fn_80009D74(88.0f, rowY, 310.0f, 1.0f);
        fn_80009F90(unitList->sheet, 2, 0x11);
        fn_80009BC0(fn_801308F0, 0);
        fn_80009B8C(0xff);
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C(0.0f, 0.0f, 0.0f, 0.0f, 144.0f, 16.0f);
        fn_800075D8();
        fn_80007884();
        rowY = (f32)(p3 - unitList->scrollY);
        fn_8000A258();
        fn_80009D74(256.0f, rowY, 310.0f, 1.0f);
        fn_8000A174(0, 0x12);
        fn_80009BC0(fn_801308F0, 0);
        fn_80009B8C(0x60);
        fn_8000A248();
        fn_80007898(1);
        fn_800077D8(0.0f, 0.0f, 272.0f, 1.0f);
        fn_800075D8();
        fn_800076AC(0xff, 0xff, 0xff, 0xff);
        fn_80007884();
    }
    fn_8000A258();
    fn_80009D74(512.0f, 33.0f, 300.0f, 1.0f);
    fn_8000A174(0, 0x13);
    fn_80009B98();
    fn_80009B8C(0xff);
    fn_8000A248();
    fn_8001003C(0, 0, 1, 0, 1, 1.0f, 0.0f, (u8*)lbl_80275AC0 + BY_VERSION(0x355, 0x1C3), unitList->page + 1);
    fn_8001003C(0x10, 0, 6, 0, 1, 1.0f, 0.0f, (u8*)lbl_80275AC0 + BY_VERSION(0x358, 0x1C6));
    fn_8001003C(0x20, 0, 6, 0, 1, 1.0f, 0.0f, (u8*)lbl_80275AC0 + BY_VERSION(0x355, 0x1C3), unitList->slideFrame);
    {
        f32 bob = fn_80059EB8(0.0f, 4.0f, 0x40, unitList->frameCounter) - 2.0f;
        fn_8000A258();
        fn_80009D74(460.0f, 8.0f + (24.0f + bob), 300.0f, 1.0f);
        fn_80009F90(unitList->sheet, 0x12, 0x11);
        fn_80009B8C(0xff);
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C(0.0f, 0.0f, 0.0f, 0.0f, 16.0f, 24.0f);
        if ((s8)((u8)unitList->sortDirection) < 0) {
            fn_800076CC();
        }
        fn_800075D8();
        fn_80007884();
    }
}
#pragma opt_common_subs reset

#pragma dont_inline on

extern "C" void fn_8012FA3C(UnitListNode* unitList) {
    switch (unitList->listMode) {
    case 1: {
        s16 count;
        s16 target;
        s16 c;
        fn_8000A258();
        fn_80009B98();
        fn_80009B8C(0xff);
        fn_8000A248();
        fn_8000A258();
        fn_80009D74(0.0f, 16.0f, 500.0f, 1.0f);
        fn_80009F90(unitList->sheet, 0x14, 0x11);
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C(0.0f, 0.0f, 0.0f, 0.0f, 304.0f, 56.0f);
        fn_800075D8();
        fn_80007884();
        fn_80007898(1);
        fn_8000770C(304.0f, 0.0f, 0.0f, 0.0f, 304.0f, 56.0f);
        fn_800076EC();
        fn_80007884();
        void* q = (void*)lbl_802CA264.teams[0].first;
        count = 0;
        while (q != 0) {
            u32 fl = ((Unit*)q)->flags;
            q = ((Unit*)q)->next;
            if ((fl & 0x10) == 0) {
                count++;
            }
        }
        target = (s16)*(s32*)&lbl_802EF4E0;
        fn_8000A258();
        fn_80009C0C((-0.100000001f));
        fn_8000A174(0, 0x13);
        fn_8000A248();
        c = count;
        if (c == target) {
            fn_8001019C(0x40, 0x10, 2, fn_8000E0E4((u8*)lbl_80275AC0 + 0x1c8));
            fn_8001019C(0x140, 0x10, 1, (u8*)lbl_80275AC0 + 0x1da, c, target);
        } else {
            fn_8000D8BC(0, target - c);
            fn_8001019C(0x40, 0x10, 2, fn_8000E0E4((u8*)lbl_80275AC0 + 0x1e7));
            fn_8001019C(0x140, 0x10, 1, (u8*)lbl_80275AC0 + 0x1f7, c, target);
        }
        break;
    }
    case 2: {
        s16 count;
        s16 target;
        s16 c;
        fn_8000A258();
        fn_80009B98();
        fn_80009B8C(0xff);
        fn_8000A248();
        fn_8000A258();
        fn_80009D74(0.0f, 16.0f, 500.0f, 1.0f);
        fn_80009F90(unitList->sheet, 0x14, 0x11);
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C(0.0f, 0.0f, 0.0f, 0.0f, 304.0f, 56.0f);
        fn_800075D8();
        fn_80007884();
        fn_80007898(1);
        fn_8000770C(304.0f, 0.0f, 0.0f, 0.0f, 304.0f, 56.0f);
        fn_800076EC();
        fn_80007884();
        void* q = (void*)lbl_802CA264.teams[5].first;
        count = 0;
        while (q != 0) {
            u32 fl = ((Unit*)q)->flags;
            q = ((Unit*)q)->next;
            if ((fl & 0x400000) != 0) {
                count++;
            }
        }
        target = (s16)*(s32*)&lbl_802EF4E0;
        fn_8000A258();
        fn_80009C0C((-0.100000001f));
        fn_8000A174(0, 0x13);
        fn_8000A248();
        c = count;
        if (c == target) {
            fn_8001019C(0x40, 0x10, 2, fn_8000E0E4((u8*)lbl_80275AC0 + 0x208));
            fn_8001019C(0x128, 0x10, 1, (u8*)lbl_80275AC0 + 0x1da, c, target);
        } else {
            fn_8000D8BC(0, target - c);
            fn_8001019C(0x40, 0x10, 2, fn_8000E0E4((u8*)lbl_80275AC0 + 0x21e));
            fn_8001019C(0x128, 0x10, 1, (u8*)lbl_80275AC0 + 0x1f7, c, target);
        }
        break;
    }
    default: {
        void* e = *(void**)(((u8*)unitList->pages) + unitList->page * 4);
        ((UnitListClassAnimColumn*)e)->drawIcon(unitList->sheet, 28.0f, 20.0f);
        break;
    }
    }
}
