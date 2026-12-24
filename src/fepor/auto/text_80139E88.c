// Segment 0x80139e88-0x8013a9f4 of fepor unit text_80132800 (tools/carve.py).
/* Functions from 0x80132800 to 0x80149F38, found by decomp-toolkit. */
#include "common.h"
#pragma cplusplus on
struct MenuCenteredLabel {
virtual void v0()=0;
virtual void *getText()=0;
virtual void v2()=0;
virtual void v3()=0;
virtual void v4()=0;
virtual void v5()=0;
virtual void v6()=0;
virtual void v7()=0;
virtual void v8()=0;
virtual void v9()=0;
virtual void v10()=0;
virtual void v11()=0;
virtual void v12()=0;
virtual void v13()=0;
virtual void v14()=0;
virtual void v15()=0;
virtual void v16()=0;
virtual void v17()=0;
virtual void v18()=0;
virtual void v19()=0;
virtual void v20()=0;
virtual u8 test(s32)=0;
};
struct MenuCenteredPanel { u32 pad;
virtual void v0()=0;
virtual void v1()=0;
virtual void v2()=0;
virtual void v3()=0;
virtual void v4()=0;
virtual void v5()=0;
virtual void v6()=0;
virtual void v7()=0;
virtual void v8()=0;
virtual void v9()=0;
virtual void v10()=0;
virtual void v11()=0;
virtual void v12()=0;
virtual void v13()=0;
virtual void v14()=0;
virtual void v15()=0;
virtual void v16()=0;
virtual void v17()=0;
virtual void v18()=0;
virtual void v19()=0;
virtual void v20()=0;
virtual void v21()=0;
virtual void v22()=0;
virtual void v23()=0;
virtual void v24()=0;
virtual void v25()=0;
virtual void v26()=0;
virtual void v27()=0;
virtual void v28()=0;
virtual void v29()=0;
virtual void v30()=0;
virtual void v31()=0;
virtual void v32()=0;
virtual void v33()=0;
virtual void v34()=0;
virtual void v35()=0;
virtual void v36()=0;
virtual void v37()=0;
virtual s32 height()=0;
};
#pragma cplusplus reset
#pragma cplusplus on
struct MenuDDEntry { u8 pad[0x40]; u8 id; };
struct MenuDD { u8 pad[4];
virtual s32 v0()=0;
virtual s32 v1()=0;
virtual s32 v2()=0;
virtual s32 v3()=0;
virtual s32 v4()=0;
virtual s32 v5()=0;
virtual s32 v6()=0;
virtual s32 v7()=0;
virtual s32 v8()=0;
virtual s32 v9()=0;
virtual s32 v10()=0;
virtual s32 v11()=0;
virtual s32 v12()=0;
virtual s32 v13()=0;
virtual s32 v14()=0;
virtual s32 v15()=0;
virtual s32 v16()=0;
virtual s32 v17()=0;
virtual s32 v18()=0;
virtual s32 v19()=0;
virtual s32 v20()=0;
virtual s32 v21()=0;
virtual s32 v22()=0;
virtual s32 v23()=0;
virtual s32 v24()=0;
virtual s32 v25()=0;
virtual s32 v26()=0;
virtual s32 v27()=0;
virtual s32 v28()=0;
virtual s32 v29()=0;
virtual s32 v30()=0;
virtual s32 v31()=0;
virtual s32 v32()=0;
virtual s32 v33()=0;
virtual s32 v34()=0;
virtual s32 v35()=0;
};
struct Menu349 {
virtual void v0()=0; virtual void v1()=0; virtual void v2()=0; virtual void prepare()=0;
virtual void v4()=0; virtual void v5()=0; virtual void v6()=0; virtual void v7()=0; virtual void v8()=0; virtual void v9()=0; virtual void v10()=0;
virtual void draw(s16,s16,s16,s16,u8)=0;
};
struct Menu42 {
virtual void v0()=0; virtual void v1()=0; virtual void v2()=0;
virtual void draw(s32)=0;
virtual void v4()=0; virtual void v5()=0; virtual void v6()=0; virtual void v7()=0;
virtual void v8()=0; virtual void v9()=0; virtual s32 page()=0;
virtual void v11()=0; virtual void v12()=0; virtual void v13()=0;
virtual s32 item(void *)=0; virtual void row(s16,s16,s32,void *,s32)=0;
virtual void v16()=0; virtual void prepare()=0;
};
struct Menu42Callback { void (Menu42::*method)(s32); s32 arg; };
static inline void Menu42Visit(void *first, void *last, Menu42Callback cb) {
while(first!=last) {
Menu42 *obj=*(Menu42 **)((u8*)first+8);
(obj->*cb.method)(cb.arg);
first=*(void **)((u8*)first+4);
}
}
#pragma cplusplus reset
#include "common.h"
#include "dolphin/os.h"

extern u16 lbl_80331FB8[36]; // 72 bytes 
extern f32 lbl_8036A6D0;
extern f32 lbl_8036A6C4;
extern f64 lbl_8036A720;

extern u16 lbl_80331FB8[36]; // 72 bytes = 36 * 2-byte entries
extern f32 lbl_8036A5A8;
extern f32 lbl_8036A5AC;
extern f32 lbl_8036A5B8;

extern u8 lbl_803301A8[1344];

static inline s32 mul_ss(s32 a, s32 b) {
    return a * b;
}

static inline f32 mul_ss_f(s32 a, s32 b) {
    return (f32)(a * b);
}

typedef struct Vec2s {
    s16 x;
    s16 y;
} Vec2s;

typedef struct {
    u8 unk0;
} Unk1;


typedef struct ListNode {
    struct ListNode *prev;
    struct ListNode *next;
    void *val;
} ListNode;

typedef struct ListIter {
    ListNode *node;
} ListIter;

typedef struct List {
    s32 size;
} List;

typedef struct Anim Anim;
typedef void (*AnimFn)(Anim *);

struct Anim {
    u8 pad0[8];
    AnimFn *funcs;      /* +0x08 */
    u8 flags;           /* +0x0C */
    u8 unk_d;           /* +0x0D */
    u8 unk_e;           /* +0x0E */
    u8 pad_f;           /* +0x0F */
    u8 unk_10;          /* +0x10 */
    u8 delay;           /* +0x11 */
    s16 unk_12;         /* +0x12 */
    u8 pad14[2];
    u8 cur;             /* +0x16 */
    u8 prev;            /* +0x17 */
    AnimFn *draw;       /* +0x18 */
    u8 pad1C[0xC];
    u8 start;           /* +0x28 */
    u8 end;             /* +0x29 */
    u8 pad2A[2];
    u16 frame;          /* +0x2C */
    u16 frames;         /* +0x2E */
};

void *fn_80132800(void);


void *fn_80132810(void);


s32 fn_80132820(s32 arg0, s32 arg1);


void *fn_8013284C(void);


void *fn_8013285C(void);


s32 fn_8013286C(void);


s32 fn_80132874(void);


void *fn_8013287C(void);


void *fn_8013288C(void);


s32 fn_8013289C(void);


s32 fn_801328A4(void);


void *fn_801328EC(void);


void *fn_801328FC(void);


s32 fn_8013290C(void);


s32 fn_80132914(void);


void *fn_8013294C(void);


void *fn_8013295C(void);


s32 fn_8013296C(void);


s32 fn_80132974(void);


void *fn_801329A8(void);


void *fn_801329B8(void);


s32 fn_801329C8(void);


s32 fn_801329D0(void);


void *fn_80132A0C(void);


void *fn_80132A1C(void);


s32 fn_80132A2C(void);


s32 fn_80132A34(void);


void *fn_80132A3C(void);


void *fn_80132A4C(void);


s32 fn_80132A5C(void);


s32 fn_80132A64(void);


void *fn_80132B00(s32 arg0, s32 arg1);


void fn_80132B58(void *arg0);


void fn_80132BA0(void *arg0);


void fn_80132BD8(s32 arg0);


void fn_80132C14(s32 arg0);
#pragma global_optimizer off
void fn_80132C5C(void *arg0);
#pragma global_optimizer on
void fn_80132CDC(void *);
#pragma cplusplus on
extern "C" void fn_80132CFC(void *arg0);
#pragma global_optimizer off
extern "C" void fn_80132FD0(void *arg0);
#pragma global_optimizer reset
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void fn_80133230(void *self, void *other);
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma global_optimizer off
extern "C" void fn_80133760(void *arg0, s32 arg1);


extern "C" void fn_80133C74(void *arg0);
#pragma global_optimizer reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

void fn_80133E50(s32 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4, s32 arg5);
#pragma use_lmw_stmw on
#pragma scheduling on
#pragma opt_lifetimes off
void fn_80133EA4(s32 *arg0, void *arg1);
#pragma opt_lifetimes reset
#pragma scheduling reset
#pragma use_lmw_stmw reset
s32 fn_80133FA4(void *arg0);


void fn_8001C4FC(void *);
void fn_80133FBC(void *arg0, void *arg1);
#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void fn_8013406C(void *arg0, s32 arg1);
#pragma push
#pragma global_optimizer on
#pragma scheduling on
extern "C" void fn_80134280(const void *arg0_c);
#pragma pop
#pragma cplusplus reset
#pragma use_lmw_stmw reset

s16 fn_8013432C(void *panel);


void *fn_801343F8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void fn_801344AC(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma use_lmw_stmw reset

s32 fn_80134718(void *arg0);
#pragma cplusplus on
extern "C" void fn_80134730(void *arg0);
#pragma global_optimizer off
extern "C" void fn_8013475C(void *arg0);
#pragma global_optimizer reset
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimization_level 2
#pragma global_optimizer off
extern "C" volatile unsigned char fn_80134988(void *arg0, void *arg1);
#pragma optimization_level reset
#pragma global_optimizer reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
extern "C" void fn_80134B58(void *arg0);
#pragma cplusplus reset
void fn_80134BD0(s32 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4, s32 arg5);
#pragma use_lmw_stmw on
#pragma scheduling on
#pragma global_optimizer off
#pragma optimization_level 3
#pragma peephole off
void fn_80134C24(s32 *arg0, void *arg1);
#pragma peephole reset
#pragma optimization_level reset
#pragma global_optimizer reset
#pragma scheduling reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" void fn_80134CE8(void *arg0);
#pragma cplusplus reset
void *fn_80134DA8(void *arg0, s16 arg1);


s32 fn_80134E40(void);
#pragma use_lmw_stmw on
void fn_80134E48(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
#pragma use_lmw_stmw reset
void *fn_80134F74(void *arg0, s16 arg1);


s32 fn_80134FF0(void);


void *fn_80134FF8(void *arg0, s16 arg1);


s32 fn_80135074(void);


s32 fn_8013507C(void);
#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void fn_80135084(void *arg0, s32 arg1);


extern "C" void fn_801352F0(void *arg0);


extern "C" void fn_8013535C(void *self, s32 argX, s32 argY, void *argItem);
#pragma cplusplus reset
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" void fn_8013547C(void *arg0);


extern "C" void fn_801354E8(void *arg0, s16 arg1, s16 arg2, s32 unused, void *arg4, u8 arg5);
#pragma cplusplus reset


s32 fn_80135664(void *arg0, void *arg1);
#pragma cplusplus on
extern "C" void fn_801356D0(void *arg0, s32 arg1);
#pragma cplusplus reset

#pragma cplusplus reset
#pragma global_optimizer off
#pragma cplusplus on
extern "C" void fn_8013577C(void *arg0);
#pragma cplusplus reset
#pragma global_optimizer reset

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void fn_80135AC0(void *self, void *other);
#pragma global_optimizer off
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void fn_80135CE8(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma global_optimizer reset

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_801360FC(void *arg0);
#pragma cplusplus reset

void fn_80136168(void *arg0, s16 arg1, s16 arg2, s32 unused, void *arg4, u8 arg5);


s32 fn_80136268(void *arg0, void *arg1);


s32 fn_801362C8(void *arg0);
#pragma scheduling on
void fn_80136320(s32 *arg0, s16 *arg1);
#pragma scheduling reset
void *fn_801363C4(void *arg0, s16 arg1);
#pragma global_optimizer off
void fn_80136430(void *arg0);
#pragma global_optimizer reset
s16 fn_80136474(void *arg0);
#pragma cplusplus on
/* C++ destructor for a unit-panel widget (lbl_802918A0): destroy embeds, clear list, base dtor, optional free. */
extern "C" void *fn_801364A0(void *self, s16 doFree);


extern "C" void fn_801365A0(void *arg0);
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus reset
s16 fn_801366E4(void *arg0);
#pragma cplusplus on
/* C++ destructor for a mid unit-panel widget (lbl_80291944): destroy embeds, clear list, base dtor, optional free. */
extern "C" void *fn_8013670C(void *self, s16 doFree);


struct Rect367FC {
s16 left,top,right,bottom;
s16 width() { return right-left; }
s16 height() { return bottom-top; }
void set(s16 l,s16 t,s16 r,s16 b) { left=l; top=t; right=r; bottom=b; }
};
extern "C" void fn_801367FC(void *arg0);
#pragma cplusplus reset
#pragma cplusplus on


extern "C" void fn_8013692C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void *fn_80136AC4(void *arg0, s32 arg1, s16 arg2, s16 arg3, s16 arg4, s16 arg5, s16 arg6);
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma cplusplus on
#pragma global_optimizer on
#pragma optimization_level 4
#pragma scheduling on
#pragma peephole on
#pragma opt_strength_reduction on
#pragma opt_common_subs on
#pragma opt_loop_invariants on
#pragma opt_propagation on
#pragma opt_lifetimes on
#pragma dont_inline off
#pragma use_lmw_stmw off
struct Obj_80136CD4 {
 virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
 virtual s16 v4() const; virtual s16 v5() const;
 u8 pad[4]; s32 kind; u8 pad2[0xC]; f32 scale;
};
extern "C" s32 fn_80136CD4(const Obj_80136CD4 *self);
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma opt_lifetimes reset
#pragma opt_propagation reset
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma peephole reset
#pragma scheduling reset
#pragma optimization_level reset
#pragma global_optimizer reset
#pragma cplusplus reset
#pragma cplusplus reset
s32 fn_80136D78(void);


s32 fn_80136D80(void);
#pragma cplusplus on
extern "C" void *fn_80136D88(void *arg0, s16 arg1);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *fn_80136E00(void *arg0, s16 arg1);
#pragma cplusplus reset

s32 fn_80136E68(void);


s32 fn_80136E70(void);


s32 fn_80136E78(void);
#pragma cplusplus on
#pragma cplusplus on
#pragma global_optimizer on
#pragma optimization_level 4
#pragma scheduling on
#pragma peephole on
#pragma opt_strength_reduction on
#pragma opt_common_subs on
#pragma opt_loop_invariants on
#pragma opt_propagation on
#pragma opt_lifetimes on
#pragma dont_inline off
#pragma use_lmw_stmw off
struct Obj_80136E80 {
 virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
 virtual s16 v4() const; virtual s16 v5() const;
 u8 pad[4]; s32 kind; u8 pad2[0xC]; f32 scale;
};
extern "C" s32 fn_80136E80(const Obj_80136E80 *self);
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma opt_lifetimes reset
#pragma opt_propagation reset
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma peephole reset
#pragma scheduling reset
#pragma optimization_level reset
#pragma global_optimizer reset
#pragma cplusplus reset
#pragma cplusplus reset

s32 fn_80136F24(void);


void fn_80136F2C(ListIter *ret, List *list, ListIter *start, ListIter *end);
#pragma cplusplus on
extern "C" void fn_80136FDC(void *arg0);

extern "C" void fn_80137024(void *arg0, s32 arg1);
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void fn_8013729C(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus reset
#pragma use_lmw_stmw reset

extern f32 lbl_8036A620;
extern f32 lbl_8036A628;
extern f64 lbl_8036A630;
extern u8 lbl_802767E0[192];
extern void fn_8000A258(void);
extern s32 fn_8000A174(s32, u16);
extern void fn_8000A248(void);
extern void *fn_8000E0E4(s32);
extern void fn_8001003C(s16, s16, u8, u8, u8, f32, f32, const char *, ...);
extern s32 fn_8007CCE8(s32, f32, f32);
void fn_801377BC(void *self,s16 x,s16 y,s32 message,s8 current,s8 maximum,s8 threshold);


void fn_801378E8(void *arg0, s32 arg1);


void *fn_801378F0(void *arg0, s16 arg1);
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void fn_8013795C(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma peephole off
void fn_80137D74(void *self,s16 x,s16 y,s32 message,s8 current,s8 maximum,s8 threshold);
#pragma peephole on
void fn_80137EA0(void *arg0, s32 arg1);


void *fn_80137EA8(void *arg0, s16 arg1);
#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void fn_80137F14(void *arg0, s32 arg1);
#pragma cplusplus reset

void fn_80138808(void *arg0, s32 arg1);


void fn_80138898(void *arg0);


void fn_801388D4(void);


s32 fn_80138908(void *);


extern s32 fn_80138AB8(void *);
f32 fn_8013893C(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma dont_inline on
s32 fn_80138AB8(void *arg0);
#pragma dont_inline reset

f32 fn_80138AC0(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset


void *fn_80138C3C(void *arg0, s16 arg1);


void *fn_80138CA8(void *arg0, s16 arg1);


void fn_80138D14(void *arg0);


void fn_80138D44(void *arg0);


void fn_80138D88(void *arg0);


void *fn_80138DCC(void *arg0, s16 arg1);
#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void fn_80138E58(void *self, void *other);
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void fn_80139084(void *arg0, s32 arg1);


extern "C" void fn_80139538(void *arg0, s32 arg1);


extern "C" void fn_801396C4(void *self, void *other);
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" void fn_80009C0C(f32);
extern "C" void fn_8001019C(s16, s16, u8, char *, ...);
extern "C" s32 fn_800102BC(s32, f32);
extern "C" s32 fn_800C3D48(void *);
extern "C" u8 fn_8014D8DC(void *);
extern "C" void fn_80155F20(s32, s32, s16, s16, s32, s32);
extern "C" void fn_80161AA8(s16, s16, s16, s16, s32, u8 *);
extern "C" void fn_80139884(void *arg0, s32 arg1);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_80139A50(s32 *arg0, void *arg1);
#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma global_optimizer off
extern "C" void fn_80139B3C(void *self, void *other);
#pragma global_optimizer on
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" void fn_80139D60(void *arg0, void *arg1);

extern "C" void fn_80139E5C(void *arg0);
#pragma global_optimizer off
#pragma cplusplus on
extern "C" void fn_80139E88(void *arg0) {
    void fn_801475FC(void*, int);
    void fn_8013ED84(void *, s16);
    extern char lbl_802768A0[];
    extern u32 lbl_80367110;
    extern u32 *lbl_80367240;
    extern f64 lbl_8036A690;
    struct Obj {
        virtual void v0() = 0; virtual void v1() = 0; virtual void v2() = 0;
        virtual void v3() = 0; virtual void v4() = 0; virtual void v5() = 0;
        virtual void v6() = 0; virtual void v7() = 0; virtual void v8() = 0;
        virtual void v9() = 0; virtual void v10() = 0; virtual void v11() = 0;
        virtual void v12() = 0; virtual s32 v13() = 0;
    };
    s32 trig;
    s32 raw;
    s16 col;
    s16 rows2;
    s32 edge;
    s32 vret;
    s32 total;
    u8 skip;
    s32 rows;
    s32 rows_m1;
    s16 pages;
    s32 held;
    s16 page;
    s16 saved;
    vret = ((Obj *)arg0)->v13();
    rows = (s16)*(s16 *)((u8 *)arg0 + 0x58);
    raw = *(s32 *)((u8 *)arg0 + 0x70);
    rows_m1 = rows - 1;
    total = (s16)raw;
    pages = (s16)((total + rows_m1) / rows);
    if ((s16)vret > pages) {
        vret = pages;
    }
    skip = 0;
    {
        s16 t = *(s16 *)((u8 *)arg0 + 0x4E);
        page = (s16)(t / rows);
        col = (s16)(t % rows);
    }
    if ((lbl_80367110 & 0x10) != 0) {
        if ((lbl_80367110 & 0x20) == 0) {
            skip = 1;
        }
    }
    if (skip == 0) {
        rows2 = (s16)rows;
        saved = *(s16 *)((u8 *)arg0 + 0x4E);
        held = (s32)lbl_80367240[1];
        trig = (s32)lbl_80367240[3];
        edge = held & ((s32)lbl_80367240[2] ^ held);
        if (rows2 > 1) {
            held = total - page * rows;
            if (held > rows) {
                held = rows2;
            }
            if ((trig & 0x01000001) != 0) {
                if (col > 0) {
                    *(s16 *)((u8 *)arg0 + 0x4E) = (s16)(*(s16 *)((u8 *)arg0 + 0x4E) - 1);
                } else if (trig == edge) {
                    {
                        s32 next = held + *(s16 *)((u8 *)arg0 + 0x4E);
                        *(s16 *)((u8 *)arg0 + 0x4E) = (s16)(next - 1);
                    }
                }
            } else if ((trig & 0x02000002) != 0) {
                s32 lim = held - 1;
                if (col < lim) {
                    *(s16 *)((u8 *)arg0 + 0x4E) = (s16)(*(s16 *)((u8 *)arg0 + 0x4E) + 1);
                } else if (trig == edge) {
                    *(s16 *)((u8 *)arg0 + 0x4E) = (s16)(*(s16 *)((u8 *)arg0 + 0x4E) - lim);
                }
            }
        }
        if ((s16)(s32)*(f32 *)((u8 *)arg0 + 0x5C) == 0) {
            if ((trig & 0x08000008) != 0) {
                if (page == 0) {
                    if (trig == edge) {
                        s32 pm1 = pages - 1;
                        s16 vr = (s16)vret;
                        s32 add = pm1 * rows;
                        s16 cur = *(s16 *)((u8 *)arg0 + 0x4E);
                        s32 d = pages - vr;
                        s32 tmax = total - 1;
                        s32 tmp = (-d) & ~d;
                        *(s16 *)((u8 *)arg0 + 0x4E) = (s16)(cur + add);
                        *(s16 *)((u8 *)arg0 + 0x56) = (s16)(d & (tmp >> 31));
                        if (*(s16 *)((u8 *)arg0 + 0x4E) > tmax) {
                            *(s16 *)((u8 *)arg0 + 0x4E) = (s16)tmax;
                        }
                    }
                } else {
                    *(s16 *)((u8 *)arg0 + 0x4E) = (s16)(*(s16 *)((u8 *)arg0 + 0x4E) - rows);
                    if (*(s16 *)((u8 *)arg0 + 0x4E) > rows_m1) {
                        if (((s16)(*(s16 *)((u8 *)arg0 + 0x4E) / rows) - *(s16 *)((u8 *)arg0 + 0x56)) == 0) {
                            *(s16 *)((u8 *)arg0 + 0x56) = (s16)(*(s16 *)((u8 *)arg0 + 0x56) - 1);
                            *(f32 *)((u8 *)arg0 + 0x5C) = (f32)(-*(s16 *)((u8 *)arg0 + 0x5A));
                        }
                    }
                }
                if (saved != *(s16 *)((u8 *)arg0 + 0x4E)) {
                    *(s16 *)((u8 *)arg0 + 0x9A) = 1;
                    *(u8 *)((u8 *)arg0 + 0x91) = 1;
                }
            } else if ((trig & 0x04000004) != 0) {
                s32 pm1 = pages - 1;
                if (page == pm1) {
                    if (trig == edge) {
                        *(s16 *)((u8 *)arg0 + 0x4E) = (s16)(*(s16 *)((u8 *)arg0 + 0x4E) - pm1 * rows);
                        *(s16 *)((u8 *)arg0 + 0x56) = 0;
                    }
                } else {
                    s32 tmax = total - 1;
                    *(s16 *)((u8 *)arg0 + 0x4E) = (s16)(*(s16 *)((u8 *)arg0 + 0x4E) + rows);
                    if (*(s16 *)((u8 *)arg0 + 0x4E) > tmax) {
                        *(s16 *)((u8 *)arg0 + 0x4E) = (s16)tmax;
                    }
                    {
                        s16 np = (s16)(*(s16 *)((u8 *)arg0 + 0x4E) / rows);
                        if (np < pm1) {
                            s16 sc = *(s16 *)((u8 *)arg0 + 0x56);
                            if ((s32)((s16)vret - 1) == (s32)(np - sc)) {
                                *(s16 *)((u8 *)arg0 + 0x56) = (s16)(sc + 1);
                                *(f32 *)((u8 *)arg0 + 0x5C) = (f32)*(s16 *)((u8 *)arg0 + 0x5A);
                            }
                        }
                    }
                }
                if (saved != *(s16 *)((u8 *)arg0 + 0x4E)) {
                    *(s16 *)((u8 *)arg0 + 0xC2) = 1;
                    *(u8 *)((u8 *)arg0 + 0xB9) = 1;
                }
            }
        }
        if (saved != *(s16 *)((u8 *)arg0 + 0x4E)) {
            fn_801475FC(lbl_802768A0 + 0x1D, 0x64);
        }
    }
    fn_8013ED84(*(void **)((u8 *)arg0 + 0x48),
                (s16)((*(s16 *)((u8 *)arg0 + 0x5A) * *(s16 *)((u8 *)arg0 + 0x56)) - (s32)*(f32 *)((u8 *)arg0 + 0x5C)));
}

extern "C" void fn_8013A20C(void *arg0) {
    void fn_8000A258(void); void fn_80009C0C(f32); void fn_8000A248(void);
    void fn_80009B80(s32); void fn_80009B98(void);
    s32 fn_800102BC(s32,f32); void fn_8008BF68(s16,s32,u8);
    extern f32 lbl_8036A674, lbl_8036A698, lbl_8036A69C;
    struct Obj {
virtual void v1()=0; virtual void v2()=0;
virtual void v3()=0; virtual void setup()=0; virtual void v5()=0;
virtual void v6()=0; virtual void v7()=0; virtual void v8()=0; virtual void v9()=0; virtual void v10()=0; virtual void v11()=0;
virtual s32 width()=0; virtual void v13()=0; virtual void v14()=0; virtual void v15()=0; virtual void v16()=0;
virtual void draw(s16,s16,s32,s16,s32)=0;
};

    s32 drawY;
    s16 columns;
    s32 y;
    s16 height;
    s16 row;
    s32 rowHeight;
    s32 width;
    s16 index;
    s16 half;
    s16 x;
    u8 *self=(u8 *)arg0;
    if(self[0x4D]) {
        ((Obj *)self)->setup();
        fn_8000A258(); fn_80009C0C(lbl_8036A698); fn_8000A248();
        width=((Obj *)self)->width();
        drawY=*(s16 *)(self+0x5A); rowHeight=(s16)drawY; height=drawY;
        index=*(s16 *)(self+0x50); columns=*(s16 *)(self+0x58);
        row=(s16)(index/columns);
        x=(s16)(width*(s16)(index%columns)+*(s16 *)(self+0x62));
        y=(s16)(rowHeight*(s16)(row-*(s16 *)(self+0x56))+*(s16 *)(self+0x64));
        half=(s16)(((s16)rowHeight-fn_800102BC(-1,lbl_8036A674))>>1);
        drawY=half+*(s16 *)(self+0x60);
        drawY=y+drawY;
        if(drawY>=*(s16 *)(self+0x64)) {
            y+=*(s16 *)(self+0x60);
            if((s16)(*(s16 *)(self+0x18)-*(s16 *)(self+0x14))-*(s16 *)(self+0x64)>=(rowHeight+y)-half) {
                fn_8000A258(); fn_80009B80(0x40); fn_8000A248();
                fn_8008BF68(x,drawY,0);
                fn_8000A258(); fn_80009C0C(lbl_8036A69C); fn_8000A248();
                ((Obj *)self)->draw((s16)(x-*(s16 *)(self+0x62)),(s16)y,width,height,0);
            }
        }
    }
    fn_8000A258(); fn_80009B98(); fn_80009B80(0x80); fn_8000A248();
}

#pragma cplusplus reset
#pragma global_optimizer reset

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma global_optimizer off
static inline u8 IsActive_8013A39C(void *other) {
    u8 r = 0;
    if (*(u8 *)((u8 *)other + 0x2D) == 0 && *(u8 *)((u8 *)other + 0x2E) == 0) {
        r = 1;
    }
    return r;
}
static inline u8 IsFocus_8013A39C(void *self, void *other) {
    void *p;
    u8 r = 0;
    if (IsActive_8013A39C(other)) {
        if (*(u32 *)((u8 *)other + 0x34) != 0) {
            p = (*(void ***)((u8 *)other + 0x38))[2];
        } else {
            p = NULL;
        }
        if (p == self) {
            r = 1;
        }
    }
    return r;
}
extern "C" void fn_8013A39C(void *self, void *other) {
    struct Obj {
        virtual void v0() = 0;
        virtual void v1() = 0;
        virtual void v2() = 0;
        virtual void v3() = 0;
        virtual void v4() = 0;
        virtual void v5() = 0;
        virtual void v6() = 0;
        virtual void v7() = 0;
        virtual void v8() = 0;
        virtual void v9() = 0;
        virtual void v10() = 0;
        virtual s32 v11() = 0;
        virtual void v12() = 0;
        virtual void v13() = 0;
        virtual void v14() = 0;
        virtual void v15() = 0;
        virtual void v16(s16, s16, s32, s16, u8) = 0;
        virtual void v17() = 0;
        virtual void v18(void *) = 0;
    };
    extern void fn_8000A258(void);
    extern void fn_80009C0C(f32);
    extern void fn_8000A248(void);
    extern s32 fn_800102BC(s32, f32);
    extern void fn_8008BF68(s16, s32, u8);
    extern void fn_80009B98(void);
    extern void fn_80009B80(s32);
    extern f32 lbl_8036A670;
    extern f32 lbl_8036A674;
    extern f32 lbl_8036A678;
    u8 flag;
    s16 y;
    s16 t5a;
    u8 r30;
    s32 t24;
    s32 r29;
    s16 r28;
    s16 r27;
    void *ptr;
    ((Obj *)self)->v3();
    r29 = ((Obj *)self)->v11();
    {
        s16 t56;
        s16 t62;
        s16 t58;
        s16 t4e;
        s16 t52;
        s32 quot;
        s16 t64;
        t4e = *(s16 *)((u8 *)self + 0x4E);
        t58 = *(s16 *)((u8 *)self + 0x58);
        t52 = *(s16 *)((u8 *)self + 0x52);
        quot = t4e / t58;
        t56 = *(s16 *)((u8 *)self + 0x56);
        t5a = *(s16 *)((u8 *)self + 0x5A);
        t62 = *(s16 *)((u8 *)self + 0x62);
        t64 = *(s16 *)((u8 *)self + 0x64);
        r27 = (s16)(t5a * (s16)((s16)quot - t56) + t64);
        r28 = (s16)(r29 * (s16)(t4e - quot * t58) + t62);
        if (t52 < 0 || *(s16 *)((u8 *)self + 0x54) < 0) {
            *(s16 *)((u8 *)self + 0x52) = r28;
            *(s16 *)((u8 *)self + 0x54) = r27;
        } else {
            *(s16 *)((u8 *)self + 0x52) = (t52 + r28 + 1) >> 1;
            *(s16 *)((u8 *)self + 0x54) = (*(s16 *)((u8 *)self + 0x54) + r27 + 1) >> 1;
        }
    }
    if (*(u8 *)((u8 *)self + 0x4C) != 0 && *(u32 *)((u8 *)self + 0x70) != 0) {
        r30 = IsFocus_8013A39C(self, other);
        fn_8000A258();
        fn_80009C0C(lbl_8036A670);
        fn_8000A248();
        t24 = (s16)*(s16 *)((u8 *)self + 0x5A);
        y = (s16)(((s16)t24 - fn_800102BC(-1, lbl_8036A674)) >> 1);
        fn_8008BF68(*(s16 *)((u8 *)self + 0x52), *(s16 *)((u8 *)self + 0x54) + y, r30);
        fn_8000A258();
        fn_80009C0C(lbl_8036A678);
        fn_8000A248();
        ((Obj *)self)->v16((s16)(r28 - *(s16 *)((u8 *)self + 0x62)), r27, r29, t5a, r30);
    }
    ((Obj *)self)->v18(other);
    fn_8000A258();
    fn_80009B98();
    fn_80009B80(0x80);
    fn_8000A248();
}

#pragma cplusplus on
#pragma use_lmw_stmw on
struct Child_8013A5A0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void Draw(s32 arg);
};
struct CNode_8013A5A0 {
    CNode_8013A5A0 *prev;
    CNode_8013A5A0 *next;
    Child_8013A5A0 *val;
};
typedef void (Child_8013A5A0::*ChildFn_8013A5A0)(s32);
struct BoundCall_8013A5A0 {
    ChildFn_8013A5A0 fn;
    s32 arg;
    BoundCall_8013A5A0(const ChildFn_8013A5A0 &f, s32 a) : fn(f), arg(a) {}
    void operator()(Child_8013A5A0 *c) const { (c->*fn)(arg); }
};
static inline void ForEach_8013A5A0(CNode_8013A5A0 *first, CNode_8013A5A0 *last, BoundCall_8013A5A0 f) {
    for (; first != last; first = first->next) {
        f(first->val);
    }
}
extern "C" void fn_8013A5A0(void *arg0, s32 arg1) {
    extern ChildFn_8013A5A0 lbl_80291A68; /* &Child::Draw */
    struct Obj {
        virtual void v0()=0; virtual void v1()=0; virtual void v2()=0;
        virtual void v3(s32)=0; virtual void v4()=0; virtual void v5()=0;
        virtual void v6()=0; virtual void v7()=0; virtual void v8()=0;
        virtual void v9()=0; virtual void v10()=0;
        virtual s32 v11()=0;
        virtual void v12()=0;
        virtual s32 v13()=0;
        virtual s32 v14(void *)=0;
        virtual void v15(s16,s16,s32,void *,s32)=0;
        virtual void v16()=0;
        virtual void v17()=0;
        u8 pad4[14]; s16 a12,a14,a16,a18; u8 pad1a[0x56-0x1A];
        s16 a56,a58,a5a; f32 a5c; s16 a60,a62,a64; s16 rect[4]; u32 a70;
    };
    struct Sub {
        virtual void v0()=0; virtual void v1()=0; virtual void v2()=0;
        virtual void v3()=0; virtual void v4()=0; virtual void v5()=0;
        virtual void v6()=0; virtual void v7()=0; virtual void v8()=0;
        virtual void v9(s32)=0;
    };
    struct Node { Node *prev; Node *next; Sub *obj; };
    void fn_8013F748(void *,s16 *,s16 *);
    void fn_8000A258(void); void fn_8000A248(void); void fn_80009B98(void);
    void fn_80009C0C(f32); void fn_8013F920(void *);
    void fn_80009BC0(void (*)(void *),s16 *);
    extern f32 lbl_8036A668,lbl_8036A6AC,lbl_8036A670;
    extern f32 lbl_80367098[];
    s16 y;
    s16 width;
    s16 x;
    u8 *self;
    s32 ypos;
    s16 rows32;
    s16 endrow;
    s16 row;
    s16 index;
    int visible;
    s32 w32;
    Node *node;
    int xpos;
    s32 arg;
    int yoff;
    s16 col;
    int rowH;
    s32 conv;
    s16 sign;
    s16 rows;
    s16 rowH16;
    s16 scroll;
    self=(u8 *)arg0;
    arg=arg1;
    s16 *rect;
    ((Obj *)self)->v17();
    ((Obj *)self)->v3(arg);
    rect=(s16 *)(self+0x66);
    s16 h=((Obj *)self)->a18-((Obj *)self)->a14;
    s16 w=((Obj *)self)->a16-((Obj *)self)->a12;
    rect[0]=0; rect[1]=0; rect[2]=w; rect[3]=h;
    fn_8013F748(self,rect,rect);
    rect=(s16 *)(self+0x6a); fn_8013F748(self,rect,rect);
    fn_8000A258();
    fn_80009BC0(fn_8013F920,(s16 *)(self+0x66)); fn_8000A248();
    rows32=(s16)((Obj *)self)->a58;
    visible=((Obj *)self)->v13();
    s16 page0=((Obj *)self)->a56;
    index=(s16)(((Obj *)self)->a58 * page0);
    w32=((Obj *)self)->v11();
    rowH=(s16)((Obj *)self)->a5a;
    conv=(s32)((Obj *)self)->a5c;
    ((Obj *)self)->a60=conv;
    f32 zero=0.0f;
    f32 fval=((Obj *)self)->a5c;
    if (fval<zero) {
        f32 value=(f32)((Obj *)self)->a5a/4.0f+fval;
        ((Obj *)self)->a5c=value;
        if (value>=-lbl_80367098[0]) ((Obj *)self)->a5c=zero;
    } else if (fval>zero) {
        f32 value=fval-(f32)((Obj *)self)->a5a/4.0f;
        ((Obj *)self)->a5c=value;
        if (value<=lbl_80367098[0]) ((Obj *)self)->a5c=zero;
    }
    sign=(s16)conv<0 ? -1 : ((s16)conv>0 ? 1 : 0);
    if((s16)sign>0 && index-(s16)rows32>=0) index-=rows32;
    node=*(Node **)(self+0x78);
    s16 n=index;
    if((s16)index>=0) { while((s16)n>0) {node=node->next; --n;} }
    else {while((s16)n<0) {node=node->prev; ++n;} }
    endrow=(s16)visible;
    row=(-((s16)sign) & ~(s16)sign)>>31;
    if((s16)sign<0) ++endrow;
    rowH16=(s16)rowH;
    yoff=row*rowH16;
    scroll=(s16)conv;
    for(;row<endrow;yoff+=rowH16,++row) {
        s32 t=yoff+((Obj *)self)->a64;
        t=scroll+t;
        y=(s16)t;
        for(col=0,xpos=0;col<(s16)rows32;col++,index++) {
            if((u32)(s16)index>=((Obj *)self)->a70) goto done;
            Sub *obj=node->obj;
            x=(s16)(xpos+((Obj *)self)->a62);
            ((Obj *)self)->v15(x,y,-1,obj,((Obj *)self)->v14(obj));
            node=node->next; xpos+=(s16)w32;
        }
    }
done:
    fn_8000A258(); fn_80009B98(); fn_8000A248();
    fn_8000A258(); fn_80009C0C(-2.0f); fn_8000A248();
    s16 rows2=(s16)rows32;
    s32 rm1=rows2-1;
    s16 pages=(rm1+((Obj *)self)->a70)/(u32)rows2;
    *(u8 *)(self+0x90)=((Obj *)self)->a56>0;
    s32 page=(s16)((Obj *)self)->a56;
    s32 available=pages-(s16)((Obj *)self)->v13();
    *(u8 *)(self+0xb8)=((s16)page)<available;
    ((Sub *)(self+0x84))->v9(16); ((Sub *)(self+0xac))->v9(16);
    s32 bw=(rowH16*((rm1+((Obj *)self)->a70)/(u32)rows2));
    s16 by=(s16)(rowH16*((Obj *)self)->a56-scroll);
    s16 bh=(s16)(visible*rowH16);
    u8 *bar=*(u8 **)(self+0x48);
    *(s16 *)(bar+0x3c)=bw;
    *(s16 *)(bar+0x3e)=bh;
    *(s16 *)(bar+0x40)=by;
    {
        BoundCall_8013A5A0 call(lbl_80291A68, arg);
        ForEach_8013A5A0(*(CNode_8013A5A0 **)(self + 0x44), (CNode_8013A5A0 *)(self + 0x40), call);
    }
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma global_optimizer on
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_8013A9F4(void *arg0);
#pragma cplusplus reset
void fn_8013AA60(s32 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4, s32 arg5);


void fn_8013AAB4(void *arg0, s32 arg1, s16 arg2, s32 arg3, void *arg4, u8 arg5);
#pragma cplusplus on
#pragma optimization_level 3
#pragma optimization_level reset
#pragma cplusplus reset


s32 fn_8013AC00(void *arg0, s32 arg1);


void *fn_8013AC54(void *arg0);
#pragma cplusplus on
extern "C" void fn_8013ACC4(s32 *arg0, void *arg1);


extern "C" void fn_8013AD70(void *arg0, void *arg1);


extern "C" void fn_8013AF08(void *arg0, s16 arg1);
#pragma cplusplus reset

void fn_8013B064(void *arg0, void *arg1);


void fn_8013B120(void);
#pragma cplusplus on
extern "C" void *fn_8013B154(void *self, s16 doFree);
#pragma cplusplus reset

void fn_8013B254(void *arg0);


void fn_8013B308(void);


s16 fn_8013B30C(void *arg0);


void fn_8013B32C(void);


s16 fn_8013B330(void *arg0);


s16 fn_8013B35C(void *arg0);
#pragma cplusplus on
/* C++ destructor for a UI panel (lbl_80291AC8): destroy embeds, clear list, run base dtor, optional free. */
extern "C" void *fn_8013B364(void *self, s16 doFree);


extern "C" void fn_8013B464(void *arg0);
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus reset

void fn_8013B594(void *arg0, s16 arg1);
#pragma cplusplus on
/* C++ destructor for a UI panel (lbl_80291B1C): destroy embeds, clear list, run base dtor, optional free. */
extern "C" void *fn_8013B59C(void *self, s16 doFree);
#pragma cplusplus reset

void fn_8013B69C(void *arg0, s16 arg1);


s16 fn_8013B6A4(void *arg0);


void fn_8013B6AC(void *arg0);
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void *fn_8013B7E8(void *self, s16 doFree);


extern "C" void fn_8013B8D8(void *arg0);
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus reset

#pragma cplusplus off
#pragma global_optimizer on
#pragma optimization_level 4
#pragma scheduling on
#pragma peephole on
#pragma opt_strength_reduction on
#pragma opt_common_subs on
#pragma opt_loop_invariants on
#pragma opt_propagation on
#pragma opt_lifetimes on
#pragma dont_inline off
#pragma use_lmw_stmw off
typedef struct N_8013BA08 { struct N_8013BA08 *prev, *next; s32 owner; void *obj; } N_8013BA08;
typedef struct { N_8013BA08 *n; } I_8013BA08;
void fn_8013BA08(I_8013BA08 *ret, s32 *list, I_8013BA08 start, I_8013BA08 end);
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma opt_lifetimes reset
#pragma opt_propagation reset
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma peephole reset
#pragma scheduling reset
#pragma optimization_level reset
#pragma global_optimizer reset
#pragma cplusplus reset

#pragma use_lmw_stmw on
void fn_8013BAD4(void **outNode, s32 *listHead, void ***insertBefore, s32 *unitPtr);
#pragma use_lmw_stmw reset
int fn_8013BBF8(void *arg0);


void *fn_8013BC10(void *arg0, void *arg1);


void *fn_8013BE3C(s32 arg0);


void *fn_8013BFFC(s32 arg0);
#pragma cplusplus on
extern "C" void fn_8013C194(void *self, void *arg1, void *slot);
#pragma cplusplus reset
void fn_8013C388(void *arg0);


s32 fn_8013C3AC(void);
#pragma cplusplus on
extern "C" void fn_8013C3B4(void *unused, void *arg1);
#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void fn_8013C600(void *arg0, void *arg1);
#pragma cplusplus on
extern "C" void fn_8013C814(void *arg0);
#pragma cplusplus reset

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
struct RefObj {
    virtual ~RefObj();
    s32 refCount;
};
extern "C" void fn_8015B954(s32, s32, s32);
extern "C" void fn_8013692C(s32, s32, s32, s32, s32, s32);
extern "C" void fn_8013CA2C(void *arg0);


extern "C" void fn_8013CA68(void *arg0, void *arg1);
#pragma cplusplus on
/* Space each child gfx ent evenly across parent width (v18); y = panel v37-v38. */
extern "C" void fn_8013CCA0(void *panel, void *group);
#pragma cplusplus reset

#pragma cplusplus reset
void fn_8013CD7C(void);
#pragma optimization_level 2
#pragma scheduling on
