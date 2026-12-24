#ifndef SDK_DOLPHIN_ODEMUEXI2_DEBUGGERDRIVER_HANDLER_H
#define SDK_DOLPHIN_ODEMUEXI2_DEBUGGERDRIVER_HANDLER_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void DBGHandler(s16 interrupt, void* context);

#ifdef __cplusplus
}
#endif

#endif
