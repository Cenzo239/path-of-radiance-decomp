#ifndef GAME_UNIT_UNIT_ACCESSORS_H
#define GAME_UNIT_UNIT_ACCESSORS_H

#include <dolphin/types.h>
struct Unit;

#ifdef __cplusplus
extern "C" {
#endif

void* fn_8003F1AC(s32 index);
u8 fn_8003F1C0(void* team);
void* fn_8003F1C8(Unit* unit);
u32 fn_8003F1D0(void* flagWord, u32 mask);
void fn_8003F1DC(void* flagWord, u32 mask);
void fn_8003F1EC(void* unit, void* partner);
void fn_8003F1F4(void* flagWord, u32 mask);
void* fn_8003F204(Unit* unit);
u8 fn_8003F20C(void* unit);
u8 fn_8003F214(void* unit);
void* fn_8003F21C(void* unit);

#ifdef __cplusplus
}
#endif

#endif
