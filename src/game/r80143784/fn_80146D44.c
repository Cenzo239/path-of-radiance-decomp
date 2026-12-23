#include "m2c_prelude.h"

typedef struct SoundSlot_80146D44 {
    u8 data[0x30];
} SoundSlot_80146D44;

typedef struct SoundMgr_80146D44 {
    SoundSlot_80146D44 bgm[4];   /* 0x000..0x0C0 */
    SoundSlot_80146D44 voice[10]; /* 0x0C0..0x2A0 */
    SoundSlot_80146D44 se[28];   /* 0x2A0..0x7E0 */
} SoundMgr_80146D44;

void fn_800B4080(void);
u8 fn_8011AC10(void);
void fn_80148A28(SoundSlot_80146D44 *);
void fn_80148D54(SoundSlot_80146D44 *);
void fn_801490C8(SoundSlot_80146D44 *);
u8 fn_801696E0(void);

/* the TU's three channel tables (defined in this translation unit, so the code addresses
   them from one base register; same objects as in fn_80147188.c, docs/PORT_HACKS.md section 6) */
static SoundSlot_80146D44 lbl_8032FF08[4];   /* BGM channels */
static SoundSlot_80146D44 lbl_8032FFC8[10];  /* effect channels */
static SoundSlot_80146D44 lbl_803301A8[28];  /* environment channels */
static void StaticPool_8032FF08(void **p) {
    *p = lbl_8032FF08;
    *p = lbl_8032FFC8;
    *p = lbl_803301A8;
}
extern s32 lbl_80367110;
extern u8 lbl_80367AE8;
extern u8 lbl_80367AE9;
extern u8 lbl_80367AEA;
extern u8 lbl_80367AEB;
extern u8 lbl_80367AEC;
extern u8 lbl_80367AED;
extern u8 lbl_80367AEE;
extern u8 lbl_80367AEF;
extern u8 lbl_80367AF0;
extern u8 lbl_80367AF1;
extern u8 lbl_80367AF2;
extern u8 lbl_80367AF3;
extern u8 lbl_80367AF4;
extern u8 lbl_80367AF5;
extern s32 lbl_80367AF8;

void fn_80146D44(void) {
    s32 i;
    SoundSlot_80146D44 *p;

    for (i = 0; i < 4; i++) {
        fn_801490C8(&lbl_8032FF08[i]);
    }
    for (i = 0; i < 10; i++) {
        fn_80148D54(&lbl_8032FFC8[i]);
    }
    for (i = 0; i < 28; i++) {
        fn_80148A28(&lbl_803301A8[i]);
    }
    lbl_80367AE9 = lbl_80367AE8;
    lbl_80367AEB = lbl_80367AEA;
    lbl_80367AED = lbl_80367AEC;
    lbl_80367AEF = lbl_80367AEE;
    if (lbl_80367AF0 > lbl_80367AF2) {
        lbl_80367AF1 = lbl_80367AF0;
        lbl_80367AF0 -= 1;
        if (lbl_80367AF0 < lbl_80367AF2) {
            lbl_80367AF0 = lbl_80367AF2;
        }
    }
    if (lbl_80367AF0 < lbl_80367AF2) {
        lbl_80367AF1 = lbl_80367AF0;
        lbl_80367AF0 += 1;
        if (lbl_80367AF0 > lbl_80367AF2) {
            lbl_80367AF0 = lbl_80367AF2;
        }
    }
    if (lbl_80367AF3 > lbl_80367AF5) {
        lbl_80367AF4 = lbl_80367AF3;
        lbl_80367AF3 -= 1;
        if (lbl_80367AF3 < lbl_80367AF5) {
            /* PORT NOTE: original game bug - clamps lbl_80367AF0 instead of lbl_80367AF3 */
            lbl_80367AF0 = lbl_80367AF5;
        }
    }
    if (lbl_80367AF3 < lbl_80367AF5) {
        lbl_80367AF4 = lbl_80367AF3;
        lbl_80367AF3 += 1;
        if (lbl_80367AF3 > lbl_80367AF5) {
            /* PORT NOTE: original game bug - clamps lbl_80367AF0 instead of lbl_80367AF3 */
            lbl_80367AF0 = lbl_80367AF5;
        }
    }
    if (lbl_80367AF8 & 2) {
        if ((lbl_80367110 & 0x10) || fn_801696E0() || fn_8011AC10()) {
            lbl_80367AF2 = 0x64;
            lbl_80367AF5 = 0x64;
        } else {
            lbl_80367AF2 = 0x37;
            lbl_80367AF5 = 0x87;
        }
    } else {
        lbl_80367AF2 = 0x64;
        lbl_80367AF5 = 0x64;
    }
    fn_800B4080();
}
