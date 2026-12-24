#ifndef GAME_UNIT_ITEM_SLOT_WORTH_H
#define GAME_UNIT_ITEM_SLOT_WORTH_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void fn_8001C7F0(void* unit, void* suffixKey, void* sceneNodeRaw);
s32 fn_8001C878(void* unit, void* suffixKey, void* sceneNodeRaw);
void* fn_8001C914(u8* unit, void* itemRecordRaw);
void* fn_8001C9BC(void* suffixKey);
s32 fn_8001CA2C(void* slotRaw);
void* fn_8001CB64(void* slot);
s32 fn_8001CBA0(u8* ranks);

#ifdef __cplusplus
}
#endif

#endif
