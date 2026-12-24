#ifndef GAME_MAP_MAP_UNIT_ACTIONS_H
#define GAME_MAP_MAP_UNIT_ACTIONS_H

#include <dolphin/types.h>
struct MapUnitNodeKey;
struct MapUnitDeadNode;
struct MapUnitTransformNode;
struct Unit;
struct MapUnitWarpNode;
struct MapUnitDropOffNode;
struct MapUnitRescueNode;
struct MapUnitShoveNode;
struct MapUnitPushNode;
struct UnitWalkNode;
struct UnitAwayNode;
struct MapUnitTrajectNode;
struct MapUnitThrowNode;
struct MapUnitBounceNode;
struct MapUnitColorChangeNode;
struct MapUnitFlashNode;
struct MapUnitQuakeNode;
struct MapUnitRotationNode;
struct MapUnitFootNode;
struct MapUnitFlagNode;

#ifdef __cplusplus
extern "C" {
#endif

s32 fn_80183974(void);
s32 fn_80183A5C(void);
void fn_80183A90(void* p);
void fn_80183AB4(void* unit, u16 flags, void* col, void* row, void* parent);
void fn_80183B24(void* unit, void* parent);
void* fn_80183B5C(Unit* unit, void* parent);
void* fn_80183BE4(Unit* unit, void* parent);
void* fn_80183C6C(void* unit, s32 fromCol, s32 fromRow, s32 toCol, s32 toRow, void* parent);
void fn_80183D7C(void* unit, void* rescued, void* col, void* row, void* parent);
void fn_80183DEC(void* unit, void* rescued, void* parent);
void fn_80183E3C(void* unit, void* landed, void* landedArg, u8 aimCol, u8 aimRow, void* parent);
void fn_80183EAC(void* unit, void* target, s32 aimCol, s32 aimRow, void* parent);
void* fn_80183F30(Unit* unit, void* parent);
void* fn_80184264(Unit* unitRec, void* steps, s16 flags, void* owner);
void fn_80184578(const void* unit, const void* colours, u32 owner);
void fn_80184618(void* unit, u32 owner);
void* fn_80184688(void* rec, s32 shade, s32 style, void* owner);
void* fn_80184750(void* unit, s32 compass, s32 frames, void* parent);
void* fn_801848D8(void* obj, s32 col, s32 row, s32 frames, void* speed);
void* fn_80184A00(Unit* unit, void* target, s32 frames, void* parent);
void* fn_80184AFC(Unit* unit, s32 frames, void* parent, f32 degrees);
void fn_80184BE8(void* unit, void* kind, void* frames, u32 owner);
void* fn_80184C7C(void* obj, s32 kind, s32 frames, void* owner);
void fn_80184F20(void* owner);
void fn_80185060(void* a, MapUnitNodeKey* mapUnitNodeKey);
void fn_80185078(void* mapUnitNodeKey, void* other);
void fn_801850A8(void* mapUnitDeadNode);
void fn_80185164(MapUnitDeadNode* mapUnitDead);
void fn_80185244(MapUnitDeadNode* mapUnitDead);
void fn_80185280(MapUnitDeadNode* mapUnitDead);
void fn_8018548C(void* p);
void fn_801854B4(void* p);
void fn_801854D8(MapUnitTransformNode* mapUnitTransform);
void fn_80185564(MapUnitTransformNode* mapUnitTransform);
void fn_80185674(MapUnitTransformNode* mapUnitTransform);
void fn_801857F0(void* mapUnitTransformNode);
void fn_80185830(MapUnitTransformNode* mapUnitTransform);
void fn_80185A64(MapUnitTransformNode* mapUnitTransform);
void fn_80185AF4(MapUnitTransformNode* mapUnitTransform);
s32 fn_80185B94(void* node);
u8* fn_80185BD4(Unit* unit);
void fn_80185F40(MapUnitWarpNode* mapUnitWarp);
void fn_80186028(MapUnitWarpNode* mapUnitWarp);
void fn_80186080(MapUnitWarpNode* mapUnitWarp);
void fn_8018614C(MapUnitWarpNode* mapUnitWarp);
void fn_80186260(MapUnitWarpNode* mapUnitWarp);
void fn_80186318(MapUnitWarpNode* mapUnitWarp);
void fn_801863BC(void* mapUnitWarpNode);
void fn_801863F8(void* mapUnitDropOffNode);
void fn_80186648(MapUnitDropOffNode* mapUnitDropOff);
void fn_80186780(void* mapUnitDropOffNode);
void fn_801869D0(MapUnitDropOffNode* mapUnitDropOff);
void fn_80186BC0(void* mapUnitRescueNode);
void fn_80186E10(MapUnitRescueNode* mapUnitRescue);
void fn_80186F0C(void* mapUnitRescueNode);
void fn_8018715C(MapUnitRescueNode* mapUnitRescue);
void fn_801872CC(MapUnitShoveNode* mapUnitShove);
void fn_80187344(MapUnitShoveNode* mapUnitShove);
void fn_801877C4(MapUnitShoveNode* mapUnitShove);
void fn_80187BD4(void* mapUnitShoveNode);
void fn_80187D70(MapUnitShoveNode* mapUnitShove);
void fn_80187FBC(void* mapUnitPushNode);
void fn_8018820C(MapUnitPushNode* mapUnitPush);
void fn_80188368(MapUnitPushNode* mapUnitPush);
void fn_8018851C(void* walkRecord);
void fn_80188820(UnitWalkNode* unitWalk);
void fn_80188B4C(UnitWalkNode* unitWalk);
void fn_80188DBC(UnitWalkNode* unitWalk);
void fn_80188EF4(UnitWalkNode* unitWalk);
void fn_80188FAC(UnitWalkNode* unitWalk);
void fn_801890B4(void* unitWalkNode);
void fn_8018931C(UnitWalkNode* unitWalk);
void fn_80189698(u8* node);
void fn_8018A0A8(void* unitWalkNode);
void fn_8018A6F4(UnitWalkNode* unitWalk);
void fn_8018A7E4(void* p);
void fn_8018A7FC(UnitAwayNode* unitAway);
void fn_8018A824(UnitAwayNode* unitAway);
void fn_8018A91C(UnitAwayNode* unitAway);
void fn_8018AD1C(MapUnitTrajectNode* mapUnitTraject);
void fn_8018B004(void* p);
void fn_8018B010(MapUnitThrowNode* mapUnitThrow);
void fn_8018B060(MapUnitThrowNode* mapUnitThrow);
void fn_8018B2C4(MapUnitThrowNode* mapUnitThrow);
void fn_8018B2FC(MapUnitBounceNode* mapUnitBounce);
void fn_8018B31C(MapUnitBounceNode* mapUnitBounce);
void fn_8018B3AC(MapUnitBounceNode* mapUnitBounce);
void fn_8018B3DC(MapUnitColorChangeNode* mapUnitColorChange);
void fn_8018B434(MapUnitColorChangeNode* mapUnitColorChange);
void fn_8018B698(void* p);
void fn_8018B6A4(MapUnitFlashNode* mapUnitFlash);
void fn_8018B6DC(MapUnitFlashNode* mapUnitFlash);
void fn_8018B854(MapUnitFlashNode* mapUnitFlash);
void fn_8018B884(void* p);
void fn_8018B89C(MapUnitQuakeNode* mapUnitQuake);
void fn_8018B920(MapUnitQuakeNode* mapUnitQuake);
void fn_8018B934(MapUnitRotationNode* mapUnitRotation);
void fn_8018BA34(MapUnitRotationNode* mapUnitRotation);
void fn_8018BAC8(MapUnitFootNode* mapUnitFoot);
void fn_8018BC28(MapUnitFlagNode* mapUnitFlag);

#ifdef __cplusplus
}
#endif

#endif
