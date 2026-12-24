#ifndef GAME_UNIT_WEAPON_TYPE_NAMES_H
#define GAME_UNIT_WEAPON_TYPE_NAMES_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void fn_8001DE1C(void* weaponRaw, const char* wordRaw);
u8* fn_8001E4D0(u8 weaponType, u8 asLight);
void* fn_8001E5D0(u8 weaponType, u8 asLight);

#ifdef __cplusplus
}
#endif

#endif
