#ifndef GAME_MAP_REACH_SCAN_H
#define GAME_MAP_REACH_SCAN_H

#include <dolphin/types.h>
struct Unit;

struct ItemData;

#ifdef __cplusplus
extern "C" {
#endif

void fn_8002A8CC(u8* unit, struct ItemData* item);
void fn_8002AA34(u8* unit, struct ItemData* item);
void fn_8002AB9C(u8* unit, struct ItemData* item);
void fn_8002AD04(u8* unit, struct ItemData* item);
void fn_8002AE6C(u8* unit);
void fn_8002B0A4(Unit* unit);
void fn_8002B2E8(u8* unit);
void fn_8002B520(u8* unit);

#ifdef __cplusplus
}
#endif

#endif
