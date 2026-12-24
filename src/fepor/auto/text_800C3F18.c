// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

/* The three objects this static initialiser constructs; it addresses them from one base
   register, so they are defined here (docs/PORT_HACKS.md section 6). In the port they are
   the shared objects lbl_803200A0 / lbl_803200AC / lbl_803206EC. */
static u8 lbl_803206EC[0x480];
static u8 lbl_803200AC[0x640];
static u8 lbl_803200A0[0xC];
static void StaticPool_803200A0(void **p) {
    *p = lbl_803200A0;
    *p = lbl_803200AC;
    *p = lbl_803206EC;
}

/* the 0x30 entries of lbl_803206EC (0x18 bytes each) */
static inline void Table_Init_3F18(u8 *self) {
    u32 i;
    u8 *p;
    for (i = 0; i < 0x30; i++) {
        p = self + i * 0x18;
        p[0] = 0;
        p[1] = 0;
        p[0x13] = 0;
        p[0x12] = 0;
        p[0x11] = 0;
        p[0x10] = 0;
        p[0x16] = 0x80;
        p[0x15] = 0x80;
        p[0x14] = 0x80;
        p[0x17] = 0xFF;
    }
}

void fn_800C3F18(void) {
    void __construct_array(void *, void *, void *, s32, s32);
    void __register_global_object(void *, void (*)(void), void *);
    void *fn_8001C76C(void *);
    void *fn_8001C5F8(void *, s16);
    void fn_800C412C(void);
    void fn_800C40F4(u8 *);

    __construct_array(lbl_803200AC, fn_8001C76C, fn_8001C5F8, 8, 0xC8);
    __register_global_object(lbl_803200AC, fn_800C412C, lbl_803200A0);
    __construct_array(lbl_803206EC, fn_800C40F4, NULL, 0x18, 0x30);

    Table_Init_3F18(lbl_803206EC);
}

__declspec(section ".ctors") static void (*const lbl_80267AD0)(void) = fn_800C3F18;
