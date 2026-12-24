#ifndef GAME_BASES_SKILL_LIST_ANIM_STEP3_H
#define GAME_BASES_SKILL_LIST_ANIM_STEP3_H

#include <dolphin/types.h>
struct BasesUnitSkillListAnimNode;
struct Unit;

#ifdef __cplusplus
extern "C" {
#endif

void fn_8017C304(BasesUnitSkillListAnimNode* basesUnitSkillListAnim);
void fn_8017C338(BasesUnitSkillListAnimNode* basesUnitSkillListAnim);
s32 fn_8017C3C8(Unit* unit);
void* fn_8017C40C(void* deployRoster, s16 deleteFlag);

#ifdef __cplusplus
}
#endif

#endif
