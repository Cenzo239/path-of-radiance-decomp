#include "m2c_prelude.h"

extern u8 lbl_8028FE50[];
extern u16 lbl_80367A58;
extern u32 lbl_80367110;
u8 *fn_8000C0C0(void *);
void fn_80120CCC(u16 *);
void fn_80120CFC(u16 *);
void fn_8000C5E0(void *);
void fn_8000C070(void *, s32);
void fn_8011DED8(void *);
void fn_8000C60C(void *);
void fn_80013864(void);
void fn_8011D6F4(void *a) {
    u8 *p = fn_8000C0C0(lbl_8028FE50);
    fn_80120CCC(&lbl_80367A58);
    fn_8000C5E0(p);
    *(void **)(p + 0x30) = a;
    lbl_80367A58 &= ~0x10;
    fn_8000C070(p, 1);
    fn_80120CFC(&lbl_80367A58);
    if (lbl_80367110 & 3) {
        fn_8011DED8(p);
        if (!(lbl_80367A58 & 0x10)) fn_8000C60C(p);
    } else {
        fn_80013864();
    }
}
