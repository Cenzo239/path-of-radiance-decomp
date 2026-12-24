#ifndef GAME_UNIT_WEAPON_RANKS_H
#define GAME_UNIT_WEAPON_RANKS_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

u8 fn_8001CCE4(u8 rank);
u8* fn_8001CDE4(u8 rank);
u8 fn_8001CE78(void* letter);
u8 fn_8001CFA8(u8 rank);
void fn_8001D018(void* ranks, void* stream);
void fn_8001D044(void* ranks, void* stream);

#ifdef __cplusplus
}
#endif

#endif
