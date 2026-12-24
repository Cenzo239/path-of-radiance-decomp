#ifndef SDK_DOLPHIN_CARD_CARDBIOS_H
#define SDK_DOLPHIN_CARD_CARDBIOS_H

#include <dolphin/types.h>

struct CARDControlData;

#ifdef __cplusplus
extern "C" {
#endif

void __CARDDefaultApiCallback(s32 chan, s32 result);
void __CARDSyncCallback(s32 chan, s32 result);
s32 __CARDEnableInterrupt(s32 chan, s32 enable);
s32 __CARDReadStatus(s32 chan, u8* status);
s32 __CARDReadVendorID(s32 chan, u16* id);
s32 __CARDClearStatus(s32 chan);
s32 Retry(s32 chan);
void UnlockedCallback(s32 chan, s32 result);
void CARDInit(void);
u16 __CARDGetFontEncode(void);
void __CARDSetDiskID(const void* id);
s32 __CARDGetControlBlock(s32 chan, CARDControlData** pcard);
s32 __CARDPutControlBlock(CARDControlData* card, s32 result);
s32 CARDGetResultCode(s32 chan);
s32 __CARDSync(s32 chan);
s32 OnReset(s32 final);
s32 CARDGetFastMode(void);

#ifdef __cplusplus
}
#endif

#endif
