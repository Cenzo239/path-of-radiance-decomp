#include "m2c_prelude.h"

extern u8 *lbl_802984C0[];
extern char lbl_8027DD60[];
static inline u8 **GetTbl(s32 k) { u8 **r = 0; switch (k) { case 0: r = lbl_802984C0; break; } return r; }
static inline s32 Width(s32 k) {
    s32 n = 0;
    u8 **p = GetTbl(k);
    while ((s32)**p != 10) { p++; n++; }
    return n;
}
u8 *fn_801CD480(s32 k, s16 x, s16 y) {
    s16 w = Width(k) + 1;
    u8 *r = GetTbl(k)[x + w * y];
    if (r) return r;
    return (u8 *)lbl_8027DD60 + 0x16;
}
