#include "m2c_prelude.h"

#pragma cplusplus on
#pragma use_lmw_stmw on
/* fn_8006F7F0: draws a multi-line text window: copies the object's text (vfunc 8), splits it at '\n'
 * and prints each line at x = line_x[line] (s16 table at 0x10), advancing y by the font height + 2. */

extern "C" {
void fn_80007124(u8 *str);
void fn_800076AC(s32 r, s32 g, s32 b, s32 a);
void fn_80007858(f32 x, f32 y);
void fn_80007884(void);
void fn_80007898(s32 mode);
void fn_80009C0C(f32 scale);
void fn_8000A174(s32 a, s32 b);
void fn_8000A248(void);
void fn_8000A258(void);
s32 fn_800102BC(s32 a, f32 scale);
void fn_8008AF9C(s32 a, s32 b);
void fn_800C426C(void *p);
u8 *fn_800C42AC(u32 size);
char *strcpy(char *dst, const char *src);
u32 strlen(const char *s);
extern f32 lbl_803692E0;
extern f32 lbl_803692FC;
extern f32 lbl_80369300;
}

struct TextWin {
    u32 pad0;
    virtual char *GetText();                                    /* 0x08 */
    virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70(); virtual void v74(); virtual void v78();
    virtual void Begin();                                       /* 0x7C */
    u8 pad8[8];
    s16 lineX[1];                                               /* 0x10 */
};

static inline void DrawLine(f32 x, f32 y, u8 *str) {
    fn_80007898(6);
    fn_80007858(x, y);
    fn_800076AC(0, 0, 0, 0xFF);
    fn_80007124(str);
    fn_80007884();
}

extern "C" void fn_8006F7F0(TextWin *w) {
    u8 *buf;
    u8 *line;
    s16 n;
    u8 *p;
    f32 x;
    f32 y;

    w->Begin();
    fn_8008AF9C(0, 0);
    buf = fn_800C42AC(strlen(w->GetText()) + 1);
    line = buf;
    strcpy((char *)buf, w->GetText());
    n = 0;
    y = lbl_803692FC;
    x = w->lineX[0];
    fn_8000A258();
    fn_80009C0C(lbl_80369300);
    fn_8000A174(0, 0x13);
    fn_8000A248();
    for (p = buf; (s8)*p != 0; p++) {
        if ((s8)*p == '\n') {
            *p = 0;
            DrawLine(x, y, line);
            x = w->lineX[++n];
            y += fn_800102BC(-1, lbl_803692E0) + 2;
            line = p + 1;
        }
    }
    DrawLine(x, y, line);
    fn_800C426C(buf);
    fn_8000A258();
    fn_80009C0C(lbl_803692E0);
    fn_8000A248();
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on
/* wip draft (m2c): fn_8006F9F4. Not built; compiles with cflags_game but does not match (121/124). */

s8 * fn_8000B908();
s32 fn_80010428();
s16 fn_80010B78();

void fn_8006F9F4(s8 *arg0, s8 *arg1) {
    u8 *sp8;
    s16 temp_r0_2;
    s16 temp_r29;
    s16 temp_r3_2;
    s16 temp_r3_3;
    s16 temp_r4;
    s16 var_r24;
    s16 var_r25_2;
    s16 var_r26;
    s32 temp_r0;
    s32 temp_r24;
    s32 temp_r27;
    s32 var_r25;
    s32 var_r27;
    u8 temp_r26;
    u8 temp_r3_4;
    s8 **temp_r3;
    s8 *temp_r26_2;

    var_r25 = 0;
    M2C_FIELD(arg0, s16 *, 8) = 0;
loop_4:
    temp_r26 = M2C_FIELD(arg1, u8 *, 0x60);
    if (var_r25 < (s8) temp_r26) {
        temp_r27 = var_r25 + 0x40;
        temp_r26_2 = fn_8000B908(*(arg1 + temp_r27));
        temp_r3 = M2C_FIELD(fn_8000B908(*(arg1 + temp_r27)), s8 ***, 0x34);
        temp_r3_2 = fn_80010B78((s32)M2C_FIELD(*temp_r3, s32 (**)(s8 **, s8 *), 0x18)(temp_r3, temp_r26_2), -1, lbl_803692E0);
        if (temp_r3_2 >= (s16) M2C_FIELD(arg0, s16 *, 8)) {
            M2C_FIELD(arg0, s16 *, 8) = temp_r3_2;
        }
        var_r25 += 1;
        goto loop_4;
    }
    temp_r3_3 = M2C_FIELD(M2C_FIELD(arg0, s8 **, 4), s16 (**)(s8 *), 0x50)(arg0);
    temp_r0 = temp_r3_3 / (s32) ((s8) temp_r26 + 1);
    var_r26 = (s16) temp_r0;
    temp_r29 = M2C_FIELD(M2C_FIELD(arg0, s8 **, 4), s16 (**)(s8 *, s16), 0x4C)(arg0, temp_r3_3);
    var_r27 = 0;
    while (var_r27 < (s8) temp_r26) {
        temp_r24 = var_r27 + 0x40;
        M2C_FIELD(fn_8000B908(*(arg1 + temp_r24)), s16 *, 0x30) = var_r26;
        M2C_FIELD(fn_8000B908(*(arg1 + temp_r24)), s16 *, 0x32) = temp_r29;
        var_r26 += (s16) temp_r0;
        var_r27 += 1;
    }
    var_r24 = 0;
    var_r25_2 = 0;
    sp8 = M2C_FIELD(M2C_FIELD(arg0, s8 **, 4), u8 *(**)(s8 *), 8)(arg0);
loop_13:
    temp_r3_4 = *sp8;
    switch ((s8) temp_r3_4) {                       /* irregular */
    case 0:
        break;
    case 10:
        temp_r0_2 = var_r25_2;
        temp_r4 = var_r24;
        var_r24 = 0;
        var_r25_2 += 1;
        *(s16 *)(arg0 + ((temp_r0_2 * 2) + 0x10)) = (s16) ((s32) (M2C_FIELD(M2C_FIELD(arg0, s8 **, 4), s16 (**)(s8 *), 0x50)(arg0) - temp_r4) >> 1);
        sp8 += 1;
        goto loop_13;
    default:
        var_r24 += fn_80010428(&sp8, -1, lbl_803692E0);
        goto loop_13;
    }
    M2C_FIELD((arg0 + (var_r25_2 * 2)), s16 *, 0x10) = (s16) ((s32) (M2C_FIELD(M2C_FIELD(arg0, s8 **, 4), s16 (**)(s8 *), 0x50)(arg0) - var_r24) >> 1);
}
#pragma use_lmw_stmw reset
