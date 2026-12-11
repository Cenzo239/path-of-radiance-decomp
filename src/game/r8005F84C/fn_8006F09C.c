#include "m2c_prelude.h"

/* fn_8006F09C: fills a three-entry argument list (values in lbl_80311CF4,
 * null-terminated pointer list in lbl_80311D14) and passes it to
 * fn_80024398. The .bss objects of this unit are defined here so that MWCC
 * addresses them from one base (lbl_80311CA8), as the original does. */

typedef struct Arg_8006F09C {
    s32 type;
    s32 v;
} Arg_8006F09C;

void *fn_80024398(void *, void *, u32);
void *fn_800C0658(void);

static u8 lbl_80311CA8[0x10];
static u8 lbl_80311CB8[0x28];
static u8 lbl_80311CE0[0x14];
static Arg_8006F09C lbl_80311CF4[4];
static Arg_8006F09C *lbl_80311D14[5];
static u8 lbl_80311D28[0x14];
static u8 lbl_80311D3C[0x14];

/* never called: lays the unit's .bss out in address order */
static void BssOrder_8006F09C(void **p) {
    p[0] = lbl_80311CA8;
    p[1] = lbl_80311CB8;
    p[2] = lbl_80311CE0;
    p[3] = lbl_80311CF4;
    p[4] = lbl_80311D14;
    p[5] = lbl_80311D28;
    p[6] = lbl_80311D3C;
}

static inline void SetArgs_8006F09C(Arg_8006F09C *args, Arg_8006F09C **list, s32 a, s32 b, s32 c) {
    args[0].v = a;
    list[0] = &args[0];
    list[1] = &args[1];
    args[1].v = b;
    list[2] = &args[2];
    args[2].v = c;
    list[3] = 0;
}

void fn_8006F09C(s32 a, s32 b, s32 c) {
    SetArgs_8006F09C(lbl_80311CF4, lbl_80311D14, a, b, c);
    fn_80024398(lbl_80311D28, fn_800C0658(), 0);
}
