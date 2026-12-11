#include "m2c_prelude.h"

/* wip draft (m2c, fixed by hand: s16 point locals, PTMF calls, fn_800067BC prototype): fn_8014042C. Not built; compiles with cflags_game but does not match. */

typedef struct Pt { s16 x, y; } Pt;
typedef struct {
    s32 this_delta;
    s32 v_offset;
    void *f_data;
} PTMF;
/* (obj->*m): what __ptmf_scall jumps to, and the adjusted this */
#define PTMF_THIS(m, obj) ((u8 *)(obj) + (m)->this_delta)
#define PTMF_FN(m, obj) ((m)->v_offset < 0 ? (m)->f_data \
    : *(void **)(*(u8 **)(PTMF_THIS(m, obj) + (s32)(m)->f_data) + (m)->v_offset))
#define PTMF_CALL(m, obj, arg) ((void (*)(void *, void *))PTMF_FN(m, obj))(PTMF_THIS(m, obj), (void *)(arg))

f32 fn_800067BC(s32 type, f32 from, f32 to, f32 t, f32 dur); /* easing */
void fn_801405E0(s8 *arg0);
extern f32 lbl_8036A730;
extern f32 lbl_8036A740;

/* Fields: 0x28 s16 step, 0x34 list (count; node at 0x38, node->8 = target), 0x40 Pt from, 0x44 Pt to, 0x48 PTMF setter. */
#define TARGET(o) ((M2C_FIELD(o, u32 *, 0x34) != 0U) ? M2C_FIELD(M2C_FIELD(o, s8 **, 0x38), s8 **, 8) : NULL)

void fn_8014042C(s8 *arg0) {
    PTMF *pm = (PTMF *)(arg0 + 0x48);
    s8 *target;
    f32 n;
    f32 f;
    Pt d;   /* sp8 */
    Pt p;   /* spC */

    target = TARGET(arg0);
    PTMF_CALL(pm, target, arg0 + 0x44);
    target = TARGET(arg0);
    n = (f32) (M2C_FIELD(target, s16 *, 0x24) + 1);
    f = fn_800067BC(5, lbl_8036A740, lbl_8036A730,
                    (lbl_8036A730 / n) * (n - (f32) (M2C_FIELD(arg0, s16 *, 0x28) + 1)), lbl_8036A730);
    d = *(Pt *)(arg0 + 0x44);
    d.x -= M2C_FIELD(arg0, s16 *, 0x40);
    d.y -= M2C_FIELD(arg0, s16 *, 0x42);
    p = d;
    p.x = (s16) ((f32) p.x * f);
    p.y = (s16) ((f32) p.y * f);
    p.x += M2C_FIELD(arg0, s16 *, 0x40);
    p.y += M2C_FIELD(arg0, s16 *, 0x42);
    target = TARGET(arg0);
    PTMF_CALL(pm, target, &p);
    fn_801405E0(arg0);
}
