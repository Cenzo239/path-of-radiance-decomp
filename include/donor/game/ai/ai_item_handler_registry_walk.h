#ifndef GAME_AI_AI_ITEM_HANDLER_REGISTRY_WALK_H
#define GAME_AI_AI_ITEM_HANDLER_REGISTRY_WALK_H

#include <dolphin/types.h>
struct Unit;

#ifdef __cplusplus
extern "C" {
#endif

s32 fn_8010F3F4(Unit* unit, s16 col, s16 row, s16* outCol, s16* outRow);
s32 fn_8010F52C(Unit* p, void* argRaw);
s32 fn_8010F670(Unit* p, void* argRaw);
s32 fn_8010F7B4(Unit* p, void* argRaw);

#ifdef __cplusplus
}
#endif

#endif
