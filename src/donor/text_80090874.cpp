#pragma force_active on
#include <dolphin/types.h>
#include "game/menu/rounded_plate_draw_fwd.h"
#include "game/render/Prim2D_colour_flip.h"
#include "game/render/Prim2D_dispatch.h"
#include "game/render/Prim2D_quad_corners.h"
#include "game/render/gfx_set_quad_rect.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/ui/icon_sheet_draw_default_colour.h"
#include "game/ui/name_plate_blit.h"
#include "game/ui/screen_matrix_select.h"
#include "game/ui/weapon_type_icon_glyph.h"
#include "game/unit/unit_equip_slots.h"
#include "game/unit/unit_status_slots_io.h"
#include "game/event/report_plate.h"
#include "game/render/gfx_set_colour_packed.h"
#include "game/render/gfx_state_load_texture.h"
#include "game/text/message_slots.h"
#include "game/ui/roster_row_price.h"
#include "game/unit/unit_can_equip.h"
#include "game/unit/unit_effective_max_hp.h"
#include "game/unit/unit_item_usable.h"
#include "game/unit/unit_strike_class.h"
#include "sdk/msl/msl_c/printf.h"
#include "sdk/msl/msl_c/string_strcat.h"
#include "game/unit_record.h"
#include "game/team_record.h"

extern "C" void fn_80090E0C(s32, s32, s32);

extern "C" void* fn_8000E0E4(void*);
extern "C" void fn_8001003C(s32, s32, s32, s32, s32, f32, f32, const char*, ...);
extern "C" void fn_8008BBF8(s32 x, s32 y, s32 w, s32 h, s32 style, s32 pack);

extern const u32 lbl_80369748;
extern const u32 lbl_8036974C;
extern const u32 lbl_80369750;

extern const u8 lbl_8026CD60[];
extern u8 lbl_802F0308[];

#pragma dont_inline on

extern "C" void fn_80090874(void* unit, void* actor) {
    void* self;
    void* arg2;
    s32 offset;
    u8* q;
    u8* s2;
    u8* base;
    s32 i;
    u8* p;
    self = unit;
    arg2 = actor;
    fn_8008BA80(self, 0, 0, 1);
    fn_8008BBF8(0, 0x20, 0x108, 0x110, ((Team*)((Unit*)self)->team)->kind, 0x9a);
    u8 buf[8];
    base = buf;
    p = base;
    for (i = 0; i < 8; i++) {
        void* e = fn_80037BD0(self, i);
        if (*(u32*)e != 0) *p = (u8)fn_8003DAC4((Unit*)arg2, (u8*)e);
        p++;
    }
    fn_8008CD64((-1.0f));
    offset = 0x2c;
    q = base;
    for (i = 0; i < 4; i++) {
        void* e = fn_80037BBC(self, i);
        fn_8008D510((u8*)e, *q, 0x1c, offset);
        offset += 0x1c;
        q++;
    }
    offset += 0x18;
    s2 = (u8*)self;
    for (i = 0; i < 4; i++) {
        fn_8008D510((u8*)(s2 + 0x1ec), base[4], 0x1c, offset);
        offset += 0x1c;
        s2 += 8;
        base++;
    }
}

extern "C" void fn_80090990(void* unit) {
    void* self;
    s32 offset;
    u8* q;
    u8* s2;
    u8* base;
    s32 i;
    u8* p;
    self = unit;
    fn_8008BA80(self, 0, 0, 1);
    fn_8008BBF8(0, 0x20, 0x108, 0x110, ((Team*)((Unit*)self)->team)->kind, 0x9a);
    u8 buf[8];
    base = buf;
    p = base;
    for (i = 0; i < 8; i++) {
        void* e = fn_80037BD0(self, i);
        void* obj = *(void**)e;
        if (obj != 0) *p = (u8)fn_80093DA8((u8*)self, obj);
        p++;
    }
    fn_8008CD64((-1.0f));
    offset = 0x2c;
    q = base;
    for (i = 0; i < 4; i++) {
        void* e = fn_80037BBC(self, i);
        fn_8008D510((u8*)e, *q, 0x1c, offset);
        offset += 0x1c;
        q++;
    }
    offset += 0x18;
    s2 = (u8*)self;
    for (i = 0; i < 4; i++) {
        fn_8008D510((u8*)(s2 + 0x1ec), base[4], 0x1c, offset);
        offset += 0x1c;
        s2 += 8;
        base++;
    }
}

#pragma opt_loop_invariants off
#pragma opt_common_subs off
extern "C" void fn_80090AA4(Unit* unit, s32 healAmount) {
    fn_8008BA80(unit, 0, 0, 0);
    fn_8007D044(0xb3, 0.0f, 32.0f, 224.0f, 80.0f, ((Team*)unit->team)->kind);
    fn_8008CD64((-1.0f));
    fn_8008CD34();
    s32 v = healAmount + (s8)unit->hp;
    if (v > (s8)fn_8003B2D0((u8*)unit)) v = fn_8003B2D0((u8*)unit);
    s8 base = *(s8*)&unit->hp;
    fn_8001003C(0x10, 0x2c, 1, 1, 0, 1.0f, 0.0f,
                (const char*)((u8*)lbl_8026CD60 + 0x168),
                fn_8000E0E4((u8*)lbl_8026CD60 + 0x111),
                base,
                (s8)fn_8003B2D0((u8*)unit),
                fn_8000E0E4((u8*)lbl_8026CD60 + 0x111),
                v,
                (s8)fn_8003B2D0((u8*)unit));
    fn_8001003C(0x10, 0x48, 1, 1, 0, 1.0f, 0.0f,
                (const char*)((u8*)lbl_8026CD60 + 0x12d),
                fn_8000E0E4((u8*)lbl_8026CD60 + 0x135));
    s32 c;
    s32 i;
    for (i = 0, c = 0x48; i < fn_8010424C((u8*)unit + 0x1a4); i++) {
        fn_8005AC24(lbl_802F0308, c, 0x4a, fn_8010418C((u8*)unit + 0x1a4, i));
        c += 0x1a;
    }
}
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset

#pragma opt_loop_invariants off
#pragma opt_common_subs off
extern "C" void fn_80090C50(Unit* unit) {
    fn_8008BA80(unit, 0, 0, 0);
    fn_8007D044(0xb3, 0.0f, 32.0f, 224.0f, 80.0f, ((Team*)unit->team)->kind);
    fn_8008CD64((-1.0f));
    fn_8008CD34();
    {
        s8 base = *(s8*)&unit->hp;

        fn_8001003C(0x10, 0x2c, 1, 1, 0, 1.0f, 0.0f,
                          (const char*)((u8*)lbl_8026CD60 + 0xfa),
                          fn_8000E0E4((u8*)lbl_8026CD60 + 0x111), base,
                          (s8)fn_8003B2D0((u8*)unit));
    }
    fn_8001003C(0x86, 0x2c, 1, 1, 0, 1.0f, 0.0f,
                (const char*)((u8*)lbl_8026CD60 + 0x117),
                fn_8000E0E4((u8*)lbl_8026CD60 + 0x126), (s8)fn_8003A1E0(unit));
    fn_8001003C(0x10, 0x48, 1, 1, 0, 1.0f, 0.0f,
                (const char*)((u8*)lbl_8026CD60 + 0x12d),
                fn_8000E0E4((u8*)lbl_8026CD60 + 0x135));
    s32 i;
    s32 c;
    for (i = 0, c = 0x48; i < fn_8010424C((u8*)unit + 0x1a4); i++) {
        fn_8005AC24(lbl_802F0308, c, 0x4a, fn_8010418C((u8*)unit + 0x1a4, i));
        c += 0x1a;
    }
}
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset

extern "C" void fn_80090E0C(s32 x, s32 y, s32 colorIdx) {
    u8 col[4];
    union Rgba {
        u32 w;
        u8 b[4];
    };
    Rgba t0, t2, t3;
    switch (colorIdx) {
    case 0:
        t0.w = lbl_80369748;
        col[0] = t0.b[0];
        col[1] = t0.b[1];
        col[2] = t0.b[2];
        col[3] = t0.b[3];
        break;
    case 2:
        t2.w = lbl_8036974C;
        col[0] = t2.b[0];
        col[1] = t2.b[1];
        col[2] = t2.b[2];
        col[3] = t2.b[3];
        break;
    case 3:
        t3.w = lbl_80369750;
        col[0] = t3.b[0];
        col[1] = t3.b[1];
        col[2] = t3.b[2];
        col[3] = t3.b[3];
        break;
    }
    fn_8000A258();
    fn_8000A174((u32*)(0), 0x10);
    fn_8000A248();
    fn_80007898(1);
    fn_800077D8((f32)x, (f32)y, 207.0f, 97.0f);
    u8 buf8[4];
    *(u32*)buf8 = *(u32*)col;
    fn_80007668((const u8*)buf8);
    fn_80007884();
    fn_80007898(4);
    fn_800077D8((f32)(x - 3), (f32)y, 213.0f, 0.0f);
    fn_800076AC(0xff, 0xff, 0xff, 0x4d);
    fn_80007884();
    fn_80007898(4);
    fn_800077D8((f32)(x - 3), (f32)(y + 0x62), 213.0f, 0.0f);
    fn_800076AC(0xff, 0xff, 0xff, 0x4d);
    fn_80007884();
    fn_80007898(4);
    fn_800077D8((f32)x, (f32)(y - 3), 0.0f, 103.0f);
    fn_800076AC(0xff, 0xff, 0xff, 0x4d);
    fn_80007884();
    fn_80007898(4);
    fn_800077D8((f32)(x + 0xd0), (f32)(y - 3), 0.0f, 103.0f);
    fn_800076AC(0xff, 0xff, 0xff, 0x4d);
    fn_80007884();
}
#pragma opt_common_subs off

extern "C" void fn_800910D8(s8 weaponType, void* parent, s8 weaponType2, s8 weaponType3, s8 weaponType4) {
    char main[64];
    char glyph1[16];
    char glyph2[16];
    char glyph3[16];
    char glyph4[16];
    main[0] = 0;
    sprintf(glyph1, (const char*)lbl_8026CD60 + 0x19b, (u16)fn_8005A310(lbl_802F0308, (u8)weaponType, 0) - 1);
    strcat(main, (const char*)glyph1);
    if (weaponType2 >= 0) {
        sprintf(glyph2, (const char*)lbl_8026CD60 + 0x19b, (u16)fn_8005A310(lbl_802F0308, (u8)weaponType2, 0) - 1);
        strcat(main, (const char*)glyph2);
    }
    if (weaponType3 >= 0) {
        sprintf(glyph3, (const char*)lbl_8026CD60 + 0x19b, (u16)fn_8005A310(lbl_802F0308, (u8)weaponType3, 0) - 1);
        strcat(main, (const char*)glyph3);
    }
    if (weaponType4 >= 0) {
        sprintf(glyph4, (const char*)lbl_8026CD60 + 0x19b, (u16)fn_8005A310(lbl_802F0308, (u8)weaponType4, 0) - 1);
        strcat(main, (const char*)glyph4);
    }
    fn_8000D864(0, (u8*)main);
    fn_801B79A0(fn_8000E0E4((u8*)lbl_8026CD60 + 0x1a2), (u32)((u8*)lbl_8026CD60 + 0x1ac), parent, 1);
}
#pragma opt_common_subs reset
