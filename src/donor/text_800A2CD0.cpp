#include <dolphin/types.h>
#include "game/record/support_entry.h"
#include "game/record/person_data.h"
#include "game/record/menu_row.h"
#include "game/map/unit_at_cursor.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/render/gfx_append_text.h"
#include "game/title/title_resources.h"
#include "game/unit/support_entries.h"
#include "game/unit/support_raw_tier.h"
#include "sdk/msl/msl_c/string_strcat.h"
#include "game/unit_record.h"
#include "game/version.h"
#include "game/record/pad_record.h"
extern "C" void fn_8000727C(f32);
extern "C" void fn_80007290(u8, u8, u8, u8);
extern "C" void fn_80007858(f32, f32);
extern "C" void fn_80007884(void);
extern "C" void fn_80007898(s32);
extern "C" void fn_80009C0C(f32);
extern "C" void fn_8000A174(s32, s32);

extern "C" u8 fn_80036B20(void*, s32);
extern "C" u8 fn_80036E48(void*, void*);
extern "C" s32 fn_8003701C(void*);
extern "C" void sprintf(void*, ...);
extern u8 lbl_8026D8D8[];
extern u8 lbl_8026D7C8[];
extern "C" void* lbl_80367240;

struct Row4 {
    u32 w[4];
};

extern "C" {

#pragma opt_propagation off

#pragma dont_inline off

static inline s32 debugSupportPairRowState(void* a, void* b, u8 c) {
    Unit* t;
    s32 want;

    t = (Unit*)fn_800AA794();
    if (((PersonData*)t->person)->supports == 0) {
        return 3;
    }
    want = c;
    if ((s32)(u8)fn_8003701C(t) <= want) {
        return 3;
    }
    if (((u32)fn_80037004(t, c)) == 0) {
        return 3;
    }
    return (fn_80036FD0(t, c) == 0) ? 2 : 0;
}

s32 fn_800A2CD0(void* a, void* b, u8 c) {
    return debugSupportPairRowState(a, b, c);
}
#pragma dont_inline reset

#pragma opt_propagation reset

#pragma opt_common_subs off
void fn_800A2D78(void* self, void* menu, MenuRow* menuRow) {
    Row4 ranks;
    char line[32];
    const u8* cap;
    u8* row;
    s32 rank;
    Unit* t;
    s32 slot;
    s32 off;

    t = (Unit*)fn_800AA794();
    if (((PersonData*)t->person)->supports == 0) {
        return;
    }
    slot = menuRow->index;
    if ((s32)(u8)fn_8003701C(t) <= slot) {
        return;
    }
    fn_8000A258();
    fn_80009C0C((-2.0f));
    fn_8000A174(0, 0x13);
    fn_8000A248();
    sprintf(line, (u8*)lbl_8026D8D8 + BY_VERSION(0x6e0, 0x6C7),
                ((s32)fn_800A8A88((void*)((u32)fn_80037004(t, (u8)slot)))));
    fn_80007898(5);
    fn_80007858((f32)menuRow->x, (f32)menuRow->y);
    fn_80007124((u8*)line);
    if (menuRow->state != 0) {
        fn_80007290(0, 0, 0, 0xff);
    }
    fn_8000727C(0.75f);
    fn_80007884();
    off = slot * 8;
    cap = (u8*)((PersonData*)t->person)->supports + off + 8;
    row = (u8*)((PersonData*)t->person)->supports + off + 8;
    rank = fn_80036F5C((u8*)t, slot);
    ranks = *(Row4*)lbl_8026D7C8;
    sprintf(line, (u8*)lbl_8026D8D8 + BY_VERSION(0x756, 0x704), ranks.w[(u8)rank],
                fn_80036FC4(t, slot), ((SupportEntry*)row)->threshold[0], ((SupportEntry*)row)->threshold[1], ((SupportEntry*)cap)->threshold[2]);
    if (fn_80036B20(t, slot) != 0) {
        strcat(line, (const char*)((u8*)lbl_8026D8D8 + BY_VERSION(0x76b, 0x719)));
    }
    fn_80007898(5);
    fn_80007858((f32)(menuRow->x + 0x5a), (f32)menuRow->y);
    fn_80007124((u8*)line);
    if (menuRow->state != 0) {
        fn_80007290(0, 0, 0, 0xff);
    }
    fn_8000727C(0.75f);
    fn_80007884();
}
#pragma opt_common_subs reset

#pragma opt_propagation off
s32 fn_800A2FC4(void* self, void* menu, MenuRow* menuRow) {
    u8* ep;
    s32 pa;
    Unit* t;
    Unit* u;
    s32 pb;
    s32 v;
    u8* tbl;
    Unit* dst;
    u32 keys;
    s32 idx;
    s32 off;
    u8* person;
    s32 slot;

    if (menuRow->state != 0) {
        return 0;
    }
    t = (Unit*)fn_800AA794();
    slot = menuRow->index;
    u = (Unit*)fn_80036FD0(t, slot);
    pa = fn_80036E48(t, (void*)u->person);
    pb = fn_80036E48(u, (void*)t->person);
    v = fn_80036FC4(t, pa);
    keys = ((PadRecord*)lbl_80367240)->fastRepeat;
    if (keys & 0x1000001) {
        v = v - 1;
    }
    if (keys & 0x2000002) {
        v = v + 1;
    }
    if (v < 0) {
        v = 0;
    }
    person = t->person;
    tbl = (u8*)((PersonData*)person)->supports;
    off = slot * 8;
    ep = tbl + off + 8;
    if (v > (u8)(((SupportEntry*)ep)->threshold[2] + 1)) {
        idx = off + 0xe;
        v = (u8)(tbl[idx] + 1);
    }
    dst = (Unit*)((u8*)(void*)t + pa);
    dst->supportPoints[0] = (u8)v;
    dst = (Unit*)((u8*)(void*)u + pb);
    dst->supportPoints[0] = (u8)v;
    return 0;
}
#pragma opt_propagation reset

}
