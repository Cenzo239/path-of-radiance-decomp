#ifndef GAME_UNIT_UNIT_CLASS_CHANGE_PREVIEW_AND_EXP_AWARD_H
#define GAME_UNIT_UNIT_CLASS_CHANGE_PREVIEW_AND_EXP_AWARD_H

#include <dolphin/types.h>
struct Battle;

#ifdef __cplusplus
extern "C" {
#endif

void fn_80034864(Battle* battleRec, void* unit);
void fn_80034A8C(u8* battle, void* unit, u8 exp, void* node, u8 toLevel);

#ifdef __cplusplus
}
#endif

#endif
