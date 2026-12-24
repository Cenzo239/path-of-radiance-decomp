#pragma defer_codegen on
#pragma force_active on
#include <dolphin/types.h>
#include "game/team_record.h"
#include "game/record/notice_frame_node.h"
#include "game/menu/rounded_plate_draw_fwd.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/title/title_resources.h"
#include "game/ui/icon_sheet_draw_default_colour.h"
#include "game/ui/preview_inventory.h"
#include "game/ui/screen_matrix_select.h"
#include "game/unit/unit_status_slots_io.h"
#include "game/system/heap_alloc.h"
#include "game/unit/unit_effective_max_hp.h"
#include "game/unit/unit_strike_class.h"
#include "game/unit_record.h"

extern "C" void fn_8000A174(s32, s32);
extern "C" void* fn_8000E0E4(void*);
extern "C" void fn_8001003C(s32, s32, s32, s32, s32, f32, f32, const char*, ...);
extern "C" void fn_8001019C(s16, s16, s32, void*, ...);
extern "C" s32 fn_80010B78(void*, f32, s32);
extern "C" s32 fn_8008B1B0(s32, s32);
extern "C" void fn_8008BA80(void*, s32, s32, s32);

extern const u8 lbl_8026CD60[];
extern u8 lbl_802F0308[];

#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on
#pragma opt_loop_invariants off
#pragma opt_common_subs off

static inline void statLinesDraw(Unit* self, s32 y) {
    s8 base = *(s8*)&self->hp;

    fn_8001003C(0x10, y + 0x2c, 1, 1, 0, 1.0f, 0.0f, (const char*)((u8*)lbl_8026CD60 + 0xfa),
                      fn_8000E0E4((u8*)lbl_8026CD60 + 0x111), base, (s8)fn_8003B2D0((u8*)self));
    fn_8001003C(0x86, y + 0x2c, 1, 1, 0, 1.0f, 0.0f, (const char*)((u8*)lbl_8026CD60 + 0x117),
                      fn_8000E0E4((u8*)lbl_8026CD60 + 0x126), (s8)fn_8003A1E0(self));
    fn_8001003C(0x10, y + 0x48, 1, 1, 0, 1.0f, 0.0f, (const char*)((u8*)lbl_8026CD60 + 0x12d),
                      fn_8000E0E4((u8*)lbl_8026CD60 + 0x135));
}

extern "C" void fn_800900F4(Unit* self) {
    s32 off;
    s32 i;

    fn_8008BA80(self, 0, 0, 0);
    fn_8007D044(0xb3, 0.0f, 32.0f, 224.0f, 184.0f, ((Team*)self->team)->kind);
    fn_8008CD64((-1.0f));
    fn_8008CD34();

    statLinesDraw(self, 0);
    for (i = 0, off = 0x48; i < fn_8010424C((u8*)self + 0x1a4); i++) {
        fn_8005AC24(lbl_802F0308, off, 0x4a, fn_8010418C((u8*)self + 0x1a4, i));
        off += 0x1a;
    }

    self = (Unit*)(self->partner);
    fn_80090E0C(9, 0x68, ((Team*)self->team)->kind);
    fn_8008CD64((-1.0f));
    fn_8008CD34();
    i = fn_80010B78(fn_800A8A88(self->person), 1.0f, -1);
    i = (0xcf - i) / 2;
    fn_8001019C((s16)(i + 9), 0x6c, 1, fn_800A8A88(self->person));
    fn_8001019C((s16)(i - 0xf), 0x6c, 1, (u8*)lbl_8026CD60 + 0x13d);

    statLinesDraw(self, 0x64);
    for (i = 0, off = 0x48; i < fn_8010424C((u8*)self + 0x1a4); i++) {
        fn_8005AC24(lbl_802F0308, off, 0xae, fn_8010418C((u8*)self + 0x1a4, i));
        off += 0x1a;
    }
}
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset
#pragma dont_inline off
#pragma dont_inline on

extern "C" void fn_8008FFB0(s32 x, s32 y, void* str1, void* str2, void* str3) {
    s32 total;
    void* s;
    s32 ofs;
    total = fn_8008B1B0(x, y);
    fn_8000A258();
    fn_8000A174(0, 0x13);
    fn_8000A248();
    if (str1 != 0) {
        s = fn_8000E0E4(str1);
        ofs = (total - fn_80010B78(s, 1.0f, -1)) / 2;
        fn_8001019C((s16)(x + ofs), (s16)(y + 0x1e), 2, s);
    }
    if (str2 != 0) {
        s = fn_8000E0E4(str2);
        ofs = (total - fn_80010B78(s, 1.0f, -1)) / 2;
        fn_8001019C((s16)(x + ofs), (s16)(y + 0x3c), 8, s);
    }
    if (str3 != 0) {
        s = fn_8000E0E4(str3);
        ofs = (total - fn_80010B78(s, 1.0f, -1)) / 2;
        fn_8001019C((s16)(x + ofs), (s16)(y + 0x54), 8, s);
    }
}

struct NoticeColour {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
};

#pragma dont_inline off

static inline void noticeFrameRampBuild(NoticeFrameNode* noticeFrameNode) {
    NoticeFrameNode* self = noticeFrameNode;
    s32 i;

    *(void**)&self->ramp = MemAlloc(0x80, (const char*)((u8*)lbl_8026CD60 + 0xf9), 0);
    for (i = 0; i < 16; i++) {
        ((NoticeColour*)self->ramp)[i].r = 0xff;
        ((NoticeColour*)self->ramp)[i].g = i * 0xe;
        ((NoticeColour*)self->ramp)[i].b = i * 8;
        ((NoticeColour*)self->ramp)[i].a = 0xff;
        ((NoticeColour*)self->ramp)[0x1f - i] = ((NoticeColour*)self->ramp)[i];
    }
}

extern "C" void fn_8008FE5C(NoticeFrameNode* self) {
    noticeFrameRampBuild(self);
}
#pragma dont_inline reset

#pragma dont_inline off
#pragma dont_inline on
#pragma opt_loop_invariants off
#pragma opt_common_subs off
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset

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
#pragma dont_inline off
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
