#ifndef SDK_TRK_DOLPHIN_TRK_GLUE_UART_H
#define SDK_TRK_DOLPHIN_TRK_GLUE_UART_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void InitializeProgramEndTrap(void);
void TRK_board_display(const char* str);
void UnreserveEXI2Port(void);
void ReserveEXI2Port(void);
s32 TRKWriteUARTN(void* buf, s32 length);
s32 TRKReadUARTN(void* buf, u32 length);
s32 TRKPollUART(void);
void EnableEXI2Interrupts(void);
s32 TRKInitializeIntDrivenUART(u32 baud, u32 flags, u32 mode, void* port);
s32 InitMetroTRKCommTable(s32 hw);

#ifdef __cplusplus
}
#endif

#endif
