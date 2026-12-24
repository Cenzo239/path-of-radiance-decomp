// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
#include "common.h"

/* Static initialiser: rectangles (x, y, w, h) and the array of 0x18 objects. */
typedef struct S16Rect { s16 x, y, w, h; } S16Rect;
extern S16Rect lbl_803682FC, lbl_80368304, lbl_8036830C, lbl_80368314, lbl_8036831C, lbl_80368324;
extern S16Rect lbl_8036832C, lbl_80368334, lbl_8036833C, lbl_80368344, lbl_8036834C, lbl_80368354;
extern u8 lbl_80332020[];
void fn_801EAA2C(void);

#pragma push
#pragma use_lmw_stmw on
static inline void SetRect(S16Rect *r, s16 x, s16 y, s16 w, s16 h) { r->x = x; r->y = y; r->w = w; r->h = h; }
void fn_801EA8C0(void) {
    void __construct_array(void *, void *, void *, u32, u32);
    SetRect(&lbl_803682FC, 0, 0, 0xd8, 0x30);
    SetRect(&lbl_80368304, 0, 0, 0x220, 0x1a);
    SetRect(&lbl_8036830C, 0, 0, 0x64, 0x22);
    SetRect(&lbl_80368314, 0, 0, 0x60, 0x20);
    SetRect(&lbl_8036831C, 0, 0, 0x220, 0x20);
    SetRect(&lbl_80368324, 0, 0, 2, 8);
    SetRect(&lbl_8036832C, 0, 0, 2, 8);
    SetRect(&lbl_80368334, 0, 0, 2, 8);
    SetRect(&lbl_8036833C, 0, 0, 0x38, 0x18);
    SetRect(&lbl_80368344, 0, 0, 0x10, 8);
    SetRect(&lbl_8036834C, 0, 0, 8, 8);
    SetRect(&lbl_80368354, 0, 0, 0x10, 8);
    __construct_array(lbl_80332020, fn_801EAA2C, 0, 0x18, 0x18);
}
#pragma pop


__declspec(section ".ctors") static void (*const lbl_80267B18)(void) = fn_801EA8C0;
