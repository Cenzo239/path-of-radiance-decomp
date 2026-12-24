#ifndef GAME_UNIT_UNIT_TRANSFORM_GAUGE_AND_AI_STATE_IO_H
#define GAME_UNIT_UNIT_TRANSFORM_GAUGE_AND_AI_STATE_IO_H

#include <dolphin/types.h>
struct Unit;

#ifdef __cplusplus
extern "C" {
#endif

u8 fn_8003C114(Unit* unit);
void fn_8003C15C(Unit* unit);
void fn_8003C1B4(Unit* unit);
void fn_8003C21C(void* unitRaw, void* streamRaw);
void fn_8003C3CC(Unit* unit, void* streamRaw);

#ifdef __cplusplus
}
#endif

#endif
