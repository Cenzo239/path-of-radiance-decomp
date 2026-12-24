#ifndef SDK_DOLPHIN_DSP_DSP_MAIL_H
#define SDK_DOLPHIN_DSP_DSP_MAIL_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void ARQFlushQueue(void);
u32 ARQGetChunkSize(void);
u32 ARQCheckInit(void);
u32 DSPCheckMailToDSP(void);
u32 DSPCheckMailFromDSP(void);
u32 DSPReadMailFromDSP(void);
void DSPSendMailToDSP(u32 val);

#ifdef __cplusplus
}
#endif

#endif
