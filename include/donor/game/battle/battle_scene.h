#ifndef GAME_BATTLE_BATTLE_SCENE_H
#define GAME_BATTLE_BATTLE_SCENE_H

#include <dolphin/types.h>
struct BattleSceneBlock;
struct PadRecord;
struct StringVectorFields;

#ifdef __cplusplus
extern "C" {
#endif

void skillEffectPreload(BattleSceneBlock* battleScene, s32 id);
void fn_800CA990(BattleSceneBlock* battleScene);
void fn_800CAC7C(u8* self);
s32 fn_800CAD4C(void* scene, s32 mode, u8 flag);
void fn_800CADF8(void* scene);
void fn_800CAE38(void* scene);
void fn_800CAE9C(BattleSceneBlock* battleScene);
void fn_800CAF74(void* caption, void* scene);
void fn_800CB070(void* caption, void* scene);
void* fn_800CB16C(void* scene);
void* fn_800CB27C(void* scene);
void* fn_800CB37C(void* scene);
void fn_800CB484(void* out, void* combatant);
void fn_800CB538(void* out, void* combatant);
void fn_800CB5CC(void* out, void* combatant);
void fn_800CB65C(void* out, u8* combatant, void* classId, void* personId, void* animKey);
void fn_800CB8A4(void* out, void* first, void* second);
void fn_800CB90C(void* out, void* first, char* suffix);
void fn_800CB978(void* scene);
u8* battleUnitNameLabel(s32 side);
void fn_800CBF24(void* out, void* prefix, void* second);
void fn_800CBF90(void* scene, void* name, void* directory);
void fn_800CC10C(void* scene, void* resName);
void battleEffectsPreload(u8* self);
void fn_800CC3D8(BattleSceneBlock* self, s32 skyIndex);
void fn_800CC7E4(void* scene, void* name);
void fn_800CC9D8(void* scene, void* srcNamePtr);
void fn_800CCB9C(void* scene, void* namePtr);
void* fn_800CCEBC(u8* self, void* modelName, void* label, void* itemSlot);
s32 fn_800CD53C(void* scene);
s32 fn_800CD590(void* scene);
void fn_800CD5E4(void* scene);
s32 fn_800CD630(void* scene);
void fn_800CD678(void* scene, void* name);
void* fn_800CDAA0(void*, void* name);
void* fn_800CDBA4(void*, void* archiveName, void* weapon);
void fn_800CDEB0(BattleSceneBlock* self);
void fn_800CDFFC(BattleSceneBlock* battleScene);
void fn_800CE214(BattleSceneBlock* battleScene, void* request);
void fn_800CE690(BattleSceneBlock* self, void* recPtr);
s32 fn_800CEB6C(BattleSceneBlock* self, void* outPtr);
s32 fn_800CED88(BattleSceneBlock* battleScene);
void fn_800CF000(BattleSceneBlock* battleScene);
void fn_800CF27C(void* scene, void* frames, void* priority);
void fn_800CF2C8(void* scene, void* frames, void* priority);
void fn_800CF3E0(BattleSceneBlock* battleScene);
void fn_800CF500(void* scene, void* shotName, void* actor);
void fn_800CF588(void* scene, void* trackName);
void fn_800CF5B8(BattleSceneBlock* battleScene);
void fn_800CFDDC(BattleSceneBlock* battleScene);
void fn_800D06BC(BattleSceneBlock* battleScene);
u8 fn_800D0C5C(u8* scene);
s32 fn_800D3534(void* str, char* text);
u32 fn_800D3590(PadRecord* pad);
void* fn_800D35A4(void* scene, s16 freeFlag);
void* fn_800D38BC(u8* self);
void fn_800D52F8(void);
void fn_800D540C(void* scene);
void fn_800D5784(void* parent);
void fn_800D5818(void* parent);
void fn_800D588C(u32 v);
void fn_800D5894(void* p);
void fn_800D58C0(void* out);
s32 fn_800D5948(void* str, s8* needle, u32 pos, u32 needleLen);
void* fn_800D5C88(void* node, s16 freeFlag);
void* fn_800D5D04(const void* dest, const void* src, u32 pos, u32 count);
void* fn_800D6314(void* vec, s16 freeFlag);
void fn_800D67E4(void*);
void fn_800D67E8(void*);
void fn_800D67EC(void* a, void* b, s32);
void* fn_800D6810(void* p);
void fn_800D6818(void* alloc, void* node);
void* fn_800D6874(void* p);
void fn_800D6878(u8* tree, const u8* less, void* alloc);
void* fn_800D6898(void* out, const void* src, u32 pos, u32 count, void* alloc);
void fn_800D6940(StringVectorFields* stringVector);
void* fn_800D697C(void* map, void* parent, u8 onLeft, u8 remember, void* value);
void fn_800D6A84(void* map, void* dest, void* src);
void* fn_800D6AB4(void* out, const void* src);
void fn_800D6E0C(void* x, void** root);
void fn_800D6E8C(void* x, void** root);

#ifdef __cplusplus
}
#endif

#endif
