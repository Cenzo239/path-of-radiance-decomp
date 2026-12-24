#pragma force_active on
#include "sdk_shared.h"
#include "sdk/dolphin/si/SISamplingRate.h"

extern "C" {

#define FAILED(call) (!(call))

typedef void (*SICompleteCallback)(s32 chan, s32 err, void* ctx);

s32 SITransfer(s32 chan, void* output, s32 outLen, void* input, s32 inLen,
               void* cb, long long delay);

void SIRefreshSamplingRate(void) {
    SISetSamplingRate(SamplingRate);
}

void EXI2_Init(void) {}

void fn_8023C540(void) {}

extern "C" s32 EXI2_Poll(void) { return 0; }

extern "C" s32 EXI2_ReadN(void) { return 0; }

extern "C" s32 EXI2_WriteN(void) { return 0; }

void EXI2_Reserve(void) {}

void EXI2_Unreserve(void) {}

s32 AMC_IsStub(void) { return 1; }

}
