#ifndef SDK_DOLPHIN_MTX_MTX_QUAT_LOOKAT_H
#define SDK_DOLPHIN_MTX_MTX_QUAT_LOOKAT_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void PSMTXQuat(register f32* m, register f32* q);
void C_MTXLookAt(f32* out, f32* eye, f32* up, f32* at);

#ifdef __cplusplus
}
#endif

#endif
