#include "data/data.h"

void fn_801CF8E4(void);
void fn_801CF92C(void);
void fn_801CF99C(void);
extern const char lbl_8027DF3D[];
extern const char lbl_8027DF4D[];
extern const char lbl_8027DF5D[];
extern const char lbl_8027DF6C[];
extern const char lbl_8027DF7B[];
extern const char lbl_8027DF87[];
extern const char lbl_8027DF93[];
extern const char lbl_8027DF9F[];
extern const char lbl_8027DFAB[];
extern const char lbl_8027DFB7[];
extern const char lbl_8027DFC3[];
extern const char lbl_8027DFCF[];
extern const char lbl_8027DFDB[];
extern const char lbl_8027DFE7[];
extern const char lbl_8027DFF3[];
extern const char lbl_8027DFFF[];
extern const char lbl_8027E00B[];
extern const char lbl_8027E017[];
extern const char lbl_8027E023[];
extern const char lbl_8027E02F[];
extern const char lbl_8027E03B[];
extern const char lbl_8027E047[];
extern char lbl_80298990[];
extern char lbl_80298E58[];
extern char lbl_80299338[];
extern char lbl_80366EB0[];
extern char lbl_80366EB8[];
extern char lbl_80366EC0[];
extern char lbl_80366EC8[];
extern char lbl_80366ED0[];
extern char lbl_80366ED8[];
extern char lbl_80366EE0[];
extern char lbl_80366EE8[];
extern char lbl_80366EF0[];
extern char lbl_80366EF8[];

/* .data */

SECTION(".data") u8 lbl_80299788[68] = {
    0, 0, 0, 173, 1, 33, 0, 173, 1, 33, 0, 144, 1, 58, 0, 112, 1, 78, 40, 20, 1, 100, 0, 8, 0, 173, 1,
    33, 0, 144, 1, 58, 0, 112, 1, 78, 0, 112, 1, 78, 40, 20, 1, 100, 128, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
};

struct lbl_802997CC_t {
    const void *f0;
    s16 f1[2];
};
SECTION(".data") struct lbl_802997CC_t lbl_802997CC[44] = {
    {lbl_8027DF3D, {0, 0}},
    {0, {0, 0}},
    {lbl_8027DF4D, {1, 0}},
    {0, {0, 0}},
    {lbl_8027DF5D, {3, 0}},
    {0, {0, 0}},
    {lbl_8027DF6C, {4, 0}},
    {0, {0, 0}},
    {lbl_8027DF7B, {1, 0}},
    {0, {0, 0}},
    {lbl_8027DF87, {0, 0}},
    {lbl_80298990, {0, 0}},
    {lbl_8027DF93, {0, 0}},
    {lbl_80298E58, {0, 0}},
    {lbl_8027DF9F, {0, 0}},
    {lbl_80299338, {0, 0}},
    {lbl_8027DFAB, {0, 0}},
    {0, {0, 0}},
    {lbl_8027DFB7, {0, 0}},
    {lbl_80366EB0, {0, 0}},
    {lbl_8027DFC3, {5, 0}},
    {lbl_80366EB8, {0, 0}},
    {lbl_8027DFCF, {5, 0}},
    {lbl_80366EC0, {0, 0}},
    {lbl_8027DFDB, {5, 0}},
    {lbl_80366EC8, {0, 0}},
    {lbl_8027DFE7, {5, 0}},
    {lbl_80366ED0, {0, 0}},
    {lbl_8027DFF3, {5, 0}},
    {lbl_80366ED8, {0, 0}},
    {lbl_8027DFFF, {2, 0}},
    {lbl_80366EE0, {0, 0}},
    {lbl_8027E00B, {2, 0}},
    {lbl_80366EE8, {0, 0}},
    {lbl_8027E017, {2, 0}},
    {lbl_80366EF0, {0, 0}},
    {lbl_8027E023, {2, 0}},
    {0, {0, 0}},
    {lbl_8027E02F, {2, 0}},
    {lbl_80366EF8, {0, 0}},
    {lbl_8027E03B, {1, 0}},
    {0, {0, 0}},
    {0, {0, 0}},
    {0, {0, 0}},
};

SECTION(".data") u32 lbl_8029992C[10] = {
    CMD_VALUE(0x2003, 0, lbl_8027E047),
    CMD(0x100A, 0),
    CMD_VALUE(0x201A, 0, fn_801CF99C),
    CMD_VALUE(0x2004, 0, fn_801CF8E4),
    CMD_VALUE(0x201A, 0, fn_801CF92C),
    END,
};
