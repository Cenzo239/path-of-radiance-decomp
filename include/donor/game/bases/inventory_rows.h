#ifndef GAME_BASES_INVENTORY_ROWS_H
#define GAME_BASES_INVENTORY_ROWS_H

#include <dolphin/types.h>
struct ConvoyFrameFields;
struct UiRowFrameFields;

#ifdef __cplusplus
extern "C" {
#endif

void fn_80164940(void* self, s16 x, s16 y, s16 width, s16 height, u8 lit);
void fn_80164994(void* self, s16 x, s16 y, void* ignored, void* itemSlot, s32 usable);
s32 fn_801649C8(ConvoyFrameFields* convoyFrame, void* entry);
void* fn_80164A24(ConvoyFrameFields* p, s32 slot);
void fn_80164A48(ConvoyFrameFields* p);
void fn_80164A74(UiRowFrameFields* uiRowFrame, void* list);

#ifdef __cplusplus
}
#endif

#endif
