#ifndef SDK_DOLPHIN_MTX_MTX_TRANS_H
#define SDK_DOLPHIN_MTX_MTX_TRANS_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void PSMTXTrans(register f32* m, register f32 xT, register f32 yT, register f32 zT);

#ifdef __cplusplus
}
#endif

#endif
