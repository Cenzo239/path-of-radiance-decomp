#ifndef GAME_UNIT_SUPPORT_ENTRIES_H
#define GAME_UNIT_SUPPORT_ENTRIES_H

#include <dolphin/types.h>
struct Unit;

#ifdef __cplusplus
extern "C" {
#endif

u8 fn_80036FC4(void* unit, s32 slot);
void* fn_80036FD0(Unit* unit, s32 slot);
void* fn_80037004(Unit* unit, s32 slot);

#ifdef __cplusplus
}
#endif

#endif
