#ifndef SDK_DOLPHIN_MTX_QUAT_MTX_SLERP_H
#define SDK_DOLPHIN_MTX_QUAT_MTX_SLERP_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void C_QUATSlerp(f32* from, f32* to, f32* out, f32 t);

#ifdef __cplusplus
}
#endif

#endif
