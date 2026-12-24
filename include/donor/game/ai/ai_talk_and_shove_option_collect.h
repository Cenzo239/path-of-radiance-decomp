#ifndef GAME_AI_AI_TALK_AND_SHOVE_OPTION_COLLECT_H
#define GAME_AI_AI_TALK_AND_SHOVE_OPTION_COLLECT_H

#include <dolphin/types.h>
struct Unit;

#ifdef __cplusplus
extern "C" {
#endif

void fn_800FFB4C(Unit* unit, s16 fromCol, s16 fromRow);
void fn_800FFC00(void* unit, void* filter);

#ifdef __cplusplus
}
#endif

#endif
