#ifndef SDK_DOLPHIN_MTX_MTX_CONCAT_H
#define SDK_DOLPHIN_MTX_MTX_CONCAT_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void PSMTXConcat(register f32* a, register f32* b, register f32* out);
void PSMTXTranspose(register f32* src, register f32* dst);

#ifdef __cplusplus
}
#endif

#endif
