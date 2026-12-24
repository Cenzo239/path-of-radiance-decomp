#pragma force_active on
#include <dolphin/types.h>
#include "game/record/unit_info_card.h"
#include "game/skill_code.h"
#include "game/system_data_record.h"
#include "game/menu/menu_caption_token.h"
#include "game/menu/unit_info_frames.h"
#include "game/render/Prim2D_state.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/save/game_data_team_record.h"
#include "game/unit/prologue_team_has_members.h"
#include "game/render/gfx_state_load_texture.h"
#include "game/system/rgba_stream_io_and_mode_message_id.h"
#include "game/text/escape_code_string_metrics.h"
#include "game/unit/skill_flags.h"
#include "sdk/msl/msl_c/string_strcat.h"
#include "sdk/msl/msl_c/string_strcpy.h"
#include "game/game_data_record.h"
#include "game/version.h"

extern "C" void* fn_8000E0E4(void*);
extern "C" void fn_8001003C(s32, s32, s32, s32, s32, f32, f32, void*, ...);

extern u8 lbl_8026C86C[];
extern GameData lbl_80330708;
extern SystemData lbl_80331FB8;

#pragma dont_inline on

extern "C" void fn_8007E764(void* plateNode) {
    u8* self = (u8*)plateNode;
    u8 line[32];
    f32 baseX = ((UnitInfoCard*)self)->x;
    f32 baseY = 216.0f + ((UnitInfoCard*)self)->y;
    void* badge = (u8*)(void*)((UnitInfoCard*)self)->unit + 0x236;
    void* skillA;
    void* skillB;
    f32 dx;
    u32 width;

    skillA = fn_8014C5A8((u8*)&lbl_80330708, 0);
    skillB = fn_8014C5A8((u8*)&lbl_80330708, 3);
    fn_800875B4(0xb3, 0, baseX, baseY, 274.0f, 41.0f);
    fn_8000A258();
    fn_80009C0C((-1.0f));
    fn_8000A248();
    fn_8000A258();
    fn_8000A174((u32*)(0), 0x13);
    fn_8000A248();
    if ((u8)fn_80105BC0((u32*)((u8*)((UnitInfoCard*)self)->unit + 0x1bc), SKILL_HERO) != 0) {
        if ((u8)fn_8001512C(skillA) != 0) {
            strcpy((char*)line, (const char*)(fn_8000E0E4(lbl_8026C86C + BY_VERSION(0x231, 0x218))));
            strcat((char*)line, (const char*)(lbl_8026C86C + 0x221));
            strcat((char*)line, (const char*)(((void*)fn_80014FF8(skillA))));
            dx = 12.0f;
            fn_8001003C((s32)(baseX + dx), (s32)(8.0f + baseY), 1, 1, 0, 1.0f, 0.0f, line);
        }
        if ((u8)fn_8001512C(skillB) != 0) {
            strcpy((char*)line, (const char*)(fn_8000E0E4(lbl_8026C86C + BY_VERSION(0x23f, 0x223))));
            strcat((char*)line, (const char*)(lbl_8026C86C + 0x221));
            strcat((char*)line, (const char*)(((void*)fn_80014FF8(skillB))));
            dx = 134.0f;
            fn_8001003C((s32)(baseX + dx), (s32)(8.0f + baseY), 1, 1, 0, 1.0f, 0.0f, line);
        }
    } else if ((u8)fn_8001512C(fn_8014C5A8(
                   (u8*)&lbl_80330708,
                   (*(u8**)((u8*)((UnitInfoCard*)self)->unit + 0x190))[0x8]))
               != 0) {
        switch ((*(u8**)((u8*)((UnitInfoCard*)self)->unit + 0x190))[0x8]) {
        case 0:
            strcpy((char*)line, (const char*)(fn_8000E0E4(lbl_8026C86C + BY_VERSION(0x231, 0x218))));
            break;
        case 3:
            strcpy((char*)line, (const char*)(fn_8000E0E4(lbl_8026C86C + BY_VERSION(0x23f, 0x223))));
            break;
        }
        strcat((char*)line, (const char*)(lbl_8026C86C + 0x221));
        strcat((char*)line, (const char*)(fn_8000E0E4(fn_80017010(badge))));
        width = ((u32)fn_80010B78(line, 1.0f, -1) >> 1) & 0x7fff;
        fn_8001003C((s32)((137.0f + baseX) - (f32)(s32)width), (s32)(8.0f + baseY), 1, 1, 0, 1.0f, 0.0f, line);
    }
    fn_8000A258();
    fn_80009C0C(1.0f);
    fn_8000A248();
}
