#include "data/data.h"

void fn_800163F8(void);
void fn_800C1010(void);
void fn_800D7588(void);
void fn_801055B0(void);
void fn_80105624(void);
void fn_8010568C(void);
void fn_80106290(void);
void fn_801065A8(void);
void fn_80106690(void);
void fn_8010671C(void);
void fn_80106728(void);
void fn_801069A0(void);
void fn_80108718(void);
void fn_801089A8(void);
void fn_80108CB8(void);
void fn_80108F38(void);
void fn_80108F58(void);
void fn_801091D8(void);
void fn_80109244(void);
void fn_801097DC(void);
void fn_80109890(void);
void fn_80109CE8(void);
void fn_8010A330(void);
void fn_8010AC4C(void);
void fn_8010AC50(void);
extern const char lbl_80273915[];
extern const char lbl_80273B00[];
extern const char lbl_80273B10[];
extern const char lbl_80273B1C[];
extern const char lbl_80273B23[];

/* .data */

struct lbl_8028F2D0_t {
    const void *f0;
    u8 f1[4];
    const void *f2[2];
};
SECTION(".data") struct lbl_8028F2D0_t lbl_8028F2D0 = {
    fn_8010568C,
    {1, 0, 0, 0},
    {fn_80105624, fn_801055B0},
};

SECTION(".data") u32 lbl_8028F2E0[24] = {
    CMD_VALUE(0x2003, 0, lbl_80273915),
    CMD(0x100A, 0),
    CMD_VALUE(0x2004, 0, fn_80106290),
    CMD_VALUE(0x200F, 0, fn_801069A0),
    CMD(0x100A, 0),
    CMD_VALUE(0x2014, 0, fn_800C1010),
    CMD_VALUE(0x201A, 0, fn_80106728),
    CMD_VALUE(0x200F, 0, fn_8010671C),
    CMD_VALUE(0x201A, 0, fn_80106690),
    CMD_VALUE(0x200F, 0, fn_800163F8),
    CMD_VALUE(0x200F, 0, fn_801065A8),
    CMD(0x100A, 0),
    CMD(0x1001, 99),
    END,
    END,
};

SECTION(".data") const void *lbl_8028F340[4] = {
    0, 0, fn_800D7588, fn_80108718,
};

SECTION(".data") const void *lbl_8028F350[4] = {
    0, 0, fn_800D7588, fn_801089A8,
};

SECTION(".data") u32 lbl_8028F360[5] = {
    CMD_VALUE(0x2003, 0, lbl_80273B00),
    CMD_VALUE(0x201A, 0, fn_80109CE8),
    END,
};

SECTION(".data") u32 lbl_8028F374[7] = {
    CMD_VALUE(0x2003, 0, lbl_80273B10),
    CMD_VALUE(0x2004, 0, fn_801097DC),
    CMD_VALUE(0x201A, 0, fn_80109890),
    END,
};

SECTION(".data") u32 lbl_8028F390[7] = {
    CMD_VALUE(0x2003, 0, lbl_80273B1C),
    CMD_VALUE(0x2004, 0, fn_801091D8),
    CMD_VALUE(0x201A, 0, fn_80109244),
    END,
};

SECTION(".data") u32 lbl_8028F3AC[19] = {
    CMD_VALUE(0x2003, 0, lbl_80273B23),
    CMD_VALUE(0x2102, 3, 266),
    CMD(0x1104, 0),
    CMD_VALUE(0x200F, 0, fn_80108F58),
    CMD_VALUE(0x2102, 2, 266),
    CMD_VALUE(0x201A, 0, fn_80108CB8),
    CMD_VALUE(0x2102, 3, 266),
    CMD(0x1104, 0),
    CMD_VALUE(0x200F, 0, fn_80108F38),
    CMD_VALUE(0x2102, 2, 266),
    END,
};

SECTION(".data") const void *lbl_8028F3F8[5] = {
    0, 0, fn_8010AC4C, fn_8010A330, fn_8010AC50,
};

/* .sdata2 */
SECTION(".sdata2") extern const f32 lbl_8036A110 = 0.125f;
SECTION(".sdata2") extern const f32 lbl_8036A114 = 5000.0f;
SECTION(".sdata2") extern const f32 lbl_8036A118 = 1.0f;
SECTION(".sdata2") extern const f32 lbl_8036A11C = 64.0f;
SECTION(".sdata2") extern const f64 lbl_8036A120 = 4503601774854144.0;
SECTION(".sdata2") extern const f64 lbl_8036A128 = 4503599627370496.0;
SECTION(".sdata2") extern const f32 lbl_8036A130 = 0.0f;
SECTION(".sdata2") extern const f32 lbl_8036A134 = 255.99f;
