#ifndef GAME_UNIT_UNIT_STATUS_SLOTS_CLEAR_AND_WIND_DOWN_H
#define GAME_UNIT_UNIT_STATUS_SLOTS_CLEAR_AND_WIND_DOWN_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

const char*fn_801043FC(u32 idx);
void fn_80104410(void* slots);
void fn_8010446C(void* slots);
void fn_80104480(void* slots);
s32 fn_801044C4(void* slots);
s32 fn_801044E0(void* p);
s32 fn_801044FC(void* slots);
void fn_8010455C(void* slots, u8 group);
s32 fn_80104628(void* slots, u8 group);
u32 fn_801047D0(void);

#ifdef __cplusplus
}
#endif

#endif
