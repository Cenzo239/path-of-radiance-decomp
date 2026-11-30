/* wip draft (m2c): fn_8006F7F0. Not built; compiles with cflags_game but does not match (113/129); hand-fixed: vcall this, strlen arg, s16 table. */
#include "m2c_prelude.h"

M2C_UNK fn_80007124();
M2C_UNK fn_800076AC();
M2C_UNK fn_80007858(f32, f32);
M2C_UNK fn_80007884();
M2C_UNK fn_80007898();
M2C_UNK fn_80009C0C(f32);
M2C_UNK fn_8000A174();
M2C_UNK fn_8000A248();
void fn_8000A258(void);
s32 fn_800102BC(s32, f32);
M2C_UNK fn_8008AF9C();
M2C_UNK fn_800C426C(void *);
u8 * fn_800C42AC();
M2C_UNK strcpy();
s32 strlen(const char *);
extern f32 lbl_803692E0;
extern f32 lbl_803692FC;
extern f32 lbl_80369300;

/* arg0: object with vtable at 4 (slot 0x7C: begin, slot 8: get text) and s16 line x positions at 0x10. */
void fn_8006F7F0(s8 *arg0) {
    f32 var_f30;
    f32 var_f31;
    s16 var_r30;
    u8 *temp_r3;
    u8 *var_r27;
    u8 *var_r29;

    M2C_FIELD(M2C_FIELD(arg0, s8 **, 4), void (**)(s8 *), 0x7C)(arg0);
    fn_8008AF9C(0, 0);
    temp_r3 = fn_800C42AC(strlen((const char *)M2C_FIELD(M2C_FIELD(arg0, s8 **, 4), s8 *(**)(s8 *), 8)(arg0)) + 1);
    var_r27 = temp_r3;
    strcpy(temp_r3, M2C_FIELD(M2C_FIELD(arg0, s8 **, 4), s8 *(**)(s8 *), 8)(arg0));
    var_r30 = 0;
    var_f30 = lbl_803692FC;
    var_f31 = (f32) M2C_FIELD(arg0, s16 *, 0x10);
    fn_8000A258();
    fn_80009C0C(lbl_80369300);
    fn_8000A174(0, 0x13);
    fn_8000A248();
    for (var_r29 = temp_r3; (s8) *var_r29 != 0; var_r29++) {
        if ((s8) *var_r29 == 0xA) {
            *var_r29 = 0;
            fn_80007898(6);
            fn_80007858(var_f31, var_f30);
            fn_800076AC(0, 0, 0, 0xFF);
            fn_80007124(var_r27);
            fn_80007884();
            var_r30 += 1;
            var_f31 = (f32) M2C_FIELD(arg0, s16 *, (var_r30 * 2) + 0x10);
            var_r27 = var_r29 + 1;
            var_f30 += (f32) (fn_800102BC(-1, lbl_803692E0) + 2);
        }
    }
    fn_80007898(6);
    fn_80007858(var_f31, var_f30);
    fn_800076AC(0, 0, 0, 0xFF);
    fn_80007124(var_r27);
    fn_80007884();
    fn_800C426C(temp_r3);
    fn_8000A258();
    fn_80009C0C(lbl_803692E0);
    fn_8000A248();
}
