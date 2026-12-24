#include <dolphin/types.h>
#include "game/record/unit_walk_node.h"
#include "game/skill_code.h"
#include "game/record/unit_away_node.h"
#include "game/record/map_unit_rotation_node.h"
#include "game/record/anim_clip.h"
#include "game/record/actor_node.h"
#include "game/record/map_effect_state.h"
#include "game/record/map_unit_blend_node.h"
#include "game/map_record.h"
#include "game/record/person_data.h"
#include "game/record/pad_record.h"
#include "game/record/map_unit_node_key.h"
#include "game/record/job_data.h"
#include "game/record/anim_data.h"
#include "game/record/map_unit_transfer_node.h"
#include "game/record/map_unit_foot_node.h"
#include "game/record/map_unit_flag_node.h"
#include "game/record/map_unit_traject_node.h"
#include "game/record/map_unit_quake_node.h"
#include "game/record/map_unit_flash_node.h"
#include "game/record/map_unit_color_change_node.h"
#include "game/record/map_unit_bounce_node.h"
#include "game/record/map_unit_throw_node.h"
#include "game/record/map_unit_push_node.h"
#include "game/record/map_unit_shove_node.h"
#include "game/record/map_unit_rescue_node.h"
#include "game/record/map_unit_drop_off_node.h"
#include "game/record/map_unit_transform_node.h"
#include "game/record/map_unit_dead_node.h"
#include "game/record/map_unit_warp_node.h"
#include "game/phase.h"
#include "game/effect/effect_chain_start.h"
#include "game/effect/effect_set_slot.h"
#include "game/map/cursor_move_to_unit.h"
#include "game/map/map_cursor_set_terrain_pos.h"
#include "game/map/map_light_step.h"
#include "game/map/ground_marker_push.h"
#include "game/debug/debug_log_unit_flag_manager_start.h"
#include "game/map/map_unit_blend_and_draw_list.h"
#include "game/map/map_unit_transfer.h"
#include "game/map/map_visualize.h"
#include "game/map/team_colour.h"
#include "game/map/unit_anim_clear.h"
#include "game/map/unit_anim_entry_file_paths.h"
#include "game/map/unit_anim_motion_residency.h"
#include "game/map/unit_anim_reinit.h"
#include "game/map/unit_anim_resolve.h"
#include "game/map/unit_anim_team_colour.h"
#include "game/map/unit_anim_update_position.h"
#include "game/map/unit_scenery_hit_test.h"
#include "game/model/clip_open.h"
#include "game/script/deferred_node_create.h"
#include "game/sound/terrain_walk_sound.h"
#include "game/ui/ribbon_create.h"
#include "game/ui/ribbon_fade_out_and_afterimage.h"
#include "sdk/msl/msl_c/buffer_io.h"
#include "game/effect/effect_create_in_list.h"
#include "game/map/build_destruction_step.h"
#include "game/map/move_trail.h"
#include "game/map/terrain_ground_height_at.h"
#include "game/map/unit_anim_restart.h"
#include "game/map/unit_anim_setup.h"
#include "game/script/node_system.h"
#include "game/system/hash_table.h"
#include "game/system/heap_alloc.h"
#include "game/system/heap_slots.h"
#include "sdk/dolphin/mtx/mtx_quat_lookat.h"
#include "sdk/dolphin/mtx/quat_mtx_slerp.h"
#include "sdk/dolphin/mtx/quat_rotaxisrad.h"
#include "sdk/msl/msl_c/signal.h"
#include "sdk/msl/msl_c/string_strcmp.h"

struct Vec3 {
    f32 x, y, z;
};

struct AnimTagIdList {
    u32 w[7];
};

struct Rank {
    u8 v;
};

extern "C" u8* fn_80185BD4(Unit* unit);
extern "C" s32 fn_80185B94(void*);
extern "C" void fn_8018851C(void*);

extern "C" void ConsoleSetVisible(u8);
extern "C" void ConsolePrintf(void*, ...);
extern "C" void fn_8000A388(void*, void*, void*);
extern "C" void fn_80185078(void*, void*);
extern "C" void fn_80025624(u32, s32);
extern "C" void fn_8004AE28(void*, f32, f32, f32);
extern "C" f32 fn_8004BDA8(void*, f32, f32);
extern "C" f32 fn_8004BE18(void*, void*);
extern "C" u8 fn_8004BF80(void*);
extern "C" s32 fn_8004C0F0(void*);
extern "C" s32 fn_800504FC(void*, s32);
extern "C" void* fn_800506E0(void*, s32);
extern "C" void fn_80050C50(void*, f32, f32);
extern "C" void fn_800536B0(void*, f32, f32, f32);
extern "C" void fn_8005376C(void);
extern "C" s32 fn_800537E8(void);
extern "C" void fn_80058970(void*, void*);
extern "C" f32 fn_80059440(f32, f32, f32, f32);
extern "C" f32 fn_80059EB8(f32, f32, s32, s32);
extern "C" f32 fn_80059F64(f32, f32, f32, f32);
extern "C" f32 fn_80059F78(s32, f32, f32, f32, f32);
extern "C" f32 fn_8005A028(s32, f32, f32, f32, f32);
extern "C" void fn_8005F7B0(void*, u8);
extern "C" void fn_8005F7E0(void*, u8, u8, u8);
extern "C" u8 fn_8005F7F0(void*);
extern "C" s32 fn_8005F894(void*, s32);
extern "C" u16 fn_8005F92C(void*, void*);
extern "C" u8 fn_8005F9B8(void*, s32);
extern "C" void fn_8005FC74(void*, void*, s32);
extern "C" void fn_8005FEE8(void*, f32);
extern "C" s32 fn_80060440(void*);
extern "C" void* fn_80060664(void*);
extern "C" void fn_80060F70(void*, s32, f32*);
extern "C" Rank fn_800A883C(void*, s32);
#include "game/alloc.h"
#include "game/team_record.h"
#include "game/unit_record.h"
#include "game/game_data_record.h"
#include "game/record/map_unit_effect_node.h"
extern "C" u8 fn_80105BC0(void*, s32);
extern "C" void* fn_80105C5C(void*, s32);
extern "C" void fn_8014746C(s32, s32);
extern "C" s32 fn_80147578(void*, s32, f32, f32, f32);
extern "C" void PSMTXMultVec(void*, void*, void*);
extern "C" void fn_80185060(void*, MapUnitNodeKey* mapUnitNodeKey);
extern "C" void fn_80185AF4(MapUnitTransformNode* mapUnitTransform);
extern "C" f64 sin(f32);

extern u32 lbl_80367240;
extern u8 lbl_80367289;
extern u32 lbl_803682A4;
extern const f32 lbl_8036ACD8;
extern const f32 lbl_8036ACE8;
extern const f32 lbl_8036ACEC;
extern const f32 lbl_8036ACF0;
extern const f32 lbl_8036ACF4;
extern const f32 lbl_8036ACF8;
extern f32 lbl_8036ACFC;
extern const f32 lbl_8036AD00;
extern const f32 lbl_8036AD08;
extern const f32 lbl_8036AD0C;
extern const f32 lbl_8036AD18;
extern const f32 lbl_8036AD1C;
extern const f32 lbl_8036AD20;
extern const f32 lbl_8036AD24;
extern f32 lbl_8036AD28;
extern const f32 lbl_8036AD2C;
extern const f32 lbl_8036AD30;
extern const f32 lbl_8036AD34;
extern const f32 lbl_8036AD38;
extern f32 lbl_8036AD3C;
extern const f32 lbl_8036AD40;
extern f32 lbl_8036AD44;
extern const f32 lbl_8036AD48;

extern u8 lbl_80278D70[];
extern const u8 lbl_80278DE0[];
extern const u8 lbl_80278E24[];
extern u8 lbl_802B14E4[];
extern u8 lbl_802CA518[];
extern u8 lbl_803301A8[];
extern GameData lbl_80330708;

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

extern "C" void* fn_8018C6C0(void* node);
extern "C" void fn_8018AD1C(MapUnitTrajectNode* mapUnitTraject);
extern "C" void fn_80185A64(MapUnitTransformNode* mapUnitTransform);
extern "C" void fn_8018A0A8(void* unitWalkNode);
extern "C" void fn_80186648(MapUnitDropOffNode* mapUnitDropOff);
extern "C" void fn_801877C4(MapUnitShoveNode* mapUnitShove);
extern "C" void fn_8018A91C(UnitAwayNode* unitAway);
extern "C" void fn_80186260(MapUnitWarpNode* mapUnitWarp);
extern "C" void fn_80186080(MapUnitWarpNode* mapUnitWarp);
extern "C" void fn_80186E10(MapUnitRescueNode* mapUnitRescue);
extern u8 fn_800C1010[];
extern "C" s32 fn_80183A5C(void);
extern "C" void fn_8018BC28(MapUnitFlagNode* mapUnitFlag);
extern "C" void fn_8018BA34(MapUnitRotationNode* mapUnitRotation);
extern "C" void fn_80186318(MapUnitWarpNode* mapUnitWarp);
extern "C" void fn_80187344(MapUnitShoveNode* mapUnitShove);
extern u8 lbl_80278EF2[];
extern u8 lbl_80278EFC[];
extern u8 lbl_80278F09[];
extern u8 lbl_80278F12[];
extern u8 lbl_80278F1B[];
extern u8 lbl_80278F28[];
extern u8 lbl_80278F32[];
extern u8 lbl_80278F3C[];
extern u8 lbl_80278F4C[];
extern u8 lbl_80278F57[];
extern u8 lbl_80278F61[];
extern u8 lbl_80278F6D[];
extern u8 lbl_80278F78[];
extern u8 lbl_80278F83[];
extern u8 lbl_80278F8C[];
extern u8 lbl_80278F97[];
extern u8 lbl_80278FA0[];
extern u8 lbl_80278FAC[];
extern u8 lbl_80278FB5[];
extern u8 lbl_80278FC3[];
extern "C" void fn_80185830(MapUnitTransformNode* mapUnitTransform);
extern "C" void fn_80189698(u8* node);
extern "C" void fn_8018B31C(MapUnitBounceNode* mapUnitBounce);
extern "C" void fn_80187D70(MapUnitShoveNode* mapUnitShove);
extern "C" void fn_8018B060(MapUnitThrowNode* mapUnitThrow);
extern "C" void fn_801854D8(MapUnitTransformNode* mapUnitTransform);
extern "C" void fn_8018B010(MapUnitThrowNode* mapUnitThrow);
extern "C" void fn_8018A6F4(UnitWalkNode* unitWalk);
extern "C" void fn_80187BD4(void* mapUnitShoveNode);
extern "C" void fn_8018820C(MapUnitPushNode* mapUnitPush);
extern "C" void fn_8018B934(MapUnitRotationNode* mapUnitRotation);
extern "C" void fn_8018B434(MapUnitColorChangeNode* mapUnitColorChange);
extern "C" void fn_80188DBC(UnitWalkNode* unitWalk);
extern "C" void fn_8018B89C(MapUnitQuakeNode* mapUnitQuake);
extern "C" void fn_8018B3DC(MapUnitColorChangeNode* mapUnitColorChange);
extern "C" void fn_8018B2FC(MapUnitBounceNode* mapUnitBounce);
extern "C" void fn_8018B698(void* p);
extern "C" void fn_8018B3AC(MapUnitBounceNode* mapUnitBounce);
extern "C" void fn_801854B4(void* p);
extern "C" void fn_8018548C(void* p);
extern "C" void fn_80185244(MapUnitDeadNode* mapUnitDead);
extern "C" void fn_8018B6A4(MapUnitFlashNode* mapUnitFlash);
extern "C" void fn_8018B854(MapUnitFlashNode* mapUnitFlash);
extern "C" void fn_8018B884(void* p);
extern "C" void fn_8018B920(MapUnitQuakeNode* mapUnitQuake);
extern "C" void fn_801872CC(MapUnitShoveNode* mapUnitShove);
extern "C" void fn_8018B2C4(MapUnitThrowNode* mapUnitThrow);
extern "C" void fn_8018A7E4(void* p);
extern "C" void fn_8018B004(void* p);
extern "C" void fn_8018A7FC(UnitAwayNode* unitAway);
extern "C" void fn_801857F0(void* mapUnitTransformNode);
extern "C" void fn_80186028(MapUnitWarpNode* mapUnitWarp);
extern "C" void fn_80186BC0(void* mapUnitRescueNode);
extern "C" void fn_8018715C(MapUnitRescueNode* mapUnitRescue);
extern "C" void fn_801869D0(MapUnitDropOffNode* mapUnitDropOff);
extern "C" void fn_801863F8(void* mapUnitDropOffNode);
extern "C" void fn_80187FBC(void* mapUnitPushNode);
extern "C" void fn_80186780(void* mapUnitDropOffNode);
extern "C" void fn_80186F0C(void* mapUnitRescueNode);
extern "C" void fn_80185564(MapUnitTransformNode* mapUnitTransform);
extern "C" void fn_80185164(MapUnitDeadNode* mapUnitDead);
extern "C" void fn_80188368(MapUnitPushNode* mapUnitPush);
extern "C" void fn_80185F40(MapUnitWarpNode* mapUnitWarp);
extern "C" void fn_801850A8(void* mapUnitDeadNode);
extern "C" void fn_8018614C(MapUnitWarpNode* mapUnitWarp);
extern u8 fn_8005BB2C[];
extern "C" void fn_8018A824(UnitAwayNode* unitAway);
extern "C" void fn_801890B4(void* unitWalkNode);
extern "C" void fn_80185674(MapUnitTransformNode* mapUnitTransform);
extern "C" void fn_80188FAC(UnitWalkNode* unitWalk);
extern "C" void fn_8018BAC8(MapUnitFootNode* mapUnitFoot);
extern "C" void fn_8018B6DC(MapUnitFlashNode* mapUnitFlash);
extern "C" void fn_80185280(MapUnitDeadNode* mapUnitDead);
extern "C" void fn_8018931C(UnitWalkNode* unitWalk);
extern "C" void fn_801863BC(void* mapUnitWarpNode);
extern "C" void fn_80188EF4(UnitWalkNode* unitWalk);

  u32 lbl_80295A00[8] = {
    0x00002003,
    (u32)lbl_80278EF2,
    0x0000100A,
    0x0000201A,
    (u32)fn_8018C9CC,
    0x0000200F,
    (u32)fn_8018C9A4,
    0x00000000,
};

  u32 lbl_80295A20[8] = {
    0x00002003,
    (u32)lbl_80278EFC,
    0x0000100A,
    0x0000201A,
    (u32)fn_8018C964,
    0x0000200F,
    (u32)fn_8018C6C0,
    0x00000000,
};

  u32 lbl_80295A40[8] = {
    0x00002003,
    (u32)lbl_80278F09,
    0x0000100A,
    0x0000200F,
    (u32)fn_8018C680,
    0x0000201A,
    (u32)fn_8018BC28,
    0x00000000,
};

  u32 lbl_80295A60[6] = {
    0x00002003,
    (u32)lbl_80278F12,
    0x0000100A,
    0x0000201A,
    (u32)fn_8018BAC8,
    0x00000000,
};

  u32 lbl_80295A78[8] = {
    0x00002003,
    (u32)lbl_80278F1B,
    0x0000100A,
    0x0000200F,
    (u32)fn_8018BA34,
    0x0000201A,
    (u32)fn_8018B934,
    0x00000000,
};

  u32 s_mapUnitQuakeNodeDesc[10] = {
    0x00002003,
    (u32)lbl_80278F28,
    0x0000100A,
    0x00002004,
    (u32)fn_8018B884,
    0x0000200F,
    (u32)fn_8018B920,
    0x0000201A,
    (u32)fn_8018B89C,
    0x00000000,
};

  u32 lbl_80295AC0[10] = {
    0x00002003,
    (u32)lbl_80278F32,
    0x0000100A,
    0x00002004,
    (u32)fn_8018B6A4,
    0x0000200F,
    (u32)fn_8018B854,
    0x0000201A,
    (u32)fn_8018B6DC,
    0x00000000,
};

  u32 lbl_80295AE8[10] = {
    0x00002003,
    (u32)lbl_80278F3C,
    0x00002004,
    (u32)fn_8018B3DC,
    0x0000100A,
    0x0000200F,
    (u32)fn_8018B698,
    0x0000201A,
    (u32)fn_8018B434,
    0x00000000,
};

  u32 s_mapUnitBounceNodeDesc[10] = {
    0x00002003,
    (u32)lbl_80278F4C,
    0x0000100A,
    0x00002004,
    (u32)fn_8018B2FC,
    0x0000200F,
    (u32)fn_8018B3AC,
    0x0000201A,
    (u32)fn_8018B31C,
    0x00000000,
};

  u32 lbl_80295B38[11] = {
    0x00002003,
    (u32)lbl_80278F57,
    0x0000100A,
    0x00002004,
    (u32)fn_8018B010,
    0x0000200F,
    (u32)fn_8018B2C4,
    0x0000100A,
    0x0000201A,
    (u32)fn_8018B060,
    0x00000000,
};

  u32 lbl_80295B64[8] = {
    0x00002003,
    (u32)lbl_80278F61,
    0x0000100A,
    0x0000200F,
    (u32)fn_8018B004,
    0x0000201A,
    (u32)fn_8018AD1C,
    0x00000000,
};

  u32 s_unitAwayNodeDesc[15] = {
    0x00002003,
    (u32)lbl_80278F6D,
    0x0000100A,
    0x00002004,
    (u32)fn_8018A7E4,
    0x0000200F,
    (u32)fn_8018A91C,
    0x0000201A,
    (u32)fn_8018A824,
    0x0005100A,
    0x0000200F,
    (u32)fn_8018A7FC,
    0x0000201A,
    (u32)fn_8018A824,
    0x00000000,
};

  u32 lbl_80295BC0[30] = {
    0x00002003,
    (u32)lbl_80278F78,
    0x00002004,
    (u32)fn_801890B4,
    0x0000100A,
    0x0000200F,
    (u32)fn_8018A6F4,
    0x00001206,
    0x00002014,
    (u32)fn_800C1010,
    0x0000200F,
    (u32)fn_8018A0A8,
    0x00011001,
    0x0000200F,
    (u32)fn_80189698,
    0x0000201A,
    (u32)fn_8018931C,
    0x0001100C,
    0x00021001,
    0x0000200F,
    (u32)fn_80188FAC,
    0x0000201A,
    (u32)fn_80188EF4,
    0x0000100C,
    0x00001001,
    0x0000200F,
    (u32)fn_80188DBC,
    0x00002014,
    (u32)fn_80183A5C,
    0x00000000,
};

  u32 s_mapUnitPushNodeDesc[10] = {
    0x00002003,
    (u32)lbl_80278F83,
    0x0000100A,
    0x0000200F,
    (u32)fn_80188368,
    0x0000201A,
    (u32)fn_8018820C,
    0x0000200F,
    (u32)fn_80187FBC,
    0x00000000,
};

  u32 lbl_80295C60[19] = {
    0x00002003,
    (u32)lbl_80278F8C,
    0x00002004,
    (u32)fn_801872CC,
    0x0000100A,
    0x0000200F,
    (u32)fn_80187D70,
    0x00002015,
    (u32)fn_8005BB2C,
    0x0000100A,
    0x0000200F,
    (u32)fn_80187BD4,
    0x0000201A,
    (u32)fn_801877C4,
    0x000A100A,
    0x0000200F,
    (u32)fn_80187344,
    0x0000100A,
    0x00000000,
};

  u32 lbl_80295CAC[14] = {
    0x00002003,
    (u32)lbl_80278F97,
    0x0000100A,
    0x0000200F,
    (u32)fn_8018715C,
    0x0000100A,
    0x0000200F,
    (u32)fn_80186F0C,
    0x0000201A,
    (u32)fn_80186E10,
    0x0000200F,
    (u32)fn_80186BC0,
    0x0000100A,
    0x00000000,
};

  u32 lbl_80295CE4[14] = {
    0x00002003,
    (u32)lbl_80278FA0,
    0x0000100A,
    0x0000200F,
    (u32)fn_801869D0,
    0x0000100A,
    0x0000200F,
    (u32)fn_80186780,
    0x0000201A,
    (u32)fn_80186648,
    0x0000200F,
    (u32)fn_801863F8,
    0x0000100A,
    0x00000000,
};

  u32 lbl_80295D1C[28] = {
    0x00002003,
    (u32)lbl_80278FAC,
    0x00002004,
    (u32)fn_8005376C,
    0x0000100A,
    0x0000200F,
    (u32)fn_801863BC,
    0x00002015,
    (u32)fn_8005BB2C,
    0x0000200F,
    (u32)fn_80186318,
    0x0000201A,
    (u32)fn_80186260,
    0x00001001,
    0x0000201A,
    (u32)fn_8018614C,
    0x00011001,
    0x0000200F,
    (u32)fn_80186080,
    0x00001206,
    0x0000200F,
    (u32)fn_80186028,
    0x0000201A,
    (u32)fn_80185F40,
    0x00002014,
    (u32)fn_800537E8,
    0x00021001,
    0x00000000,
};

  u32 lbl_80295D8C[25] = {
    0x00002003,
    (u32)lbl_80278FB5,
    0x00002004,
    (u32)fn_801854D8,
    0x0000100A,
    0x0000200F,
    (u32)fn_80185A64,
    0x00002015,
    (u32)fn_8005BB2C,
    0x0000200F,
    (u32)fn_80185830,
    0x0000201A,
    (u32)fn_801857F0,
    0x00001001,
    0x0000200F,
    (u32)fn_80185674,
    0x0002100A,
    0x0000200F,
    (u32)fn_80185564,
    0x0000100A,
    0x00002014,
    (u32)fn_800537E8,
    0x000A100A,
    0x00011001,
    0x00000000,
};

  u32 lbl_80295DF0[24] = {
    0x00002003,
    (u32)lbl_80278FC3,
    0x0000100A,
    0x00002004,
    (u32)fn_801854B4,
    0x0000200F,
    (u32)fn_8018548C,
    0x00002015,
    (u32)fn_8005BB2C,
    0x0000200F,
    (u32)fn_80185280,
    0x0000201A,
    (u32)fn_80185244,
    0x0000200F,
    (u32)fn_80185164,
    0x0000100A,
    0x0000200F,
    (u32)fn_801850A8,
    0x0000100A,
    0x0063100C,
    0x000A1001,
    0x000A100A,
    0x00631001,
    0x00000000,
};

extern "C" s32 fn_80183974(void) {
    if (((void*)fn_8000C0C0(lbl_80295A00)) != 0)
        return 1;
    if (((void*)fn_8000C0C0(lbl_80295A78)) != 0)
        return 1;
    if (((void*)fn_8000C0C0(s_mapUnitQuakeNodeDesc)) != 0)
        return 1;
    if (((void*)fn_8000C0C0(lbl_80295AC0)) != 0)
        return 1;
    if (((void*)fn_8000C0C0(s_mapUnitBounceNodeDesc)) != 0)
        return 1;
    if (((void*)fn_8000C0C0(lbl_80295AE8)) != 0)
        return 1;
    if (((void*)fn_8000C0C0(lbl_80295A20)) != 0)
        return 1;
    return ((void*)fn_8000C0C0(lbl_80295DF0)) != 0;
}
#pragma dont_inline off
#pragma dont_inline on
extern "C" s32 fn_80183974(void);

extern "C" s32 fn_80183A5C(void) {
    return ((void*)fn_8000C0C0((void*)lbl_80295A78)) != 0;
}
#pragma dont_inline off
#pragma dont_inline on

extern "C" void fn_80183A90(void* p) {
    fn_8004FE98((u8*)p, 0x0);
}
#pragma dont_inline off
#pragma dont_inline on

extern "C" void fn_80183AB4(void* unit, u16 flags, void* col, void* row, void* parent) {
    MapUnitWarpNode* p = (MapUnitWarpNode*)(fn_8000CA64((u8*)lbl_80295D1C, (s32)parent));
    p->flags = flags;
    p->unit = (struct Unit*)unit;
    p->col = (u32)col;
    p->row = (u32)row;
}
#pragma dont_inline off
#pragma dont_inline on

extern "C" void fn_80183B24(void* unit, void* parent) {
    void* p = fn_8000CA64((u8*)lbl_80295DF0, (s32)parent);
    ((MapUnitDeadNode*)p)->unit = (struct Unit*)unit;
}
#pragma dont_inline off
#pragma dont_inline on

extern "C" void* fn_80183B5C(Unit* unit, void* parent) {
    MapUnitTransformNode* row = (MapUnitTransformNode*)(fn_8000CA64((u8*)lbl_80295D8C, (s32)parent));
    row->unit = unit;
    row->done = 0;
    row->play = 1;
    row->fastForward = 0;
    if ((unit->flags & 0x10000dc) != 0) {
        row->play = 0;
    }
    if ((u8)fn_800AA188() == 0) {
        row->play = 0;
    }
    return (u8*)row;
}
#pragma dont_inline off
#pragma dont_inline on

extern "C" void* fn_80183BE4(Unit* unit, void* parent) {
    MapUnitTransformNode* row = (MapUnitTransformNode*)(fn_8000CA64((u8*)lbl_80295D8C, (s32)parent));
    row->unit = unit;
    row->done = 0;
    row->play = 1;
    row->fastForward = 1;
    if ((unit->flags & 0x10000dc) != 0) {
        row->play = 0;
    }
    if ((u8)fn_800AA188() == 0) {
        row->play = 0;
    }
    return (u8*)row;
}
#pragma dont_inline off
#pragma dont_inline on

extern "C" void* fn_80183C6C(void* unit, s32 fromCol, s32 fromRow, s32 toCol, s32 toRow, void* parent) {
    MapUnitThrowNode* rec = (MapUnitThrowNode*)(fn_8000CA64((u8*)lbl_80295B38, (s32)parent));
    rec->unit = (struct Unit*)unit;
    rec->startX = lbl_8036ACD8 + (f32)(s32)fromCol;
    rec->startY = lbl_8036ACD8 + (f32)(s32)fromRow;
    rec->startHeight = fn_80023430((u8*)lbl_802CA518, rec->startX, rec->startY);
    rec->endX = lbl_8036ACD8 + (f32)(s32)toCol;
    rec->endY = lbl_8036ACD8 + (f32)(s32)toRow;
    rec->endHeight = fn_80023430((u8*)lbl_802CA518, rec->endX, rec->endY);
    return (u8*)rec;
}
#pragma dont_inline off
#pragma dont_inline on

extern "C" void fn_80183D7C(void* unit, void* rescued, void* col, void* row, void* parent) {
    MapUnitDropOffNode* p = (MapUnitDropOffNode*)(fn_8000CA64((u8*)lbl_80295CE4, (s32)parent));
    p->rescuer = (struct Unit*)unit;
    p->rescued = (struct Unit*)rescued;
    p->col = (u32)col;
    p->row = (u32)row;
}
#pragma dont_inline off
#pragma dont_inline on

extern "C" void fn_80183DEC(void* unit, void* rescued, void* parent) {
    MapUnitRescueNode* p = (MapUnitRescueNode*)(fn_8000CA64((u8*)lbl_80295CAC, (s32)parent));
    p->rescuer = (struct Unit*)unit;
    p->rescued = (struct Unit*)rescued;
}
#pragma dont_inline off
#pragma dont_inline on

extern "C" void fn_80183E3C(void* unit, void* landed, void* landedArg, u8 aimCol, u8 aimRow, void* parent) {
    MapUnitShoveNode* p = (MapUnitShoveNode*)(fn_8000CA64((u8*)lbl_80295C60, (s32)parent));
    p->unit = (struct Unit*)unit;
    p->target = 0;
    p->aimCol = aimCol;
    p->aimRow = aimRow;
    p->landed = (void (*)(void*))landed;
    p->landedArg = landedArg;
    p->finished = 0;
    p->landedCalled = 0;
}
#pragma dont_inline off
#pragma dont_inline on

extern "C" void fn_80183EAC(void* unit, void* target, s32 aimCol, s32 aimRow, void* parent) {
    MapUnitShoveNode* p = (MapUnitShoveNode*)(fn_8000CA64((u8*)lbl_80295C60, (s32)parent));
    p->unit = (struct Unit*)unit;
    p->target = (struct Unit*)target;
    p->aimCol = aimCol;
    p->aimRow = aimRow;
    p->landed = 0;
    p->landedArg = 0;
    p->finished = 0;
    p->landedCalled = 0;
}
#pragma dont_inline off
#pragma dont_inline on

extern "C" void* fn_80183F30(Unit* unit, void* parent) {
    u8 ctx[0x38];
    UnitWalkNode* move;
    u8* path;
    s32 n;
    s32 i;
    s32 col;
    s32 row;
    u8* at;
    path = ((u8*)fn_8001FC34((u8*)lbl_802CA518));
    ((MapUnitNodeKey*)ctx)->key = unit;
    ((MapUnitNodeKey*)ctx)->found = 0;
    fn_8000A388((u8*)lbl_80295BC0, (void*)fn_80185060, ctx);
    move = (UnitWalkNode*)(((MapUnitNodeKey*)ctx)->found);
    if (move == 0) {
        move = (UnitWalkNode*)(((void*)fn_8000CAA0((u8*)lbl_80295BC0, (s32)parent)));
        move->unit = unit;
        move->flags = 0x40;
        move->steps =
            (u8*)fn_800C45B8((s32)((void*)-0x80), (const char*)((u8*)lbl_80278E24 + 0x1a9), 0);
        move->stepCount = 0;
        move->lastDir = 0x10;
        move->voice = -1;
        move->heights =
            (Vec3*)fn_800C45B8((s32)((void*)-0x600), (const char*)(((u32)lbl_80278E24 + 0x1a9)), 0);
        if ((move->flags & 0x10) != 0) {
            fn_80050BCC(unit, 0);
        }
        if (((JobData*)unit->job)->moveType == 9) {
            move->flags = move->flags | 0x8000;
        }
        col = (s32) unit->figure.pos[0];
        move->fromCol = col;
        move->toCol = col;
        row = (s32) unit->figure.pos[1];
        move->fromRow = row;
        move->toRow = row;
    }
    if (path == 0) {
        n = 0;
    } else {
        n = 0;
        at = path;
        for (;;) {
            if (*at == 0x10) {
                break;
            }
            n++;
            at++;
        }
    }
    for (i = 0; i < n; i++) {
        *(move->steps + (i + move->stepCount)) = *path;
        move->lastDir = *path;
        path++;
    }
    *(move->steps + (i + move->stepCount)) = 0x10;
    if ((move->flags & 0xf) != 0) {
        move->lastDir = (u8)(move->flags & 0xf);
    }
    move->stepCount = move->stepCount + n;
    fn_8018851C((u8*)move);
    return (u8*)move;
}
#pragma dont_inline off
#pragma dont_inline on

extern "C" void* fn_80184264(Unit* unitRec, void* steps, s16 flags, void* owner) {
    u8 ctx[0x38];
    UnitWalkNode* move;
    s32 i;
    u8* at;
    s32 n;
    u8* path;
    s32 col;
    s32 row;
    ((MapUnitNodeKey*)ctx)->key = unitRec;
    ((MapUnitNodeKey*)ctx)->found = 0;
    fn_8000A388((u8*)lbl_80295BC0, (void*)fn_80185060, ctx);
    move = (UnitWalkNode*)(((MapUnitNodeKey*)ctx)->found);
    if (move == 0) {
        move = (UnitWalkNode*)(((void*)fn_8000CAA0((u8*)lbl_80295BC0, (s32)owner)));
        move->unit = unitRec;
        *(s16*)((u8*)move + 0x52) = flags;
        move->steps =
            (u8*)fn_800C45B8((s32)((void*)-0x80), (const char*)((u8*)lbl_80278E24 + 0x1a9), 0);
        move->stepCount = 0;
        move->lastDir = 0x10;
        move->voice = -1;
        move->heights =
            (Vec3*)fn_800C45B8((s32)((void*)-0x600), (const char*)(((u32)lbl_80278E24 + 0x1a9)), 0);
        if ((move->flags & 0x10) != 0) {
            fn_80050BCC(unitRec, 0);
        }
        if (((JobData*)unitRec->job)->moveType == 9) {
            move->flags = move->flags | 0x8000;
        }
        col = (s32) unitRec->figure.pos[0];
        move->fromCol = col;
        move->toCol = col;
        row = (s32) unitRec->figure.pos[1];
        move->fromRow = row;
        move->toRow = row;
    }
    path = (u8*)steps;
    at = path;
    if (path == 0) {
        n = 0;
    } else {
        u8* scan;
        n = 0;
        scan = path;
        for (;;) {
            if (*scan == 0x10) {
                break;
            }
            n++;
            scan++;
        }
    }
    for (i = 0; i < n; i++) {
        *(move->steps + (i + move->stepCount)) = *at;
        move->lastDir = *at;
        at++;
    }
    *(move->steps + (i + move->stepCount)) = 0x10;
    if ((move->flags & 0xf) != 0) {
        move->lastDir = (u8)(move->flags & 0xf);
    }
    move->stepCount = move->stepCount + n;
    fn_8018851C((u8*)move);
    return (u8*)move;
}
#pragma dont_inline off
#pragma dont_inline on

extern "C" void fn_80184578(const void* unit, const void* colours, u32 owner) {
    u8 buf[0x34];
    ((MapUnitNodeKey*)buf)->key = (void*)unit;
    fn_8000A388((void*)lbl_80295B64, (void*)fn_80185078, buf);
    if (owner == 0)
        owner = 3;
    void* obj = ((void*)fn_8000CAF0((u8*)lbl_80295B64, (u32)((void*)owner)));
    ((MapUnitTrajectNode*)obj)->unit = (struct Unit*)unit;
    ((u8*)obj)[0x34] = ((const u8*)colours)[0];
    ((u8*)obj)[0x35] = ((const u8*)colours)[1];
    ((u8*)obj)[0x36] = ((const u8*)colours)[2];
    ((u8*)obj)[0x37] = ((const u8*)colours)[3];
}

#pragma dont_inline off
#pragma dont_inline on
extern "C" void fn_80184618(void* unit, u32 owner) {
    u8 buf[0x34];
    ((MapUnitNodeKey*)buf)->key = unit;
    fn_8000A388((void*)lbl_80295A40, (void*)fn_80185078, buf);
    if (owner == 0)
        owner = 3;
    void* obj = ((void*)fn_8000CAF0((u8*)lbl_80295A40, (u32)((void*)owner)));
    ((MapUnitFlagNode*)obj)->unit = (struct Unit*)unit;
}
#pragma dont_inline off
#pragma dont_inline on

#pragma dont_inline off
extern "C" void* fn_80184688(void* rec, s32 shade, s32 style, void* owner) {
    u8 ctx[56];
    u8 colour[4];
    MapUnitFlashNode* panel;
    ((MapUnitNodeKey*)ctx)->key = rec;
    fn_8000A388((u8*)lbl_80295AC0, (void*)fn_80185078, ctx);
    if (owner == 0) {
        owner = (void*)0x3;
    }
    panel = (MapUnitFlashNode*)(((void*)fn_8000CAF0((u8*)lbl_80295AC0, (u32)owner)));
    panel->unit = (struct Unit*)rec;
    panel->length = style;
    *(u32*)colour = fn_80052B30(shade);
    panel->to[0] = colour[0];
    panel->to[1] = colour[1];
    panel->to[2] = colour[2];
    panel->to[3] = colour[3];
    return (u8*)panel;
}
#pragma dont_inline reset
#pragma dont_inline off
#pragma dont_inline on

#pragma opt_common_subs off
extern "C" void* fn_80184750(void* unit, s32 compass, s32 frames, void* parent) {
    u8 ctx[56];
    MapUnitRotationNode* rec;
    s32 pick;
    s16 angle;
    switch ((u8)compass) {
    case 4:
        pick = 0;
        break;
    case 6:
        pick = 0x2d;
        break;
    case 2:
        pick = 0x5a;
        break;
    case 10:
        pick = 0x87;
        break;
    case 8:
        pick = 0xb4;
        break;
    case 9:
        pick = 0xe1;
        break;
    case 1:
        pick = 0x10e;
        break;
    case 5:
        pick = 0x13b;
        break;
    default:
        pick = 0;
        break;
    }
    angle = pick;
    ((MapUnitNodeKey*)ctx)->key = unit;
    fn_8000A388((u8*)lbl_80295A78, (void*)fn_80185078, ctx);
    if ((f32)(s32)angle == (f32)(s32) ((Unit*)unit)->figure.heading / 5e+01f) {
        return 0;
    }
    if (frames <= 0) {
        ((Unit*)unit)->figure.heading = (s16)(s32)(5e+01f * (f32)(s32)angle);
        return 0;
    }
    rec = (MapUnitRotationNode*)(fn_8000CA64((u8*)lbl_80295A78, (s32)parent));
    rec->unit = (struct Unit*)unit;
    rec->heading = (f32)(s32)angle;
    rec->frames = frames;
    return (u8*)rec;
}
#pragma opt_common_subs reset

#pragma dont_inline off

static inline void* modelTurnApproachDup(Unit* obj, f32 want, s32 frames, void* speed) {
    u8 ctx[56];
    MapUnitRotationNode* rec;
    ((MapUnitNodeKey*)ctx)->key = obj;
    fn_8000A388((u8*)lbl_80295A78, (void*)fn_80185078, ctx);
    if (want == (f32)(s32) obj->figure.heading / 5e+01f) {
        return 0;
    }
    if (frames <= 0) {
        obj->figure.heading = (s16)(s32)(5e+01f * want);
        return 0;
    }
    rec = (MapUnitRotationNode*)fn_8000CA64((u8*)lbl_80295A78, (s32)speed);
    *(void**)&rec->unit = obj;
    rec->heading = want;
    rec->frames = frames;
    return rec;
}

extern "C" void* fn_801848D8(void* obj, s32 col, s32 row, s32 frames, void* speed) {
    return modelTurnApproachDup((Unit*)obj, fn_8004BDA8(obj, 0.5f + (f32)(s32)col, 0.5f + (f32)(s32)row), frames, speed);
}
#pragma dont_inline off

extern "C" void* fn_80184A00(Unit* unit, void* target, s32 frames, void* parent) {
    u8 ctx[56];
    MapUnitRotationNode* rec;
    f32 want;
    if (target == 0) {
        return 0;
    }
    want = fn_8004BE18(unit, target);
    ((MapUnitNodeKey*)ctx)->key = unit;
    fn_8000A388((u8*)lbl_80295A78, (void*)fn_80185078, ctx);
    if (want == (f32)(s32) unit->figure.heading / 50.0f) {
        return 0;
    }
    if (frames <= 0) {
        unit->figure.heading = (s16)(s32)(50.0f * want);
        return 0;
    }
    rec = (MapUnitRotationNode*)(fn_8000CA64((u8*)lbl_80295A78, (s32)parent));
    rec->unit = unit;
    rec->heading = want;
    rec->frames = frames;
    return (u8*)rec;
}
#pragma dont_inline off
#pragma dont_inline on

extern "C" void* fn_80184AFC(Unit* unit, s32 frames, void* parent, f32 degrees) {
    u8 ctx[56];
    MapUnitRotationNode* rec;
    ((MapUnitNodeKey*)ctx)->key = unit;
    fn_8000A388((u8*)lbl_80295A78, (void*)fn_80185078, ctx);
    if (degrees == (f32)(s32) unit->figure.heading / 50.0f) {
        return 0;
    }
    if (frames <= 0) {
        unit->figure.heading = (s16)(s32)(50.0f * degrees);
        return 0;
    }
    rec = (MapUnitRotationNode*)(fn_8000CA64((u8*)lbl_80295A78, (s32)parent));
    rec->unit = unit;
    rec->heading = degrees;
    rec->frames = frames;
    return (u8*)rec;
}

#pragma dont_inline off
#pragma dont_inline on
extern "C" void fn_80184BE8(void* unit, void* kind, void* frames, u32 owner) {
    u8 buf[0x34];
    ((MapUnitNodeKey*)buf)->key = unit;
    fn_8000A388((void*)lbl_80295A20, (void*)fn_80185078, buf);
    if (owner == 0)
        owner = 3;
    MapUnitTransferNode* obj = (MapUnitTransferNode*)(((void*)fn_8000CAF0((u8*)lbl_80295A20, (u32)((void*)owner))));
    obj->unit = (struct Unit*)unit;
    obj->kind = (u32)kind;
    obj->frames = (u32)frames;
}
#pragma dont_inline off
#pragma dont_inline off

#pragma dont_inline on

#pragma opt_common_subs off
extern "C" void* fn_80184C7C(void* obj, s32 kind, s32 frames, void* owner) {
    u8 slotA[56];
    u8 slotB[56];
    MapUnitBlendNode* rec;
    ActorNode* part;
    AnimClip* node;
    s32 lvl;
    s32 turn;
    AnimClip* cam;
    f32 home;

    if ((u8)fn_8004C0F0(obj) == 0) {
        return 0;
    }
    ((MapUnitNodeKey*)slotA)->key = obj;
    fn_8000A388((u8*)lbl_80295A00, (void*)fn_80185078, slotA);
    ((MapUnitNodeKey*)slotB)->key = obj;
    fn_8000A388((u8*)lbl_80295A20, (void*)fn_80185078, slotB);
    lvl = ((AnimData*)fn_800508C4(obj))->pace;
    if (lvl > 0x14) {
        if (lvl > 0x28) {
            frames = frames << 1;
        } else {
            frames += fn_80059F64(lbl_8036ACEC, (f32)(s32)frames, lbl_8036ACF0,
                           (f32)(s32)(lvl - 0x14));
        }
    }
    if (frames == 0 || fn_80060440((u8*)obj + 0x1c) >= 4) {
        fn_8004FE98((u8*)obj, kind);
        return 0;
    }
    rec = (MapUnitBlendNode*)(fn_8000CA64((u8*)lbl_80295A00, (s32)owner));
    rec->unit = (struct Unit*)obj;
    rec->actor = (ActorNode*)((u8*)obj + 0x1c);
    rec->motion = kind;
    rec->frames = frames;
    rec->frame = 0;
    cam = (AnimClip*)(fn_800639B4(fn_800506E0(rec->unit, kind)));
    turn = 0;
    switch (kind) {
    case 8:
    case 0:
    case 1:
    case 0xf:
        part = (ActorNode*)rec->actor;
        node = (AnimClip*)part->clip;
        if (node != 0) {
            home = (f32)(s32) node->startFrame;
            turn = (s32)fn_80059F64((f32)(s32) cam->startFrame,
                                    (f32)(s32) cam->endFrame,
                                    (f32)(s32) node->endFrame - home,
                                    part->frame - home);
        }
        break;
    }
    fn_8005FC74(rec->actor, (u8*)cam, 1);
    fn_8005FEE8(rec->actor, (f32)(s32)turn);
    fn_8004FE90(rec->unit, (u8)rec->motion);
    return (u8*)rec;
}
#pragma opt_common_subs reset

#pragma opt_common_subs reset

#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off

static inline void nodeTableUnlinkOwnerAlt(void* owner, void* table) {
    u8 ctx[56];
    ((MapUnitNodeKey*)ctx)->key = owner;
    fn_8000A388(table, (void*)fn_80185078, ctx);
}

#pragma dont_inline off

extern "C" void fn_80184F20(void* owner) {
    nodeTableUnlinkOwnerAlt(owner, (u8*)lbl_80295A00);
    nodeTableUnlinkOwnerAlt(owner, (u8*)lbl_80295A20);
    nodeTableUnlinkOwnerAlt(owner, (u8*)lbl_80295A78);
    nodeTableUnlinkOwnerAlt(owner, (u8*)s_mapUnitQuakeNodeDesc);
    nodeTableUnlinkOwnerAlt(owner, (u8*)lbl_80295AC0);
    nodeTableUnlinkOwnerAlt(owner, (u8*)s_mapUnitBounceNodeDesc);
    nodeTableUnlinkOwnerAlt(owner, (u8*)lbl_80295AE8);
    nodeTableUnlinkOwnerAlt(owner, (u8*)lbl_80295A40);
    nodeTableUnlinkOwnerAlt(owner, (u8*)lbl_80295A60);
    nodeTableUnlinkOwnerAlt(owner, (u8*)lbl_80295B64);
    nodeTableUnlinkOwnerAlt(owner, (u8*)lbl_80295DF0);
}

#pragma dont_inline off
#pragma dont_inline on
extern "C" void fn_80185060(void* a, MapUnitNodeKey* mapUnitNodeKey) {
    if (((MapUnitNodeKey*)a)->key != mapUnitNodeKey->key)
        return;
    mapUnitNodeKey->found = a;
}

#pragma dont_inline off
#pragma dont_inline on
extern "C" void fn_80185078(void* mapUnitNodeKey, void* other) {
    if (((MapUnitNodeKey*)mapUnitNodeKey)->key == ((MapUnitNodeKey*)other)->key)
        fn_8000C60C((u8*)mapUnitNodeKey);
}
#pragma dont_inline off
#pragma dont_inline on

extern "C" void fn_801850A8(void* mapUnitDeadNode) {
    u8 ctx[52];
    u8 colour[4];
    MapUnitColorChangeNode* panel;
    u8* rec = (u8*)((MapUnitDeadNode*)mapUnitDeadNode)->unit;
    ((MapUnitNodeKey*)ctx)->key = rec;
    fn_8000A388((u8*)lbl_80295AE8, (void*)fn_80185078, ctx);
    panel = (MapUnitColorChangeNode*)(fn_8000CA64((u8*)lbl_80295AE8, (s32)mapUnitDeadNode));
    panel->unit = (struct Unit*)rec;
    panel->frames = 0x10;
    *(u32*)colour = fn_80052B30(0xc);
    panel->to[0] = colour[0];
    panel->to[1] = colour[1];
    panel->to[2] = colour[2];
    panel->to[3] = colour[3];
    panel->from[0] = ((Unit*)rec)->figure.actor.colour[0];
    panel->from[1] = ((Unit*)rec)->figure.actor.colour[1];
    panel->from[2] = ((Unit*)rec)->figure.actor.colour[2];
    panel->from[3] = ((Unit*)rec)->figure.actor.colour[3];
}
#pragma dont_inline off
#pragma dont_inline on

extern "C" void fn_80185164(MapUnitDeadNode* mapUnitDead) {
    u8 ctx[52];
    u8 colour[4];
    MapUnitColorChangeNode* panel;
    u8* rec;
    fn_80147578((u8*)lbl_80278E24 + 0x1aa, 0x64,
                mapUnitDead->unit->figure.pos[0],
                mapUnitDead->unit->figure.pos[1],
                mapUnitDead->unit->figure.pos[2]);
    rec = (u8*)mapUnitDead->unit;
    ((MapUnitNodeKey*)ctx)->key = rec;
    fn_8000A388((u8*)lbl_80295AE8, (void*)fn_80185078, ctx);
    panel = (MapUnitColorChangeNode*)(fn_8000CA64((u8*)lbl_80295AE8, (s32)mapUnitDead));
    panel->unit = (struct Unit*)rec;
    panel->frames = 0x8;
    *(u32*)colour = fn_80052B30(0xb);
    panel->to[0] = colour[0];
    panel->to[1] = colour[1];
    panel->to[2] = colour[2];
    panel->to[3] = colour[3];
    panel->from[0] = ((Unit*)rec)->figure.actor.colour[0];
    panel->from[1] = ((Unit*)rec)->figure.actor.colour[1];
    panel->from[2] = ((Unit*)rec)->figure.actor.colour[2];
    panel->from[3] = ((Unit*)rec)->figure.actor.colour[3];
}
#pragma dont_inline off
#pragma dont_inline on

extern "C" void fn_80185244(MapUnitDeadNode* mapUnitDead) {
    mapUnitDead->frame += 1;
    if (mapUnitDead->frame > mapUnitDead->length)
        fn_8000C188((u8*)mapUnitDead);
}
#pragma dont_inline off
#pragma dont_inline on
#pragma opt_propagation off
#pragma dont_inline off

static inline void modelDeathAnimStart(u8* model, s32 step) {
    u8 shallowCtx[56];
    u8 deepCtx[56];
    MapUnitBlendNode* rec;
    s32 depth;
    if ((u8)fn_8004C0F0(model) == 0) {
        return;
    }
    ((MapUnitNodeKey*)deepCtx)->key = model;
    fn_8000A388((u8*)lbl_80295A00, (void*)fn_80185078, deepCtx);
    ((MapUnitNodeKey*)shallowCtx)->key = model;
    fn_8000A388((u8*)lbl_80295A20, (void*)fn_80185078, shallowCtx);
    depth = ((AnimData*)fn_800508C4(model))->pace;
    if (depth > 0x14) {
        if (depth > 0x28) {
            step = step << 1;
        } else {
            step = (s32)((f32)(s32)step +
                         fn_80059F64(lbl_8036ACEC, lbl_8036ACF4, lbl_8036ACF0,
                                     (f32)(s32)(depth - 0x14)));
        }
    }
    if (step == 0 || fn_80060440(model + 0x1c) >= 0x4) {
        fn_8004FE98(model, 0xb);
        return;
    }
    rec = (MapUnitBlendNode*)fn_8000CA64((u8*)lbl_80295A00, (s32)0);
    *(void**)&rec->unit = model;
    *(void**)&rec->actor = model + 0x1c;
    rec->motion = 0xb;
    rec->frames = step;
    rec->frame = 0;
    fn_8005FC74((void*)rec->actor,
                  fn_800639B4(fn_800506E0((void*)rec->unit, 0xb)), 1);
    fn_8005FEE8((void*)rec->actor, lbl_8036ACEC);
    fn_8004FE90((void*)rec->unit, (u8) (u32)rec->motion);
}

extern "C" void fn_80185280(MapUnitDeadNode* mapUnitDead) {
    AnimClip* anim;

    modelDeathAnimStart((u8*)mapUnitDead->unit, 0x10);
    if (fn_80105BC0(mapUnitDead->unit->skillFlags, SKILL_IMMORTAL) != 0) {
        fn_8000C070((u8*)mapUnitDead, 0xa);
        return;
    }
    anim = (AnimClip*)(fn_80060664(&mapUnitDead->unit->figure.actor));
    mapUnitDead->length =
        (anim->endFrame - anim->startFrame) - 0x8;
    if (mapUnitDead->length < 0) {
        mapUnitDead->length = 0;
    }
    mapUnitDead->frame = 0;
}
#pragma opt_propagation reset

#pragma dont_inline off
#pragma dont_inline on

extern "C" void fn_8018548C(void* p) {
    fn_8004FC70(((MapUnitDeadNode*)p)->unit, 0xb);
}
#pragma dont_inline off
#pragma dont_inline on

extern "C" void fn_801854B4(void* p) {
    fn_8004B1B4(((MapUnitDeadNode*)p)->unit);
}
#pragma dont_inline off
#pragma dont_inline on

extern "C" void fn_801854D8(MapUnitTransformNode* mapUnitTransform) {
    Unit* model;
    mapUnitTransform->unit->figure.actor.speed = lbl_8036ACF8;
    if (mapUnitTransform->done == 0) {
        model = (Unit*)mapUnitTransform->unit;
        model->figure.animFlags = model->figure.animFlags | 0x4;
        fn_8004E9D8(mapUnitTransform->unit, 0);
        model = (Unit*)mapUnitTransform->unit;
        model->figure.animFlags = model->figure.animFlags & ~0x4u;
        fn_80050C90(mapUnitTransform->unit);
    }
    if (mapUnitTransform->play != 0) {
        fn_80050BCC(mapUnitTransform->unit, 0xff);
    }
}
#pragma dont_inline off
#pragma dont_inline on

extern "C" void fn_80185564(MapUnitTransformNode* mapUnitTransform) {
    u8 ctx[68];
    u8 colour[4];
    MapUnitColorChangeNode* panel;
    u8* model;
    s32 step;
    mapUnitTransform->done = 1;
    mapUnitTransform->unit->figure.animFlags = mapUnitTransform->unit->figure.animFlags | 0x4;
    fn_8004E9D8(mapUnitTransform->unit, 0);
    mapUnitTransform->unit->figure.animFlags =
        mapUnitTransform->unit->figure.animFlags & ~0x4u;
    step = 0x10 / mapUnitTransform->speed;
    model = (u8*)mapUnitTransform->unit;
    ((MapUnitNodeKey*)ctx)->key = model;
    fn_8000A388((u8*)lbl_80295AE8, (void*)fn_80185078, ctx);
    panel = (MapUnitColorChangeNode*)(fn_8000CA64((u8*)lbl_80295AE8, (s32)mapUnitTransform));
    panel->unit = (struct Unit*)model;
    panel->frames = step;
    *(u32*)colour = fn_80052B30(0);
    panel->to[0] = colour[0];
    panel->to[1] = colour[1];
    panel->to[2] = colour[2];
    panel->to[3] = colour[3];
    panel->from[0] = ((Unit*)model)->figure.actor.colour[0];
    panel->from[1] = ((Unit*)model)->figure.actor.colour[1];
    panel->from[2] = ((Unit*)model)->figure.actor.colour[2];
    panel->from[3] = ((Unit*)model)->figure.actor.colour[3];
    mapUnitTransform->spare = 0;
}
#pragma dont_inline off
#pragma dont_inline on

extern "C" void fn_80185674(MapUnitTransformNode* mapUnitTransform) {
    u8 ctx[68];
    u8 colour[4];
    MapUnitColorChangeNode* panel;
    u8* model;
    s32 step;
    void* sound;
    MapUnitEffectNode* fx;
    fx = (MapUnitEffectNode*)(fn_80053C30((u8*)lbl_80278E24 + 0x1c1, (u32)mapUnitTransform));
    fn_800536B0((u8*)fx, mapUnitTransform->unit->figure.pos[0],
                mapUnitTransform->unit->figure.pos[1],
                mapUnitTransform->unit->figure.pos[2] - lbl_8036ACFC);
    ((MapEffectState*)fx->state)->placementHook = (void*)fn_80185B94;
    fn_80053658((u8*)fx, 0, mapUnitTransform);
    ((MapEffectState*)fx->state)->layer = 0x4;
    step = 0x10 / mapUnitTransform->speed;
    model = (u8*)mapUnitTransform->unit;
    ((MapUnitNodeKey*)ctx)->key = model;
    fn_8000A388((u8*)lbl_80295AE8, (void*)fn_80185078, ctx);
    panel = (MapUnitColorChangeNode*)(fn_8000CA64((u8*)lbl_80295AE8, (s32)mapUnitTransform));
    panel->unit = (struct Unit*)model;
    panel->frames = step;
    *(u32*)colour = fn_80052B30(3);
    panel->to[0] = colour[0];
    panel->to[1] = colour[1];
    panel->to[2] = colour[2];
    panel->to[3] = colour[3];
    panel->from[0] = ((Unit*)model)->figure.actor.colour[0];
    panel->from[1] = ((Unit*)model)->figure.actor.colour[1];
    panel->from[2] = ((Unit*)model)->figure.actor.colour[2];
    panel->from[3] = ((Unit*)model)->figure.actor.colour[3];
    mapUnitTransform->spare = 0;
    sound = fn_80185BD4(mapUnitTransform->unit);
    if (sound != 0) {
        fn_80147578(sound, 0x64, mapUnitTransform->unit->figure.pos[0],
                    mapUnitTransform->unit->figure.pos[1],
                    mapUnitTransform->unit->figure.pos[2]);
        ConsolePrintf((u8*)lbl_80278E24 + 0x1cb, sound);
    }
}
#pragma dont_inline off
#pragma dont_inline on

extern "C" void fn_801857F0(void* mapUnitTransformNode) {
    if (fn_8004BF80(((MapUnitTransformNode*)mapUnitTransformNode)->unit))
        fn_8000C188((u8*)mapUnitTransformNode);
}
#pragma dont_inline off

static inline void startAnimRecord(void* obj, s32 kind, s32 frames, void* owner) {
    MapUnitBlendNode* rec;
    AnimClip* cam;
    ActorNode* part;
    AnimClip* node;
    s32 turn;
    f32 home;

    if (frames == 0 || fn_80060440((u8*)obj + 0x1c) >= 4) {
        fn_8004FE98((u8*)obj, kind);
        return;
    }
    rec = (MapUnitBlendNode*)fn_8000CA64((u8*)lbl_80295A00, (s32)owner);
    *(void**)&rec->unit = obj;
    *(s32*)&rec->actor = (s32)obj + 0x1c;
    rec->motion = kind;
    rec->frames = frames;
    rec->frame = 0;
    cam = (AnimClip*)fn_800639B4(fn_800506E0((void*)rec->unit, kind));
    turn = 0;
    switch (kind) {
    case 8:
    case 0:
    case 1:
    case 0xf:
        part = rec->actor;
        node = (AnimClip*)part->clip;
        if (node != 0) {
            home = (f32)(s32) node->startFrame;
            turn = (s32)fn_80059F64((f32)(s32) cam->startFrame,
                                    (f32)(s32) cam->endFrame,
                                    (f32)(s32) node->endFrame - home,
                                    part->frame - home);
        }
        break;
    }
    fn_8005FC74((void*)rec->actor, cam, 1);
    fn_8005FEE8((void*)rec->actor, (f32)(s32)turn);
    fn_8004FE90((void*)rec->unit, (u8)rec->motion);
}

static inline void startAnim(void* obj, s32 kind, s32 frames, void* owner) {
    u8 slotB[56];
    u8 slotA[56];
    s32 lvl;

    if ((u8)fn_8004C0F0(obj) == 0) {
        return;
    }
    ((MapUnitNodeKey*)slotA)->key = obj;
    fn_8000A388((u8*)lbl_80295A00, (void*)fn_80185078, slotA);
    ((MapUnitNodeKey*)slotB)->key = obj;
    fn_8000A388((u8*)lbl_80295A20, (void*)fn_80185078, slotB);
    lvl = ((AnimData*)fn_800508C4(obj))->pace;
    if (lvl > 0x14) {
        if (lvl > 0x28) {
            frames = frames << 1;
        } else {
            frames += fn_80059F64(lbl_8036ACEC, (f32)(s32)frames, lbl_8036ACF0,
                           (f32)(s32)(lvl - 0x14));
        }
    }
    startAnimRecord(obj, kind, frames, owner);
}

#pragma opt_common_subs off
extern "C" void fn_80185830(MapUnitTransformNode* mapUnitTransform) {
    u8 ctx[52];
    void* owner;
    void* model;
    mapUnitTransform->speed = 1;
    if (mapUnitTransform->play != 0) {
        if ((u8)fn_800504FC(mapUnitTransform->unit, 0xa) != 0) {
            model = mapUnitTransform->unit;
            owner = mapUnitTransform;
            ((MapUnitNodeKey*)ctx)->key = model;
            fn_8000A388((u8*)lbl_80295A40, (void*)fn_80185078, ctx);
            if (mapUnitTransform == 0) {
                owner = (void*)0x3;
            }
            ((MapUnitFlagNode*)fn_8000CAF0((u8*)lbl_80295A40, (u32)owner))->unit = (struct Unit*)model;
            model = mapUnitTransform->unit;
            startAnim(model, 0xa, 0x10, 0);
            fn_80059208((void*)fn_80185AF4, mapUnitTransform);
            return;
        }
        fn_8000C070((u8*)mapUnitTransform, 0);
        return;
    }
    fn_8000C070((u8*)mapUnitTransform, 1);
}
#pragma opt_common_subs reset

#pragma dont_inline off
#pragma dont_inline on

extern "C" void fn_80185A64(MapUnitTransformNode* mapUnitTransform) {
    Unit* model;

    if (mapUnitTransform->play != 0) {
        fn_800558D8((u8*)lbl_80278E24 + 0x1c1);
        if ((u8)fn_800504FC(mapUnitTransform->unit, 0xa) != 0) {
            fn_8004FC70(mapUnitTransform->unit, 0xa);
        }
    }
    model = (Unit*)mapUnitTransform->unit;
    model->figure.animFlags = model->figure.animFlags | 0x4;
    fn_8004F5EC(mapUnitTransform->unit, 0);
    model = (Unit*)mapUnitTransform->unit;
    model->figure.animFlags = model->figure.animFlags & ~0x4u;
}
#pragma dont_inline off
#pragma dont_inline on

extern "C" void fn_80185AF4(MapUnitTransformNode* mapUnitTransform) {
    u8* pad;
    u32 held;
    if (mapUnitTransform->fastForward == 0) {
        return;
    }
    pad = (u8*)lbl_80367240;
    held = *(u32*)(pad + 0x4);
    if (mapUnitTransform->speed == 1) {
        if ((held & 0x100) == 0) {
            return;
        }
        mapUnitTransform->speed = 2;
        mapUnitTransform->unit->figure.actor.speed = (f32)(s32) mapUnitTransform->speed;
    } else {
        if ((held & 0x100) != 0) {
            return;
        }
        mapUnitTransform->speed = 1;
        mapUnitTransform->unit->figure.actor.speed = (f32)(s32) mapUnitTransform->speed;
    }
}
#pragma dont_inline off
#pragma dont_inline on

extern "C" s32 fn_80185B94(void* node) {
    MapEffectState* screen = (MapEffectState*)((MapUnitEffectNode*)node)->state;
    ((ActorNode*)screen->actor)->speed =
        (f32)(s32)((MapUnitTransformNode*)screen->slots[0])->speed;
    return 0;
}
#pragma dont_inline off
#pragma dont_inline on

extern "C" u8* fn_80185BD4(Unit* unit) {
    void* rec;
    u8* name;
    rec = (((JobData*)unit->job)->nextClass != 0)
              ? ((void*)fn_8000D354((u8*)(((JobData*)unit->job)->nextClass)))
              : 0;
    if (rec == 0) {
        return 0;
    }
    name = *(u8**)rec;
    if (strcmp((const u8*)((u8*)lbl_80278E24 + 0x1df), (const u8*)name) == 0) {
        return (u8*)lbl_80278E24 + 0x1e8;
    }
    if (strcmp((const u8*)((u8*)lbl_80278E24 + 0x1fd), (const u8*)name) == 0) {
        return (u8*)lbl_80278E24 + 0x207;
    }
    if (strcmp((const u8*)((u8*)lbl_80278E24 + 0x21d), (const u8*)name) == 0) {
        return (u8*)lbl_80278E24 + 0x225;
    }
    if (strcmp((const u8*)((u8*)lbl_80278E24 + 0x239), (const u8*)name) == 0) {
        return (u8*)lbl_80278E24 + 0x225;
    }
    if (strcmp((const u8*)((u8*)lbl_80278E24 + 0x243), (const u8*)name) == 0) {
        return (u8*)lbl_80278E24 + 0x253;
    }
    if (strcmp((const u8*)((u8*)lbl_80278E24 + 0x26a), (const u8*)name) == 0) {
        return (u8*)lbl_80278E24 + 0x253;
    }
    if (strcmp((const u8*)((u8*)lbl_80278E24 + 0x27c), (const u8*)name) == 0) {
        return (u8*)lbl_80278E24 + 0x253;
    }
    if (strcmp((const u8*)((u8*)lbl_80278E24 + 0x28c), (const u8*)name) == 0) {
        return (u8*)lbl_80278E24 + 0x253;
    }
    if (strcmp((const u8*)((u8*)lbl_80278E24 + 0x29e), (const u8*)name) == 0) {
        return (u8*)lbl_80278E24 + 0x253;
    }
    if (strcmp((const u8*)((u8*)lbl_80278E24 + 0x2ac), (const u8*)name) == 0) {
        return (u8*)lbl_80278E24 + 0x253;
    }
    if (strcmp((const u8*)((u8*)lbl_80278E24 + 0x2bc), (const u8*)name) == 0) {
        return (u8*)lbl_80278E24 + 0x2c5;
    }
    if (strcmp((const u8*)((u8*)lbl_80278E24 + 0x2da), (const u8*)name) == 0) {
        return (u8*)lbl_80278E24 + 0x2c5;
    }
    if (strcmp((const u8*)((u8*)lbl_80278E24 + 0x2e7), (const u8*)name) == 0) {
        return (u8*)lbl_80278E24 + 0x2f0;
    }
    if (strcmp((const u8*)((u8*)lbl_80278E24 + 0x305), (const u8*)name) == 0) {
        return (u8*)lbl_80278E24 + 0x2f0;
    }
    if (strcmp((const u8*)((u8*)lbl_80278E24 + 0x312), (const u8*)name) == 0) {
        return (u8*)lbl_80278E24 + 0x31c;
    }
    if (strcmp((const u8*)((u8*)lbl_80278E24 + 0x332), (const u8*)name) == 0) {
        return (u8*)lbl_80278E24 + 0x31c;
    }
    if (strcmp((const u8*)((u8*)lbl_80278E24 + 0x33e), (const u8*)name) == 0) {
        return (u8*)lbl_80278E24 + 0x31c;
    }
    if ((u8)fn_80105BC0((u8*)rec + 0x1c, SKILL_LYCANTHROPE) != 0) {
        ConsoleSetVisible(0);
    }
    return 0;
}
#pragma dont_inline off
#pragma dont_inline on

extern "C" void fn_80185F40(MapUnitWarpNode* mapUnitWarp) {
    u8 ctx[68];
    u8 colour[4];
    MapUnitColorChangeNode* panel;
    u8* rec;
    if (fn_8005F9B8(((MapEffectState*)((MapUnitEffectNode*)mapUnitWarp->effect)->state)->actor, 0) == 0) {
        return;
    }
    rec = (u8*)mapUnitWarp->unit;
    ((MapUnitNodeKey*)ctx)->key = rec;
    fn_8000A388((u8*)lbl_80295AE8, (void*)fn_80185078, ctx);
    panel = (MapUnitColorChangeNode*)(fn_8000CA64((u8*)lbl_80295AE8, (s32)0));
    panel->unit = (struct Unit*)rec;
    panel->frames = 0x10;
    *(u32*)colour = fn_80052B30(0);
    panel->to[0] = colour[0];
    panel->to[1] = colour[1];
    panel->to[2] = colour[2];
    panel->to[3] = colour[3];
    panel->from[0] = ((Unit*)rec)->figure.actor.colour[0];
    panel->from[1] = ((Unit*)rec)->figure.actor.colour[1];
    panel->from[2] = ((Unit*)rec)->figure.actor.colour[2];
    panel->from[3] = ((Unit*)rec)->figure.actor.colour[3];
    fn_8000C188((u8*)mapUnitWarp);
}
#pragma dont_inline off
#pragma dont_inline on

extern "C" void fn_80186028(MapUnitWarpNode* mapUnitWarp) {
    Unit* p = (Unit*)mapUnitWarp->unit;
    fn_800536B0(mapUnitWarp->effect, p->figure.pos[0], p->figure.pos[1], p->figure.pos[2]);
    void* q = ((MapEffectState*)((MapUnitEffectNode*)mapUnitWarp->effect)->state)->actor;
    *(u32*)q &= ~0x40u;
}
#pragma dont_inline off
#pragma dont_inline on

extern "C" void fn_80186080(MapUnitWarpNode* mapUnitWarp) {
    switch (mapUnitWarp->flags & 0x5) {
    case 0:
    case 1:
        fn_80050C50(mapUnitWarp->unit,
                    lbl_8036ACD8 + (f32)(s32) mapUnitWarp->col,
                    lbl_8036ACD8 + (f32)(s32) mapUnitWarp->row);
        fn_80050BCC(mapUnitWarp->unit, 0);
        if ((mapUnitWarp->flags & 0x10) != 0) {
            fn_8004BE88(mapUnitWarp->unit, 0);
        }
        break;
    case 4:
        fn_8000C070((u8*)mapUnitWarp, 2);
        break;
    }
}
#pragma dont_inline off
#pragma dont_inline on

extern "C" void fn_8018614C(MapUnitWarpNode* mapUnitWarp) {
    u8 ctx[68];
    u8 colour[4];
    MapUnitColorChangeNode* panel;
    u8* rec;
    u32* flags = *(u32**)(((MapUnitEffectNode*)mapUnitWarp->effect)->state + 0x5c);
    if (fn_8005F9B8(flags, 0) != 0) {
        rec = (u8*)mapUnitWarp->unit;
        ((MapUnitNodeKey*)ctx)->key = rec;
        fn_8000A388((u8*)lbl_80295AE8, (void*)fn_80185078, ctx);
        panel = (MapUnitColorChangeNode*)(fn_8000CA64((u8*)lbl_80295AE8, (s32)0));
        panel->unit = (struct Unit*)rec;
        panel->frames = 0x10;
        *(u32*)colour = fn_80052B30(3);
        panel->to[0] = colour[0];
        panel->to[1] = colour[1];
        panel->to[2] = colour[2];
        panel->to[3] = colour[3];
        panel->from[0] = ((Unit*)rec)->figure.actor.colour[0];
        panel->from[1] = ((Unit*)rec)->figure.actor.colour[1];
        panel->from[2] = ((Unit*)rec)->figure.actor.colour[2];
        panel->from[3] = ((Unit*)rec)->figure.actor.colour[3];
    }
    if (fn_8005F9B8(flags, 8) != 0) {
        *flags = *flags | 0x40;
        fn_8000C188((u8*)mapUnitWarp);
    }
}
#pragma dont_inline off
#pragma dont_inline on

extern "C" void fn_80186260(MapUnitWarpNode* mapUnitWarp) {
    void* model = ((MapEffectState*)((MapUnitEffectNode*)mapUnitWarp->effect)->state)->actor;
    if (model == 0) {
        return;
    }
    switch (mapUnitWarp->flags & 0x5) {
    case 1: {

        s32 frame = fn_8005F894(model, 8);

        fn_8005FEE8(model, (f32)frame);
        fn_8000C070((u8*)mapUnitWarp, 1);
        break;
    }
    default:
        fn_8000C070((u8*)mapUnitWarp, 0);
        break;
    }
    if ((mapUnitWarp->flags & 0x10) != 0) {
        fn_8004BE88(mapUnitWarp->unit, 0);
    }
}
#pragma dont_inline off
#pragma dont_inline on

extern "C" void fn_80186318(MapUnitWarpNode* mapUnitWarp) {
    Unit* model = (Unit*)mapUnitWarp->unit;
    u8* which;
    f32 x = model->figure.pos[0];
    f32 y = model->figure.pos[1];
    f32 z = model->figure.pos[2];
    which = (u8*)lbl_80278E24 + 0x357;
    if ((mapUnitWarp->flags & 0x20) != 0) {
        which = (u8*)lbl_80278E24 + 0x34c;
    }
    mapUnitWarp->effect = (u8*)fn_80053C30(which, (u32)mapUnitWarp);
    fn_800536B0(mapUnitWarp->effect, x, y, z);
}
#pragma dont_inline off
#pragma dont_inline on

extern "C" void fn_801863BC(void* mapUnitWarpNode) {
    void* s = (u8*)lbl_80278E24 + 0x357;
    if (((MapUnitWarpNode*)mapUnitWarpNode)->flags & 0x20)
        s = (u8*)lbl_80278E24 + 0x34c;
    fn_800558D8(s);
}
#pragma dont_inline off

#pragma opt_common_subs off
extern "C" void fn_801863F8(void* mapUnitDropOffNode) {
    startAnim(((MapUnitDropOffNode*)mapUnitDropOffNode)->rescued, 0, 0x10, mapUnitDropOffNode);
}
#pragma opt_common_subs reset

#pragma dont_inline off
#pragma dont_inline on

extern "C" void fn_80186648(MapUnitDropOffNode* mapUnitDropOff) {
    u8* bar;
    s32 shade;
    f32 across;
    mapUnitDropOff->timer = mapUnitDropOff->timer + lbl_8036ACF8;
    bar = (u8*)mapUnitDropOff->rescued + 0x1c;
    shade = (s32)fn_8005A028(2, lbl_8036ACEC, lbl_8036AD00, lbl_8036ACF4, mapUnitDropOff->timer);
    across = fn_8005A028(2, mapUnitDropOff->fromX, lbl_8036ACD8 + (f32)(s32) mapUnitDropOff->col, lbl_8036ACF4, mapUnitDropOff->timer);
    f32 down = fn_8005A028(2, mapUnitDropOff->fromY, lbl_8036ACD8 + (f32)(s32) mapUnitDropOff->row, lbl_8036ACF4, mapUnitDropOff->timer);
    fn_80050C50(mapUnitDropOff->rescued, across, down);
    fn_8005F7B0(bar, (u8)shade);
    if (mapUnitDropOff->timer == lbl_8036ACF4) {
        fn_8000C188((u8*)mapUnitDropOff);
    }
}
#pragma dont_inline off

#pragma opt_common_subs off
extern "C" void fn_80186780(void* mapUnitDropOffNode) {
    startAnim(((MapUnitDropOffNode*)mapUnitDropOffNode)->rescued, 1, 0x4, 0);
}
#pragma opt_common_subs reset

#pragma dont_inline off
#pragma dont_inline on

extern "C" void fn_801869D0(MapUnitDropOffNode* mapUnitDropOff) {
    u8 firstCtx[56];
    u8 secondCtx[56];
    Unit* model;
    MapUnitRotationNode* rec;
    f32 want;
    mapUnitDropOff->timer = lbl_8036ACEC;
    mapUnitDropOff->fromX = mapUnitDropOff->rescuer->figure.pos[0];
    mapUnitDropOff->fromY = mapUnitDropOff->rescuer->figure.pos[1];
    fn_80050C50(mapUnitDropOff->rescued, mapUnitDropOff->fromX,
                mapUnitDropOff->fromY);
    model = (Unit*)(mapUnitDropOff->rescuer);
    want = fn_8004BDA8((u8*)model, lbl_8036ACD8 + (f32)(s32) mapUnitDropOff->col,
                       lbl_8036ACD8 + (f32)(s32) mapUnitDropOff->row);
    ((MapUnitNodeKey*)firstCtx)->key = (u8*)model;
    fn_8000A388((u8*)lbl_80295A78, (void*)fn_80185078, firstCtx);
    if (want != (f32)(s32) model->figure.heading / lbl_8036ACE8) {
        rec = (MapUnitRotationNode*)(fn_8000CA64((u8*)lbl_80295A78, (s32)mapUnitDropOff));
        rec->unit = model;
        rec->heading = want;
        rec->frames = 0x10;
    }
    model = (Unit*)(mapUnitDropOff->rescued);
    want = fn_8004BDA8((u8*)model, lbl_8036ACD8 + (f32)(s32) mapUnitDropOff->col,
                       lbl_8036ACD8 + (f32)(s32) mapUnitDropOff->row);
    ((MapUnitNodeKey*)secondCtx)->key = (u8*)model;
    fn_8000A388((u8*)lbl_80295A78, (void*)fn_80185078, secondCtx);
    if (want != (f32)(s32) model->figure.heading / lbl_8036ACE8) {
        rec = (MapUnitRotationNode*)(fn_8000CA64((u8*)lbl_80295A78, (s32)mapUnitDropOff));
        rec->unit = model;
        rec->heading = want;
        rec->frames = 0x10;
    }
}
#pragma dont_inline off

#pragma opt_common_subs off
extern "C" void fn_80186BC0(void* mapUnitRescueNode) {
    startAnim(((MapUnitRescueNode*)mapUnitRescueNode)->rescued, 0, 0x2, mapUnitRescueNode);
}
#pragma opt_common_subs reset

#pragma dont_inline off
#pragma dont_inline on

extern "C" void fn_80186E10(MapUnitRescueNode* mapUnitRescue) {
    u8* bar;
    s32 shade;
    f32 across;
    f32 down;
    mapUnitRescue->timer = mapUnitRescue->timer + lbl_8036ACF8;
    bar = (u8*)mapUnitRescue->rescued + 0x1c;
    shade = (s32)fn_8005A028(2, lbl_8036AD00, lbl_8036ACEC, lbl_8036ACF4, mapUnitRescue->timer);
    across = fn_8005A028(2, mapUnitRescue->fromX, mapUnitRescue->rescuer->figure.pos[0], lbl_8036ACF4, mapUnitRescue->timer);
    down = fn_8005A028(2, mapUnitRescue->fromY, mapUnitRescue->rescuer->figure.pos[1], lbl_8036ACF4, mapUnitRescue->timer);
    fn_80050C50(mapUnitRescue->rescued, across, down);
    fn_8005F7B0(bar, (u8)shade);
    if (mapUnitRescue->timer == lbl_8036ACF4) {
        fn_8000C188((u8*)mapUnitRescue);
    }
}
#pragma dont_inline off

#pragma opt_common_subs off
extern "C" void fn_80186F0C(void* mapUnitRescueNode) {
    startAnim(((MapUnitRescueNode*)mapUnitRescueNode)->rescued, 1, 0x4, 0);
}
#pragma opt_common_subs reset

#pragma dont_inline off
#pragma dont_inline on

extern "C" void fn_8018715C(MapUnitRescueNode* mapUnitRescue) {
    u8 firstCtx[56];
    u8 secondCtx[56];
    Unit* model;
    MapUnitRotationNode* rec;
    f32 want;
    mapUnitRescue->timer = lbl_8036ACEC;
    mapUnitRescue->fromX = mapUnitRescue->rescued->figure.pos[0];
    mapUnitRescue->fromY = mapUnitRescue->rescued->figure.pos[1];
    model = (Unit*)(mapUnitRescue->rescuer);
    if (mapUnitRescue->rescued != 0) {
        want = fn_8004BE18((u8*)model, mapUnitRescue->rescued);
        ((MapUnitNodeKey*)firstCtx)->key = (u8*)model;
        fn_8000A388((u8*)lbl_80295A78, (void*)fn_80185078, firstCtx);
        if (want != (f32)(s32) model->figure.heading / lbl_8036ACE8) {
            rec = (MapUnitRotationNode*)(fn_8000CA64((u8*)lbl_80295A78, (s32)mapUnitRescue));
            rec->unit = model;
            rec->heading = want;
            rec->frames = 0x10;
        }
    }
    model = (Unit*)(mapUnitRescue->rescued);
    if (mapUnitRescue->rescuer != 0) {
        want = fn_8004BE18((u8*)model, mapUnitRescue->rescuer);
        ((MapUnitNodeKey*)secondCtx)->key = (u8*)model;
        fn_8000A388((u8*)lbl_80295A78, (void*)fn_80185078, secondCtx);
        if (want != (f32)(s32) model->figure.heading / lbl_8036ACE8) {
            rec = (MapUnitRotationNode*)(fn_8000CA64((u8*)lbl_80295A78, (s32)mapUnitRescue));
            rec->unit = model;
            rec->heading = want;
            rec->frames = 0x10;
        }
    }
}
#pragma dont_inline off
#pragma dont_inline on

extern "C" void fn_801872CC(MapUnitShoveNode* mapUnitShove) {
    if (mapUnitShove->finished == 0) {
        fn_8004FE98((u8*)(mapUnitShove->unit), 0);
        if (mapUnitShove->target != 0)
            fn_8004FE98((u8*)(mapUnitShove->target), 0);
    }
    if (mapUnitShove->landedCalled == 0) {
        void (*f)(void*) = mapUnitShove->landed;
        if (f != 0)
            f(mapUnitShove->landedArg);
    }
}
#pragma dont_inline off

#pragma opt_common_subs off
extern "C" void fn_80187344(MapUnitShoveNode* mapUnitShove) {
    void* rider;
    startAnim(mapUnitShove->unit, 0, 0x10, mapUnitShove);
    rider = mapUnitShove->target;
    if (rider != 0) {
        startAnim(rider, 0, 0x10, mapUnitShove);
    }
    mapUnitShove->finished = 1;
}
#pragma opt_common_subs reset

#pragma opt_common_subs reset

#pragma dont_inline off

static inline s32 stepSquaresMoved(MapUnitShoveNode* mapUnitShove) {
    s32 n = 0;
    n += fn_80230BCC(mapUnitShove->aimCol - mapUnitShove->hitCol);
    n += fn_80230BCC(mapUnitShove->aimRow - mapUnitShove->hitRow);
    return n;
}

#pragma dont_inline off

static inline f32 modelX(Unit* model) {
    return model->figure.pos[0];
}

static inline f32 modelY(Unit* model) {
    return model->figure.pos[1];
}

extern "C" void fn_801877C4(MapUnitShoveNode* mapUnitShove) {
    Vec3 pos;
    u32 colour;
    Unit* fx;
    void* node;
    void* owner;
    void* obj;
    u8* name;
    void (*done)(void*);
    f32 face;
    s32 across;
    s32 down;
    if ((u8)fn_8005F9B8(&mapUnitShove->unit->figure.actor, 0) != 0) {
        fx = (Unit*)mapUnitShove->target;
        if (fx != 0) {
            pos.x = fx->figure.pos[0];
            pos.y = fx->figure.pos[1];
            pos.z = fx->figure.pos[2];
            face = fn_8004BE18(mapUnitShove->unit, (u8*)fx);
            startAnim(mapUnitShove->target, 9, 2, mapUnitShove);
            fn_80184688(mapUnitShove->target, 1, 2, mapUnitShove);
            ((void*)fn_8000CAF0((u8*)s_mapUnitPushNodeDesc, (u32)mapUnitShove));
        } else {
            pos.x = lbl_8036ACD8 + (f32)(s32)mapUnitShove->aimCol;
            pos.y = lbl_8036ACD8 + (f32)(s32)mapUnitShove->aimRow;
            pos.z = fn_80023430((u8*)lbl_802CA518, pos.x, pos.y);
            face = fn_80059440(modelX((Unit*)(mapUnitShove->unit)), modelY((Unit*)(mapUnitShove->unit)), pos.x, pos.y);
        }
        across = stepSquaresMoved(mapUnitShove);
        name = (u8*)lbl_80278E24 + 0x371;
        if (across >= 2) {
            name = (u8*)lbl_80278E24 + 0x360;
        }
        obj = fn_80053C30(name, (u32)mapUnitShove);
        fn_800536B0(obj, pos.x, pos.y, pos.z);
        ((MapEffectState*)((MapUnitEffectNode*)obj)->state)->heading = face;
        done = mapUnitShove->landed;
        if (done != 0) {
            done(mapUnitShove->landedArg);
            mapUnitShove->landedCalled = 1;
        }
        fn_80147578((u8*)lbl_80278E24 + 0x37c, 0x64, pos.x, pos.y, pos.z);
        fn_8018CFA4((void*)0xf, 6, (void*)0x2, 0, mapUnitShove);
        fn_80025624(lbl_80367240, 8);
        fn_8000C188((u8*)mapUnitShove);
    } else if ((u8)fn_8004BF80(mapUnitShove->unit) != 0) {
        ConsoleSetVisible(0);
        fn_8000C188((u8*)mapUnitShove);
    }
}

#pragma dont_inline reset

#pragma opt_common_subs reset

#pragma dont_inline off
#pragma dont_inline on
#pragma opt_propagation off

#pragma opt_propagation off
extern "C" void fn_80187BD4(void* mapUnitShoveNode) {
    u8 deepCtx[56];
    u8 shallowCtx[56];
    u8* model = (u8*)((MapUnitShoveNode*)mapUnitShoveNode)->unit;
    MapUnitBlendNode* rec;
    s32 step;
    s32 depth;
    step = 0x8;
    if ((u8)fn_8004C0F0(model) == 0) {
        return;
    }
    ((MapUnitNodeKey*)deepCtx)->key = model;
    fn_8000A388((u8*)lbl_80295A00, (void*)fn_80185078, deepCtx);
    ((MapUnitNodeKey*)shallowCtx)->key = model;
    fn_8000A388((u8*)lbl_80295A20, (void*)fn_80185078, shallowCtx);
    depth = ((AnimData*)fn_800508C4(model))->pace;
    if (depth > 0x14) {
        if (depth > 0x28) {
            step = step << 1;
        } else {
            step = (s32)((f32)(s32)step +
                         fn_80059F64(lbl_8036ACEC, lbl_8036AD0C, lbl_8036ACF0,
                                     (f32)(s32)(depth - 0x14)));
        }
    }
    if (step == 0 || fn_80060440(model + 0x1c) >= 0x4) {
        fn_8004FE98(model, 0x6);
        return;
    }
    rec = (MapUnitBlendNode*)(fn_8000CA64((u8*)lbl_80295A00, (s32)0));
    rec->unit = (struct Unit*)model;
    rec->actor = (ActorNode*)(model + 0x1c);
    rec->motion = 0x6;
    rec->frames = step;
    rec->frame = 0;
    fn_8005FC74(rec->actor, fn_800639B4(fn_800506E0(rec->unit, 0x6)), 1);
    fn_8005FEE8(rec->actor, lbl_8036ACEC);
    fn_8004FE90(rec->unit, (u8)(u32)rec->motion);
}
#pragma opt_propagation reset

#pragma opt_propagation reset

#pragma dont_inline off

static inline void* modelTurnGlideTo(Unit* obj, f32 want, s32 frames, void* owner) {
    u8 ctx[56];
    MapUnitRotationNode* rec;
    ((MapUnitNodeKey*)ctx)->key = obj;
    fn_8000A388((u8*)lbl_80295A78, (void*)fn_80185078, ctx);
    if (want == (f32)(s32) obj->figure.heading / lbl_8036ACE8) {
        return 0;
    }
    rec = (MapUnitRotationNode*)fn_8000CA64((u8*)lbl_80295A78, (s32)owner);
    *(void**)&rec->unit = obj;
    rec->heading = want;
    rec->frames = frames;
    return rec;
}

static inline void* modelTurnToSquareGlide(void* obj, s32 x, s32 y, s32 frames, void* owner) {
    return modelTurnGlideTo((Unit*)obj,
                             fn_8004BDA8(obj, lbl_8036ACD8 + (f32)(s32)x,
                                                   lbl_8036ACD8 + (f32)(s32)y),
                             frames, owner);
}

static inline void* modelTurnToObjectGlide(void* obj, void* target, s32 frames, void* owner) {
    if (target == 0) {
        return 0;
    }
    return modelTurnGlideTo((Unit*)obj, fn_8004BE18(obj, target), frames, owner);
}

extern "C" void fn_80187D70(MapUnitShoveNode* mapUnitShove) {
    s32 across;
    u8* sound;
    mapUnitShove->spare = lbl_8036ACEC;
    fn_8004FC70(mapUnitShove->unit, 6);
    if (mapUnitShove->target != 0) {
        modelTurnToObjectGlide(mapUnitShove->unit, mapUnitShove->target, 0x10, mapUnitShove);
        mapUnitShove->hitCol = (s32)mapUnitShove->target->figure.pos[0];
        mapUnitShove->hitRow = (s32)mapUnitShove->target->figure.pos[1];
        fn_8004FC70(mapUnitShove->target, 9);
    } else {
        modelTurnToSquareGlide(mapUnitShove->unit, mapUnitShove->aimCol,
                                 mapUnitShove->aimRow, 0x10, mapUnitShove);
        mapUnitShove->hitCol = *(u8*)&mapUnitShove->aimCol;
        mapUnitShove->hitRow = *(u8*)&mapUnitShove->aimRow;
    }
    across = stepSquaresMoved(mapUnitShove);
    sound = (u8*)lbl_80278E24 + 0x371;
    if (across >= 2) {
        sound = (u8*)lbl_80278E24 + 0x360;
    }
    fn_800558D8(sound);
}
#pragma dont_inline off

#pragma opt_common_subs off
extern "C" void fn_80187FBC(void* mapUnitPushNode) {
    startAnim((u8*)((MapUnitShoveNode*)((MapUnitPushNode*)mapUnitPushNode)->node.parent)->target, 0, 0x10, 0);
}
#pragma opt_common_subs reset

#pragma dont_inline off
#pragma dont_inline on

extern "C" void fn_8018820C(MapUnitPushNode* mapUnitPush) {
    MapUnitShoveNode* rec = (MapUnitShoveNode*)(mapUnitPush->node.parent);
    f32 across;
    f32 down;
    mapUnitPush->frame = mapUnitPush->frame + 1;
    across = fn_8005A028(2, lbl_8036ACD8 + (f32)(s32) rec->hitCol, lbl_8036ACD8 + (f32)(s32) rec->aimCol, lbl_8036AD0C, (f32)(s32) mapUnitPush->frame);
    down = fn_8005A028(2, lbl_8036ACD8 + (f32)(s32) rec->hitRow, lbl_8036ACD8 + (f32)(s32) rec->aimRow, lbl_8036AD0C, (f32)(s32) mapUnitPush->frame);
    fn_80050C50(rec->target, across, down);
    if (mapUnitPush->frame >= 0x8) {
        fn_8000C188((u8*)mapUnitPush);
    }
}
#pragma dont_inline off

#pragma opt_propagation off
extern "C" void fn_80188368(MapUnitPushNode* mapUnitPush) {
    u8 deepCtx[56];
    u8 shallowCtx[56];
    u8* model;
    MapUnitBlendNode* rec;
    s32 step;
    s32 depth;
    model = (u8*)((MapUnitShoveNode*)mapUnitPush->node.parent)->target;
    step = 0x2;
    if ((u8)fn_8004C0F0(model) != 0) {
        ((MapUnitNodeKey*)deepCtx)->key = model;
        fn_8000A388((u8*)lbl_80295A00, (void*)fn_80185078, deepCtx);
        ((MapUnitNodeKey*)shallowCtx)->key = model;
        fn_8000A388((u8*)lbl_80295A20, (void*)fn_80185078, shallowCtx);
        depth = ((AnimData*)fn_800508C4(model))->pace;
        if (depth > 0x14) {
            if (depth > 0x28) {
                step = step << 1;
            } else {
                step = (s32)((f32)(s32)step +
                             fn_80059F64(lbl_8036ACEC, lbl_8036AD08, lbl_8036ACF0,
                                         (f32)(s32)(depth - 0x14)));
            }
        }
        if (step == 0 || fn_80060440(model + 0x1c) >= 0x4) {
            fn_8004FE98(model, 0x9);
        } else {
            rec = (MapUnitBlendNode*)(fn_8000CA64((u8*)lbl_80295A00, (s32)0));
            rec->unit = (struct Unit*)model;
            rec->actor = (ActorNode*)(model + 0x1c);
            rec->motion = 0x9;
            rec->frames = step;
            rec->frame = 0;
            fn_8005FC74(rec->actor, fn_800639B4(fn_800506E0(rec->unit, 0x9)), 1);
            fn_8005FEE8(rec->actor, lbl_8036ACEC);
            fn_8004FE90(rec->unit, (u8)(u32)rec->motion);
        }
    }
    mapUnitPush->frame = 0;
}
#pragma opt_propagation reset
#pragma dont_inline on

#pragma dont_inline off
#pragma dont_inline on

#pragma dont_inline off
#pragma dont_inline on

struct WalkNode {
      s32 index;
      f32 height;
      f32 ground;
};

struct WalkRecord {
      u8 pad00[0x30];
      void* model;
      u8 pad34[0x1e];
      u16 flags;
      u8* steps;
      u8 pad58[0x14];
      WalkNode* route;
};

extern "C" void fn_8018851C(void* walkRecord) {
    u8* steps;
    WalkNode* cur;
    WalkRecord* self;
    f32 zero;
    WalkNode* prev;
    s32 col;
    s32 row;
    s32 lo;
    s32 k;
    s32 i;
    f32 drop;
    WalkNode* at;
    s32 j;
    s32 m;
    Unit* model;
    WalkNode* node;
    f32 half;
    if ((((WalkRecord*)walkRecord)->flags & 0x8000) == 0) {
        return;
    }
    self = (WalkRecord*)walkRecord;
    model = (Unit*)self->model;
    cur = self->route;
    prev = self->route;
    i = 0;
    steps = self->steps;
    half = lbl_8036ACD8;
    zero = 0.0f;
    col = (s32) model->figure.pos[0];
    row = (s32) model->figure.pos[1];
    for (i = 0; i < 0x80; i++) {
        cur->ground = fn_80023430((u8*)lbl_802CA518, half + (f32)(s32)col, half + (f32)(s32)row);
        cur->index = i;
        cur->height = cur->ground;
        drop = cur->height - prev->height;
        if (drop < zero) {
            for (j = prev->index + 1; j < cur->index; j++) {
                node = &self->route[j];
                node->height = fn_80059F64(prev->height, cur->height, (f32)(s32)(cur->index - prev->index),
                                    (f32)(s32)(node->index - prev->index));
            }
            prev = cur;
        }
        if (drop > zero) {
            if (*steps == 0x10) {
                lo = prev->index;
                for (k = cur->index; k >= lo; k--) {
                    node = &self->route[k];
                    if (cur->ground > node->ground) {
                        prev = node;
                        break;
                    }
                }
                for (m = prev->index + 1; m < cur->index; m++) {
                    at = &self->route[m];
                    at->height = fn_80059F64(prev->height, cur->height, (f32)(s32)(cur->index - prev->index),
                                        (f32)(s32)(at->index - prev->index));
                }
            } else {
                cur->height = prev->height;
            }
        }
        if (*steps == 0x10) {
            return;
        }
        switch ((s32)*steps) {
        case 8:
            row--;
            break;
        case 4:
            row++;
            break;
        case 1:
            col--;
            break;
        case 2:
            col++;
            break;
        }
        steps++;
        cur++;
    }
}

#pragma dont_inline off
#pragma dont_inline on

extern "C" void fn_80188820(UnitWalkNode* unitWalk) {
    void* cls;
    u8* sound;
    Unit* model;
    f32 x;
    f32 y;
    f32 z;
    sound = 0;
    cls = unitWalk->unit->job;
    if (((JobData*)cls)->moveType != 9) {
        return;
    }
    if (strcmp((const u8*)(*(void**)cls), (const u8*)((u8*)lbl_80278E24 + 0x3ab)) == 0) {
        sound = (u8*)lbl_80278E24 + 0x393;
    }
    if (strcmp((const u8*)(*(void**)cls), (const u8*)((u8*)lbl_80278E24 + 0x3bf)) == 0) {
        sound = (u8*)lbl_80278E24 + 0x393;
    }
    if (strcmp((const u8*)(*(void**)cls), (const u8*)((u8*)lbl_80278E24 + 0x3d2)) == 0) {
        sound = (u8*)lbl_80278E24 + 0x393;
    }
    if (strcmp((const u8*)(*(void**)cls), (const u8*)((u8*)lbl_80278E24 + 0x3ff)) == 0) {
        sound = (u8*)lbl_80278E24 + 0x3e7;
    }
    if (strcmp((const u8*)(*(void**)cls), (const u8*)((u8*)lbl_80278E24 + 0x410)) == 0) {
        sound = (u8*)lbl_80278E24 + 0x3e7;
    }
    if (strcmp((const u8*)(*(void**)cls), (const u8*)((u8*)lbl_80278E24 + 0x423)) == 0) {
        sound = (u8*)lbl_80278E24 + 0x3e7;
    }
    if (strcmp((const u8*)(*(void**)cls), (const u8*)((u8*)lbl_80278E24 + 0x434)) == 0) {
        sound = (u8*)lbl_80278E24 + 0x3e7;
    }
    if (strcmp((const u8*)(*(void**)cls), (const u8*)((u8*)lbl_80278E24 + 0x312)) == 0) {
        sound = (u8*)lbl_80278E24 + 0x447;
    }
    if (strcmp((const u8*)(*(void**)cls), (const u8*)((u8*)lbl_80278E24 + 0x332)) == 0) {
        sound = (u8*)lbl_80278E24 + 0x447;
    }
    if (strcmp((const u8*)(*(void**)cls), (const u8*)((u8*)lbl_80278E24 + 0x33e)) == 0) {
        sound = (u8*)lbl_80278E24 + 0x447;
    }
    if (strcmp((const u8*)(*(void**)cls), (const u8*)((u8*)lbl_80278E24 + 0x2e7)) == 0) {
        sound = (u8*)lbl_80278E24 + 0x45f;
    }
    if (strcmp((const u8*)(*(void**)cls), (const u8*)((u8*)lbl_80278E24 + 0x305)) == 0) {
        sound = (u8*)lbl_80278E24 + 0x45f;
    }
    if (strcmp((const u8*)(*(void**)cls), (const u8*)((u8*)lbl_80278E24 + 0x2bc)) == 0) {
        sound = (u8*)lbl_80278E24 + 0x477;
    }
    if (strcmp((const u8*)(*(void**)cls), (const u8*)((u8*)lbl_80278E24 + 0x2da)) == 0) {
        sound = (u8*)lbl_80278E24 + 0x477;
    }
    if (strcmp((const u8*)(((PersonData*)unitWalk->unit->person)->id), (const u8*)((u8*)lbl_80278E24 + 0x4a7)) == 0) {
        sound = (u8*)lbl_80278E24 + 0x48f;
    }
    if (sound != 0) {
        model = (Unit*)unitWalk->unit;
        x = model->figure.pos[0];
        y = model->figure.pos[1];
        z = model->figure.pos[2];
        ConsolePrintf((u8*)lbl_80278E24 + 0x4b3, sound);
        unitWalk->voice = fn_80147578(sound, 0x64, x, y, z);
    }
}
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off

static inline u8 fogOfWarActive(void) {
    u8 mode = lbl_80367289;
    u8 lit = 1;
    u8 small = (u8)(mode - 1) <= 1;
    if (small == 0) {
        lit = 0;
    }
    return lit;
}

extern "C" void fn_80188B4C(UnitWalkNode* unitWalk) {
    Unit* model;
    Unit* obj;
    s8 col;
    s32 pick;
    s16 angle;
    f32 want;
    u8 ctx[56];
    s32 alpha;
    if ((unitWalk->flags & 0x80) != 0) {
        s32 row;
        obj = (Unit*)unitWalk->unit;
        col = *(u8*)&obj->col;
        row = obj->row;
        fn_80050C90((u8*)obj);
        model = (Unit*)unitWalk->unit;
        switch (unitWalk->lastDir) {
        case 4:
            pick = 0;
            break;
        case 6:
            pick = 0x2d;
            break;
        case 2:
            pick = 0x5a;
            break;
        case 10:
            pick = 0x87;
            break;
        case 8:
            pick = 0xb4;
            break;
        case 9:
            pick = 0xe1;
            break;
        case 1:
            pick = 0x10e;
            break;
        case 5:
            pick = 0x13b;
            break;
        default:
            pick = 0;
            break;
        }
        angle = pick;
        want = (f32)(s32)angle;
        ((MapUnitNodeKey*)ctx)->key = (u8*)model;
        fn_8000A388((u8*)lbl_80295A78, (void*)fn_80185078, ctx);
        if (want != (f32)(s32) model->figure.heading / 5e+01f) {
            model->figure.heading = (s16)(s32)(5e+01f * want);
        }
        if (unitWalk->unit->figure.motion != 0) {
            fn_8004FE98((u8*)(unitWalk->unit), 0);
        }
        alpha = 0xff;
        if ((unitWalk->flags & 0x10) != 0) {
            alpha = 0xff;
        }
        if ((unitWalk->flags & 0x20) != 0) {
            alpha = 0;
        }
        if (fogOfWarActive() != 0 &&
            ((Team*)unitWalk->unit->team)->kind == 1 &&
            ((Map*)lbl_802CA518)->plane200d[col + (row << 6)] == 0) {
            alpha = 0;
        }
        fn_80050BCC(unitWalk->unit, alpha);
    }
    if (unitWalk->voice != -1) {
        ConsolePrintf((u8*)lbl_80278E24 + 0x4c3,
                    *(u32*) * (void**)((u8*)lbl_803301A8 +
                                       *(u8*)&unitWalk->voice * 0x30));
        fn_8014746C(*(u8*)&unitWalk->voice, 0xfa);
    }
    fn_800C4588((u8*)(unitWalk->steps));
    unitWalk->steps = 0;
    fn_800C4588((u8*)(unitWalk->heights));
    unitWalk->heights = 0;
}
#pragma dont_inline off
#pragma dont_inline on

extern "C" void fn_80188DBC(UnitWalkNode* unitWalk) {
    u8 ctx[56];
    u8* model;
    MapUnitRotationNode* rec;
    s16 angle;
    f32 want;
    if ((unitWalk->flags & 0xf) == 0) {
        return;
    }
    model = (u8*)unitWalk->unit;
    switch (unitWalk->lastDir) {
    case 4:
        angle = 0;
        break;
    case 6:
        angle = 0x2d;
        break;
    case 2:
        angle = 0x5a;
        break;
    case 10:
        angle = 0x87;
        break;
    case 8:
        angle = 0xb4;
        break;
    case 9:
        angle = 0xe1;
        break;
    case 1:
        angle = 0x10e;
        break;
    case 5:
        angle = 0x13b;
        break;
    default:
        angle = 0;
        break;
    }
    want = (f32)(s32)angle;
    ((MapUnitNodeKey*)ctx)->key = model;
    fn_8000A388((u8*)lbl_80295A78, (void*)fn_80185078, ctx);
    if (want == (f32)(s32) ((Unit*)model)->figure.heading / lbl_8036ACE8) {
        return;
    }
    rec = (MapUnitRotationNode*)(fn_8000CA64((u8*)lbl_80295A78, (s32)0));
    rec->unit = (struct Unit*)model;
    rec->heading = want;
    rec->frames = 0x10;
}
#pragma dont_inline off
#pragma dont_inline on

extern "C" void fn_80188EF4(UnitWalkNode* unitWalk) {
    u8* bar;
    f32 shade;
    f32 step = lbl_8036ACF8;
    unitWalk->frame = unitWalk->frame + step;
    if (unitWalk->frame >= unitWalk->span) {
        unitWalk->frame = unitWalk->span;
        fn_8000C188((u8*)unitWalk);
    }
    bar = (u8*)&unitWalk->unit->figure.actor;
    shade = fn_80059F64((f32)(u32) unitWalk->alphaFrom,
                        (f32)(u32) unitWalk->alphaTo, unitWalk->span,
                        unitWalk->frame);
    fn_8005F7B0(bar, (u8)(s32)shade);
}
#pragma dont_inline off
#pragma dont_inline on

static inline u8 walkFastForward(UnitWalkNode* self) {
    u32 opts;
    u32 pref;
    opts = ((PadRecord*)lbl_80367240)->buttons;
    if ((self->flags & 0x80) != 0) {
        return 0;
    }
    pref = ((u32)lbl_80330708.options[0] >> 5) & 1;
    if (pref == 1) {
        return 1;
    }
    if (lbl_80330708.playthrough >= 2 && (opts & 0x100) != 0) {
        return 1;
    }
    return 0;
}

static inline void* modelTurnApproach(Unit* obj, f32 want,
                                      s32 frames, void* speed) {
    u8 ctx[56];
    MapUnitRotationNode* rec;
    *(void**)(ctx + 0x30) = obj;
    fn_8000A388((u8*)lbl_80295A78, (void*)fn_80185078, ctx);
    if (want == (f32)(s32) obj->figure.heading / 50.0f) {
        return 0;
    }
    if (frames <= 0) {
        obj->figure.heading = (s16)(s32)(50.0f * want);
        return 0;
    }
    rec = (MapUnitRotationNode*)fn_8000CA64((u8*)lbl_80295A78, (s32)speed);
    *(void**)&rec->unit = obj;
    rec->heading = want;
    rec->frames = frames;
    return rec;
}

static inline u8 mapAnimSpeedQuick(u32 opts) {
    u8 slow = 0;

    if ((opts & 0x60000) != 0 && (opts & 0x40000) == 0) {
        slow = 1;
    }
    return slow;
}

static inline void modelProcessReplace(void* self, void* table) {
    u8 ctx[56];
    void* rec;
    void* owner = self;
    u8* model = (u8*)((UnitWalkNode*)self)->unit;
    ((MapUnitNodeKey*)ctx)->key = model;
    fn_8000A388(table, (void*)fn_80185078, ctx);
    if (self == 0) {
        owner = (void*)0x3;
    }
    rec = ((void*)fn_8000CAF0((u8*)table, (u32)owner));
    ((MapUnitFlagNode*)rec)->unit = (struct Unit*)model;
}

#pragma dont_inline off
extern "C" void fn_80188FAC(UnitWalkNode* unitWalk) {
    s32 col;
    s32 row;
    u8* cell;
    unitWalk->span = lbl_8036ACF4;
    unitWalk->frame = lbl_8036ACEC;
    unitWalk->alphaFrom = 0xff;
    unitWalk->alphaTo = 0xff;
    col = (s32) unitWalk->unit->figure.pos[0];
    row = (s32) unitWalk->unit->figure.pos[1];
    switch (unitWalk->flags & 0x30) {
    case 0x10:
        unitWalk->alphaFrom = 0;
        break;
    case 0x20:
        unitWalk->alphaTo = 0;
        break;
    }
    if (!fogOfWarOn()) {
        return;
    }
    if (((Team*)unitWalk->unit->team)->kind != 1) {
        return;
    }
    cell = (u8*)lbl_802CA518;
    cell += (s8)col;
    cell = cell + ((s8)row << 6);
    if (*(u8*)(cell + 0x200d) == 0) {
        fn_8000C070((u8*)unitWalk, 0);
    }
}
#pragma dont_inline off
#pragma dont_inline on

#pragma dont_inline off

static inline void stepCloseImpl(UnitWalkNode* unitWalkNode) {
    u8 ctx[56];
    Unit* model;
    s8 col;
    s32 row;
    Unit* obj;
    s32 pick;
    s16 angle;
    f32 want;
    u8 lit;
    u8 mode;
    u8 small;
    if ((unitWalkNode->flags & 0x80) != 0) {
        s32 alpha;
        obj = unitWalkNode->unit;
        col = *(u8*)&obj->col;
        row = obj->row;
        fn_80050C90(obj);
        model = unitWalkNode->unit;
        switch (unitWalkNode->lastDir) {
        case 4:
            pick = 0;
            break;
        case 6:
            pick = 0x2d;
            break;
        case 2:
            pick = 0x5a;
            break;
        case 10:
            pick = 0x87;
            break;
        case 8:
            pick = 0xb4;
            break;
        case 9:
            pick = 0xe1;
            break;
        case 1:
            pick = 0x10e;
            break;
        case 5:
            pick = 0x13b;
            break;
        default:
            pick = 0;
            break;
        }
        angle = pick;
        want = (f32)(s32)angle;
        ((MapUnitNodeKey*)ctx)->key = model;
        fn_8000A388((u8*)lbl_80295A78, (void*)fn_80185078, ctx);
        if (want != (f32)(s32) model->figure.heading / 5e+01f) {
            model->figure.heading = (s16)(s32)(5e+01f * want);
        }
        if (unitWalkNode->unit->figure.motion != 0) {
            fn_8004FE98((u8*)unitWalkNode->unit, 0);
        }
        alpha = 0xff;

        if ((unitWalkNode->flags & 0x10) != 0) {
            alpha = 0xff;
        }
        if ((unitWalkNode->flags & 0x20) != 0) {
            alpha = 0;
        }
        mode = lbl_80367289;
        lit = 1;
        small = (u8)(mode - 1) <= 1;
        if (small == 0) {
            lit = 0;
        }
        if (lit != 0 &&
            ((Team*)unitWalkNode->unit->team)->kind == 1 &&
            ((Map*)lbl_802CA518)->plane200d[col + (row << 6)] == 0) {
            alpha = 0;
        }
        fn_80050BCC((void*)unitWalkNode->unit, alpha);
    }
    if (unitWalkNode->voice != -1) {
        ConsolePrintf((u8*)lbl_80278E24 + 0x4c3,
                    *(u32*) * (void**)((u8*)lbl_803301A8 +
                                       *(u8*)&unitWalkNode->voice * 0x30));
        fn_8014746C(*(u8*)&unitWalkNode->voice, 0xfa);
    }
    fn_800C4588((u8*)(unitWalkNode->steps));
    unitWalkNode->steps = 0;
    fn_800C4588((u8*)(unitWalkNode->heights));
    unitWalkNode->heights = 0;
}

extern "C" void fn_801890B4(void* unitWalkNode) {
    stepCloseImpl((UnitWalkNode*)unitWalkNode);
}
#pragma dont_inline reset

#pragma dont_inline off

static inline f64 fabs(f64 v) {
    return __fabs(v);
}

extern "C" void fn_8018931C(UnitWalkNode* unitWalk) {
    f32 span;
    f32 x;
    f32 y;
    f32 z;
    f32 step;
    f32 reach;
    u8 fast;
    u8* mark;
    u32 opt;
    span = unitWalk->span;
    opt = ((PadRecord*)lbl_80367240)->buttons;
    if ((unitWalk->flags & 0x80) != 0) {
        fast = 0;
    } else if ((u8)((lbl_80330708.options[0] >> 5) & 1) == 1) {
        fast = 1;
    } else if (lbl_80330708.playthrough >= 2 && (opt & 0x100) != 0) {
        fast = 1;
    } else {
        fast = 0;
    }
    if (fast != 0) {
        step = span * lbl_8036AD18;
        if (step < 1.0f) {
            step = 1.0f;
        }
        ((ActorNode*)unitWalk->actor)->speed = lbl_8036AD08;
    } else {
        step = 1.0f;
        ((ActorNode*)unitWalk->actor)->speed = step;
    }
    if ((unitWalk->flags & 0x8000) != 0) {
        reach = lbl_8036AD1C * (f32)fabs(unitWalk->toHeight -
                                         unitWalk->fromHeight);
        if (reach < 1.0f) {
            reach = 1.0f;
        }
        span = (f32)(s32)(span * reach);
    }
    unitWalk->frame = unitWalk->frame + step;
    if (unitWalk->frame >= span) {
        unitWalk->frame = span;
        unitWalk->stepIndex = unitWalk->stepIndex + 1;
        fn_8000C188((u8*)unitWalk);
    }
    x = fn_80059F64(lbl_8036ACD8 + (f32)(s32)unitWalk->fromCol,
                    lbl_8036ACD8 + (f32)(s32)unitWalk->toCol, span,
                    unitWalk->frame);
    y = fn_80059F64(lbl_8036ACD8 + (f32)(s32)unitWalk->fromRow,
                    lbl_8036ACD8 + (f32)(s32)unitWalk->toRow, span,
                    unitWalk->frame);
    z = fn_80059F64(unitWalk->fromHeight, unitWalk->toHeight, span,
                    unitWalk->frame);
    unitWalk->distance +=
        (f32)fabs(x - unitWalk->unit->figure.pos[0]) +
        (f32)fabs(y - unitWalk->unit->figure.pos[1]);
    unitWalk->unit->figure.pos[0] = x;
    unitWalk->unit->figure.pos[1] = y;
    unitWalk->unit->figure.pos[2] = z;
    if ((unitWalk->flags & 0x40) != 0) {
        lbl_80330708.cursorCol = x;
        lbl_80330708.cursorRow = y;
        fn_8014CAD4((u8*)&lbl_80330708, x, y);
        lbl_80330708.sceneryCol = x;
        lbl_80330708.sceneryRow = y;
    }
    fn_80050BCC(unitWalk->unit,
                (s32)fn_80059F64((f32) unitWalk->alphaFrom,
                                 (f32) unitWalk->alphaTo, span,
                                 unitWalk->frame));
    if (unitWalk->voice != -1) {
        mark = (u8*)lbl_803301A8 + *(u8*)&unitWalk->voice * 0x30;
        *(f32*)(mark + 0x1c) = x;
        *(f32*)(mark + 0x20) = y;
        *(f32*)(mark + 0x24) = z;
        *(u8*)(mark + 0xc) = *(u8*)(mark + 0xc) | 0x2;
    }
}
#pragma dont_inline off

#pragma dont_inline off

static inline s16 compassAngle(s32 dir) {
    s32 pick;
    switch ((u8)dir) {
    case 4:
        pick = 0;
        break;
    case 6:
        pick = 0x2d;
        break;
    case 2:
        pick = 0x5a;
        break;
    case 10:
        pick = 0x87;
        break;
    case 8:
        pick = 0xb4;
        break;
    case 9:
        pick = 0xe1;
        break;
    case 1:
        pick = 0x10e;
        break;
    case 5:
        pick = 0x13b;
        break;
    default:
        pick = 0;
        break;
    }
    return pick;
}

static inline u8* unitById(u8 id) {
    if (id != 0) {
        return (u8*)lbl_802B14E4 + (id - 1) * 0x280;
    }
    return 0;
}

static inline u8* unitAt(s32 col, s32 row) {
    return unitById(((u8*)lbl_802CA518 + col + (row << 6))[0xd]);
}

static inline void unitStepAsideStart(Unit* unit, u32 dir, s32 speed, u8 focus, void* owner) {
    UnitAwayNode* node;
    if ((unit->flags & 0x010000dc) == 0) {
        node = (UnitAwayNode*)fn_8000CA64((u8*)s_unitAwayNodeDesc, (s32)owner);
        *(void**)&node->unit = unit;
        node->dir = dir;
        node->speed = speed;
        node->focus = focus;
    }
}
#pragma dont_inline reset

extern "C" void fn_80189698(u8* node) {
    u8* plane;
    Unit* cam;
    void* unit;
    u8 kind;
    s32 oldCol;
    s32 oldRow;
    u8 ok;
    s32 col;
    s32 row;
    s32 step;
    s32 frames;
    void* model;
    u8 focus;
    UnitWalkNode* self;
    f32 zero;
    self = (UnitWalkNode*)node;
    self->frame = 0.0f;
    kind = self->steps[self->stepIndex];
    self->fromCol = self->toCol;
    self->fromRow = self->toRow;
    switch (kind) {
    case 16:
        self->unit->figure.actor.speed = 1.0f;
        if (walkFastForward(self) != 0) {
            startAnim(self->unit, 0, 0x10, 0);
        } else {
            startAnim(self->unit, 0, 0x10, 0);
        }
        cam = (Unit*)(self->unit);
        zero = 0.0f;
        cam->figure.offset[0] = zero;
        cam->figure.offset[1] = zero;
        cam->figure.offset[2] = zero;
        fn_8000C070((u8*)self, 0);
        return;
    case 1:
        self->toCol = self->fromCol - 1;
        self->toRow = self->fromRow;
        break;
    case 2:
        self->toCol = self->fromCol + 1;
        self->toRow = self->fromRow;
        break;
    case 4:
        self->toCol = self->fromCol;
        self->toRow = self->fromRow + 1;
        break;
    case 8:
        self->toCol = self->fromCol;
        self->toRow = self->fromRow - 1;
        break;
    }
    col = self->toCol;
    row = self->toRow;
    oldCol = self->fromCol;
    oldRow = self->fromRow;
    step = (self->steps + self->stepIndex)[1];
    unit = unitAt(col, row);
    if ((self->flags & 0x200) == 0 && unit != 0
        && unit != self->unit && (u8)fn_8004C00C((Unit*)unit) == 0) {
        focus = walkFastForward(self);
        if ((self->flags & 0x80) != 0) {
            unitStepAsideStart((Unit*)unit, kind, step, focus, self->node.parent);
        } else {
            unitStepAsideStart((Unit*)unit, kind, step, focus, 0);
        }
    }
    if ((self->flags & 0x8000) != 0) {
        self->fromHeight = self->heights[self->stepIndex].y;
        self->toHeight = self->heights[self->stepIndex + 1].y;
    } else {
        self->fromHeight = self->unit->figure.pos[2];
        self->toHeight = fn_80023430((u8*)lbl_802CA518, 0.5f + (f32)col, 0.5f + (f32)row);
        fn_8012B3C0((s32)col, (s32)row, (void*)(0));
    }
    self->alphaFrom = 0xff;
    self->alphaTo = 0xff;
    switch (self->flags & 0x30) {
    case 0x10:
        if (self->stepIndex == 0) {
            self->alphaFrom = 0;
        }
        break;
    case 0x20:
        if (self->stepIndex == self->stepCount - 1) {
            self->alphaTo = 0;
        }
        break;
    }
    ok = fogOfWarActive();
    if (ok != 0 && ((Team*)self->unit->team)->kind == 1) {
        plane = (u8*)lbl_802CA518 + 0x200d;
        if (plane[oldCol + (oldRow << 6)] == 0) {
            self->alphaFrom = 0;
        }
        if (plane[col + (row << 6)] == 0) {
            self->alphaTo = 0;
        }
    }
    frames = (s32)self->span;
    if (walkFastForward(self) != 0) {
        frames = frames / 2;
    }
    model = self->unit;
    modelTurnApproach((Unit*)model, compassAngle(kind), frames, 0);
}

#pragma dont_inline off

#pragma dont_inline off

extern "C" void fn_8018A0A8(void* unitWalkNode) {
    void* model;
    void* anim;
    u32 opts;
    s32 level;
    f32 rate;
    ((UnitWalkNode*)unitWalkNode)->stepIndex = 0;
    ((UnitWalkNode*)unitWalkNode)->distance = lbl_8036ACEC;
    if (*(u8*)((UnitWalkNode*)unitWalkNode)->steps == 0x10) {
        if ((((UnitWalkNode*)unitWalkNode)->flags & 0x30) != 0) {
            fn_8000C070((u8*)unitWalkNode, 2);
        } else {
            fn_8000C070((u8*)unitWalkNode, 0);
        }
        return;
    }
    anim = fn_800508C4(((UnitWalkNode*)unitWalkNode)->unit);
    ((UnitWalkNode*)unitWalkNode)->actor = (u8*)((UnitWalkNode*)unitWalkNode)->unit + 0x1c;
    level = ((AnimData*)anim)->pace;
    rate = lbl_8036AD20;
    ((UnitWalkNode*)unitWalkNode)->span = (f32)(s32)((f32)(s32)(level * 10) / rate);
    if (((UnitWalkNode*)unitWalkNode)->span < 8.0f) {
        ((UnitWalkNode*)unitWalkNode)->span = 8.0f;
    }
    if ((((UnitWalkNode*)unitWalkNode)->flags & 0x100) != 0) {
        startAnim(((UnitWalkNode*)unitWalkNode)->unit, 0xf, 8, 0);
        ((UnitWalkNode*)unitWalkNode)->span = ((UnitWalkNode*)unitWalkNode)->span * lbl_8036AD24;
    } else {
        startAnim(((UnitWalkNode*)unitWalkNode)->unit, 1, 8, 0);
    }

    if ((((UnitWalkNode*)unitWalkNode)->flags & 0x30) != 0) {
        model = ((UnitWalkNode*)unitWalkNode)->unit;
        modelTurnApproach((Unit*)model, compassAngle(*(u8*)((UnitWalkNode*)unitWalkNode)->steps), 0, 0);
    }
    ((UnitWalkNode*)unitWalkNode)->unit->flags =
        ((UnitWalkNode*)unitWalkNode)->unit->flags & ~0x40u;
    fn_80188820((UnitWalkNode*)unitWalkNode);
}
#pragma dont_inline reset
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on

#pragma dont_inline off

extern "C" void fn_8018A6F4(UnitWalkNode* unitWalk) {
    if ((unitWalk->flags & 0x40) != 0) {
        fn_8004BE88(unitWalk->unit, 0);
    }
    if ((unitWalk->flags & 0x100) != 0) {
        fn_8004FC70(unitWalk->unit, 0xf);
    }
    modelProcessReplace(unitWalk, (u8*)lbl_80295A40);
    modelProcessReplace(unitWalk, (u8*)lbl_80295A60);
}

#pragma dont_inline off
#pragma dont_inline on

extern "C" void fn_8018A7E4(void* p) {
    Unit* sub = (Unit*)(((UnitAwayNode*)p)->unit);
    f32 v = lbl_8036ACEC;
    sub->figure.offset[0] = v;
    sub->figure.offset[1] = v;
    sub->figure.offset[2] = v;
}
#pragma dont_inline off
#pragma dont_inline on

extern "C" void fn_8018A7FC(UnitAwayNode* unitAway) {
    f32 c = 0.0f;
    unitAway->frame = 0;
    unitAway->prevOffsetX = unitAway->offsetX;
    unitAway->prevOffsetY = unitAway->offsetY;
    unitAway->offsetX = c;
    unitAway->offsetY = c;
}
#pragma dont_inline off
#pragma dont_inline on

extern "C" void fn_8018A824(UnitAwayNode* unitAway) {
    f32 across;
    f32 down;
    f32 flat;
    Unit* model;
    if (unitAway->focus != 0) {
        unitAway->frame = unitAway->frame + 1;
    }
    unitAway->frame = unitAway->frame + 1;
    if (unitAway->frame >= 0xa) {
        unitAway->frame = 0xa;
        fn_8000C188((u8*)unitAway);
    }
    across = fn_8005A028(2, unitAway->prevOffsetX, unitAway->offsetX, lbl_8036AD28, (f32)(s32) unitAway->frame);
    down = fn_8005A028(2, unitAway->prevOffsetY, unitAway->offsetY, lbl_8036AD28, (f32)(s32) unitAway->frame);
    model = (Unit*)(unitAway->unit);
    flat = lbl_8036ACEC;
    model->figure.offset[0] = across;
    model->figure.offset[1] = down;
    model->figure.offset[2] = flat;
}
#pragma dont_inline off
#pragma dont_inline on

extern "C" void fn_8018A91C(UnitAwayNode* unitAway) {
    f32 corner[4];
    f32 pair[4];
    f32 mid[4];
    f32 spin[4];
    f32 axis[3];
    f32 out[3];
    u8 turn[48];
    u8* tbl;
    f32 want;
    f32 have;
    f32 loErr;
    f32 hiErr;
    f32 sx;
    f32 sy;
    f32 lo;
    f32 hi;
    void* here;
    f32 zero;
    u8 who;
    tbl = (u8*)lbl_80278D70;
    unitAway->x = unitAway->unit->figure.pos[0];
    unitAway->y = unitAway->unit->figure.pos[1];
    unitAway->z = unitAway->unit->figure.pos[2];
    unitAway->frame = 0;
    *(u32*)&corner[0] = *(u32*)(tbl + 0x8c);
    *(u32*)&corner[1] = *(u32*)(tbl + 0x90);
    *(u32*)&corner[2] = *(u32*)(tbl + 0x94);
    *(u32*)&corner[3] = *(u32*)(tbl + 0x98);
    switch ((s32)unitAway->dir) {
    case 1:
        want = corner[0];
        break;
    case 2:
        want = corner[1];
        break;
    case 8:
        want = corner[2];
        break;
    case 4:
        want = corner[3];
        break;
    }
    switch (unitAway->speed) {
    case 1:
        have = corner[0];
        break;
    case 2:
        have = corner[1];
        break;
    case 8:
        have = corner[2];
        break;
    case 4:
        have = corner[3];
        break;
    }
    if ((s32)unitAway->dir == unitAway->speed) {
        have += lbl_8036AD2C;
    }
    *(u32*)&axis[0] = *(u32*)(tbl + 0x9c);
    *(u32*)&axis[1] = *(u32*)(tbl + 0xa0);
    *(u32*)&axis[2] = *(u32*)(tbl + 0xa4);
    C_QUATRotAxisRad((f32*)pair, (f32*)axis, lbl_8036AD30 * want);
    C_QUATRotAxisRad((f32*)mid, (f32*)axis, lbl_8036AD30 * have);
    C_QUATSlerp((f32*)pair, (f32*)mid, (f32*)spin, lbl_8036ACD8);
    PSMTXQuat((f32*)turn, (f32*)spin);
    *(u32*)&out[0] = *(u32*)(tbl + 0xa8);
    *(u32*)&out[1] = *(u32*)(tbl + 0xac);
    *(u32*)&out[2] = *(u32*)(tbl + 0xb0);
    PSMTXMultVec(turn, out, out);
    zero = 0.0f;
    unitAway->dirX = lbl_8036AD34 * out[0];
    unitAway->dirY = lbl_8036AD34 * out[1];
    if (unitAway->x - unitAway->dirX >= zero &&
        unitAway->y - unitAway->dirY >= zero &&
        unitAway->x - unitAway->dirX < (f32)(s32) * (s32*)lbl_802CA518 &&
        unitAway->y - unitAway->dirY <
            (f32)(s32) ((Map*)lbl_802CA518)->height) {
        if (unitAway->x + unitAway->dirX < zero ||
            unitAway->y + unitAway->dirY < zero ||
            unitAway->x + unitAway->dirX >= (f32)(s32) * (s32*)lbl_802CA518 ||
            unitAway->y + unitAway->dirY >=
                (f32)(s32) ((Map*)lbl_802CA518)->height) {
            unitAway->dirX *= lbl_8036AD34;
            unitAway->dirY *= lbl_8036AD34;
        } else {
            sx = unitAway->x + unitAway->dirX;
            sy = unitAway->y + unitAway->dirY;
            who = ((Map*)lbl_802CA518)->unitIds[(s8)(s32)sx + ((s8)(s32)sy << 6)];
            here = (who != 0) ? (void*)((u8*)lbl_802B14E4 + (who - 1) * 0x280) : 0;
            if (here != 0) {
                unitAway->dirX *= lbl_8036AD34;
                unitAway->dirY *= lbl_8036AD34;
            }
            lo = fn_80023430((u8*)lbl_802CA518, unitAway->x + unitAway->dirX, unitAway->y + unitAway->dirY);
            hi = fn_80023430((u8*)lbl_802CA518, unitAway->x - unitAway->dirX, unitAway->y - unitAway->dirY);
            f32 c = unitAway->z;
            loErr = c - lo;
            hiErr = c - hi;
            loErr *= loErr;
            hiErr *= hiErr;
            if (loErr > hiErr) {
                unitAway->dirX *= lbl_8036AD34;
                unitAway->dirY *= lbl_8036AD34;
            }
        }
    }
    unitAway->prevOffsetX = 0.0f;
    unitAway->prevOffsetY = 0.0f;
    unitAway->offsetX = lbl_8036AD38 * unitAway->dirX;
    unitAway->offsetY = lbl_8036AD38 * unitAway->dirY;
}
#pragma dont_inline off
#pragma dont_inline on

extern "C" void fn_8018AD1C(MapUnitTrajectNode* mapUnitTraject) {
    u32 cueA;
    u32 cueB;
    u32 cueC;
    u32 cueD;
    u32 cueE;
    u32 cueF;
    u32 cueG;
    u8* anim;
    anim = (u8*)&mapUnitTraject->unit->figure.actor;
    if ((u8)fn_8005F9B8(anim, 0x14) != 0) {
        if (mapUnitTraject->ribbon != 0) {
            fn_800588EC(mapUnitTraject->ribbon);
        }
        mapUnitTraject->ribbon =
            fn_80057F04(&mapUnitTraject->unit->figure.actor,
                        (u8*)lbl_80278E24 + 0x4d3, (u8*)lbl_80278E24 + 0x4d7, mapUnitTraject);
        cueA = mapUnitTraject->colour;
        fn_80058970(mapUnitTraject->ribbon, &cueA);
    }
    if ((u8)fn_8005F9B8(anim, 0x15) != 0) {
        if (mapUnitTraject->ribbon != 0) {
            fn_800588EC(mapUnitTraject->ribbon);
        }
        mapUnitTraject->ribbon =
            fn_80057F04(&mapUnitTraject->unit->figure.actor,
                        (u8*)lbl_80278E24 + 0x4db, (u8*)lbl_80278E24 + 0x4df, mapUnitTraject);
        cueB = mapUnitTraject->colour;
        fn_80058970(mapUnitTraject->ribbon, &cueB);
    }
    if ((u8)fn_8005F9B8(anim, 0x16) != 0) {
        if (mapUnitTraject->ribbon != 0) {
            fn_800588EC(mapUnitTraject->ribbon);
        }
        mapUnitTraject->ribbon =
            fn_80057F04(&mapUnitTraject->unit->figure.actor,
                        (u8*)lbl_80278E24 + 0x4e3, (u8*)lbl_80278E24 + 0x4e7, mapUnitTraject);
        cueC = mapUnitTraject->colour;
        fn_80058970(mapUnitTraject->ribbon, &cueC);
    }
    if ((u8)fn_8005F9B8(anim, 0x17) != 0) {
        if (mapUnitTraject->ribbon != 0) {
            fn_800588EC(mapUnitTraject->ribbon);
        }
        mapUnitTraject->ribbon =
            fn_80057F04(&mapUnitTraject->unit->figure.actor,
                        (u8*)lbl_80278E24 + 0x4eb, (u8*)lbl_80278E24 + 0x4ef, mapUnitTraject);
        cueD = mapUnitTraject->colour;
        fn_80058970(mapUnitTraject->ribbon, &cueD);
    }
    if ((u8)fn_8005F9B8(anim, 0x18) != 0) {
        if (mapUnitTraject->ribbon != 0) {
            fn_800588EC(mapUnitTraject->ribbon);
        }
        mapUnitTraject->ribbon =
            fn_80057F04(&mapUnitTraject->unit->figure.actor,
                        (u8*)lbl_80278E24 + 0x4f3, (u8*)lbl_80278E24 + 0x4f7, mapUnitTraject);
        cueE = mapUnitTraject->colour;
        fn_80058970(mapUnitTraject->ribbon, &cueE);
    }
    if ((u8)fn_8005F9B8(anim, 0x1a) != 0) {
        if (mapUnitTraject->ribbon != 0) {
            fn_800588EC(mapUnitTraject->ribbon);
        }
        mapUnitTraject->ribbon =
            fn_80057F04(&mapUnitTraject->unit->figure.actor,
                        (u8*)lbl_80278E24 + 0x4fb, (u8*)lbl_80278E24 + 0x4ff, mapUnitTraject);
        cueF = mapUnitTraject->colour;
        fn_80058970(mapUnitTraject->ribbon, &cueF);
    }
    if ((u8)fn_8005F9B8(anim, 0x1b) != 0) {
        if (mapUnitTraject->ribbon != 0) {
            fn_800588EC(mapUnitTraject->ribbon);
        }
        mapUnitTraject->ribbon =
            fn_80057F04(&mapUnitTraject->unit->figure.actor,
                        (u8*)lbl_80278E24 + 0x503, (u8*)lbl_80278E24 + 0x507, mapUnitTraject);
        cueG = mapUnitTraject->colour;
        fn_80058970(mapUnitTraject->ribbon, &cueG);
    }
    if ((u8)fn_8005F9B8(anim, 0x19) != 0) {
        if (mapUnitTraject->ribbon != 0) {
            fn_800588EC(mapUnitTraject->ribbon);
            mapUnitTraject->ribbon = 0;
        }
    }
}
#pragma dont_inline off
#pragma dont_inline on

extern "C" void fn_8018B004(void* p) {
    ((MapUnitTrajectNode*)p)->ribbon = 0;
}
#pragma dont_inline off
#pragma dont_inline on

extern "C" void fn_8018B010(MapUnitThrowNode* mapUnitThrow) {
    Unit* model;
    f32 y;
    f32 z;
    f32 x;
    fn_80050BCC(mapUnitThrow->unit, 0xff);
    z = mapUnitThrow->endHeight;
    y = mapUnitThrow->endY;
    model = (Unit*)mapUnitThrow->unit;
    x = mapUnitThrow->endX;
    model->figure.pos[0] = x;
    model->figure.pos[1] = y;
    model->figure.pos[2] = z;
}
#pragma dont_inline off
#pragma dont_inline on

extern "C" void fn_8018B060(MapUnitThrowNode* mapUnitThrow) {
    f32 x;
    f32 y;
    f32 z;
    f32 half;
    s32 facing;
    Unit* model;
    mapUnitThrow->frame = mapUnitThrow->frame + 1;
    if (mapUnitThrow->frame >= mapUnitThrow->length) {
        mapUnitThrow->frame = mapUnitThrow->length;
        fn_8000C188((u8*)mapUnitThrow);
    }
    facing = (s32)fn_80059F78(2, lbl_8036ACEC, lbl_8036AD00, (f32)(s32) mapUnitThrow->length, (f32)(s32) mapUnitThrow->frame);
    x = fn_80059F64(mapUnitThrow->startX, mapUnitThrow->endX,
                    (f32)(s32) mapUnitThrow->length,
                    (f32)(s32) mapUnitThrow->frame);
    y = fn_80059F64(mapUnitThrow->startY, mapUnitThrow->endY,
                    (f32)(s32) mapUnitThrow->length,
                    (f32)(s32) mapUnitThrow->frame);
    z = fn_80059F64(mapUnitThrow->startHeight, mapUnitThrow->endHeight,
                    (f32)(s32) mapUnitThrow->length,
                    (f32)(s32) mapUnitThrow->frame);
    half = lbl_8036ACD8 * (f32)(s32) mapUnitThrow->length;
    if ((f32)(s32) mapUnitThrow->frame < half) {
        z = z + fn_8005A028(2, lbl_8036ACEC, lbl_8036AD3C, half, (f32)(s32) mapUnitThrow->frame);
    } else {
        z = z + fn_80059F78(2, lbl_8036AD3C, lbl_8036ACEC, half, (f32)(s32) mapUnitThrow->frame - half);
    }
    fn_80050BCC(mapUnitThrow->unit, facing);
    model = (Unit*)mapUnitThrow->unit;
    model->figure.pos[0] = x;
    model->figure.pos[1] = y;
    model->figure.pos[2] = z;
}
#pragma dont_inline off
#pragma dont_inline on

extern "C" void fn_8018B2C4(MapUnitThrowNode* mapUnitThrow) {
    mapUnitThrow->frame = 0;
    mapUnitThrow->length = 0x10;
    fn_80050BCC(mapUnitThrow->unit, 0);
}
#pragma dont_inline off
#pragma dont_inline on

extern "C" void fn_8018B2FC(MapUnitBounceNode* mapUnitBounce) {
    f32 a, b, c;
    Unit* sub;

    c = mapUnitBounce->startHeight;
    b = mapUnitBounce->startY;
    sub = (Unit*)mapUnitBounce->unit;
    a = mapUnitBounce->startX;
    sub->figure.pos[0] = a;
    sub->figure.pos[1] = b;
    sub->figure.pos[2] = c;
}
#pragma dont_inline off
#pragma dont_inline on

extern "C" void fn_8018B31C(MapUnitBounceNode* mapUnitBounce) {
    f32 y;
    mapUnitBounce->timer = mapUnitBounce->timer + lbl_8036ACF8;
    y = mapUnitBounce->unit->figure.pos[2] -
        (mapUnitBounce->speed -
         mapUnitBounce->timer * (mapUnitBounce->gravity * mapUnitBounce->timer));
    if (y > mapUnitBounce->startHeight) {
        mapUnitBounce->speed = mapUnitBounce->speed * mapUnitBounce->damping;
        mapUnitBounce->timer = lbl_8036ACEC;
        y = mapUnitBounce->startHeight;
    }
    mapUnitBounce->unit->figure.pos[2] = y;
    if (mapUnitBounce->speed < lbl_8036AD40) {
        fn_8000C188((u8*)mapUnitBounce);
    }
}
#pragma dont_inline off
#pragma dont_inline on

extern "C" void fn_8018B3AC(MapUnitBounceNode* mapUnitBounce) {
    mapUnitBounce->startX = mapUnitBounce->unit->figure.pos[0];
    mapUnitBounce->startY = mapUnitBounce->unit->figure.pos[1];
    mapUnitBounce->startHeight = mapUnitBounce->unit->figure.pos[2];
    mapUnitBounce->timer = lbl_8036ACEC;
}
#pragma dont_inline off
#pragma dont_inline on

extern "C" void fn_8018B3DC(MapUnitColorChangeNode* mapUnitColorChange) {
    void* p = &mapUnitColorChange->unit->figure.actor;
    fn_8005F7E0(p, mapUnitColorChange->to[0], mapUnitColorChange->to[1], mapUnitColorChange->to[2]);
    fn_8005F7B0(p, mapUnitColorChange->to[3]);
}
#pragma dont_inline off
#pragma dont_inline on

extern "C" void fn_8018B434(MapUnitColorChangeNode* mapUnitColorChange) {
    u8 rgba[4];
    u8* tint;
    mapUnitColorChange->frame = mapUnitColorChange->frame + 1;
    tint = (u8*)&mapUnitColorChange->unit->figure.actor;
    *(u32*)rgba = *(u32*)(tint + 0x8);
    rgba[0] = (s32)fn_80059F64((f32) mapUnitColorChange->from[0], (f32) mapUnitColorChange->to[0],
                   (f32)(s32) mapUnitColorChange->frames,
                   (f32)(s32) mapUnitColorChange->frame);
    rgba[1] = (s32)fn_80059F64((f32) mapUnitColorChange->from[1], (f32) mapUnitColorChange->to[1],
                   (f32)(s32) mapUnitColorChange->frames,
                   (f32)(s32) mapUnitColorChange->frame);
    rgba[2] = (s32)fn_80059F64((f32) mapUnitColorChange->from[2], (f32) mapUnitColorChange->to[2],
                   (f32)(s32) mapUnitColorChange->frames,
                   (f32)(s32) mapUnitColorChange->frame);
    rgba[3] = (s32)fn_80059F64((f32) mapUnitColorChange->from[3], (f32) mapUnitColorChange->to[3],
                   (f32)(s32) mapUnitColorChange->frames,
                   (f32)(s32) mapUnitColorChange->frame);
    fn_8005F7E0(tint, rgba[0], rgba[1], rgba[2]);
    fn_8005F7B0(tint, rgba[3]);
    if (mapUnitColorChange->frame >= mapUnitColorChange->frames) {
        fn_8000C188((u8*)mapUnitColorChange);
    }
}
#pragma dont_inline off
#pragma dont_inline on

extern "C" void fn_8018B698(void* p) {
    ((MapUnitColorChangeNode*)p)->frame = 0;
}
#pragma dont_inline off
#pragma dont_inline on

extern "C" void fn_8018B6A4(MapUnitFlashNode* mapUnitFlash) {
    fn_8005F7E0(&mapUnitFlash->unit->figure.actor,
                mapUnitFlash->saved[0],
                mapUnitFlash->saved[1],
                mapUnitFlash->saved[2]);
}
#pragma dont_inline off
#pragma dont_inline on

extern "C" void fn_8018B6DC(MapUnitFlashNode* mapUnitFlash) {
    u8* tint = (u8*)&mapUnitFlash->unit->figure.actor;
    f32 t;
    s32 red;
    s32 green;
    mapUnitFlash->frame = mapUnitFlash->frame + 1;
    if (mapUnitFlash->frame >= mapUnitFlash->length) {
        mapUnitFlash->frame = mapUnitFlash->length;
        fn_8000C188((u8*)mapUnitFlash);
    }
    t = fn_80059EB8(lbl_8036ACEC, lbl_8036AD44, mapUnitFlash->length, mapUnitFlash->frame);
    red = (s32)fn_80059F64((f32)(u32) mapUnitFlash->saved[0],
                           (f32)(u32) mapUnitFlash->to[0], lbl_8036AD44, t);
    green = (s32)fn_80059F64((f32)(u32) mapUnitFlash->saved[1],
                             (f32)(u32) mapUnitFlash->to[1], lbl_8036AD44, t);
    fn_8005F7E0(tint, (u8)red, (u8)green,
                (u8)(s32)fn_80059F64((f32)(u32) mapUnitFlash->saved[2],
                                     (f32)(u32) mapUnitFlash->to[2], lbl_8036AD44, t));
}
#pragma dont_inline off
#pragma dont_inline on

extern "C" void fn_8018B854(MapUnitFlashNode* mapUnitFlash) {
    Unit* sub = (Unit*)mapUnitFlash->unit;
    mapUnitFlash->saved[0] = sub->figure.actor.colour[0];
    mapUnitFlash->saved[1] = sub->figure.actor.colour[1];
    mapUnitFlash->saved[2] = sub->figure.actor.colour[2];
    mapUnitFlash->saved[3] = sub->figure.actor.colour[3];
    mapUnitFlash->frame = 0;
}
#pragma dont_inline off
#pragma dont_inline on

extern "C" void fn_8018B884(void* p) {
    Unit* sub = (Unit*)(((MapUnitQuakeNode*)p)->unit);
    f32 v = lbl_8036ACEC;
    sub->figure.offset[0] = v;
    sub->figure.offset[1] = v;
    sub->figure.offset[2] = v;
}
#pragma dont_inline off
#pragma dont_inline on

extern "C" void fn_8018B89C(MapUnitQuakeNode* mapUnitQuake) {
    f32 offset;
    Unit* model;
    mapUnitQuake->frame = mapUnitQuake->frame + 1;
    mapUnitQuake->phase = mapUnitQuake->phase + mapUnitQuake->phaseStep;
    offset = mapUnitQuake->amplitude * (f32)sin(mapUnitQuake->phase);
    model = (Unit*)(mapUnitQuake->unit);
    model->figure.offset[0] = offset;
    model->figure.offset[1] = lbl_8036ACEC;
    model->figure.offset[2] = lbl_8036ACEC;
    if (mapUnitQuake->frame >= mapUnitQuake->length) {
        fn_8000C188((u8*)mapUnitQuake);
    }
}
#pragma dont_inline off
#pragma dont_inline on

extern "C" void fn_8018B920(MapUnitQuakeNode* mapUnitQuake) {
    u32 k = 0x0;
    f32 v = lbl_8036ACEC;
    mapUnitQuake->frame = k;
    mapUnitQuake->phase = v;
}
#pragma dont_inline off
#pragma dont_inline on

extern "C" void fn_8018B934(MapUnitRotationNode* mapUnitRotation) {
    f32 turn;
    mapUnitRotation->frame = mapUnitRotation->frame + 1;
    turn = fn_8005A028(2, mapUnitRotation->from, mapUnitRotation->to, (f32)(s32) mapUnitRotation->frames, (f32)(s32) mapUnitRotation->frame);
    mapUnitRotation->unit->figure.heading =
        (s16)(s32)(5e+01f *
                   (turn - 3.6e+02f * (f32)(s32)(turn / 3.6e+02f)));
    if (mapUnitRotation->frame == mapUnitRotation->frames) {
        mapUnitRotation->unit->figure.heading =
            (s16)(s32)(5e+01f * mapUnitRotation->heading);
        fn_8000C188((u8*)mapUnitRotation);
    }
}
#pragma dont_inline off
#pragma dont_inline on

extern "C" void fn_8018BA34(MapUnitRotationNode* mapUnitRotation) {
    void* model = mapUnitRotation->unit;
    mapUnitRotation->from =
        (f32)(s32) ((Unit*)model)->figure.heading / lbl_8036ACE8;
    mapUnitRotation->to = mapUnitRotation->heading;
    if ((f32)__fabs(mapUnitRotation->from - mapUnitRotation->to) > lbl_8036AD2C) {
        if (mapUnitRotation->from < mapUnitRotation->to) {
            mapUnitRotation->from = mapUnitRotation->from + lbl_8036AD48;
        } else if (mapUnitRotation->from > mapUnitRotation->to) {
            mapUnitRotation->to = mapUnitRotation->to + lbl_8036AD48;
        }
    }
    mapUnitRotation->frame = 0;
}
#pragma dont_inline off

static inline f32 objPosX(Unit* obj) { return obj->figure.pos[0]; }

static inline f32 objPosY(Unit* obj) { return obj->figure.pos[1]; }

extern "C" void fn_8018BAC8(MapUnitFootNode* mapUnitFoot) {
    f32 at[3];
    Unit* obj = (Unit*)(mapUnitFoot->unit);
    u8* fx = (u8*)obj + 0x1c;
    u8* cell;
    s32 i;
    if (((JobData*)obj->job)->moveType == 0x9) {
        return;
    }
    if (fn_8005F9B8(fx, 0x32) == 0) {
        return;
    }
    obj = (Unit*)(mapUnitFoot->unit);
    cell = (u8*)lbl_802CA518;
    cell += (s8)(s32)obj->figure.pos[0];
    cell = cell + ((s8)(s32)obj->figure.pos[1] << 6);
    switch (fn_8005B760(*(u8*)(cell + 0x100d))) {
    case 0x18:
    case 0x19:
        for (i = 0; i < 2; i++) {
            s32 slot = mapUnitFoot->unit->figure.footBones[i];
            if (slot >= 0) {
                fn_80060F70(fx, slot, at);
                fn_8004B8F8((s32)(lbl_8036AD48 -
                                  (f32)(s32) mapUnitFoot->unit->figure.heading /
                                      lbl_8036ACE8), 0, at[0], at[1]);
            }
        }
        break;
    case 0x1a:
        fn_8004B8F8(0, 1, objPosX((Unit*)(mapUnitFoot->unit)), objPosY((Unit*)(mapUnitFoot->unit)));
        break;
    }
}
#pragma dont_inline off
#pragma dont_inline on

extern "C" void fn_8018BC28(MapUnitFlagNode* mapUnitFlag) {
    Rank landA;
    Rank landB;
    Rank flyA;
    Rank flyB;
    AnimTagIdList pose;
    u8* anim;
    JobData* unit;
    s32 vol;
    Unit* holder;
    s32 ground;
    u8 mounted;
    f32 x;
    f32 y;
    f32 z;
    anim = (u8*)&mapUnitFlag->unit->figure.actor;
    if ((u8)fn_8005F7F0(anim) == 0) {
        return;
    }
    holder = (Unit*)mapUnitFlag->unit;
    x = holder->figure.pos[0];
    y = holder->figure.pos[1];
    z = holder->figure.pos[2];
    if (fn_8005F9B8(anim, 0x32) != 0) {
        u8* label;
        holder = (Unit*)mapUnitFlag->unit;
        vol = 0x64;
        unit = (JobData*)(holder->job);
        if (unit->moveType == 9) {
            goto byClass;
        }
        mounted = 0;
        if (unit->moveType == 7 || unit->moveType == 8) {
            mounted = 1;
        }
        if ((unit->effectiveTags & 0x40) != 0) {
            if (fn_80105C5C((u8*)holder + 0x1bc, 9) != 0) {
                mounted = 1;
            }
        }
        ground = fn_8005B760(lbl_802CA518[(s8)(s32)x + ((s8)(s32)y << 6) + 0x100d]);
        switch (ground) {
        case 0x1a:
            if (mounted == 0) {
                fn_80147578((u8*)lbl_80278E24 + 0x50b, 0x64, x, y, z);
            } else {
                fn_80147578((u8*)lbl_80278E24 + 0x51f, 0x64, x, y, z);
            }
            vol = 0x46;
            break;
        case 0x18:
            if (mounted == 0) {
                fn_80147578((u8*)lbl_80278E24 + 0x533, 0x64, x, y, z);
            } else {
                fn_80147578((u8*)lbl_80278E24 + 0x546, 0x64, x, y, z);
            }
            vol = 0x46;
            break;
        case 0x19:
            if (mounted == 0) {
                fn_80147578((u8*)lbl_80278E24 + 0x559, 0x64, x, y, z);
            } else {
                fn_80147578((u8*)lbl_80278E24 + 0x56c, 0x64, x, y, z);
            }
            vol = 0x46;
            break;
        }
    byClass:
        switch ((s32)unit->moveType) {
        case 7:
            label = (u8*)lbl_80278E24 + 0x57f;
            fn_80147578((u8*)lbl_80278E24 + 0x59f, vol, x, y, z);
            break;
        case 8:
            if (strcmp((const u8*)(*(void**)unit), (const u8*)((u8*)lbl_80278E24 + 0x5b3)) == 0) {
                label = (u8*)lbl_80278E24 + 0x57f;
                fn_80147578((u8*)lbl_80278E24 + 0x59f, vol, x, y, z);
            } else {
                label = (u8*)lbl_80278E24 + 0x5c2;
                fn_80147578((u8*)lbl_80278E24 + 0x5e2, vol, x, y, z);
            }
            break;
        case 3:
        case 4:
            label = (u8*)lbl_80278E24 + 0x5f6;
            fn_80147578((u8*)lbl_80278E24 + 0x616, vol, x, y, z);
            break;
        case 9:
            if (strcmp((const u8*)(((PersonData*)mapUnitFlag->unit->person)->id), (const u8*)((u8*)lbl_80278E24 + 0x4a7)) == 0) {
                label = (u8*)lbl_80278E24 + 0x62a;
                fn_80147578((u8*)lbl_80278E24 + 0x64e, vol, x, y, z);
                break;
            }
            landA = fn_800A883C((u8*)unit, 0);
            if ((s32)landA.v == 3 || (s32)(landB = fn_800A883C((u8*)unit, 1)).v == 3) {
                label = (u8*)lbl_80278E24 + 0x666;
                fn_80147578((u8*)lbl_80278E24 + 0x68a, vol, x, y, z);
                break;
            }
            flyA = fn_800A883C((u8*)unit, 0);
            if ((s32)flyA.v == 4 || (s32)(flyB = fn_800A883C((u8*)unit, 1)).v == 4) {
                label = (u8*)lbl_80278E24 + 0x6a2;
                fn_80147578((u8*)lbl_80278E24 + 0x6c6, vol, x, y, z);
                break;
            }
            if (strcmp((const u8*)(*(void**)unit), (const u8*)((u8*)lbl_80278E24 + 0x6de)) == 0
                || strcmp((const u8*)(*(void**)unit), (const u8*)((u8*)lbl_80278E24 + 0x6ea)) == 0
                || strcmp((const u8*)(*(void**)unit), (const u8*)((u8*)lbl_80278E24 + 0x6f8)) == 0
                || strcmp((const u8*)(*(void**)unit), (const u8*)((u8*)lbl_80278E24 + 0x312)) == 0
                || strcmp((const u8*)(*(void**)unit), (const u8*)((u8*)lbl_80278E24 + 0x332)) == 0
                || strcmp((const u8*)(*(void**)unit), (const u8*)((u8*)lbl_80278E24 + 0x33e)) == 0) {
                label = (u8*)lbl_80278E24 + 0x708;
                fn_80147578((u8*)lbl_80278E24 + 0x72c, vol, x, y, z);
                break;
            }
            if (strcmp((const u8*)(*(void**)unit), (const u8*)((u8*)lbl_80278E24 + 0x744)) == 0
                || strcmp((const u8*)(*(void**)unit), (const u8*)((u8*)lbl_80278E24 + 0x2bc)) == 0) {
                label = (u8*)lbl_80278E24 + 0x750;
                fn_80147578((u8*)lbl_80278E24 + 0x774, vol, x, y, z);
                break;
            }
            label = (u8*)lbl_80278E24 + 0x78c;
            fn_80147578((u8*)lbl_80278E24 + 0x7b0, vol, x, y, z);
            break;
        default:
            if ((unit->effectiveTags & 0x40) != 0) {
                if (strcmp((const u8*)(*(void**)unit), (const u8*)((u8*)lbl_80278E24 + 0x21d)) == 0
                    || strcmp((const u8*)(*(void**)unit), (const u8*)((u8*)lbl_80278E24 + 0x239)) == 0) {
                    label = (u8*)lbl_80278E24 + 0x7c8;
                    fn_80147578((u8*)lbl_80278E24 + 0x7e8, vol, x, y, z);
                    break;
                }
                if (strcmp((const u8*)(*(void**)unit), (const u8*)((u8*)lbl_80278E24 + 0x7fc)) == 0) {
                    label = (u8*)lbl_80278E24 + 0x808;
                    fn_80147578((u8*)lbl_80278E24 + 0x828, vol, x, y, z);
                    break;
                }
                if (fn_80105C5C(mapUnitFlag->unit->skillFlags, 9) != 0) {
                    label = (u8*)lbl_80278E24 + 0x83c;
                    fn_80147578((u8*)lbl_80278E24 + 0x85c, vol, x, y, z);
                    break;
                }
            }
            if ((unit->effectiveTags & 0x80) != 0) {
                if (fn_80105C5C(mapUnitFlag->unit->skillFlags, 9) != 0) {
                    label = (u8*)lbl_80278E24 + 0x870;
                    fn_80147578((u8*)lbl_80278E24 + 0x891, vol, x, y, z);
                    break;
                }
            }
            if (strcmp((const u8*)(((PersonData*)mapUnitFlag->unit->person)->id), (const u8*)((u8*)lbl_80278E24 + 0x8a6)) == 0) {
                label = (u8*)lbl_80278E24 + 0x5f6;
                fn_80147578((u8*)lbl_80278E24 + 0x616, vol, x, y, z);
                break;
            }
            if (strcmp((const u8*)(*(void**)unit), (const u8*)((u8*)lbl_80278E24 + 0x8b6)) == 0
                || strcmp((const u8*)(*(void**)unit), (const u8*)((u8*)lbl_80278E24 + 0x8c2)) == 0
                || strcmp((const u8*)(*(void**)unit), (const u8*)((u8*)lbl_80278E24 + 0x8d0)) == 0
                || strcmp((const u8*)(*(void**)unit), (const u8*)((u8*)lbl_80278E24 + 0x8db)) == 0) {
                label = (u8*)lbl_80278E24 + 0x808;
                fn_80147578((u8*)lbl_80278E24 + 0x828, vol, x, y, z);
                break;
            }
            if (((u32)fn_80234198((char*)(*(void**)unit), (char*)((u8*)lbl_80278E24 + 0x8e6))) == 0
                && strcmp((const u8*)(*(void**)unit), (const u8*)((u8*)lbl_80278E24 + 0x8e9)) != 0) {
                goto light;
            }
            if (strcmp((const u8*)(*(void**)unit), (const u8*)((u8*)lbl_80278E24 + 0x8f3)) != 0) {
                goto heavy;
            }
            label = (u8*)lbl_80278E24 + 0x902;
            fn_80147578((u8*)lbl_80278E24 + 0x922, vol, x, y, z);
            break;
        heavy:
            label = (u8*)lbl_80278E24 + 0x936;
            fn_80147578((u8*)lbl_80278E24 + 0x956, vol, x, y, z);
            break;
        light:
            label = (u8*)lbl_80278E24 + 0x902;
            fn_80147578((u8*)lbl_80278E24 + 0x922, vol, x, y, z);
            break;
        }
        if (label != 0) {
            ConsolePrintf((u8*)lbl_80278E24 + 0x96a, label, *(f32*)(anim + 0x58));
        }
    }
    fn_8004AE28(anim, x, y, z);
    pose = *(AnimTagIdList*)lbl_80278DE0;
    switch ((u16)fn_8005F92C(anim, &pose)) {
    case 10:
        fn_8018CFA4((void*)0xf, 6, (void*)0x2, 1, mapUnitFlag);
        break;
    case 9:
        fn_8018CFA4((void*)0x1e, 6, (void*)0x2, 1, mapUnitFlag);
        break;
    case 11:
        fn_8018CFA4((void*)0x3c, 6, (void*)0x2, 1, mapUnitFlag);
        break;
    case 31:
        fn_8018CFA4((void*)0xf, 6, (void*)0x0, 1, mapUnitFlag);
        break;
    case 30:
        fn_8018CFA4((void*)0x1e, 6, (void*)0x0, 1, mapUnitFlag);
        break;
    case 32:
        fn_8018CFA4((void*)0x3c, 6, (void*)0x0, 1, mapUnitFlag);
        break;
    case 33:
        fn_8018CF08();
        break;
    case 34:
        fn_8018CF48(-0xf);
        break;
    case 35:
        fn_8018CF48(-0x7);
        break;
    case 36:
        fn_8018CF48(-0x1e);
        break;
    case 37:
        fn_8018CF48(0xf);
        break;
    case 38:
        fn_8018CF48(0x7);
        break;
    case 39:
        fn_8018CF48(0x1e);
        break;
    }
    if (fn_8005F9B8(anim, 0x2f) != 0) {
        fn_80025624(lbl_80367240, 4);
    }
    if (fn_8005F9B8(anim, 0x30) != 0) {
        fn_80025624(lbl_80367240, 0x10);
    }
}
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

#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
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
