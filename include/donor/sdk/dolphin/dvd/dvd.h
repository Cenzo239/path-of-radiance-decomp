#ifndef SDK_DOLPHIN_DVD_DVD_H
#define SDK_DOLPHIN_DVD_DVD_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void DVDInit(void);
void stateReadingFST(void);
void cbForStateReadingFST(u32 status);
void stateTimeout(void);
void stateGettingError(void);
s32 CategorizeError(u32 status);
void cbForStateGettingError(u32 intr);
void cbForUnrecoveredError(u32 status);
void cbForUnrecoveredErrorRetry(u32 status);
void stateGoToRetry(void);
void cbForStateGoToRetry(u32 status);
void stateCheckID(void);
void stateCheckID3(void* running);
void stateCheckID2a(void* running);
void cbForStateCheckID2a(u32 status);
void stateCheckID2(void* unused);
void cbForStateCheckID1(u32 intType);
void cbForStateCheckID2(u32 intType);
void cbForStateCheckID3(u32 intType);
void stateCoverClosed(void);
void stateCoverClosed_CMD(void* unused);
void cbForStateCoverClosed(u32 status);
void stateMotorStopped(void);
void cbForStateMotorStopped(u32 intType);
void stateReady(void);
void cbForStateBusy(u32 reason);
s32 DVDReadDiskID(u8* block, void* addr, void* done);
s32 DVDCancelStreamAsync(u8* block, void* done);
s32 DVDInquiryAsync(u8* block, void* addr, void* done);
void DVDReset(void);
s32 DVDGetCommandBlockStatus(void* block);
s32 DVDGetDriveStatus(void);
u32 DVDSetAutoInvalidation(u32 v);
void DVDResume(void);
s32 DVDCancel(u8* block);
void cbForCancelSync(void);
void* DVDGetCurrentDiskID(void);
s32 DVDCheckDisk(void);
void __DVDPrepareResetAsync(void* done);
s32 __DVDTestAlarm(void* block);

#ifdef __cplusplus
}
#endif

#endif
