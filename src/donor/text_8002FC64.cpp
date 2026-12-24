#pragma force_active on
#include <dolphin/types.h>
#include "game/record/item_data.h"

#include "game/battle/battle_scenery_and_strike_count.h"
#include "game/menu/unit_info_card_build.h"
#include "game/render/Prim2D_dispatch.h"
#include "game/render/Prim2D_quad_corners.h"
#include "game/render/Prim2D_state.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/render/Prim2D_transform.h"
#include "game/render/prim2d_quad_uv_rotate_and_corner_fill.h"
#include "game/system/ease_value.h"
#include "game/system/file_load_done.h"
#include "game/system/resident_open_modes.h"
#include "game/title/title_resources.h"
#include "game/unit/item_slot_name.h"
#include "sdk/dolphin/os/OSTime_get_time.h"
#include "sdk/msl/msl_c/math_and_extras.h"
#include "sdk/msl/msl_c/s_floor.h"
#include "game/map/map_cursor_highlight_colours.h"
#include "game/menu/dialog_and_menu_pane_virtuals.h"
#include "game/render/gfx_set_colour_packed.h"
#include "game/render/gfx_state_load_texture.h"
#include "game/render/gfx_state_load_sheet_texture.h"
#include "game/render/gfx_set_vertex_colours.h"
#include "game/text/escape_code_string_metrics.h"
#include "game/ui/timed_colour_draw.h"
extern "C" {

#include "game/alloc.h"
#include "game/battle_record.h"
#include "game/game_data_record.h"
#include "game/version.h"

extern "C" void  fn_8002FC64(void*, s32, s32, s32);
extern "C" void  fn_8001003C(s32, s32, s32, s32, s32, float, float, void*, ...);

extern const float lbl_80368E10;
extern const float lbl_80368E28;
extern const float lbl_80368E3C;
extern const float lbl_80368E40;
extern const float lbl_80368E44;
extern const float lbl_80368E58;
extern const float lbl_80368E5C;
extern const float lbl_80368E60;
extern const float lbl_80368E70;
extern float lbl_80367270;
extern s8    lbl_80367274;
extern const u32   lbl_802695E0[];
extern u8    lbl_802F0308[];

extern const u8   lbl_802695F0[];

extern GameData lbl_80330708;

extern Battle lbl_80330EAC;
extern const u8 lbl_802695F0[];

#pragma dont_inline off

static inline s32 forecastHpLeft(s32 hp) { return (hp < 0) ? 0 : hp; }

static inline void forecastTintQuad(u32 tint) {
    u32 corners[4];
    corners[0] = tint;
    corners[1] = tint;
    corners[2] = tint;
    corners[3] = tint;
    fn_800072B0((const u8*)(&corners[3]), (const u8*)(&corners[2]), (const u8*)(&corners[1]), (const u8*)(&corners[0]));
    fn_800075D8();
    fn_80007884();
}

static inline void forecastPanelDraw(void*& pack, s32 part, u32 mode, float tall, const u32& tint) {
    fn_8000A258();
    fn_80009F90((u32)pack, part, 0x11);
    fn_8000A248();
    fn_80007898(mode);
    fn_80007838(0.0f, 0.0f, 0.0f, 0.0f);
    fn_80007818(168.0f, tall, 168.0f, tall);
    forecastTintQuad(tint);
}

static inline void forecastFlushLive(void) {
    u32 tint = *(u32*)((u8*)fn_8018D900(1));
    fn_80007668((const u8*)&tint);
    fn_80007884();
}

static inline void* forecastSheet(void*& pack) { return pack; }

static inline void forecastQuadStanding(float left, float rise, float wide, float tall) {
    float foot;
    fn_80007838(left, (foot = rise + tall) - tall * lbl_80368E28,
                lbl_80368E10, lbl_80368E10);
    fn_80007818(wide * lbl_80368E28 + left, foot, wide, tall);
}

static inline void forecastQuadHanging(float left, float head, float wide, float tall) {
    fn_80007838(left, head, lbl_80368E10, lbl_80368E10);
    fn_80007818(wide * lbl_80368E28 + left, tall * lbl_80368E28 + head,
                wide, tall);
}

static inline void forecastArrowUp(void*& pack, void* label, float rise) {
    float left = (float)(s32)(fn_80010B78((u8*)label, lbl_80368E28, -1) + 0x28);
    void* sheet = forecastSheet(pack);
    u16* size = *(u16**)fn_8006EDD8(sheet, 3);
    float wide = (float)(u32)size[1];
    float tall = (float)(u32)size[0];

    fn_8000A258();
    fn_80009F90((u32)sheet, 3, 0x11);
    fn_8000A248();
    fn_80007898(1);
    forecastQuadStanding(left, rise, wide, tall);
    forecastFlushLive();
}

static inline void forecastArrowDown(void*& pack, void* label, float anchorY,
                                     float drift) {
    float left = (float)(s32)(fn_80010B78((u8*)label, lbl_80368E28, -1) + 0x28);
    float head = anchorY + drift;
    void* sheet = forecastSheet(pack);
    u16* size = *(u16**)fn_8006EDD8(sheet, 4);
    float wide = (float)(u32)size[1];
    float tall = (float)(u32)size[0];

    fn_8000A258();
    fn_80009F90((u32)sheet, 4, 0x11);
    fn_8000A248();
    fn_80007898(1);
    forecastQuadHanging(left, head, wide, tall);
    forecastFlushLive();
}

static inline void forecastWeaponIcon(u8* rec, s32 side, s32 y) {
    if (*(void**)(rec + 0x28c + side * 0x2e0) != 0) {
        u8 worried = 0;
        if (*(u8*)(rec + 0x296 + side * 0x2e0) != 0) {
            if (fn_801A44AC((void*)&lbl_80330EAC, side) >= 1) {
                worried = 1;
            }
        }
        {
            void* who = *(void**)(rec + 0x28c + side * 0x2e0);
            u8 portrait = (who != 0) ? ((ItemData*)who)->icon : 0;
            fn_8005AABC(lbl_802F0308, 0xa, y, (s32)portrait + 0x61, worried);
        }
    }
}

struct SlotRect {
    s16 left;
    s16 top;
    s16 right;
    s16 bottom;
};

static inline void forecastSlotMarker(const SlotRect* box, s32 side, float sway,
                                      float top, float bottom, float left, float right,
                                      const u32& tint) {
    s32 slot = -1;
    if (fn_801A44AC((void*)&lbl_80330EAC, side) == 2) {
        slot = 0;
    }
    if (fn_801A44AC((void*)&lbl_80330EAC, side) == 4) {
        slot = 1;
    }
    if (slot == 0 || slot == 1) {
        fn_80007898(1);
        s32 off = slot * sizeof(SlotRect);
        fn_80007838(left + sway, top - lbl_80368E10,
                    (float)*(const s16*)((const u8*)&box->left + off), (float)*(const s16*)((const u8*)&box->top + off));
        fn_80007818(right + sway, bottom + lbl_80368E10,
                    (float)*(const s16*)((const u8*)&box->right + off), (float)*(const s16*)((const u8*)&box->bottom + off));
        forecastTintQuad(tint);
    }
}

#pragma opt_common_subs off
#pragma opt_propagation off
void fn_8002FC64(void* unit, s32 originX, s32 originY, s32 alpha) {
    Battle* rec;
    u8* hud;
    struct {
        void* pack;
        u8 panelTint[4];
        u32 slotBox[4];
    } L;
    float pulse;
    void* weaponA;
    void* weaponB;

    *(u32*)L.panelTint = *(u32*)((u8*)fn_8018D900(1));
    rec = (Battle*)((u8*)&lbl_80330EAC);
    hud = (u8*)&lbl_80330708;

    if (unit == 0) {
        return;
    }
    if ((((u32)hud[0x9d] >> 6) & 3) == 2) {
        return;
    }

    fn_8005C8B4((u8*)lbl_802695F0 + 0x11c);
    if ((u8)fn_8005BA10((u8*)lbl_802695F0 + 0x11c) == 0) {
        return;
    }
    fn_8006EEFC((void**)(&L.pack), (u8*)lbl_802695F0 + 0x11c);

    {
        u32 spin = (u32)(OSGetTime() / (s64)((*(u32*)0x800000f8 >> 2) / 1000));
        u32 phase = spin % 500;
        if (phase <= 200) {
            pulse = fn_800067BC(4, 0.0f, 5.0f,
                                (float)(u32)phase, 2e+02f);
        } else {
            pulse = fn_800067BC(4, 5.0f, 0.0f,
                                (float)(u32)(phase - 200), 3e+02f);
        }
        pulse -= 2.0f;
    }

    fn_8000A258();
    fn_80009D74((float)(originX + 0x20), (float)(originY + 0x4c), 1e+02f,
                1.0f);
    fn_80009B8C((u8)alpha);
    fn_8000A248();

    if (((hud[0x9d] >> 6) & 3) == 0) {

        forecastPanelDraw(L.pack, 1, 1, 272.0f, *(u32*)L.panelTint);

        fn_8000A258();
        fn_80009C0C(-1.0f);
        fn_8000A174((u32*)(0), 0x15);
        fn_8000A248();

        fn_8001003C(0x76, 0x4b, 1, 1, 0, 1.0f, 0.0f, (u8*)lbl_802695F0 + BY_VERSION(0x130, 0x12F), *(s8*)&rec->sides[0].unit.hp);
        {
            fn_8001003C(0x76, 0x69, 1, 1, 0, 1.0f, 0.0f, (u8*)lbl_802695F0 + BY_VERSION(0x130, 0x12F), forecastHpLeft(rec->sides[0].attack - rec->sides[1].defence));
        }
        fn_8001003C(0x76, 0x87, 1, 1, 0, 1.0f, 0.0f, (u8*)lbl_802695F0 + BY_VERSION(0x130, 0x12F), rec->sides[0].battleHit);
        fn_8001003C(0x76, 0xa5, 1, 1, 0, 1.0f, 0.0f, (u8*)lbl_802695F0 + BY_VERSION(0x130, 0x12F), rec->sides[0].battleCritical);

        fn_8001003C(0xc, 0x4b, 1, 0, 0, 1.0f, 0.0f, (u8*)lbl_802695F0 + BY_VERSION(0x130, 0x12F), *(s8*)&rec->sides[1].unit.hp);

        if (fn_801A44AC((void*)&lbl_80330EAC, 1) != 0) {
            fn_8001003C(0xc, 0x69, 1, 1, 0, 1.0f, 0.0f, (u8*)lbl_802695F0 + BY_VERSION(0x130, 0x12F), forecastHpLeft(rec->sides[1].attack - rec->sides[0].defence));
            fn_8001003C(0xc, 0x87, 1, 1, 0, 1.0f, 0.0f, (u8*)lbl_802695F0 + BY_VERSION(0x130, 0x12F), rec->sides[1].battleHit);
            fn_8001003C(0xc, 0xa5, 1, 1, 0, 1.0f, 0.0f, (u8*)lbl_802695F0 + BY_VERSION(0x130, 0x12F), rec->sides[1].battleCritical);
        } else {

            fn_8001003C(0xc, 0x69, 1, 1, 0, 1.0f, 0.0f, (u8*)lbl_802695F0 + BY_VERSION(0x134, 0x133));
            fn_8001003C(0xc, 0x87, 1, 1, 0, 1.0f, 0.0f, (u8*)lbl_802695F0 + BY_VERSION(0x134, 0x133));
            fn_8001003C(0xc, 0xa5, 1, 1, 0, 1.0f, 0.0f, (u8*)lbl_802695F0 + BY_VERSION(0x134, 0x133));
        }

        {
            float span = (float)(s32)fn_80010B78((u8*)(fn_800A8A88((void*)rec->sides[0].unit.person)), 1.0f, -1);
            fn_8001003C((s32)(84.0f - lbl_80368E3C * span), 0xa, 1, 1, 0, 1.0f, 0.0f, fn_800A8A88((void*)rec->sides[0].unit.person));
        }
        {
            float span = (float)(s32)fn_80010B78((u8*)(fn_800A8A88((void*)rec->sides[1].unit.person)), 1.0f, -1);
            fn_8001003C((s32)(84.0f - lbl_80368E3C * span), 0xce, 1, 1, 0, 1.0f, 0.0f, fn_800A8A88((void*)rec->sides[1].unit.person));
        }

        {
            weaponA = fn_8001D2C8((u8*)&rec->sides[0].activeSlot);
            weaponB = fn_8001D2C8((u8*)&rec->sides[1].activeSlot);

            if (rec->sides[0].activeSlot.item != 0) {
                fn_8001003C(0x22, 0x24, 1, 1, 0, 1.0f, 0.0f, (u8*)lbl_802695F0 + BY_VERSION(0x139, 0x138), weaponA);
            }
            if (rec->sides[1].activeSlot.item != 0) {
                fn_8001003C(0x22, 0xe8, 1, 1, 0, 1.0f, 0.0f, (u8*)lbl_802695F0 + BY_VERSION(0x139, 0x138), weaponB);
            }

            if (rec->sides[0].hitBonus > 0) {
                forecastArrowUp(L.pack, weaponA, lbl_80368E40 - pulse);
            }
            if (rec->sides[0].hitBonus < 0) {
                forecastArrowDown(L.pack, weaponA, lbl_80368E40, pulse);
            }
            if (rec->sides[1].hitBonus > 0) {
                forecastArrowUp(L.pack, weaponB, lbl_80368E44 - pulse);
            }
            if (rec->sides[1].hitBonus < 0) {
                forecastArrowDown(L.pack, weaponB, lbl_80368E44, pulse);
            }
        }

        forecastWeaponIcon((u8*)rec, 0, 0x26);
        forecastWeaponIcon((u8*)rec, 1, 0xeb);

        if (lbl_80367274 == 0) {
            lbl_80367274 = 1;
            lbl_80367270 = 0.0f;
        }
        L.slotBox[0] = lbl_802695E0[0];
        L.slotBox[1] = lbl_802695E0[1];
        L.slotBox[2] = lbl_802695E0[2];
        L.slotBox[3] = lbl_802695E0[3];
        {
            u8* live = (u8*)fn_8018D900(1);
            s8 cr = live[0];
            s8 cg = live[1];
            s8 cb = live[2];
            s8 ca = live[3];
            L.panelTint[0] = cr;
            L.panelTint[1] = cg;
            L.panelTint[2] = cb;
            L.panelTint[3] = ca;
        }
        lbl_80367270 += 0.075f;
        if (lbl_80367270 >= 6.283184f) {
            lbl_80367270 -= 6.283184f;
        }
        {
            float sway = -1e+01f * (float)cos(lbl_80367270);
            float bob = -1e+01f * (float)sin(lbl_80367270);

            fn_8000A258();
            fn_80009C0C(-1.0f);
            fn_80009F90((u32)(L.pack), 2, 0x11);
            fn_8000A248();

            forecastSlotMarker((const SlotRect*)L.slotBox, 0, sway, lbl_80368E58 + bob, lbl_80368E60 + bob, 149.0f,
                               lbl_80368E5C, *(u32*)L.panelTint);
            forecastSlotMarker((const SlotRect*)L.slotBox, 1, sway, lbl_80368E58 + bob, lbl_80368E60 + bob, 44.0f,
                               81.0f, *(u32*)L.panelTint);
        }
    } else {

        forecastPanelDraw(L.pack, 0, 3, 328.0f, *(u32*)L.panelTint);

        fn_8000A258();
        fn_80009C0C(-1.0f);
        fn_8000A174((u32*)(0), 0x15);
        fn_8000A248();

        fn_8001003C(0x76, 0x4b, 1, 1, 0, 1.0f, 0.0f, (u8*)lbl_802695F0 + BY_VERSION(0x130, 0x12F), *(s8*)&rec->sides[0].unit.hp);
        fn_8001003C(0x76, 0x69, 1, 1, 0, 1.0f, 0.0f, (u8*)lbl_802695F0 + BY_VERSION(0x130, 0x12F), rec->sides[0].attack);
        fn_8001003C(0x76, 0x87, 1, 1, 0, 1.0f, 0.0f, (u8*)lbl_802695F0 + BY_VERSION(0x130, 0x12F), rec->sides[0].defence);
        fn_8001003C(0x76, 0xa5, 1, 1, 0, 1.0f, 0.0f, (u8*)lbl_802695F0 + BY_VERSION(0x130, 0x12F), rec->sides[0].battleHit);
        fn_8001003C(0x76, 0xc3, 1, 1, 0, 1.0f, 0.0f, (u8*)lbl_802695F0 + BY_VERSION(0x130, 0x12F), rec->sides[0].battleCritical);
        fn_8001003C(0x76, 0xe1, 1, 1, 0, 1.0f, 0.0f, (u8*)lbl_802695F0 + BY_VERSION(0x130, 0x12F), rec->sides[0].attackSpeed);

        fn_8001003C(0xc, 0x4b, 1, 1, 0, 1.0f, 0.0f, (u8*)lbl_802695F0 + BY_VERSION(0x130, 0x12F), *(s8*)&rec->sides[1].unit.hp);
        fn_8001003C(0xc, 0x87, 1, 1, 0, 1.0f, 0.0f, (u8*)lbl_802695F0 + BY_VERSION(0x130, 0x12F), rec->sides[1].defence);
        fn_8001003C(0xc, 0xe1, 1, 1, 0, 1.0f, 0.0f, (u8*)lbl_802695F0 + BY_VERSION(0x130, 0x12F), rec->sides[1].attackSpeed);

        if (fn_801A44AC((void*)&lbl_80330EAC, 1) != 0) {
            fn_8001003C(0xc, 0x69, 1, 1, 0, 1.0f, 0.0f, (u8*)lbl_802695F0 + BY_VERSION(0x130, 0x12F), rec->sides[1].attack);
            fn_8001003C(0xc, 0xa5, 1, 1, 0, 1.0f, 0.0f, (u8*)lbl_802695F0 + BY_VERSION(0x130, 0x12F), rec->sides[1].battleHit);
            fn_8001003C(0xc, 0xc3, 1, 1, 0, 1.0f, 0.0f, (u8*)lbl_802695F0 + BY_VERSION(0x130, 0x12F), rec->sides[1].battleCritical);
        } else {
            fn_8001003C(0xc, 0x69, 1, 1, 0, 1.0f, 0.0f, (u8*)lbl_802695F0 + BY_VERSION(0x134, 0x133));
            fn_8001003C(0xc, 0xa5, 1, 1, 0, 1.0f, 0.0f, (u8*)lbl_802695F0 + BY_VERSION(0x134, 0x133));
            fn_8001003C(0xc, 0xc3, 1, 1, 0, 1.0f, 0.0f, (u8*)lbl_802695F0 + BY_VERSION(0x134, 0x133));
        }

        {
            float span = (float)(s32)fn_80010B78((u8*)(fn_800A8A88((void*)rec->sides[0].unit.person)), 1.0f, -1);
            fn_8001003C((s32)(84.0f - lbl_80368E3C * span), 0xa, 1, 1, 0, 1.0f, 0.0f, fn_800A8A88((void*)rec->sides[0].unit.person));
        }
        {
            float span = (float)(s32)fn_80010B78((u8*)(fn_800A8A88((void*)rec->sides[1].unit.person)), 1.0f, -1);
            fn_8001003C((s32)(84.0f - lbl_80368E3C * span), 0x106, 1, 1, 0, 1.0f, 0.0f, fn_800A8A88((void*)rec->sides[1].unit.person));
        }

        {
            weaponA = fn_8001D2C8((u8*)&rec->sides[0].activeSlot);
            weaponB = fn_8001D2C8((u8*)&rec->sides[1].activeSlot);

            if (rec->sides[0].activeSlot.item != 0) {
                fn_8001003C(0x22, 0x24, 1, 1, 0, 1.0f, 0.0f, (u8*)lbl_802695F0 + BY_VERSION(0x139, 0x138), weaponA);
            }
            if (rec->sides[1].activeSlot.item != 0) {
                fn_8001003C(0x22, 0x120, 1, 1, 0, 1.0f, 0.0f, (u8*)lbl_802695F0 + BY_VERSION(0x139, 0x138), weaponB);
            }

            if (rec->sides[0].hitBonus > 0) {
                forecastArrowUp(L.pack, weaponA, lbl_80368E40 - pulse);
            }
            if (rec->sides[0].hitBonus < 0) {
                forecastArrowDown(L.pack, weaponA, lbl_80368E40, pulse);
            }
            if (rec->sides[1].hitBonus > 0) {
                forecastArrowUp(L.pack, weaponB, lbl_80368E70 - pulse);
            }
            if (rec->sides[1].hitBonus < 0) {
                forecastArrowDown(L.pack, weaponB, lbl_80368E70, pulse);
            }
        }

        forecastWeaponIcon((u8*)rec, 0, 0x26);
        forecastWeaponIcon((u8*)rec, 1, 0x123);
    }

    fn_8000A258();
    fn_80009B8C(0xff);
    fn_8000A248();
    fn_8006EDA0((void**)(&L.pack));
}
#pragma opt_propagation reset
#pragma opt_common_subs reset

namespace _merged_fn_80033220 {
extern "C" {

void fn_80033080(void);

#pragma init (fn_80033080)

}
}

}
