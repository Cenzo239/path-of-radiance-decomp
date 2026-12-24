#ifndef SDK_MUSYX_DELAY_FX_H
#define SDK_MUSYX_DELAY_FX_H

#include <dolphin/types.h>
#include "musyx/fe9_reverb.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 fn_802649AC(struct DelayEffect* delay);
void fn_80264B7C(void* effect);
s32 fn_80264BA4(void* effect);

#ifdef __cplusplus
}
#endif

#endif
