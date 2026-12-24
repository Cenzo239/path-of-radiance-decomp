#include "data/data.h"

void fn_8005A2D8(void);
void fn_8005A2E0(void);
void fn_8005A2E8(void);
void fn_8005A2F0(void);
void fn_8005A2F8(void);
void fn_8005A300(void);
void fn_8005A308(void);
void fn_8005A388(void);
void fn_8005A584(void);
void fn_8005A79C(void);
void fn_8005AABC(void);
void fn_8005AC24(void);
void fn_8005AC5C(void);
void fn_8005AC88(void);
void fn_8005ADB4(void);
void fn_8005AE20(void);
void fn_8005AE30(void);
void fn_8005AE38(void);
void fn_8005AE40(void);
void fn_8005AE48(void);
void fn_8005AE50(void);
void fn_8005AE58(void);
void fn_8005AE60(void);
void fn_8005AE68(void);

/* .data */

SECTION(".data") const void *lbl_80285C84[18] = {
    0, 0, fn_8005ADB4, fn_8005AC88, fn_8005AC5C, fn_8005AC24, fn_8005AABC, fn_8005A79C, fn_8005A584,
    fn_8005A388, fn_8005AE20, fn_8005AE30, fn_8005AE38, fn_8005AE40, fn_8005AE48, fn_8005AE50,
    fn_8005AE58, fn_8005AE60,
};

SECTION(".data") const void *lbl_80285CCC[19] = {
    0, 0, fn_8005ADB4, fn_8005AC88, fn_8005AC5C, fn_8005AC24, fn_8005AABC, fn_8005A79C, fn_8005A584,
    fn_8005A388, fn_8005AE68, fn_8005A2D8, fn_8005A2E0, fn_8005A2E8, fn_8005A2F0, fn_8005A2F8,
    fn_8005A300, fn_8005A308, 0,
};

/* .sdata2 */
SECTION(".sdata2") extern const s32 lbl_80369180 = 255;
SECTION(".sdata2") extern const f32 lbl_80369184 = 1.0f;
