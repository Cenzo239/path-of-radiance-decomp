#include "data/data.h"

void fn_800D7588(void);
void fn_800DB524(void);
void fn_800DB528(void);
void fn_800DB58C(void);
void fn_800DB668(void);
void fn_800DB67C(void);
void fn_800DB7A4(void);
void fn_800DB98C(void);
void fn_800DB99C(void);
void fn_800DB9AC(void);
void fn_800DB9BC(void);
void fn_800DB9D8(void);
void fn_800DBB90(void);
void fn_800DBBAC(void);
void fn_800DBEC8(void);
void fn_800DBED4(void);
void fn_800DF584(void);
void fn_80151330(void);
void fn_801519EC(void);
void fn_80151CE0(void);

/* .rodata */

SECTION(".rodata") extern const char lbl_80277380[176] =
    "ztool/\0"
    "effectWin.dbx\0"
    "effectWin\0"
    "EffectList\0"
    "OkBtn\0"
    "CancelBtn\0"
    "string constructor: n > max_size\n\0"
    "basic_string::length error.  Resizing out of range\n\0"
    "Memory allocation failure";

SECTION(".rodata") extern const char lbl_80277430[88] =
    "-\0"
    "C\0"
    "B\0"
    "A\0"
    "Effect\0"
    "effect\0"
    "string constructor: n > max_size\n\0"
    "Memory allocation failure";

/* .data */

SECTION(".data") const void *lbl_80293A78[4] = {
    0, 0, fn_800D7588, fn_80151330,
};

SECTION(".data") const void *lbl_80293A88[20] = {
    0, 0, fn_801519EC, fn_800DB524, fn_800DB528, fn_800DBED4, fn_80151CE0, fn_800DF584, fn_800DB58C,
    fn_800DB9D8, fn_800DB9BC, fn_800DB9AC, fn_800DB99C, fn_800DB98C, fn_800DBBAC, fn_800DBB90,
    fn_800DB7A4, fn_800DB67C, fn_800DB668, fn_800DBEC8,
};

/* .bss */
SECTION(".data") u8 lbl_803306E8[0x20];
SECTION(".data") u8 lbl_80330708[0x578];
SECTION(".data") u8 lbl_80330C80[0x48];
SECTION(".data") u8 lbl_80330CC8[0x20];

/* .sbss */
SECTION(".sdata") u32 lbl_80367A88;
SECTION(".sdata") u32 lbl_80367A8C;
SECTION(".sdata") u32 lbl_80367A90;
SECTION(".sdata") u32 lbl_80367A94;
SECTION(".sdata") u32 lbl_80367A98;
SECTION(".sdata") u8 lbl_80367A9C[0xC];
SECTION(".sdata") u32 lbl_80367AA8;
SECTION(".sdata") u32 lbl_80367AAC;
SECTION(".sdata") u32 lbl_80367AB0;
SECTION(".sdata") u32 lbl_80367AB4;
SECTION(".sdata") u32 lbl_80367AB8;
SECTION(".sdata") u32 lbl_80367ABC;
SECTION(".sdata") u32 lbl_80367AC0;
SECTION(".sdata") u8 lbl_80367AC4[0x8];
SECTION(".sdata") u32 lbl_80367ACC;
SECTION(".sdata") u8 lbl_80367AD0;
SECTION(".sdata") u8 lbl_80367AD1;
SECTION(".sdata") u8 lbl_80367AD2;
SECTION(".sdata") u8 lbl_80367AD3;
SECTION(".sdata") u8 lbl_80367AD4;
SECTION(".sdata") u8 lbl_80367AD5;
SECTION(".sdata") u8 lbl_80367AD8[0x8];
SECTION(".sdata") u8 lbl_80367AE0[0x8];
SECTION(".sdata") u8 lbl_80367AE8;
SECTION(".sdata") u8 lbl_80367AE9;
SECTION(".sdata") u8 lbl_80367AEA;
SECTION(".sdata") u8 lbl_80367AEB;
SECTION(".sdata") u8 lbl_80367AEC;
SECTION(".sdata") u8 lbl_80367AED;
SECTION(".sdata") u8 lbl_80367AEE;
SECTION(".sdata") u8 lbl_80367AEF;
SECTION(".sdata") u8 lbl_80367AF0;
SECTION(".sdata") u8 lbl_80367AF1;
SECTION(".sdata") u8 lbl_80367AF2;
SECTION(".sdata") u8 lbl_80367AF3;
SECTION(".sdata") u8 lbl_80367AF4;
SECTION(".sdata") u8 lbl_80367AF5;
SECTION(".sdata") u8 lbl_80367AF6;
SECTION(".sdata") u8 lbl_80367AF8[0x8];
SECTION(".sdata") u32 lbl_80367B00;
SECTION(".sdata") u32 lbl_80367B04;
SECTION(".sdata") u8 lbl_80367B08;
SECTION(".sdata") u8 lbl_80367B09;
SECTION(".sdata") u8 lbl_80367B0A;
SECTION(".sdata") u8 lbl_80367B0B;
SECTION(".sdata") u8 lbl_80367B0C;
SECTION(".sdata") u8 lbl_80367B0D;
SECTION(".sdata") u8 lbl_80367B0E;
SECTION(".sdata") u32 lbl_80367B10;
SECTION(".sdata") u32 lbl_80367B14;
SECTION(".sdata") u32 lbl_80367B18;
SECTION(".sdata") u32 lbl_80367B1C;
SECTION(".sdata") u32 lbl_80367B20;
SECTION(".sdata") u32 lbl_80367B24;
SECTION(".sdata") u32 lbl_80367B28;
SECTION(".sdata") u32 lbl_80367B2C;
SECTION(".sdata") u32 lbl_80367B30;
SECTION(".sdata") u8 lbl_80367B34[0x8];
SECTION(".sdata") u32 lbl_80367B3C;
SECTION(".sdata") u32 lbl_80367B40;
SECTION(".sdata") u8 lbl_80367B44[0x8];
SECTION(".sdata") u32 lbl_80367B4C;
SECTION(".sdata") u32 lbl_80367B50;
SECTION(".sdata") u32 lbl_80367B54;
SECTION(".sdata") u32 lbl_80367B58;
SECTION(".sdata") u32 lbl_80367B5C;
SECTION(".sdata") u8 lbl_80367B60[0x8];
SECTION(".sdata") u8 lbl_80367B68[0x8];
SECTION(".sdata") u32 lbl_80367B70;
SECTION(".sdata") u32 lbl_80367B74;
SECTION(".sdata") u32 lbl_80367B78;
SECTION(".sdata") u32 lbl_80367B7C;
SECTION(".sdata") u32 lbl_80367B80;
SECTION(".sdata") u32 lbl_80367B84;
SECTION(".sdata") u32 lbl_80367B88;
SECTION(".sdata") u32 lbl_80367B8C;
SECTION(".sdata") u32 lbl_80367B90;
SECTION(".sdata") u8 lbl_80367B94[0xC];
SECTION(".sdata") u8 lbl_80367BA0[0x8];
SECTION(".sdata") u8 lbl_80367BA8[0x8];

/* .sdata2 */
SECTION(".sdata2") extern const f32 lbl_8036A83C = -0.5f;
SECTION(".sdata2") extern const f32 lbl_8036A840 = 0.5f;
SECTION(".sdata2") extern const f32 lbl_8036A844 = 1.0f;
SECTION(".sdata2") extern const f32 lbl_8036A848 = -1.0f;
SECTION(".sdata2") extern const f32 lbl_8036A84C = 1.5707964f;
