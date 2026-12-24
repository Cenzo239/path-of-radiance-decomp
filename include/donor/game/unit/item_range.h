#ifndef GAME_UNIT_ITEM_RANGE_H
#define GAME_UNIT_ITEM_RANGE_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void fn_8001DA94(void* againstRaw, u32 tagWord);
u8 fn_8001DD04(void* unit);
u8 fn_8001DD54(void* itemData, void* unit);
u8 fn_8001DDB4(void* item);
u8 fn_8001DDBC(void* item);
s32 fn_8001DDC4(u8 weaponType);

#ifdef __cplusplus
}
#endif

#endif
