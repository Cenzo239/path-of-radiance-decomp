#ifndef GAME_SYSTEM_RANDOM_H
#define GAME_SYSTEM_RANDOM_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

u32 fn_8000CD88(u32 threshold);
u32 fn_8000CE68(u32 percent);
u32 fn_8000CEE4(u32 range);
void fn_8000CF4C(u32 seed);

#ifdef __cplusplus
}
#endif

#endif
