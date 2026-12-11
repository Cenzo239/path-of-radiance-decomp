#include "m2c_prelude.h"

#pragma use_lmw_stmw on
/* wip draft: fn_8006FE44 (rewritten from the asm in port-prep round 8). Not built; compiles with cflags_game but does not match. */

u8 *fn_8000B908(u8);
s32 fn_80010428(char **, s32, f32);
s16 fn_80010B78(s32, s32, f32);
extern f32 lbl_803692E0;

#define VFN(o, off) (*(void ***)((u8 *)(o) + 4))[(off) / 4]
void fn_8006FE44(u8 *box, u8 *list) {
    s32 i;
    s32 n;
    s16 h;
    s16 total;
    s16 step;
    s16 y;
    s16 width;
    s16 line;
    s16 maxw;
    u8 *item;
    u8 *obj;
    char *p;

    i = 0;
    *(s16 *)(box + 8) = i;
    for (; i < (s8)list[0x60]; i++) {
        item = fn_8000B908(list[i + 0x40]);
        obj = *(u8 **)(fn_8000B908(list[i + 0x40]) + 0x34);
        h = fn_80010B78(((s32 (*)(void *, void *))(*(void ***)obj)[0x18 / 4])(obj, item), -1, lbl_803692E0);
        if (h >= *(s16 *)(box + 8)) {
            *(s16 *)(box + 8) = h;
        }
    }
    n = (s8)list[0x60];
    total = ((s16 (*)(void *))VFN(box, 0x50))(box);
    step = total / (n + 1);
    width = ((s16 (*)(void *, s16))VFN(box, 0x4C))(box, total);
    y = step;
    for (i = 0; i < n; i++) {
        *(s16 *)(fn_8000B908(list[i + 0x40]) + 0x30) = y;
        *(s16 *)(fn_8000B908(list[i + 0x40]) + 0x32) = width;
        y += step;
    }
    line = 0;
    maxw = -1;
    p = ((char *(*)(void *))VFN(box, 0x08))(box);
    while (*p != 0) {
        switch (*p) {
        case '\n':
            if (line > maxw) {
                maxw = line;
            }
            line = 0;
            p++;
            break;
        default:
            line += fn_80010428(&p, -1, lbl_803692E0);
            break;
        }
    }
    if (line > maxw) {
        maxw = line;
    }
    *(s16 *)(box + 0x10) = (((s16 (*)(void *))VFN(box, 0x50))(box) - maxw) >> 1;
}
#pragma use_lmw_stmw reset
