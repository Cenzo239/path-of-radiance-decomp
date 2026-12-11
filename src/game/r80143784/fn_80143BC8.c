#include "m2c_prelude.h"

/* wip draft (hand, from asm): fn_80143BC8. Not built. The m2c draft kept the point's y in a
   separate local that the compiler dropped, so the callee read an unset y (real bug). */

/* Screen position of the current entry: the point (x88, x8A + (e64 - e4E) * 32) of `obj`, with
   e the s16 table entry for index v30() (obj + 2 * index), mapped by fn_8013F748 into *out.
   The other C callers declare `void fn_80143BC8(s32 *out, void *obj)` (the point copied as a word). */
typedef struct Vec2s {
    s16 x, y;
} Vec2s;

typedef struct PosObj PosObj;
typedef struct PosObjVtbl {
    u8 x00[0x30];
    s32 (*GetIndex)(PosObj *); /* vtable +0x30 */
} PosObjVtbl;
struct PosObj {
    PosObjVtbl *vtbl;
};

Vec2s *fn_8013F748(void *obj, Vec2s *out, Vec2s *in);

void fn_80143BC8(Vec2s *out, PosObj *obj) {
    Vec2s tmp;
    Vec2s in;
    s16 *e = (s16 *)((u8 *)obj + obj->vtbl->GetIndex(obj) * 2);
    in.x = *(s16 *)((u8 *)obj + 0x88);
    in.y = (s16)(e[0x64 / 2] - e[0x4E / 2]) * 32 + *(s16 *)((u8 *)obj + 0x8A);
    *out = *fn_8013F748(obj, &tmp, &in);
}
