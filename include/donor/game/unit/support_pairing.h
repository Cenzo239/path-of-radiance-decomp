#ifndef GAME_UNIT_SUPPORT_PAIRING_H
#define GAME_UNIT_SUPPORT_PAIRING_H

#include <dolphin/types.h>
struct Unit;

#ifdef __cplusplus
extern "C" {
#endif

void fn_80036998(Unit* unitRec, s32 slot);
s32 fn_80036A24(u8* unit);
s32 fn_80036B20(void* unitRaw, s32 slot);

#ifdef __cplusplus
}
#endif

#endif
