#include <dolphin/types.h>

extern "C" {

extern u8 lbl_8027C130[];
extern u8 lbl_8027C136[];
extern u8 lbl_8027C13D[];
extern u8 lbl_8027C145[];
extern u8 lbl_8027C14D[];
extern u8 lbl_8027C156[];
extern u8 lbl_8027C15E[];
extern u8 lbl_8027C165[];
extern u8 lbl_8027C16D[];
extern u8 lbl_8027C176[];
extern u8 lbl_8027C17D[];
extern u8 lbl_8027C187[];

static void* lbl_80297928[10] = {
    lbl_8027C130, lbl_8027C136, lbl_8027C13D, lbl_8027C145, lbl_8027C14D,
    lbl_8027C156, lbl_8027C15E, lbl_8027C165, lbl_8027C16D, lbl_8027C176,
};

static s16 g_levelUpStatXTable[10] = { 20, 20, 20, 20, 162, 162, 162, 162, 20, 162 };
static s16 g_levelUpStatYTable[10] = { 24, 56, 88, 120, 24, 56, 88, 120, 153, 153 };

static u8 g_levelUpStatOrderTable[12] = { 0, 1, 2, 3, 8, 4, 5, 6, 7, 9, 0, 0 };

void fn_801B4810(void);
s32 fn_8005BB2C(void);
void fn_801B46FC(struct LevelUpNode* node);
void fn_801B3D68(struct LevelUpNode* node);
void fn_801B5DB0(struct LevelUpNode* node);
void fn_801B3DC8(struct LevelUpNode* node);
void fn_801B3D30(struct LevelUpNode* node);
void fn_801B3338(struct LevelUpNode* node);
void fn_801B3378(struct ClsChgNode* node);

u32 lbl_80297984[17] = {
    0x00002003, (u32)lbl_8027C17D,
    0x0000100A,
    0x0000200F, (u32)fn_801B4810,
    0x00002015, (u32)fn_8005BB2C,
    0x0000200F, (u32)fn_801B46FC,
    0x00002004, (u32)fn_801B3D68,
    0x0000201A, (u32)fn_801B5DB0,
    0x0078100A,
    0x0000201A, (u32)fn_801B3DC8,
    0x00000000,
};

u32 lbl_802979C8[12] = {
    0x00002003, (u32)lbl_8027C187,
    0x0000100A,
    0x0000200F, (u32)fn_801B3D30,
    0x00002004, (u32)fn_801B3338,
    0x0000201A, (u32)fn_801B5DB0,
    0x0000201A, (u32)fn_801B3378,
    0x00000000,
};

}

#include <dolphin/types.h>
#include "game/record/level_up_results.h"
#include "game/unit_record.h"
#include "game/record/job_data.h"
#include "game/record/cls_chg_node.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/render/Prim2D_transform.h"
#include "game/render/prim2d_quad_uv_rotate_and_corner_fill.h"
#include "game/title/title_resources.h"
#include "game/ui/portrait_mouth_blink_and_release.h"
#include "game/ui/face_sprite_draw.h"
#include "game/ui/portrait_card_build.h"
#include "game/effect/effect_create_in_list.h"
#include "game/map/map_cursor_highlight_colours.h"
#include "game/menu/dialog_and_menu_pane_virtuals.h"
#include "game/render/gfx_state_load_sheet_texture.h"
#include "game/script/node_system.h"
#include "game/sound/sound_cue_manager.h"
#include "game/system/hash_table.h"

#include "game/vec3.h"

extern "C" {
extern void fn_801B484C(u8*, f32, f32, f32, f32);
extern const f32 lbl_8036B124;
extern const f32 lbl_8036B120;
extern const f32 lbl_8036B11C;
extern const f32 lbl_8036B118;
extern const f32 lbl_8036B114;
extern const f32 lbl_8036B110;
extern const f32 lbl_8036B10C;
extern const f32 lbl_8036B108;
extern const f32 lbl_8036B104;
extern const f32 lbl_8036B100;
extern const f32 lbl_8036B0FC;
extern const f32 lbl_8036B0F8;
extern const f32 lbl_8036B0F4;
extern const f32 lbl_8036B0F0;
extern const f32 lbl_8036B0EC;
extern const f32 lbl_8036B0E8;
extern const f32 lbl_8036B0E4;
extern const f32 lbl_8036B0D8;
extern const f32 lbl_8036B0DC;
extern const f32 lbl_8036B0E0;
extern const f32 lbl_8036B0D4;
extern const f32 lbl_8036B0D0;
extern const f32 lbl_8036B0CC;
extern const f32 lbl_8036B0C8;
extern const f32 lbl_8036B0C0;

extern const f32 lbl_8036B0C4;
extern void fn_800E8BF8(void*, Vec3, Vec3, u32, f32);
#include "game/alloc.h"
#include "game/version.h"
#include "game/record/pad_record.h"

extern f32 fn_800067BC(s32, f32, f32, f32, f32);
extern void fn_800536B0(void*, f32, f32, f32);
extern s32 fn_80010B78(void*, f32, s32);
extern void fn_8001003C(s32, s32, s32, s32, s32, f32, f32, void*, ...);
extern void fn_80009C0C(float);
extern void fn_8000A174(u32, u32);
extern void fn_80009B8C(u32);
extern void fn_800076AC(u32, u32, u32, u32);
extern void fn_80007898(u32);
extern s32 fn_80007884(void);
extern void fn_80007838(float, float, float, float);
extern void fn_80007818(float, float, float, float);
extern long long OSGetTime(void);
}

extern u32 lbl_80367240;
extern const u8 lbl_8027C128[];

extern "C" {

#pragma dont_inline off

void fn_801B3378(ClsChgNode* node) {
    s32 slot;
    ClsChgNode* self = node;
    LevelUpResults* panel = (LevelUpResults*)self->state;
    u32 hits;
    s32 contentAlpha = 0xff;
    s32 panelAlpha = 0xff;
    f32 slideX = lbl_8036B0C0;
    s32 next;
    void* linked;
    void* shown;
    void* portrait;
    u8* size;
    u8 tint[4];
    void* name;
    s16 nameWidth;
    f32 top;
    f32 left;
    f32 tall;
    f32 wide;
    s32 blipped = 0;

    u32 held = ((PadRecord*)lbl_80367240)->buttons;
    hits = held & (((PadRecord*)lbl_80367240)->prevButtons ^ held);
    if (panel->state >= 9 && (hits & 0x1000) != 0) {
        panel->flags = panel->flags | 1;
    }

    switch (panel->state) {
    case 0:
        panel->state = 1;
        panel->timer = 0;

    case 1:

        panel->timer += 1;
        contentAlpha = 0;
        panelAlpha = (s32)fn_800067BC(0, lbl_8036B0C4, lbl_8036B0C8, (f32)(panel->timer <= 0xf ? panel->timer : 0xf), lbl_8036B0CC);
        if (panel->timer >= 0x14) {
            panel->state = 2;
            panel->timer = 0;
        }
        break;

    case 2:

        panel->timer += 1;
        slideX = fn_800067BC(4, lbl_8036B0D0, lbl_8036B0C0, (f32)panel->timer, lbl_8036B0D4);
        fn_800067BC(4, lbl_8036B0D8, lbl_8036B0DC, (f32)panel->timer, lbl_8036B0D4);
        contentAlpha = (s32)fn_800067BC(0, lbl_8036B0C4, lbl_8036B0C8, (f32)panel->timer, lbl_8036B0D4);
        if (panel->timer >= 0xa) {
            panel->state = 5;
            panel->timer = 0;
        }
        break;

    case 5:

        panel->timer += 1;
        if (panel->timer >= 0x1e) {
            panel->state = 6;
            panel->timer = 0;
            fn_801475FC((u8*)lbl_8027C128 + BY_VERSION(0xb4, 0x69), 0x64);
        }
        break;

    case 6:

        panel->timer += 1;
        panel->cardScale = fn_800067BC(0, lbl_8036B0E0, lbl_8036B0C4, (f32)panel->timer, lbl_8036B0D4);
        if (panel->timer >= 0xa) {
            panel->state = 7;
            panel->timer = 0;
        }
        break;

    case 7:

        panel->state = 8;
        panel->timer = 0;
        panel->level = 1;
        linked = ((JobData*)panel->job)->nextClass;
        if (linked != 0) {
            shown = ((void*)fn_8000D354((u8*)linked));
        } else {
            shown = 0;
        }
        *(u32*)&panel->job = (u32)shown;
        break;

    case 8:

        panel->timer += 1;
        panel->cardScale = fn_800067BC(0, lbl_8036B0C4, lbl_8036B0E0, (f32)panel->timer, lbl_8036B0D4);
        if (panel->timer >= 0xa) {
            panel->state = 9;
            panel->timer = 0;
        }
        break;

    case 9:

        panel->timer += 1;
        if (panel->timer >= 0x14) {
            panel->state = 0xa;
            panel->timer = 0;
        }
        break;

    case 0xa:

        for (;;) {

            next = g_levelUpStatOrderTable[panel->rowIndex];
            if (panel->rowIndex >= 0xa) {
                panel->state = 0x13;
                break;
            }
            if (*(s8*)((u8*)panel + next + 0x27) != 0) {
                panel->state = 0xf;
                panel->timer = 0;
                if ((panel->flags & 1) != 0) {

                } else {
                    break;
                }
            } else {
                panel->rowIndex += 1;
                continue;
            }

    case 0xf:

            slot = g_levelUpStatOrderTable[panel->rowIndex];
            if (blipped == 0) {
                fn_801475FC((u8*)lbl_8027C128 + BY_VERSION(0xca, 0x7F), 0x64);
            }
            if ((panel->flags & 1) != 0) {
                blipped = 1;
            }
            void* value = fn_8005397C((u8*)lbl_8027C128 + BY_VERSION(0xe0, 0x95), (u32)node);
            fn_800536B0(value, lbl_8036B0E4 + (lbl_8036B0E8 + (f32)(s32)g_levelUpStatXTable[slot]), lbl_8036B0EC + (lbl_8036B0F0 + (f32)(s32)g_levelUpStatYTable[slot]), lbl_8036B0C4);

            panel->rows[slot * 4] = 5;
            panel->state = 0x10;
            panel->timer = 0;
            panel->rowScale[slot] = lbl_8036B0F4;
            if ((panel->flags & 1) == 0) {
                break;
            }
            panel->state = 0xa;
            panel->rowIndex += 1;
            panel->timer = 0;
        }
        break;

    case 0x10:

        panel->timer += 1;
        if (panel->timer >= 0x14 || (panel->flags & 1) != 0) {
            panel->state = 0xa;
            panel->rowIndex += 1;
            panel->timer = 0;
        }
        break;

    case 0x13:

        panel->timer += 1;
        if (panel->timer >= 0xa0
            || (panel->timer >= 0x14 && (hits & 0x1000) != 0)) {
            panel->state = 0x14;
            panel->timer = 0;
        }
        break;

    case 0x14:

        panel->timer += 1;
        slideX = fn_800067BC(4, lbl_8036B0C0, lbl_8036B0D0, (f32)panel->timer, lbl_8036B0D4);
        fn_800067BC(4, lbl_8036B0DC, lbl_8036B0D8, (f32)panel->timer, lbl_8036B0D4);
        contentAlpha = (s32)fn_800067BC(0, lbl_8036B0C8, lbl_8036B0C4, (f32)panel->timer, lbl_8036B0D4);
        if (panel->timer >= 0xa) {
            panel->state = 0x19;
            panel->timer = 0;
        }
        break;

    case 0x19:

        panel->timer += 1;
        contentAlpha = 0;
        panelAlpha = (s32)fn_800067BC(0, lbl_8036B0C8, lbl_8036B0C4, (f32)(panel->timer <= 0xf ? panel->timer : 0xf), lbl_8036B0CC);
        if (panel->timer >= 0x14) {
            fn_8000C188((u8*)node);
        }
        break;
    }

    fn_8000A258();
    fn_80009D74(lbl_8036B0C4, lbl_8036B0C4, lbl_8036B0F8, lbl_8036B0E0);
    fn_80009B8C(panelAlpha);
    fn_8000A248();

    fn_8000A258();
    fn_8000A174(0, 0x12);
    fn_8000A248();
    fn_80007898(1);
    fn_80007838(lbl_8036B0C4, lbl_8036B0C4, lbl_8036B0C4, lbl_8036B0C4);
    fn_80007818(lbl_8036B0FC, lbl_8036B100, lbl_8036B0C4, lbl_8036B0C4);
    fn_800076AC(0, 0, 0, 0x80);
    fn_800075D8();
    fn_80007884();

    fn_8000A258();
    fn_80009B8C(contentAlpha);
    fn_8000A248();

    fn_8000A258();
    fn_80009C0C(lbl_8036B104);
    fn_8000A248();
    portrait = fn_8007BA4C(panel->portraitOwner, 0);
    fn_8007B4D8((s32)slideX, (s32)lbl_8036B108, 0xff, portrait);
    fn_8007AD6C((FaceNode*)portrait);

    fn_8000A258();
    fn_80009C0C(lbl_8036B10C);
    fn_8000A248();
    *(u32*)tint = *(u32*)((u8*)fn_8018D900(1));
    size = (u8*)*((void**)fn_8006EDD8(panel->resident, 7));
    wide = (f32)(u32)*(u16*)(size + 0x2);
    tall = (f32)(u32)*(u16*)(size + 0x0);

    fn_8000A258();
    fn_80009F90((u32)(panel->resident), 7, 0x11);
    fn_8000A248();
    left = lbl_8036B0C4 * (lbl_8036B114 * wide) + (slideX - lbl_8036B110);
    top = lbl_8036B0C4 * (lbl_8036B114 * tall) + lbl_8036B118;
    fn_80007898(1);
    fn_80007838(left, top, lbl_8036B0C4, lbl_8036B0C4);
    fn_80007818(wide * lbl_8036B0E0 + left, tall * lbl_8036B0E0 + top, wide, tall);
    fn_800076AC(tint[0], tint[1], tint[2], 0xff);
    fn_800075D8();
    fn_80007884();

    fn_8000A258();
    fn_80009C0C(lbl_8036B104);
    fn_8000A248();
    fn_8000A258();
    fn_8000A174(0, 0x13);
    fn_8000A248();
    name = fn_800A8A88(((Unit*)panel->unit)->person);
    nameWidth = (s16)fn_80010B78(name, lbl_8036B0E0, -1);
    fn_8001003C((s32)((slideX - lbl_8036B0F4) - (f32)(s32)(nameWidth / 2)), (s32)lbl_8036B108, 1, 1, 0, lbl_8036B0E0, lbl_8036B0C4, name);

    fn_8000A258();
    fn_80009C0C(lbl_8036B11C);
    fn_8000A248();
    fn_8000A258();
    fn_80009B8C(panelAlpha);
    fn_8000A248();
    fn_801B484C((u8*)panel, lbl_8036B120, lbl_8036B124, lbl_8036B0E8, lbl_8036B0F0);
}

void fn_801B484C(u8* self, f32 plateX, f32 plateY, f32 gridX, f32 gridY);

}

#include <dolphin/types.h>
#include "game/record/level_up_node.h"
#include "game/record/level_up_results.h"
#include "game/battle/level_up_state_init.h"
#include "game/sound/sound_cue_manager.h"
#include "game/system/resident_open_modes.h"
#include "game/system/heap_slots.h"

extern "C" {
#include "game/alloc.h"

}

extern u8 lbl_8032FF08[];

extern "C" {

#pragma dont_inline on

void fn_801B3D30(LevelUpNode* node) {
    LevelUpResults* levelUpResults = (LevelUpResults*)(node->state);
    fn_801B5E2C(levelUpResults);
    levelUpResults->resident = 0;
}

void fn_801B3D68(LevelUpNode* node) {
    LevelUpResults* p = (LevelUpResults*)(node->state);
    fn_8014876C(lbl_8032FF08 + p->slotIndex * 0x30, 0x64, 0x3e8);
    void* x = p->resident;
    if (x != 0)
        fn_8005C7E8(x);
    fn_800C4588((u8*)p);
}

}

#include <dolphin/types.h>
#include "game/record/level_up_node.h"
#include "game/unit_record.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/render/Prim2D_transform.h"
#include "game/render/prim2d_quad_uv_rotate_and_corner_fill.h"
#include "game/title/title_resources.h"
#include "game/ui/portrait_mouth_blink_and_release.h"
#include "game/ui/face_sprite_draw.h"
#include "game/ui/portrait_card_build.h"
#include "game/effect/effect_create_in_list.h"
#include "game/map/map_cursor_highlight_colours.h"
#include "game/menu/dialog_and_menu_pane_virtuals.h"
#include "game/render/gfx_state_load_sheet_texture.h"
#include "game/script/node_system.h"
#include "game/sound/sound_cue_manager.h"

#include "game/vec3.h"

extern "C" {
extern void fn_801B484C(u8*, f32, f32, f32, f32);
extern const f32 lbl_8036B144;
extern const f32 lbl_8036B140;
extern const f32 lbl_8036B13C;
extern const f32 lbl_8036B138;
extern const f32 lbl_8036B124;
extern const f32 lbl_8036B120;
extern const f32 lbl_8036B11C;
extern const f32 lbl_8036B118;
extern const f32 lbl_8036B114;
extern const f32 lbl_8036B110;
extern const f32 lbl_8036B10C;
extern const f32 lbl_8036B108;
extern const f32 lbl_8036B104;
extern const f32 lbl_8036B100;
extern const f32 lbl_8036B0FC;
extern const f32 lbl_8036B0F8;
extern const f32 lbl_8036B0F4;
extern const f32 lbl_8036B0F0;
extern const f32 lbl_8036B0EC;
extern const f32 lbl_8036B0E8;
extern const f32 lbl_8036B0E4;
extern const f32 lbl_8036B0E0;
extern const f32 lbl_8036B0D4;
extern const f32 lbl_8036B0D0;
extern const f32 lbl_8036B0CC;
extern const f32 lbl_8036B0C8;
extern const f32 lbl_8036B0C0;

extern const f32 lbl_8036B0C4;
extern void fn_800E8BF8(void*, Vec3, Vec3, u32, f32);
#include "game/alloc.h"
#include "game/version.h"
#include "game/record/pad_record.h"

extern f32 fn_800067BC(s32, f32, f32, f32, f32);
extern void fn_800536B0(void*, f32, f32, f32);
extern s32 fn_80010B78(void*, f32, s32);
extern void fn_8001003C(s32, s32, s32, s32, s32, f32, f32, void*, ...);
extern void fn_80009C0C(float);
extern void fn_8000A174(u32, u32);
extern void fn_80009B8C(u32);
extern void fn_800076AC(u32, u32, u32, u32);
extern void fn_80007898(u32);
extern s32 fn_80007884(void);
extern void fn_80007838(float, float, float, float);
extern void fn_80007818(float, float, float, float);
extern long long OSGetTime(void);
}

extern u32 lbl_80367240;
extern const u8 lbl_8027C128[];
extern u8 lbl_8032FF08[];

extern "C" {

#pragma dont_inline off

struct LevelUpRow {
    s32 popState;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct LevelUpPanel {
      u32 flags;
      s32 state;
      s32 rowIndex;
      s32 timer;
      s32 unk10;
      void* unit;
      void* sheet;
      u8 level;
      s8 before[10];
      s8 gain[10];
      f32 levelScale;
      f32 rowScale[10];
      s32 unk60;
      LevelUpRow rows[10];
      f32 unk104;
      void* unk108;
      u8 slotIndex;
      void* portraitOwner;
};

#pragma dont_inline on

void fn_801B3DC8(LevelUpNode* node) {
    s32 slot;
    LevelUpNode* self = node;
    LevelUpPanel* panel = (LevelUpPanel*)self->state;
    u32 hits;
    s32 contentAlpha = 0xff;
    s32 panelAlpha = 0xff;
    f32 slideX = lbl_8036B0C0;
    s32 step;
    s32 next;
    void* portrait;
    u8* size;
    u8 tint[4];
    void* name;
    s16 nameWidth;
    f32 top;
    f32 left;
    f32 tall;
    f32 wide;
    s32 blipped = 0;

    u32 held = ((PadRecord*)lbl_80367240)->buttons;
    hits = held & (((PadRecord*)lbl_80367240)->prevButtons ^ held);
    if (panel->state >= 9 && (hits & 0x1000) != 0) {
        panel->flags = panel->flags | 1;
    }

    switch (panel->state) {
    case 0:
        panel->state = 1;
        panel->timer = 0;

    case 1:

        panel->timer = panel->timer + 1;
        contentAlpha = 0;
        step = panel->timer <= 0xf ? panel->timer : 0xf;
        panelAlpha = (s32)fn_800067BC(0, lbl_8036B0C4, lbl_8036B0C8, (f32)step, lbl_8036B0CC);
        if (panel->timer == 0xf) {
            fn_8014876C((u8*)lbl_8032FF08 + panel->slotIndex * 0x30, 0x64, 0x3e8);
        }
        if (panel->timer >= 0x14) {
            panel->state = 2;
            panel->timer = 0;
        }
        break;

    case 2:

        panel->timer = panel->timer + 1;
        slideX = fn_800067BC(4, lbl_8036B0D0, lbl_8036B0C0, (f32)panel->timer, lbl_8036B0D4);
        fn_800067BC(4, lbl_8036B138, lbl_8036B13C, (f32)panel->timer, lbl_8036B0D4);
        contentAlpha = (s32)fn_800067BC(0, lbl_8036B0C4, lbl_8036B0C8, (f32)panel->timer, lbl_8036B0D4);
        if (panel->timer >= 0xa) {
            panel->state = 5;
            panel->timer = 0;
        }
        break;

    case 5:

        panel->timer = panel->timer + 1;
        if (panel->timer >= 0x1e) {
            panel->state = 8;
            panel->timer = 0;
        }
        break;

    case 8:

        fn_801475FC((u8*)lbl_8027C128 + BY_VERSION(0xed, 0xA2), 0x64);
        fn_800536B0(fn_8005397C((u8*)lbl_8027C128 + BY_VERSION(0xe0, 0x95), (u32)node), lbl_8036B140, lbl_8036B144, lbl_8036B0C4);
        panel->levelScale = lbl_8036B0F4;
        panel->state = 9;
        panel->timer = 0;
        panel->level = panel->level + 1;

    case 9:

        panel->timer = panel->timer + 1;
        if (panel->timer >= 0x23) {
            panel->state = 0xa;
            panel->timer = 0;
        }
        break;

    case 0xa:

        for (;;) {
            u8* order = g_levelUpStatOrderTable;
            next = order[panel->rowIndex];
            if (panel->rowIndex >= 0xa) {
                panel->state = 0x13;
                break;
            }

            if (next < 8 && *(s8*)((u8*)panel + next + 0x27) != 0) {
                panel->state = 0xf;
                panel->timer = 0;
                if ((panel->flags & 1) != 0) {

                } else {
                    break;
                }
            } else {
                panel->rowIndex++;
                continue;
            }

    case 0xf:

            u8* order2 = g_levelUpStatOrderTable;
            slot = order2[panel->rowIndex];
            if (blipped == 0) {
                fn_801475FC((u8*)lbl_8027C128 + BY_VERSION(0xca, 0x7F), 0x64);
            }
            if ((panel->flags & 1) != 0) {
                blipped = 1;
            }
            void* value = fn_8005397C((u8*)lbl_8027C128 + BY_VERSION(0xe0, 0x95), (u32)node);
            fn_800536B0(value, lbl_8036B0E4 + (lbl_8036B0E8 + (f32)(s32)g_levelUpStatXTable[slot]), lbl_8036B0EC + (lbl_8036B0F0 + (f32)(s32)g_levelUpStatYTable[slot]), lbl_8036B0C4);
            panel->rows[slot].popState = 5;
            panel->state = 0x10;
            panel->timer = 0;
            panel->rowScale[slot] = lbl_8036B0F4;
            if ((panel->flags & 1) == 0) {
                break;
            }
            panel->state = 0xa;
            panel->rowIndex = panel->rowIndex + 1;
            panel->timer = 0;
        }
        break;

    case 0x10:

        panel->timer = panel->timer + 1;
        if (panel->timer >= 0x14 || (panel->flags & 1) != 0) {
            panel->state = 0xa;
            panel->rowIndex = panel->rowIndex + 1;
            panel->timer = 0;
        }
        break;

    case 0x13:

        panel->timer = panel->timer + 1;
        if (panel->timer >= 0xa0 ||
            (panel->timer >= 0x14 && (hits & 0x1000) != 0)) {
            panel->state = 0x14;
            panel->timer = 0;
        }
        break;

    case 0x14:

        panel->timer = panel->timer + 1;
        slideX = fn_800067BC(4, lbl_8036B0C0, lbl_8036B0D0, (f32)panel->timer, lbl_8036B0D4);
        fn_800067BC(4, lbl_8036B13C, lbl_8036B138, (f32)panel->timer, lbl_8036B0D4);
        contentAlpha = (s32)fn_800067BC(0, lbl_8036B0C8, lbl_8036B0C4, (f32)panel->timer, lbl_8036B0D4);
        if (panel->timer >= 0xa) {
            panel->state = 0x19;
            panel->timer = 0;
        }
        break;

    case 0x19:

        panel->timer = panel->timer + 1;
        contentAlpha = 0;
        step = panel->timer <= 0xf ? panel->timer : 0xf;
        panelAlpha = (s32)fn_800067BC(0, lbl_8036B0C8, lbl_8036B0C4, (f32)step, lbl_8036B0CC);
        if (panel->timer >= 0x14) {
            fn_8000C188((u8*)node);
        }
        break;
    }

    fn_8000A258();
    fn_80009D74(lbl_8036B0C4, lbl_8036B0C4, lbl_8036B0F8, lbl_8036B0E0);
    fn_80009B8C(panelAlpha);
    fn_8000A248();

    fn_8000A258();
    fn_8000A174(0, 0x12);
    fn_8000A248();
    fn_80007898(1);
    fn_80007838(lbl_8036B0C4, lbl_8036B0C4, lbl_8036B0C4, lbl_8036B0C4);
    fn_80007818(lbl_8036B0FC, lbl_8036B100, lbl_8036B0C4, lbl_8036B0C4);
    fn_800076AC(0, 0, 0, 0x80);
    fn_800075D8();
    fn_80007884();

    fn_8000A258();
    fn_80009B8C(contentAlpha);
    fn_8000A248();

    fn_8000A258();
    fn_80009C0C(lbl_8036B104);
    fn_8000A248();
    portrait = fn_8007BA4C(panel->portraitOwner, 0);
    fn_8007B4D8((s32)slideX, (s32)lbl_8036B108, 0xff, portrait);
    fn_8007AD6C((FaceNode*)portrait);

    fn_8000A258();
    fn_80009C0C(lbl_8036B10C);
    fn_8000A248();
    *(u32*)tint = *(u32*)((u8*)fn_8018D900(1));
    size = (u8*)*((void**)fn_8006EDD8(panel->sheet, 7));
    wide = (f32)(u32)*(u16*)(size + 0x2);
    tall = (f32)(u32)*(u16*)(size + 0x0);

    fn_8000A258();
    fn_80009F90((u32)(panel->sheet), 7, 0x11);
    fn_8000A248();
    left = lbl_8036B0C4 * (lbl_8036B114 * wide) + (slideX - lbl_8036B110);
    top = lbl_8036B0C4 * (lbl_8036B114 * tall) + lbl_8036B118;
    fn_80007898(1);
    fn_80007838(left, top, lbl_8036B0C4, lbl_8036B0C4);
    fn_80007818(wide * lbl_8036B0E0 + left, tall * lbl_8036B0E0 + top, wide, tall);
    fn_800076AC(tint[0], tint[1], tint[2], 0xff);
    fn_800075D8();
    fn_80007884();

    fn_8000A258();
    fn_80009C0C(lbl_8036B104);
    fn_8000A248();
    fn_8000A258();
    fn_8000A174(0, 0x13);
    fn_8000A248();
    name = fn_800A8A88(((Unit*)panel->unit)->person);
    nameWidth = (s16)fn_80010B78(name, lbl_8036B0E0, -1);
    fn_8001003C((s32)((slideX - lbl_8036B0F4) - (f32)(s32)(nameWidth / 2)), (s32)lbl_8036B108, 1, 1, 0, lbl_8036B0E0, lbl_8036B0C4, name);

    fn_8000A258();
    fn_80009C0C(lbl_8036B11C);
    fn_8000A248();
    fn_8000A258();
    fn_80009B8C(panelAlpha);
    fn_8000A248();
    fn_801B484C((u8*)panel, lbl_8036B120, lbl_8036B124, lbl_8036B0E8, lbl_8036B0F0);
}

void fn_801B484C(u8* self, f32 plateX, f32 plateY, f32 gridX, f32 gridY);

}

#pragma force_active on
#include <dolphin/types.h>
#include "game/record/level_up_node.h"
#include "game/record/level_up_results.h"
#include "game/system_data_record.h"
#include "game/effect/effect_create_in_list.h"
#include "game/script/node_system.h"
#include "game/sound/sound_cue_manager.h"
#include "game/version.h"

#include "game/vec3.h"

extern "C" {
extern void fn_800E8BF8(void*, Vec3, Vec3, u32, f32);
#include "game/alloc.h"

extern void fn_800558D8(const char*);
extern u8 fn_80028640(void);
extern void fn_800536B0(void*, f32, f32, f32);
extern long long OSGetTime(void);
}

extern SystemData lbl_80331FB8;
extern const u8 lbl_8027C128[];
extern u8 lbl_8032FF08[];

extern "C" {

void fn_801B5E2C(void* state);

#pragma dont_inline off

static inline u8* levelUpName(void) {
    u8* name;

    name = (u8*)lbl_8027C128 + 0xb1;
    return name;
}

void fn_801B46FC(LevelUpNode* node) {
    LevelUpNode* self = node;
    LevelUpResults* unit;

    unit = self->state;
    fn_801B5E2C(unit);
    if (fn_80028640() != 0) {
        fn_800536B0(fn_8005397C(levelUpName(), (u32)node), 304.0f,
                    224.0f, 0.0f);
    } else if (((void*)fn_8000BCA4((u8*)((u8*)lbl_8027C128 + BY_VERSION(0x144, 0xbd)))) != 0) {
        fn_800536B0(fn_8005397C(levelUpName(), (u32)node), 304.0f,
                    224.0f, 0.0f);
    } else {
        void* anim = fn_80053C30(levelUpName(), (u32)node);
        u8* pose = (u8*)unit->unit;

        fn_800536B0(anim, *(f32*)(pose + 0x4), *(f32*)(pose + 0x8),
                    *(f32*)(pose + 0xc));
    }
    fn_801475FC((u8*)lbl_8027C128 + BY_VERSION(0x14e, 0xc7), 0x64);
    fn_8014876C((u8*)lbl_8032FF08 + unit->slotIndex * 0x30, 0x32, 0xfa);
    unit->resident = 0;
}

#pragma dont_inline on

void fn_801B4810(void) {
    const char* event;

    event = (const char*)lbl_8027C128 + 0xb1;
    fn_800558D8(event);
    fn_800558D8((const char*)lbl_8027C128 + BY_VERSION(0xe0, 0x95));
}

}

#pragma force_active on
#include <dolphin/types.h>
#include "game/record/level_up_results.h"
#include "game/battle/scissor_set_from_record.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/render/prim2d_quad_uv_rotate_and_corner_fill.h"
#include "game/text/record_display_text.h"
#include "game/map/map_cursor_highlight_colours.h"
#include "game/menu/dialog_and_menu_pane_virtuals.h"
#include "game/render/gfx_state_load_sheet_texture.h"
#include "game/version.h"

#include "game/vec3.h"

extern "C" {

extern void sprintf(void*, ...);
extern s16 lbl_80368244[4];
extern u8 lbl_80368240;

extern s32 fn_80010770(void*, s32, f32);
extern u32 OSGetTick(void);
extern f64 sin(f32);
extern void fn_801B484C(u8*, f32, f32, f32, f32);
extern void fn_800E8BF8(void*, Vec3, Vec3, u32, f32);
#include "game/alloc.h"

extern f32 fn_800067BC(s32, f32, f32, f32, f32);
extern void* fn_8000E0E4(void*);
extern s32 fn_80010B78(void*, f32, s32);
extern void fn_8001003C(s32, s32, s32, s32, s32, f32, f32, void*, ...);
extern void fn_8000A174(u32, u32);
extern void fn_80007898(u32);
extern s32 fn_80007884(void);
extern void fn_80007838(float, float, float, float);
extern void fn_80007818(float, float, float, float);
extern void fn_800076AC(u32, u32, u32, u32);
extern void fn_80009B98();
extern void fn_80009BC0(u32, u32);
extern void fn_80009C0C(float);
extern long long OSGetTime(void);
}

extern const u8 lbl_8027C128[];

extern "C" {

#pragma dont_inline off

static inline void drawSprite(LevelUpResults* self, s32 part, s32 tintIdx, f32 x, f32 y, s32 alpha, f32 sx, f32 sy) {
    u8 tint[4];
    u16* size;
    f32 wide;
    f32 tall;
    f32 left;
    f32 top;

    *(u32*)tint = *(u32*)((u8*)fn_8018D900(tintIdx));
    size = (u16*)*((void**)fn_8006EDD8(self->resident, part));
    wide = (f32)(u32)size[1];
    tall = (f32)(u32)size[0];
    fn_8000A258();
    fn_80009F90((u32)(self->resident), part, 0x11);
    fn_8000A248();
    left = (1.0f - sx) * (0.5f * wide) + x;
    top = (1.0f - sy) * (0.5f * tall) + y;
    fn_80007898(1);
    fn_80007838(left, top, 0.0f, 0.0f);
    fn_80007818(wide * sx + left, tall * sy + top, wide, tall);
    fn_800076AC(tint[0], tint[1], tint[2], alpha);
    fn_800075D8();
    fn_80007884();
}

static inline void drawSpriteMirrored(LevelUpResults* self, s32 part, s32 tintIdx, f32 x, f32 y, s32 alpha, f32 sx, f32 sy) {
    u8 tint[4];
    u16* size;
    f32 wide;
    f32 tall;
    f32 left;
    f32 top;

    *(u32*)tint = *(u32*)((u8*)fn_8018D900(tintIdx));
    size = (u16*)*((void**)fn_8006EDD8(self->resident, part));
    wide = (f32)(u32)size[1];
    tall = (f32)(u32)size[0];
    fn_8000A258();
    fn_80009F90((u32)(self->resident), part, 0x11);
    fn_8000A248();
    left = (1.0f - sx) * (0.5f * wide) + (144.0f + x);
    top = (1.0f - sy) * (0.5f * tall) + y;
    fn_80007898(1);
    fn_80007838(left, top, wide, 0.0f);
    fn_80007818(wide * sx + left, tall * sy + top, 0.0f, tall);
    fn_800076AC(tint[0], tint[1], tint[2], alpha);
    fn_800075D8();
    fn_80007884();
}

static inline void drawPiece(LevelUpResults* self, s32 part, s32 tintIdx, f32 x, f32 y, s32 alpha) {
    drawSprite(self, part, tintIdx, x, y, alpha, 1.0f, 1.0f);
}

static inline void drawBacking(LevelUpResults* self, s32 part, s32 tintIdx, f32 x, f32 y, s32 alpha) {
    drawPiece(self, part, tintIdx, x, y, alpha);
}

static inline void drawPanelHalf(LevelUpResults* self, s32 part, f32 x, f32 y) {
    drawSprite(self, part, 1, x, y, 0xff, 1.0f, self->cardScale);
}

static inline void drawPanelRight(LevelUpResults* self, s32 part, f32 x, f32 y) {
    drawSpriteMirrored(self, part, 1, x, y, 0xff, 1.0f, self->cardScale);
}

static inline void textAt(f64 x, f64 y, s32 font, s32 a, s32 b, f32 scale, f32 c, void* str) {
    fn_8001003C((s32)x, (s32)y, font, a, b, scale, c, str);
}

static inline void stripPictureDraw(f64 x, f64 y, s16 u) {
    s32 ax;
    s32 ay;
    ax = (s32)x;
    ay = (s32)y;
    fn_80007898(1);
    fn_80007838((f32)(s16)ax, (f32)(s16)ay, (f32)u, 0.0f);
    fn_80007818((f32)((s16)ax + 0xe), (f32)((s16)ay + 0x14), (f32)(u + 0xe), 2e+01f);
    fn_800076AC(0xff, 0xff, 0xff, 0xff);
    fn_800075D8();
    fn_80007884();
}

static inline void drawRowGlow(u8* self, s32 i, f32 gridX, f32 gridY, s32 alpha) {
    drawBacking((LevelUpResults*)self, 6, 0x18, (gridX + (f32)(s32)g_levelUpStatXTable[i]) - 8.0f, 9.0f + (gridY + (f32)(s32)g_levelUpStatYTable[i]), alpha);
}

static inline s32 levelUpRowCount(LevelUpResults* self) {
    s32 n = 0xa;
    if (self->mode == 0) {
        n = 8;
    }
    return n;
}

#pragma opt_loop_invariants off
void fn_801B484C(u8* self, f32 plateX, f32 plateY, f32 gridX, f32 gridY) {
    s32 rows;
    f32 grow;
    f32 phase;
    f32 wave;
    u32 beat;
    s32 i;
    s32 pulse;
    s32 indent;
    s32 gain;
    s32 wideAt;
    s32 tallAt;
    s16 dw;
    s16 dh;
    f32 textX;
    f32 textY;
    s32 span;
    u8 text[8];

    if (*(s8*)&lbl_80368240 == 0) {
        lbl_80368240 = 1;
    }

    rows = levelUpRowCount((LevelUpResults*)self);

    fn_8000A258();
    fn_80009C0C(-3.0f);
    fn_8000A248();

    if (((LevelUpResults*)self)->mode == 0) {

        drawPanelHalf((LevelUpResults*)self, 1, plateX, plateY);

        drawPanelRight((LevelUpResults*)self, 1, plateX, plateY);

        drawBacking((LevelUpResults*)self, 3, 1, gridX, gridY, 0xff);
    } else {

        drawPanelHalf((LevelUpResults*)self, 2, plateX, plateY);
        drawPanelRight((LevelUpResults*)self, 2, plateX, plateY);
        drawBacking((LevelUpResults*)self, 4, 1, gridX, gridY, 0xff);
    }

    fn_8000A258();
    fn_80009C0C(-1.0f);
    fn_8000A248();

    phase = (f32)(OSGetTime() / (long long)((*(u32*)0x800000f8 >> 2) / 1000) %
                  1500) / 1.5e+03f;
    wave = (f32)sin(6.283184f * phase);
    pulse = (s32)(0.5f * (5e+01f * (1.0f + wave)) + 25.0f);

    for (i = 0; i < rows; i++) {
        if (*(s32*)(self + i * 0x10 + 0x64) != 0) {
            drawRowGlow(self, i, gridX, gridY, pulse);
        }
    }

    fn_8000A258();
    fn_80009C0C(-1.0f);
    fn_8000A248();

    grow = ((LevelUpResults*)self)->cardScale;
    if (grow >= 0.15f) {

        lbl_80368244[0] = (s16)(s32)plateX;
        lbl_80368244[1] =
            (s16)(s32)(12.0f * (1.0f - grow) +
                       (16.0f + plateY));
        lbl_80368244[2] = 0x120;
        lbl_80368244[3] = (s16)(s32)(22.0f * grow);

        if (((LevelUpResults*)self)->mode == 1) {
            fn_8000A258();
            fn_80009BC0((u32)(fn_801B6064), (u32)lbl_80368244);
            fn_8000A248();
        }

        fn_8000A258();
        fn_8000A174(0, 0x13);
        fn_8000A248();

        sprintf(text, (u8*)lbl_8027C128 + BY_VERSION(0x15f, 0xd8), *(s8*)&((LevelUpResults*)self)->level);

        fn_8001003C((s32)(4e+01f + plateX), (s32)(textY = 12.0f + plateY), 1, 1, 0, 1.0f, 0.0f, fn_800A8978((NamedRecord*)(((LevelUpResults*)self)->job)));
        textX = 1.9e+02f + plateX;
        fn_8001003C((s32)textX, (s32)textY, 6, 1, 0, 1.0f, 0.0f, fn_8000E0E4((u8*)lbl_8027C128 + BY_VERSION(0x162, 0xdb)));
        indent = (*(s8*)&((LevelUpResults*)self)->level < 0xa) ? 0xa : 0;
        textX = 225.0f + plateX;
        textAt((textX + (f32)(s32)indent), textY, 1, 1, 0, 1.0f, 0.0f, text);

        fn_8000A258();
        fn_80009C0C(-1e+01f);
        fn_8000A248();
        wideAt = fn_80010B78(text, ((LevelUpResults*)self)->levelScale, -1);
        dw = (s16)(wideAt - fn_80010B78(text, 1.0f, -1));
        tallAt = fn_80010770(text, -1, ((LevelUpResults*)self)->levelScale);
        dh = (s16)(tallAt - fn_80010770(text, -1, 1.0f));
        indent = (*(s8*)&((LevelUpResults*)self)->level < 0xa) ? 0xa : 0;
        textAt(((textX + (f32)(s32)indent) - (f32)(s32)(dw / 2)), (textY - (f32)(s32)(dh / 2)), 1, 1, 0, ((LevelUpResults*)self)->levelScale, 0.0f, text);

        if (((LevelUpResults*)self)->levelScale > 1.0f) {
            ((LevelUpResults*)self)->levelScale = ((LevelUpResults*)self)->levelScale - 0.05f;
            if (((LevelUpResults*)self)->levelScale < 1.0f) {
                ((LevelUpResults*)self)->levelScale = 1.0f;
            }
        }

        fn_8000A258();
        fn_80009C0C(1e+01f);
        fn_8000A248();
        if (((LevelUpResults*)self)->mode == 1) {
            fn_8000A258();
            fn_80009B98();
            fn_8000A248();
        }
    }

    for (i = 0; i < rows; i++) {
        if (*(s32*)(self + i * 0x10 + 0x64) == 0) {

            fn_8000A258();
            fn_8000A174(0, 0x13);
            fn_8000A248();
            sprintf(text, (u8*)lbl_8027C128 + BY_VERSION(0x15f, 0xd8),
                        *(s8*)(self + i + 0x1d));
            fn_8001003C((s32)(gridX + (f32)(s32)g_levelUpStatXTable[i]), (s32)(gridY + (f32)(s32)g_levelUpStatYTable[i]), 6, 1, 0, 1.0f, 0.0f, fn_8000E0E4(lbl_80297928[i]));
            indent = (*(s8*)(self + i + 0x1d) < 0xa) ? 0xa : 0;
            textX = 4e+01f + (gridX + (f32)(s32)g_levelUpStatXTable[i]);
            textAt((textX + (f32)(s32)indent), (gridY + (f32)(s32)g_levelUpStatYTable[i]), 1, 1, 0, 1.0f, 0.0f, text);
        } else {

            fn_8000A258();
            fn_8000A174(0, 0x13);
            fn_8000A248();
            sprintf(text, (u8*)lbl_8027C128 + BY_VERSION(0x15f, 0xd8),
                        *(s8*)(self + i + 0x1d) + *(s8*)(self + i + 0x27));
            fn_8001003C((s32)(gridX + (f32)(s32)g_levelUpStatXTable[i]), (s32)(gridY + (f32)(s32)g_levelUpStatYTable[i]), 6, 1, 0, 1.0f, 0.0f, fn_8000E0E4(lbl_80297928[i]));
            indent = (*(s8*)(self + i + 0x1d) + *(s8*)(self + i + 0x27) < 0xa)
                         ? 0xa
                         : 0;
            textX = 4e+01f + (gridX + (f32)(s32)g_levelUpStatXTable[i]);
            textY = gridY + (f32)(s32)g_levelUpStatYTable[i];
            textAt((textX + (f32)(s32)indent), textY, 1, 1, 0, 1.0f, 0.0f, text);

            fn_8000A258();
            fn_80009C0C(-1e+01f);
            fn_8000A248();
            wideAt = fn_80010B78(text, *(f32*)(self + i * 0x4 + 0x38), -1);
            dw = (s16)(wideAt - fn_80010B78(text, 1.0f, -1));
            tallAt = fn_80010770(text, -1, *(f32*)(self + i * 0x4 + 0x38));
            dh = (s16)(tallAt - fn_80010770(text, -1, 1.0f));
            indent = (*(s8*)(self + i + 0x1d) + *(s8*)(self + i + 0x27) < 0xa)
                         ? 0xa
                         : 0;
            textX = 4e+01f + (gridX + (f32)(s32)g_levelUpStatXTable[i]);
            textY = gridY + (f32)(s32)g_levelUpStatYTable[i];
            textAt(((textX + (f32)(s32)indent) - (f32)(s32)(dw / 2)), (textY - (f32)(s32)(dh / 2)), 1, 1, 0, *(f32*)(self + i * 0x4 + 0x38), 0.0f, text);

            if (*(f32*)(self + i * 0x4 + 0x38) > 1.0f) {
                *(f32*)(self + i * 0x4 + 0x38) =
                    *(f32*)(self + i * 0x4 + 0x38) - 0.05f;
                if (*(f32*)(self + i * 0x4 + 0x38) < 1.0f) {
                    *(f32*)(self + i * 0x4 + 0x38) = 1.0f;
                }
            }

            fn_8000A258();
            fn_80009C0C(1e+01f);
            fn_8000A248();

            f32 x;
            f32 y;
            y = 4.0f + (gridY + (f32)(s32)g_levelUpStatYTable[i]);
            gain = *(s8*)(self + i + 0x27);
            x = 68.0f + (gridX + (f32)(s32)g_levelUpStatXTable[i]);
            if (gain > 0) {
                fn_8000A258();
                fn_80009F90((u32)(((LevelUpResults*)self)->resident), 5, 0x11);
                fn_8000A248();

                stripPictureDraw(x, y, 0);
                span = (s16)((gain + 1) * 0xe);
                stripPictureDraw(14.0f + x, y, span);
            }
        }
    }

    beat = OSGetTick() / ((*(u32*)0x800000f8 >> 2) / 1000) % 0x1c2;
    for (i = 0; i < rows; i++) {
        if (beat <= 0x96) {
            *(f32*)(self + i * 0x10 + 0x70) =
                fn_800067BC(0, 0.0f, -8.0f, (f32)(u32)beat, 1.5e+02f);
        } else {
            *(f32*)(self + i * 0x10 + 0x70) =
                fn_800067BC(0, -8.0f, 0.0f, (f32)(u32)(beat - 0x96), 3e+02f);
        }
    }

    ((LevelUpResults*)self)->drawTick += 1;
    if (((LevelUpResults*)self)->drawTick > 0x10) {
        ((LevelUpResults*)self)->drawTick = 0;
    }

    for (i = 0; i < rows; i++) {
        fn_8000A258();
        fn_80009C0C(-1.0f);
        fn_8000A248();
        if (*(s32*)(self + i * 0x10 + 0x64) != 0) {
            f32 x;
            f32 y;
            y = *(f32*)(self + i * 0x10 + 0x70) +
                (6.0f + (gridY + (f32)(s32)g_levelUpStatYTable[i]));
            x = (*(f32*)(self + i * 0x10 + 0x6c) +
                 (1e+02f + (gridX + (f32)(s32)g_levelUpStatXTable[i]))) -
                3.0f;
            drawPiece((LevelUpResults*)self, 0, 1, x, y, 0xff);
        }
    }

    fn_8000A258();
    fn_80009C0C((f32)rows);
    fn_8000A248();
    fn_8000A258();
    fn_80009C0C(5.0f);
    fn_8000A248();
}
#pragma opt_loop_invariants reset

#pragma dont_inline on

}
