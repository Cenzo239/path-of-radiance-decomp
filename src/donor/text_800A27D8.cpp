#pragma force_active on
#include <dolphin/types.h>
#include "game/record/skill_record.h"
#include "game/record/debug_id_row.h"
#include "game/record/pad_record.h"
#include "game/record/menu_row.h"
#include "game/map/unit_at_cursor.h"
#include "game/menu/menu_render_update.h"
#include "game/unit/key_item_action.h"
#include "game/render/gfx_append_text.h"
#include "game/title/title_resources.h"
#include "game/unit/unit_ai_fields_and_person_class.h"
#include "game/version.h"
extern "C" void fn_8000727C(f32);
extern "C" void fn_80007290(s32, s32, s32, s32);
extern "C" void fn_80007858(f32, f32);
extern "C" void fn_80007884(void);
extern "C" void fn_80007898(s32);
extern "C" void* fn_80019DF0(s32);
extern "C" s32 fn_80019EAC(s16);

extern u8 lbl_8026D838[];
extern "C" void fn_801042A8(void*, s32, s32);
extern "C" s32 fn_80104338(void*, s32);
extern "C" s32 fn_801043FC(s32);
extern "C" s32 fn_80105BC0(void*, s32);
extern "C" void fn_80105D4C(void*, s32);
extern "C" void sprintf(void*, ...);
extern u8 lbl_80366E08;
extern u8 lbl_8026D8D8[];
extern "C" u8 lbl_80312270[];
extern "C" s32 lbl_803671D0;
extern "C" void* lbl_80367240;

struct Caps16 {
    u32 w[16];
};

extern "C" {

void* fn_800A27D8(DebugIdRow* debugIdRow) {
    void* r = (void*)fn_80019EAC(debugIdRow->id);
    sprintf(lbl_80312270, lbl_8026D8D8 + BY_VERSION(0x6ef, 0x6D6), debugIdRow->id, ((s32)fn_800A8A88(r)), *(u32*)r);
    return lbl_80312270;
}

s32 fn_800A2848(DebugIdRow* debugIdRow) {
    s32 lim = lbl_803671D0;
    if (((PadRecord*)lbl_80367240)->fastRepeat & 0x1000001) {
        if (debugIdRow->id == 1) {
            debugIdRow->id = lim;
        } else {
            debugIdRow->id -= 1;
        }
    }
    if (((PadRecord*)lbl_80367240)->fastRepeat & 0x2000002) {
        if (debugIdRow->id == lim) {
            debugIdRow->id = 1;
        } else {
            debugIdRow->id += 1;
        }
    }
    return 0;
}

s32 fn_800A28C0(DebugIdRow* p) {
    void* s = fn_800AA794();
    s32 v = fn_80019EAC(p->id);
    fn_8003C6BC((Unit*)s, (PersonData*)v, (JobData*)((0)));
    return 0;
}

u8* fn_800A2914(void) {
    void* x = fn_80019DF0(lbl_80366E08);
    u8 a = ((SkillRecord*)x)->index;
    void* y = fn_8010586C(x);
    sprintf(lbl_80312270, lbl_8026D8D8 + BY_VERSION(0x2e0, 0x2C7), a, y);
    return lbl_80312270;
}

s32 fn_800A2974(void) {
    PadRecord* p = (PadRecord*)lbl_80367240;
    if (p->slowRepeat & 0x1000001) {
        if (lbl_80366E08 == 0) {
            lbl_80366E08 = 0x61;
        } else {
            lbl_80366E08 -= 1;
        }
    }
    if (p->slowRepeat & 0x2000002) {
        if (lbl_80366E08 == 0x61) {
            lbl_80366E08 = 0;
        } else {
            lbl_80366E08 += 1;
        }
    }
    return 0;
}

s32 fn_800A29E8(void) {
    void* x = fn_800AA794();
    fn_80019DF0(lbl_80366E08);
    if ((u8)fn_80105BC0((void*)((u32)x + 0x1bc), lbl_80366E08) == 0) {
        fn_80105D4C((u8*)x + 0x1bc, lbl_80366E08);
    }
    return 5;
}

void* fn_800A2A40(void) {
    return (u8*)lbl_8026D8D8 + BY_VERSION(0x101, 0x6E4);
}

s32 fn_800A2A50(void) {
    return 0x10;
}

s32 fn_800A2A58(void* a, MenuRow* b) {
    return fn_801043FC(b->index);
}

s32 fn_800A2A7C(void* self, void* menu, MenuRow* menuRow) {
    void* t;
    s32 slot;
    s32 v;
    u32 keys;
    Caps16 caps;

    t = fn_800AA794();
    slot = menuRow->index;
    v = fn_80104338((void*)((u32)t + 0x1a4), slot);
    keys = ((PadRecord*)lbl_80367240)->slowRepeat;
    if (keys & 0x1000001) {
        if (v != 0) {
            v = v - 1;
        }
    }
    if (keys & 0x2000002) {
        caps = *(Caps16*)lbl_8026D838;
        v = v + 1;
        if (v > (s32)caps.w[slot]) {
            v = caps.w[slot];
        }
    }
    fn_801042A8((u8*)t + 0x1a4, slot, v);
    return 0;
}

void fn_800A2BA8(void* self, void* menuNode, MenuRow* menuRow) {
    char line[8];

    sprintf(line, (u8*)lbl_8026D8D8 + BY_VERSION(0x6fd, 0x6E5),
                fn_80104338((u8*)fn_800AA794() + 0x1a4, menuRow->index));
    fn_80024214(self, menuNode, menuRow);
    fn_80007898(5);
    fn_80007858((f32)(menuRow->x + 0x64), (f32)menuRow->y);
    fn_80007124((u8*)line);
    fn_8000727C(0.75f);
    if (menuRow->highlighted != 0) {
        fn_80007290(0xff, 0xff, 0, 0xff);
    }
    if (menuRow->state == 2) {
        fn_80007290(0, 0, 0, 0xff);
    }
    fn_80007884();
}

f32 fn_800A2CC0(void) {
    return 40.0f;
}

s32 fn_800A2CC8(void) {
    return 0x140;
}

}
