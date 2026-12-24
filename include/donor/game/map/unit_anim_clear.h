#ifndef GAME_MAP_UNIT_ANIM_CLEAR_H
#define GAME_MAP_UNIT_ANIM_CLEAR_H

#include <dolphin/types.h>
struct Unit;

#ifdef __cplusplus
extern "C" {
#endif

void fn_8004FE58(Unit* unit);
void fn_8004FE90(void* anim, u8 motion);

#ifdef __cplusplus
}
#endif

#endif
