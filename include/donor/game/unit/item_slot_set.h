#ifndef GAME_UNIT_ITEM_SLOT_SET_H
#define GAME_UNIT_ITEM_SLOT_SET_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

s32 fn_8001D5F4(void* slot, u8 uses);
s32 fn_8001D684(void* slot);
s32 fn_8001D780(void* slot, void* name);
s32 fn_8001D818(void* slot, void* itemRecordRaw);

#ifdef __cplusplus
}
#endif

#endif
