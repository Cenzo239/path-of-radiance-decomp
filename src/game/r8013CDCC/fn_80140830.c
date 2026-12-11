#include "m2c_prelude.h"

#pragma use_lmw_stmw on
/* wip draft (m2c, fixed by hand: s16 point locals, PTMF calls (getter returns a Pt through r3), prototypes): fn_80140830. Not built; compiles with cflags_game but does not match. */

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
/* fn_8022C540: like __ptmf_scall for a member returning a struct: r3 = result, r4 = this */
#define PTMF_CALL_RET(m, ret, obj) ((void (*)(void *, void *))PTMF_FN(m, obj))((void *)(ret), PTMF_THIS(m, obj))

f32 fn_800067BC(s32 type, f32 from, f32 to, f32 t, f32 dur); /* easing */
s8 *fn_8000CAA0(void *pool, s32 arg);
s8 *fn_8000CAF0(void *pool, s32 arg);
void fn_8013FCE0(s8 **out, s8 *list, s8 **pos, s8 **val);   /* list insert(pos, val) */
s8 *fn_80140B04(s8 *list);                                   /* &list->sentinel (list + 4) */
void fn_80142060(s8 *list);                                  /* list init */
extern u8 lbl_80282AC0[0xc]; /* default PTMF */
extern u8 lbl_802922B8[0x20];
extern f32 lbl_8036A730;
extern f32 lbl_8036A740;

#define TARGET(o) ((M2C_FIELD(o, u32 *, 0x34) != 0U) ? M2C_FIELD(M2C_FIELD(o, s8 **, 0x38), s8 **, 8) : NULL)

/* Create a position tween on target: from = (target->*getter)(), to = *end, setter stored at 0x48; applies step 0. */
s8 *fn_80140830(s32 arg0, s8 *target, Pt *end, PTMF *setter, PTMF *getter, u8 arg5) {
    Pt from;    /* sp1C */
    s8 *val;    /* sp18 */
    Pt p;       /* sp14 */
    s8 *pos;    /* sp10 */
    s8 *it;     /* spC */
    Pt d;       /* sp8 */
    s8 *obj;
    s8 *sent;
    s8 *node;
    f32 n;
    f32 f;

    if (arg5 != 0) {
        obj = fn_8000CAA0(lbl_802922B8, arg0);
    } else {
        obj = fn_8000CAF0(lbl_802922B8, arg0);
    }
    if (obj != NULL) {
        M2C_FIELD(obj, u8 *, 0x30) = 0;
        fn_80142060(obj + 0x34);
        *(PTMF *)(obj + 0x48) = *(PTMF *)lbl_80282AC0;
    }
    val = target;
    if (target != NULL) {
        sent = fn_80140B04(obj + 0x34);
        node = M2C_FIELD(fn_80140B04(obj + 0x34), s8 **, 4);
        while (node != sent && M2C_FIELD(node, s8 **, 8) != val) {
            node = M2C_FIELD(node, s8 **, 4);
        }
        if (node == obj + 0x38) {
            pos = obj + 0x38;
            fn_8013FCE0(&it, obj + 0x34, &pos, &val);
            if (val != NULL) {
                M2C_FIELD(val, s32 *, 4) += 1;
            }
        }
    }
    M2C_FIELD(obj, s16 *, 0x28) = M2C_FIELD(target, s16 *, 0x24);
    PTMF_CALL_RET(getter, &from, target);
    *(Pt *)(obj + 0x40) = from;
    *(Pt *)(obj + 0x44) = *end;
    *(PTMF *)(obj + 0x48) = *setter;

    n = (f32) (M2C_FIELD(TARGET(obj), s16 *, 0x24) + 1);
    f = fn_800067BC(5, lbl_8036A740, lbl_8036A730,
                    (lbl_8036A730 / n) * (n - (f32) (M2C_FIELD(obj, s16 *, 0x28) + 1)), lbl_8036A730);
    d = *(Pt *)(obj + 0x44);
    d.x -= M2C_FIELD(obj, s16 *, 0x40);
    d.y -= M2C_FIELD(obj, s16 *, 0x42);
    p = d;
    p.x = (s16) ((f32) p.x * f);
    p.y = (s16) ((f32) p.y * f);
    p.x += M2C_FIELD(obj, s16 *, 0x40);
    p.y += M2C_FIELD(obj, s16 *, 0x42);
    PTMF_CALL((PTMF *)(obj + 0x48), TARGET(obj), &p);
    return obj;
}
#pragma use_lmw_stmw reset
