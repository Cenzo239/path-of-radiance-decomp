#ifndef GAME_UNIT_KEY_ITEM_ACTION_H
#define GAME_UNIT_KEY_ITEM_ACTION_H

#include <dolphin/types.h>
struct Unit;
struct SkillRecord;

#ifdef __cplusplus
extern "C" {
#endif

void fn_80105624(void* node);
s32 fn_8010568C(Unit* unit, void* item);
void* fn_80105710(SkillRecord* skill);
void* fn_801057BC(void* record);
void* fn_80105814(void* record);
void* fn_8010586C(void* skill);

#ifdef __cplusplus
}
#endif

#endif
