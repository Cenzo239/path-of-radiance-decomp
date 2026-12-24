#include "data/data.h"

void fn_8001598C(void);
void fn_80015A2C(void);
void fn_80015B00(void);
extern const char lbl_802680BB[];

/* .data */

SECTION(".data") u32 lbl_80284128[10] = {
    CMD_VALUE(0x2003, 0, lbl_802680BB),
    CMD_VALUE(0x2004, 0, fn_8001598C),
    CMD_VALUE(0x200F, 0, fn_80015B00),
    CMD_VALUE(0x201A, 0, fn_80015A2C),
    END,
    END,
};

/* .sdata2 */
SECTION(".sdata2") extern const f32 lbl_80368C70 = 0.99f;
SECTION(".sdata2") extern const f32 lbl_80368C74 = 0.01f;
SECTION(".sdata2") extern const f32 lbl_80368C78 = 0.5f;
