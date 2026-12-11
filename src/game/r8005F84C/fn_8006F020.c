#include "m2c_prelude.h"

/* wip draft (hand, from asm): fn_8006F020, fills a four-entry argument list (values at lbl_80311CA8+0x4c, null-terminated pointer list at +0x6c) and passes it to fn_80024398; fn_800C0658 takes no arguments (the m2c draft passed four). Differs only because the original addresses these .bss objects from one pooled base (they are defined in its TU). */

typedef struct Arg_8006F020 { s32 type; s32 v; } Arg_8006F020;
typedef struct Glob_8006F020 {
    u8 pad[0x4c];
    Arg_8006F020 args[4];
    Arg_8006F020 *list[5];
    u8 pad80[0x94 - 0x80];
    u8 x94[1];
} Glob_8006F020;

void fn_80024398(void *, void *, s32);
void *fn_800C0658(void);
extern Glob_8006F020 lbl_80311CA8;

static inline void SetArgs(Arg_8006F020 *args, Arg_8006F020 **list, s32 a, s32 b, s32 c, s32 d) {
    list[0] = &args[0];
    args[0].v = a;
    list[1] = &args[1];
    args[1].v = b;
    list[2] = &args[2];
    args[2].v = c;
    list[3] = &args[3];
    args[3].v = d;
    list[4] = 0;
}

void fn_8006F020(s32 a, s32 b, s32 c, s32 d) {
    Glob_8006F020 *g = &lbl_80311CA8;
    SetArgs(g->args, g->list, a, b, c, d);
    fn_80024398(g->x94, fn_800C0658(), 0);
}
