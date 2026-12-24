#ifndef SDK_TRK_MPC_7XX_603E_H
#define SDK_TRK_MPC_7XX_603E_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

u32 TRKAccessFile(s32 cmd, s32 dir, u32* count, void* buf);
void fn_8022A4E8(void);
s32 fn_8022A4F0(s32 kind, void* request);
void fn_8022A4F8(void);
void TRKSaveExtended1Block(void);
void TRKRestoreExtended1Block(void);
void InitMetroTRK(void);
void gap_03_80233654_text(void);
void InitMetroTRK_BBA(void);

#ifdef __cplusplus
}
#endif

#endif
