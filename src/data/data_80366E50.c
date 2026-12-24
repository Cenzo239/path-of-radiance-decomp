#include "data/data.h"

extern char lbl_80299344[];
extern char lbl_802993B4[];
extern char lbl_802993F8[];
extern char lbl_80299468[];
extern char lbl_80299518[];
extern char lbl_80299588[];
extern char lbl_80299624[];
extern char lbl_80299694[];
extern char lbl_80299704[];
extern char lbl_80299788[];

/* .sdata */
SECTION(".sdata") u8 lbl_80366E50[0x8] = {0};
SECTION(".sdata") u8 lbl_80366E58[0x8] = {0};
SECTION(".sdata") u8 lbl_80366E60[0x8] = {0};
SECTION(".sdata") s32 lbl_80366E68 = 15;
SECTION(".sdata") s32 lbl_80366E6C = 15;
SECTION(".sdata") s16 lbl_80366E70 = 255;

SECTION(".sdata") s16 lbl_80366E72[3] = {
    255, 0, 0,
};

SECTION(".sdata") u8 lbl_80366E78[0x4] = {0};
SECTION(".sdata") u8 lbl_80366E7C[0x4] = {0};

SECTION(".sdata") char lbl_80366E80[8] =
    "\0"
    "\0"
    "☆";

SECTION(".sdata") u8 lbl_80366E88[0x8] = {0};

SECTION(".sdata") u8 lbl_80366E90[8] = {
    1, 0, 0, 0, 0, 0, 0, 0,
};

SECTION(".sdata") s16 lbl_80366E98 = -1;
SECTION(".sdata") s16 lbl_80366E9A = -1;
SECTION(".sdata") u8 lbl_80366E9C = 64;

SECTION(".sdata") s16 lbl_80366EA0[4] = {
    6, 0, 0, 0,
};

SECTION(".sdata") s16 lbl_80366EA8 = 11;

SECTION(".sdata") s16 lbl_80366EAA[3] = {
    11, 0, 0,
};

SECTION(".sdata") const void *lbl_80366EB0[2] = {
    lbl_80299344, 0,
};

SECTION(".sdata") const void *lbl_80366EB8[2] = {
    lbl_802993B4, 0,
};

SECTION(".sdata") const void *lbl_80366EC0[2] = {
    lbl_802993F8, 0,
};

SECTION(".sdata") const void *lbl_80366EC8[2] = {
    lbl_80299468, 0,
};

SECTION(".sdata") const void *lbl_80366ED0[2] = {
    lbl_80299518, 0,
};

SECTION(".sdata") const void *lbl_80366ED8[2] = {
    lbl_80299588, 0,
};

SECTION(".sdata") const void *lbl_80366EE0[2] = {
    lbl_80299624, 0,
};

SECTION(".sdata") const void *lbl_80366EE8[2] = {
    lbl_80299694, 0,
};

SECTION(".sdata") const void *lbl_80366EF0[2] = {
    lbl_80299704, 0,
};

SECTION(".sdata") const void *lbl_80366EF8[2] = {
    lbl_80299788, 0,
};

SECTION(".sdata") s32 lbl_80366F00[2] = {
    4107, 0,
};

SECTION(".sdata") u8 lbl_80366F08 = 1;
SECTION(".sdata") u8 lbl_80366F09[0x7] = {0};

/* .sdata2 */
SECTION(".sdata2") extern const f32 lbl_8036BC08 = -0.5f;
SECTION(".sdata2") extern const f32 lbl_8036BC0C = 16.0f;
