/* wip draft (m2c, fixed by hand: s16 point locals, fn_800067BC prototype, bogus saved_reg static, point locals in stack order): fn_8014127C. Not built; check_regs class regs. */
#include "m2c_prelude.h"

typedef struct Pt { s16 x, y; } Pt;

f32 fn_800067BC(s32 type, f32 from, f32 to, f32 t, f32 dur); /* easing */

#define TARGET(o) ((M2C_FIELD(o, u32 *, 0x34) != 0U) ? M2C_FIELD(M2C_FIELD(o, s8 **, 0x38), s8 **, 8) : NULL)

/* Move target's rect (0xA..0x10, size kept) to from + (to - from) * ease(step) and set its 0x2C (alpha) by mode 0x48. */
void fn_8014127C(const s8 *arg0) {
    f32 n;
    f32 n2;
    f32 i;
    f32 alpha;  /* f31: left as is for a mode outside 0..2, as in the original */
    f32 f;
    Pt p;       /* spC */
    Pt d;       /* sp8 */
    s8 *t;

    n = (f32) (M2C_FIELD(TARGET(arg0), s16 *, 0x24) + 1);
    f = ((1.0f) / n) * (n - (f32) (M2C_FIELD(arg0, s16 *, 0x28) + 1));
    n2 = (f32) (M2C_FIELD(TARGET(arg0), s16 *, 0x24) + 1);
    i = (f32) (M2C_FIELD(arg0, s16 *, 0x28) + 1);
    switch (M2C_FIELD(arg0, s32 *, 0x48)) {
    case 0:
        alpha = (1.0f);
        break;
    case 1:
        alpha = ((1.0f) / n2) * (n2 - i);
        break;
    case 2:
        alpha = ((1.0f) / n2) * i;
        break;
    }
    f = fn_800067BC(5, (0.0f), (1.0f), f, (1.0f));
    d = *(Pt *)(arg0 + 0x44);
    d.x -= M2C_FIELD(arg0, s16 *, 0x40);
    d.y -= M2C_FIELD(arg0, s16 *, 0x42);
    p = d;
    p.x = (s16) ((f32) p.x * f);
    p.y = (s16) ((f32) p.y * f);
    p.x += M2C_FIELD(arg0, s16 *, 0x40);
    p.y += M2C_FIELD(arg0, s16 *, 0x42);
    t = TARGET(arg0);
    M2C_FIELD(t, s16 *, 0xE) = p.x + (s16) (M2C_FIELD(t, s16 *, 0xE) - M2C_FIELD(t, s16 *, 0xA));
    M2C_FIELD(t, s16 *, 0xA) = p.x;
    M2C_FIELD(t, s16 *, 0x10) = p.y + (s16) (M2C_FIELD(t, s16 *, 0x10) - M2C_FIELD(t, s16 *, 0xC));
    M2C_FIELD(t, s16 *, 0xC) = p.y;
    M2C_FIELD(TARGET(arg0), f32 *, 0x2C) = alpha;
}
