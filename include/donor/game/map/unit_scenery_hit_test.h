#ifndef GAME_MAP_UNIT_SCENERY_HIT_TEST_H
#define GAME_MAP_UNIT_SCENERY_HIT_TEST_H

#include <dolphin/types.h>
struct Unit;

#ifdef __cplusplus
extern "C" {
#endif

u8 fn_8004C00C(Unit* unit);
u8 fn_8004C0A0(Unit* unit);

#ifdef __cplusplus
}
#endif

#endif
