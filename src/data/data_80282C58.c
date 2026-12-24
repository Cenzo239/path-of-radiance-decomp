#include "data/data.h"

extern const char lbl_80282C58[2];
extern const char lbl_80282C5A[4];

/* .rodata */
SECTION(".rodata") extern const char lbl_80282C58[2] = ".";

SECTION(".rodata") extern const char lbl_80282C5A[4] =
    "\0"
    "C";

/* .data */

struct __lconv_t {
    const void *f0[9];
    u8 f1[8];
    const void *f2;
    u8 f3[8];
};
SECTION(".data") struct __lconv_t __lconv = {
    {&lbl_80282C58, &lbl_80282C5A, &lbl_80282C5A, &lbl_80282C5A, &lbl_80282C5A, &lbl_80282C5A, &lbl_80282C5A, &lbl_80282C5A, &lbl_80282C5A},
    {127, 127, 127, 127, 127, 127, 127, 0},
    &lbl_80282C5A,
    {127, 127, 127, 127, 127, 127, 127, 0},
};

/* .sbss */
SECTION(".sdata") u8 lbl_803687D0[0x8];
SECTION(".sdata") u32 __aborting;
SECTION(".sdata") u32 __atexit_curr_func;
SECTION(".sdata") u32 __stdio_exit;
SECTION(".sdata") u32 __console_exit;
SECTION(".sdata") u8 s_mallocInitialized[0x8];
SECTION(".sdata") u8 errno[0x8];
