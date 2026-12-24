#ifndef GAME_MAP_ADJACENT_DISPATCH_H
#define GAME_MAP_ADJACENT_DISPATCH_H

#include <dolphin/types.h>
struct Unit;

#ifdef __cplusplus
extern "C" {
#endif

void fn_80029858(s8 col, s8 row);
void fn_800299B8(u8* unit);
void fn_80029C08(u8* unit);
void fn_80029E4C(u8* unit);
void fn_8002A084(u8* unit);
void fn_8002A2BC(u8* unit);
void fn_8002A4F4(Unit* unit);
void fn_8002A63C(Unit* unit);

#ifdef __cplusplus
}
#endif

#endif
