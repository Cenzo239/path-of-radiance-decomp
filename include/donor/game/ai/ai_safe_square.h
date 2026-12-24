#ifndef GAME_AI_AI_SAFE_SQUARE_H
#define GAME_AI_AI_SAFE_SQUARE_H

#include <dolphin/types.h>
struct Unit;

#ifdef __cplusplus
extern "C" {
#endif

s32 fn_80102360(Unit* unit, s16* colDest, s16* rowDest, s32 budget);
s32 fn_801025BC(Unit* unit, s16* colDest, s16* rowDest);

#ifdef __cplusplus
}
#endif

#endif
