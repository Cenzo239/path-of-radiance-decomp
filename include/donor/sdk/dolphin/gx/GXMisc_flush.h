#ifndef SDK_DOLPHIN_GX_GXMISC_FLUSH_H
#define SDK_DOLPHIN_GX_GXMISC_FLUSH_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void GXFlush(void);
void GXResetWriteGatherPipe(void);

#ifdef __cplusplus
}
#endif

#endif
