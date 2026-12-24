#ifndef GAME_AI_AI_REACHABLE_UNIT_SCAN_H
#define GAME_AI_AI_REACHABLE_UNIT_SCAN_H

#include <dolphin/types.h>
struct Unit;

#ifdef __cplusplus
extern "C" {
#endif

void fn_8018D7A4(void* unit, void* accepts);
void fn_8018D7FC(void* visitor, Unit* unit);

#ifdef __cplusplus
}
#endif

#endif
