#ifndef GAME_MAP_UNIT_ANIM_ENTRY_FILE_PATHS_H
#define GAME_MAP_UNIT_ANIM_ENTRY_FILE_PATHS_H

#include <dolphin/types.h>
struct AnimData;
struct Unit;

#ifdef __cplusplus
extern "C" {
#endif

void* fn_8004B0C8(AnimData* anim);
void* fn_8004B110(AnimData* anim);
void* fn_8004B158(void* anim);
u32 fn_8004B1A0(s32 weaponKind);
void fn_8004B1B4(Unit* unit);

#ifdef __cplusplus
}
#endif

#endif
