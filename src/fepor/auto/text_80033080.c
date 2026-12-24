// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
extern u8 lbl_80285050[];
extern u8 lbl_80285424[];
extern u8 lbl_80285458[];
extern u8 lbl_80367278;
void *fn_8001C76C(void *);
void fn_8001C5F8(void);
void __register_global_object(void *, void (*)(void), void *);

/* lbl_802EFD88 (0x18 in symbols.txt) holds two 0xC records; the second is this unit's
   destructor-registration record. */
static u8 s_802EFD94[0xC];
static u8 s_802EFD88[0xC];
static u8 s_802EFD7C[0xC];
static u8 s_802EFD70[0xC];
static u8 s_802EFD64[0xC];
static u8 s_802EFD58[0xC];
static u8 s_802EFD4C[0xC];
static u8 s_802EFD40[0xC];
static u8 s_802EFD34[0xC];
static u8 s_802EFD28[0xC];
static u8 s_802EFD1C[0xC];
static u8 s_802EFD0C[0x10];
static u8 s_802EFD00[0xC];
static u8 s_802EFCF4[0xC];
static u8 s_802EFCE8[0xC];
static u8 s_802EFCDC[0xC];
static u8 s_802EFCD0[0xC];
static u8 s_802EFCC4[0xC];
static u8 s_802EFCB8[0xC];

/* References the unit's .bss objects in address order so they keep their pooled offsets. */
static void *BssPool_802EFCB8(int i) {
    switch (i) {
    case 0: return s_802EFCB8;
    case 1: return s_802EFCC4;
    case 2: return s_802EFCD0;
    case 3: return s_802EFCDC;
    case 4: return s_802EFCE8;
    case 5: return s_802EFCF4;
    case 6: return s_802EFD00;
    case 7: return s_802EFD0C;
    case 8: return s_802EFD1C;
    case 9: return s_802EFD28;
    case 10: return s_802EFD34;
    case 11: return s_802EFD40;
    case 12: return s_802EFD4C;
    case 13: return s_802EFD58;
    case 14: return s_802EFD64;
    case 15: return s_802EFD70;
    case 16: return s_802EFD7C;
    case 17: return s_802EFD88;
    case 18: return s_802EFD94;
    }
    return 0;
}

typedef struct Obj_80033080 {
    void *data;
    void *vtbl;
    void *x8;
} Obj_80033080;

static inline Obj_80033080 *CtorBase_80033080(Obj_80033080 *o) {
    o->vtbl = lbl_80285050;
    return o;
}

static inline Obj_80033080 *CtorMid_80033080(Obj_80033080 *o) {
    CtorBase_80033080(o);
    o->vtbl = lbl_80285458;
    return o;
}

static inline Obj_80033080 *CtorLast_80033080(Obj_80033080 *o) {
    CtorMid_80033080(o);
    o->vtbl = lbl_80285424;
    return o;
}

void fn_80033080(void) {
    CtorMid_80033080((Obj_80033080 *)s_802EFCB8);
    CtorLast_80033080((Obj_80033080 *)s_802EFCC4);
    __register_global_object(fn_8001C76C(&lbl_80367278), fn_8001C5F8, s_802EFD94);
}

__declspec(section ".ctors") static void (*const lbl_80267A9C)(void) = fn_80033080;
