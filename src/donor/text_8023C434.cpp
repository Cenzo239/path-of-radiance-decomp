#pragma force_active on
#include "sdk_shared.h"

extern "C" {

#define FAILED(call) (!(call))

typedef void (*SICompleteCallback)(s32 chan, s32 err, void* ctx);

u32 SISetXY(u32 x, u32 y);

s32 SITransfer(s32 chan, void* output, s32 outLen, void* input, s32 inLen,
               void* cb, long long delay);

static XYEntry XYNTSC[12] = {
    {0x00F6, 0x02}, {0x000E, 0x13}, {0x001E, 0x09}, {0x002C, 0x06},
    {0x0034, 0x05}, {0x0041, 0x04}, {0x0057, 0x03}, {0x0057, 0x03},
    {0x0057, 0x03}, {0x0083, 0x02}, {0x0083, 0x02}, {0x0083, 0x02},
};

static XYEntry lbl_8029F0B0[12] = {
    {0x0128, 0x02}, {0x000F, 0x15}, {0x001D, 0x0B}, {0x002D, 0x07},
    {0x0034, 0x06}, {0x003F, 0x05}, {0x004E, 0x04}, {0x0068, 0x03},
    {0x0068, 0x03}, {0x0068, 0x03}, {0x0068, 0x03}, {0x009C, 0x02},
};

void SISetSamplingRate(u32 msec) {
    XYEntry* xy;
    s32 enabled;

    if (msec > 11) {
        msec = 11;
    }
    enabled = OSDisableInterrupts();
    SamplingRate = msec;
    switch (VIGetTvFormat()) {
    case 0:
    case 2:
    case 5:
        xy = XYNTSC;
        break;
    case 1:
        xy = lbl_8029F0B0;
        break;
    default:
        OSReport("SISetSamplingRate: unknown TV format. Use default.");
        msec = 0;
        xy = XYNTSC;
        break;
    }
    SISetXY(((*(u16*)0xCC00206C & 1) ? 2 : 1) * xy[msec].x, xy[msec].y);
    OSRestoreInterrupts(enabled);
}

}
