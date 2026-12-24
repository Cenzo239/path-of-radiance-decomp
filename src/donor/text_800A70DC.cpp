#pragma force_active on
#include <dolphin/types.h>
#include "game/skill_code.h"
#include "game/team_record.h"
#include "game/version.h"
#include "game/render/Prim2D_colour_flip.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/render/prim2d_quad_uv_rotate_and_corner_fill.h"
#include "game/sound/item_type_icon_draw.h"
#include "game/title/title_resources.h"
#include "game/ui/icon_sheet_draw_default_colour.h"
#include "game/ui/portrait_name.h"
#include "game/unit/item_slot_name.h"
#include "game/unit/unit_equip_slots.h"
#include "game/unit/unit_face_id.h"
#include "game/unit/unit_status_slots_io.h"
#include "game/render/gfx_append_text.h"
#include "game/render/gfx_set_colour_packed.h"
#include "game/system/hash_table.h"
#include "game/ui/face_file_is_resident.h"
#include "game/ui/face_slot_find.h"
#include "game/unit/unit_effective_max_hp.h"

extern "C" void fn_800A70DC(u8*);
extern "C" void fn_800A7938(s32, s32, void*);

extern "C" void fn_80006B18(s32, s32, s32, s32, s32);
extern "C" void fn_8000727C(f32);
extern "C" void fn_80007290(u8, u8, u8, u8);

struct Rgba {
    u8 r, g, b, a;
};
extern "C" void fn_800072B0(Rgba, Rgba, Rgba, Rgba);
extern "C" void fn_8000770C(f32, f32, f32, f32, f32, f32);
extern "C" void fn_80007858(f32, f32);
extern "C" void fn_80007884(void);
extern "C" void fn_80007898(s32);
extern "C" void fn_80009B28(void);
extern "C" void fn_80009B8C(u8);
extern "C" void fn_80009C0C(f32);
extern "C" void fn_80009D74(f32, f32, f32, f32);
extern "C" void fn_80009F90(void*, s32, s32);
extern "C" void fn_8000A174(void*, s32);
extern "C" void fn_8001003C(s16 x, s16 y, u8 colour, u8 style1, u8 style2, f32 v0, f32 x1, void* fmt, ...);
extern "C" s8 fn_8003C114(void*);
struct PosVec { f32 x, y, z; };
extern "C" PosVec fn_8004E670(void*, s32);
#include "game/alloc.h"
#include "game/unit_record.h"
#include "game/game_data_record.h"
#include "game/record/unit_info_node.h"
#include "game/system_data_record.h"
#include "game/record/job_data.h"
extern "C" s32 fn_80105BC0(void*, s32);

extern const u32 lbl_80369A98;
extern const u32 lbl_80369A9C;
extern const u32 lbl_80369AA0;
extern const f32 lbl_80369AA4;
extern const f32 lbl_80369AB0;
extern const f32 lbl_80369AB4;
extern const f32 lbl_80369AB8;
extern const f32 lbl_80369ABC;
extern const f32 lbl_80369AC0;
extern const f32 lbl_80369AC4;
extern const f32 lbl_80369AC8;
extern const f32 lbl_80369ACC;
extern const f32 lbl_80369AD0;
extern const f32 lbl_80369AD4;
extern const f32 lbl_80369AD8;
extern const f32 f32_25_80377E34;
extern const f32 f32_m94_80377E38;
extern const f32 f32_27_80377E3C;
extern const f32 f32_m93_80377E40;
extern const f32 f32_28_80377E44;
extern const f32 lbl_80369ADC;
extern const f32 lbl_80369AE4;
extern const f32 lbl_80369AE8;
extern const f32 lbl_80369AEC;
extern const f32 lbl_80369AF0;
extern const f32 lbl_80369AF4;
extern const f32 lbl_80369AE0;

extern const u8 lbl_8026E358[];
extern const u8 lbl_8026E368[];
extern const u8 lbl_8026E378[];
extern u8 lbl_802F0308[];
extern GameData lbl_80330708;
extern u8 lbl_80331FB8[];

#pragma dont_inline off

static inline void panelCornerColoursSet(Unit* unit) {
    u8* team = (u8*)unit->team;
    const u8 palIdx = ((Team*)team)->kind;
    Rgba base[4];
    Rgba pal[4];
    Rgba out[4];
    Rgba* src;
    Rgba* o;
    Rgba* corner;
    s32 i;

    *(u32*)((u8*)base + 0) = *(u32*)&lbl_8026E358;
    *(u32*)((u8*)base + 4) = *(u32*)((u8*)&lbl_8026E358 + 4);
    *(u32*)((u8*)base + 8) = *(u32*)((u8*)&lbl_8026E358 + 8);
    *(u32*)((u8*)base + 0xc) = *(u32*)((u8*)&lbl_8026E358 + 0xc);
    *(u32*)((u8*)pal + 0) = *(u32*)&lbl_8026E368;
    *(u32*)((u8*)pal + 4) = *(u32*)((u8*)&lbl_8026E368 + 4);
    *(u32*)((u8*)pal + 8) = *(u32*)((u8*)&lbl_8026E368 + 8);
    *(u32*)((u8*)pal + 0xc) = *(u32*)((u8*)&lbl_8026E368 + 0xc);
    corner = base;
    o = out;
    src = &pal[palIdx];
    for (i = 0; i < 4; i++, o++, corner++) {
        o->r = src->r * corner->r / 0xff;
        o->g = src->g * corner->g / 0xff;
        o->b = src->b * corner->b / 0xff;
        o->a = src->a;
    }
    fn_800072B0(out[0], out[1], out[2], out[3]);
}

#pragma opt_loop_invariants off
extern "C" void fn_800A70DC(u8* p) {
    void* obj;
    f32 screenX, screenY;

    obj = ((UnitInfoNode*)p)->unit;
    if (obj == 0) {
        return;
    }
    const PosVec& anim = fn_8004E670(obj, 1);
    PosVec at = anim;
    screenX = (f32)(s32)(lbl_80369AB0 + at.x);
    screenY = (f32)(s32)(lbl_80369AB0 + at.y);
    ((UnitInfoNode*)p)->x = (s16)(screenX - lbl_80369AB4);
    ((UnitInfoNode*)p)->y = (s16)(s32)(screenY - lbl_80369AB8);

    if (((UnitInfoNode*)p)->alpha == 0) {
        return;
    }
    if ((((Unit*)((UnitInfoNode*)p)->unit)->flags & 0x18) != 0) {
        return;
    }
    if ((u32)((lbl_80330708.options[0] >> 1) & 1) == 1) {
        return;
    }
    if (*(u32*)&((UnitInfoNode*)p)->sheet == 0) {
        return;
    }
    if (((UnitInfoNode*)p)->faceFrame < 0) {
        void* it;
        it = fn_8007C3BC(fn_8003A114((Unit*)(((UnitInfoNode*)p)->unit)));
        if (it == 0) {
            return;
        }
        if ((u8)fn_8007C484(it) == 0) {
            fn_8007C4D4(it, (void*)(0));
            return;
        }
        ((UnitInfoNode*)p)->faceFrame = *(u16*)((u8*)it + 0x1a);
    }

    fn_8000A258();
    fn_80009D74(screenX, screenY, lbl_80369ABC, lbl_80369AC0);
    fn_80009B8C(((UnitInfoNode*)p)->alpha);
    fn_8000A248();
    {
        s32 n;
        u8* rec;
        s32 k;
        s32 pos;
        s32 i;
        s32 fld;

        pos = 0x6e;
        rec = (u8*)&((Unit*)((UnitInfoNode*)p)->unit)->status;
        n = fn_8010424C(rec);
        for (i = 0; i < n; pos -= 0x18, i++) {
            k = (n - i) - 1;
            fn_8005AC24((void*)&lbl_802F0308, pos, -0x8c, fn_8010418C(rec, k));
            switch (fn_8010418C(rec, k)) {
            case 0x1b:
                fld = (*rec >> 5) & 7;
                break;
            case 0x1c:
                fld = (*(u16*)rec >> 7) & 7;
                break;
            case 0x1d:
                fld = (*(u8*)(rec + 1) >> 4) & 7;
                break;
            case 0x1e:
                fld = (*rec >> 2) & 7;
                break;
            case 0x1f:
                fld = *(u8*)(rec + 1) & 7;
                break;
            default:
                fld = 0;
                break;
            }
            if (fld >= 1) {
                fn_8000A258();
                fn_80009C0C(lbl_80369AC4);
                fn_8000A174(0, 0x13);
                fn_8000A248();
                fn_8001003C((s16)(pos + 0x10), -0x8c, 3, 0, 1, lbl_80369AC0, lbl_80369AA4, (void*)((u8*)&lbl_8026E378 + BY_VERSION(0xfb, 0x3f)), fld);
                fn_8000A258();
                fn_80009C0C(lbl_80369AC0);
                fn_8000A248();
            }
        }
    }

    if ((u8)fn_80105BC0(((Unit*)((UnitInfoNode*)p)->unit)->skillFlags, SKILL_ANIMALIZE) == 0) {
        if (fn_80037D54(((UnitInfoNode*)p)->unit) != 0) {
            fn_8008CFB4(fn_80037D54(((UnitInfoNode*)p)->unit), -0x14, -0x48);
        }
    }
    fn_8000A258();
    fn_80009D74(screenX, screenY, lbl_80369ABC, lbl_80369AC0);
    fn_800793EC(fn_8003A114((Unit*)(((UnitInfoNode*)p)->unit)), 0x11);
    fn_80009B8C(((UnitInfoNode*)p)->alpha);
    fn_8000A248();
    fn_80007898(1);
    {
        f32 zero = lbl_80369AA4;
        f32 side = lbl_80369AD0;

        fn_8000770C(lbl_80369AC8, lbl_80369ACC, zero, zero, side, side);
    }
    fn_800075D8();
    fn_80007884();

    fn_8000A258();
    fn_80009D74(screenX, screenY, lbl_80369ABC, lbl_80369AC0);
    fn_8000A174(0, 0x13);
    fn_8000A248();
    fn_80007898(6);
    fn_8000727C(lbl_80369AC0);
    fn_80007858(lbl_80369AD4, lbl_80369AD8);
    fn_80007124((u8*)(fn_800A8A88((void*)((Unit*)((UnitInfoNode*)p)->unit)->person)));
    fn_80007290(0, 0, 0, 0xff);
    fn_800076AC(0, 0, 0, 0xff);
    fn_80007884();

    {
        fn_80007898(6);
        fn_8000727C(lbl_80369AC0);
        fn_80006B18(0x19, -0x5e, 0, 0, *(s8*)&((Unit*)((UnitInfoNode*)p)->unit)->level);
        fn_80007290(0, 0, 0, 0xff);
        fn_800076AC(0, 0, 0, 0xff);
        fn_80007884();

        fn_80007898(6);
        fn_8000727C(lbl_80369AC0);
        fn_80007858(lbl_80369ADC, lbl_80369AE0);
        fn_80007124((u8*)(((u8*)&lbl_8026E378 + BY_VERSION(0xfe, 0x42))));
        fn_80007290(0, 0x80, 0, 0xff);
        fn_800076AC(0, 0x80, 0, 0xff);
        fn_80007884();

        fn_80007898(6);
        fn_8000727C(lbl_80369AC0);
        fn_80006B18(0x55, -0x5e, 0, 0, *(s8*)&((Unit*)((UnitInfoNode*)p)->unit)->hp);
        fn_80007290(0, 0, 0, 0xff);
        fn_800076AC(0, 0, 0, 0xff);
        fn_80007884();

        fn_80007898(6);
        fn_8000727C(lbl_80369AC0);
        fn_80006B18(0x7d, -0x5e, 0, 0, (s8)fn_8003B2D0((u8*)(((UnitInfoNode*)p)->unit)));
        fn_80007290(0, 0x80, 0, 0xff);
        fn_800076AC(0, 0x80, 0, 0xff);
        fn_80007884();
    }

    if ((u8)fn_80105BC0(((Unit*)((UnitInfoNode*)p)->unit)->skillFlags, SKILL_ANIMALIZE) != 0) {
        fn_800A7938((u32)(s32)(lbl_80369AE4 + screenX), (u32)(s32)(screenY - lbl_80369AB8),
            p);
    } else if (fn_80037D54(((UnitInfoNode*)p)->unit) != 0) {
        fn_80007898(6);
        fn_8000727C(lbl_80369AC0);
        fn_80007858(lbl_80369AE8, lbl_80369AEC);
        fn_80007124((u8*)(fn_8001D2C8(fn_80037D54(((UnitInfoNode*)p)->unit))));
        fn_80007290(0, 0, 0, 0xff);
        fn_800076AC(0, 0, 0, 0xff);
        fn_80007884();
    }

    fn_8000A258();
    fn_80009D74((f32)(s32)((UnitInfoNode*)p)->x, (f32)(s32)((UnitInfoNode*)p)->y,
        lbl_80369ABC, lbl_80369AC0);
    fn_80009B8C(((UnitInfoNode*)p)->alpha);
    fn_8000A248();
    fn_8000A258();
    fn_80009F90(((UnitInfoNode*)p)->sheet, 0, 0x11);
    fn_8000A248();
    fn_80007898(3);
    fn_8000770C(lbl_80369AA4, lbl_80369AA4, lbl_80369AA4, lbl_80369AA4, lbl_80369AF0,
        lbl_80369AF4);
    fn_800075D8();
    panelCornerColoursSet((Unit*)((UnitInfoNode*)p)->unit);
    fn_80007884();
    fn_80009B28();
}
#pragma opt_loop_invariants reset
#pragma dont_inline on

extern "C" void fn_800A7938(s32 x, s32 y, void* info) {
    const u8* p = (const u8*)info;
    s32 gauge = fn_8003C114(((const UnitInfoNode*)p)->unit);
    JobData* job = (JobData*)((u8*)((const Unit*)((const UnitInfoNode*)p)->unit)->job);
    s32 barEntry;
    u16 tags;

    fn_8000A258();
    fn_80009D74((f32)x, (f32)y, 101.0f, 1.0f);
    fn_8000A174(0, 0x13);
    fn_8000A248();
    fn_80007898(6);
    fn_8000727C(1.0f);
    fn_80006B18(0xde, 0x30, 0, 0, gauge);
    fn_80007290(0x80, 0x40, 0x40, 0xff);
    fn_800076AC(0x80, 0x40, 0x40, 0xff);
    fn_80007884();

    barEntry = 3;
    if ((u8)fn_80105BC0(((Unit*)((const UnitInfoNode*)p)->unit)->skillFlags, SKILL_LYCANTHROPE) != 0) {
        barEntry = 4;
    } else {
        job = (JobData*)(job->nextClass != 0 ? (u8*)fn_8000D354((u8*)(job->nextClass)) : 0);
    }

    fn_8000A258();
    fn_80009D74((f32)x, (f32)y, 101.0f, 1.0f);
    fn_80009F90(((const UnitInfoNode*)p)->sheet, barEntry, 0x11);
    fn_80009B8C(((const UnitInfoNode*)p)->alpha);
    fn_8000A248();
    fn_80007898(2);
    fn_8000770C(113.0f, 6e+01f, 0.0f, 0.0f,
        (f32)((gauge * 0x50) / 0x14), 8.0f);
    fn_800075D8();
    u32 loc1 = *(u32*)&lbl_80369A98;
    fn_80007668((const u8*)&loc1);
    fn_80007884();

    tags = job->effectiveTags;
    s32 status = 0;
    if (tags & 0x40) {
        status = 5;
    } else if (tags & 0x100) {
        status = 6;
    } else if (tags & 0x80) {
        status = 9;
    }

    fn_8000A258();
    fn_80009D74((f32)x, (f32)y, 101.0f, 1.0f);
    fn_80009F90(((const UnitInfoNode*)p)->sheet, status, 0x11);
    fn_80009B8C(((const UnitInfoNode*)p)->alpha);
    fn_8000A248();
    fn_80007898(2);
    fn_8000770C(84.0f, 51.0f, 0.0f, 0.0f,
        24.0f, 24.0f);
    fn_800075D8();
    u32 loc2 = *(u32*)&lbl_80369A9C;
    fn_80007668((const u8*)&loc2);
    fn_80007884();

    fn_8000A258();
    fn_80009D74((f32)x, (f32)y, 101.0f, 1.0f);
    fn_80009F90(((const UnitInfoNode*)p)->sheet, 1, 0x11);
    fn_80009B8C(((const UnitInfoNode*)p)->alpha);
    fn_8000A248();
    fn_80007898(2);
    fn_8000770C(72.0f, 54.0f, 0.0f, 0.0f,
        1.6e+02f, 24.0f);
    fn_800075D8();
    u32 loc3 = *(u32*)&lbl_80369AA0;
    fn_80007668((const u8*)&loc3);
    fn_80007884();

    fn_80009B28();
}
