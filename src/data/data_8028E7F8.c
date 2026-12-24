#include "data/data.h"

void fn_800FC504(void);
void fn_800FC540(void);
void fn_800FC560(void);
void fn_800FC580(void);
extern const char lbl_802731ED[];

/* .data */

SECTION(".data") u32 lbl_8028E7F8[16] = {
    CMD_VALUE(0x2003, 0, lbl_802731ED),
    CMD(0x100A, 0),
    CMD_VALUE(0x200F, 0, fn_800FC580),
    CMD(0x100A, 0),
    CMD_VALUE(0x200F, 0, fn_800FC560),
    CMD(0x100A, 0),
    CMD_VALUE(0x200F, 0, fn_800FC540),
    CMD(0x100A, 0),
    CMD_VALUE(0x200F, 0, fn_800FC504),
    END,
    END,
};
