#ifndef GAME_UNIT_UNIT_ITEM_USABLE_H
#define GAME_UNIT_UNIT_ITEM_USABLE_H

#include <dolphin/types.h>
struct Unit;

#ifdef __cplusplus
extern "C" {
#endif

s32 fn_8009326C(Unit* self, void* obj);
s32 fn_8009339C(void* selfRaw, void* item);
s32 fn_800934CC(u8* self, void* item);
s32 fn_80093708(u8* self, void* item);
s32 fn_800939FC(u8* self, void* item);
s32 fn_80093DA8(u8* self, void* item);

#ifdef __cplusplus
}
#endif

#endif
