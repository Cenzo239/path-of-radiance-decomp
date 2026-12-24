#ifndef SDK_TRK_NUBEVENT_CONSTRUCT_H
#define SDK_TRK_NUBEVENT_CONSTRUCT_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void TRKDestructEvent(void* ev);
void TRKConstructEvent(u32* s, u32 a);

#ifdef __cplusplus
}
#endif

#endif
