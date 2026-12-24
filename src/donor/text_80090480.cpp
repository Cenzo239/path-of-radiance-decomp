#pragma force_active on

#pragma force_active on
#include <dolphin/types.h>
#include "game/camera/event_camera_active_and_stat_label.h"
#include "game/menu/rounded_plate_draw_fwd.h"
#include "game/ui/icon_sheet_draw_default_colour.h"
#include "game/ui/name_plate_blit.h"
#include "game/ui/screen_matrix_select.h"
#include "game/unit/unit_status_slots_io.h"
#include "game/unit/unit_effective_max_hp.h"
#include "game/unit/unit_strength_bonus.h"
#include "game/unit/unit_strike.h"
#include "game/unit_record.h"

extern "C" void* fn_8000E0E4(void*);
extern "C" void fn_8001003C(s32, s32, s32, s32, s32, f32, f32, const char*, ...);

extern const u8 lbl_8026CD60[];
extern u8 lbl_802F0308[];

#pragma opt_loop_invariants off
#pragma opt_common_subs off
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset

#pragma opt_loop_invariants off
#pragma opt_common_subs off
#pragma dont_inline on
extern "C" void fn_80090480(void* self, s32 arg1) {
    fn_8008BA80(self, 0, 0, 0);
    fn_8007D044(0xb3, 0.0f, 32.0f, 224.0f, 108.0f, *(u8*)((u8*)*(void**)((u8*)self + 0x190) + 0x8));
    fn_8008CD64((-1.0f));
    fn_8008CD34();
    {
        s8 base = *(s8*)((u8*)self + 0x1a8);

        fn_8001003C(0x10, 0x2c, 1, 1, 0, 1.0f, 0.0f,
                          (const char*)((u8*)lbl_8026CD60 + 0xfa),
                          fn_8000E0E4((u8*)lbl_8026CD60 + 0x111), base,
                          (s8)fn_8003B2D0((u8*)self));
    }
    fn_8001003C(0x10, 0x48, 1, 1, 0, 1.0f, 0.0f,
                (const char*)((u8*)lbl_8026CD60 + 0x117),
                fn_8000E0E4((u8*)lbl_8026CD60 + 0x143), (s8)fn_8003A778((u8*)self));
    fn_8001003C(0x86, 0x48, 1, 1, 0, 1.0f, 0.0f,
                (const char*)((u8*)lbl_8026CD60 + 0x117),
                fn_8000E0E4((u8*)lbl_8026CD60 + 0x14b), arg1);
    fn_8001003C(0x10, 0x64, 1, 1, 0, 1.0f, 0.0f,
                (const char*)((u8*)lbl_8026CD60 + 0x12d),
                fn_8000E0E4((u8*)lbl_8026CD60 + 0x135));
    s32 c;
    s32 i;
    for (i = 0, c = 0x48; i < fn_8010424C((u8*)self + 0x1a4); i++) {
        fn_8005AC24((void*)lbl_802F0308, c, 0x66, fn_8010418C((u8*)self + 0x1a4, i));
        c += 0x1a;
    }
}
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset

extern "C" void fn_80090688(Unit* unit, s32 arg1, s32 arg2) {
    fn_8008BA80(unit, 0, 0, 0);
    fn_8007D044(0xb3, 0.0f, 32.0f, 224.0f, 80.0f, *(u8*)((u8*)unit->team + 0x8));
    fn_8008CD64((-1.0f));
    fn_8008CD34();
    {
        s8 base = *(s8*)((u8*)unit + 0x1a8);

        fn_8001003C(0x10, 0x2c, 1, 1, 0, 1.0f, 0.0f,
                          (const char*)((u8*)lbl_8026CD60 + 0xfa),
                          fn_8000E0E4((u8*)lbl_8026CD60 + 0x111), base,
                          (s8)fn_8003B2D0((u8*)unit));
    }
    fn_8001003C(0x10, 0x48, 1, 1, 0, 1.0f, 0.0f,
                (const char*)((u8*)lbl_8026CD60 + 0x152),
                fn_80017570(arg1), (s8)fn_800398B0(unit, (u8)arg1),
                arg2 + (s8)fn_800398B0(unit, (u8)arg1));
}
