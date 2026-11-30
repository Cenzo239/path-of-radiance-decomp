// Segment 0x80007898-0x80008b94 of fepor unit text_80006AF4 (tools/carve.py).
/* Functions from 0x80006264 to 0x80011968, found by decomp-toolkit. */
#include "common.h"
#include "process.h"

static inline u32 Process_CompareName(const s8 *a, const s8 *b)
{
    while (*a | *b) {
        if (*a != *b) return *a - *b;
        a++;
        b++;
    }
    return 0;
}

static inline u32 Process_CompareNameExt(const u8 *a, const u8 *b)
{
    u32 raw1;
    u32 raw2;
    s32 c1;
    s32 c2;
    goto ld;
cmp:
    if ((s8)raw1 != (s8)raw2)
        return (u32)(c1 - c2);
    a++;
    b++;
ld:
    raw1 = *a;
    raw2 = *b;
    c1 = (s8)raw1;
    c2 = (s8)raw2;
    if ((c1 | c2) != 0)
        goto cmp;
    return 0;
}

static inline void *Process_FindName(const s8 *source)
{
    extern u8 lbl_802A66D8[];
    u8 *entry = lbl_802A66D8;
    s32 i;
    for (i = 0; i < 256; i++, entry += 0x70) {
        if (*(u32 *)entry != 0 && Process_CompareName(*(s8 **)(entry + 0x14), source) == 0) return entry;
    }
    return 0;
}

typedef struct {
    void *unk0;
    void *unk4;
    s32 unk8;
} Struct_8000B090;

extern s32 lbl_802AEE20[5]; // array of 5 pointers
extern f64 lbl_80368C28;    // global float constant
extern u16 jumptable_80283AE8[];

#pragma optimization_level 2

#pragma optimization_level reset

#pragma opt_unroll off

#pragma global_optimizer reset

#pragma global_optimizer on
#pragma opt_strength_reduction on

#pragma optimization_level 4
#pragma scheduling on

#pragma scheduling reset
#pragma optimization_level reset

#pragma optimization_level 3

#pragma optimization_level reset

/* Checksum of 28 words: hand-written asm (r11/r12, no frame). */
asm s32 fn_80006AF4(s32 *arg0);
#pragma opt_unroll reset
void fn_80006B18(s32 arg0, s32 arg1, s32 arg2, u8 arg3, s32 arg4);
#pragma global_optimizer off
#pragma use_lmw_stmw on
void fn_80006E8C(void *arg0, u32 arg1, u32 arg2, u32 arg3, u32 arg4);
#pragma use_lmw_stmw reset
#pragma global_optimizer reset
extern f64 lbl_80368C28;
void fn_800070C8(s32 *arg0, s16 *arg1, s16 *arg2, s32 *arg3);


void fn_80007124(u8 *arg0);


void fn_800071D8(u32 arg0, f32 arg1);


void fn_80007220(u32 arg0, f32 arg1);


void fn_80007268(f32 arg0);


void fn_8000727C(f32 arg0);


void fn_80007290(u8 arg0, u8 arg1, u8 arg2, u8 arg3);


void fn_800072B0(u8 *a, u8 *b, u8 *c, u8 *d);


void fn_80007340(s32 arg0, s32 arg1);


void fn_80007358(f32 arg0, f32 arg1);


void fn_80007370(float arg0, float arg1, float arg2);


void fn_80007538(void);


void fn_80007588(void);


void fn_800075D8(void);


void fn_80007628(f32 arg0, f32 arg1, f32 arg2, f32 arg3);


void fn_80007648(f32 arg0, f32 arg1, f32 arg2, f32 arg3);


void fn_80007668(u8 *src);


void fn_80007698(u8 arg0);


void fn_800076AC(u8 arg0, u8 arg1, u8 arg2, u8 arg3);


void fn_800076CC(void);


void fn_800076EC(void);


void fn_8000770C(f32 a, f32 b, f32 c, f32 d, f32 e, f32 f);


void fn_80007770(f32 arg0, f32 arg1, f32 arg2, f32 arg3);


void fn_80007790(f32 arg0, f32 arg1, f32 arg2, f32 arg3);


void fn_800077B0(f32 arg0, f32 arg1, f32 arg2, f32 arg3);
#pragma global_optimizer off
#pragma scheduling off
void fn_800077D8(f32 arg0, f32 arg1, f32 arg2, f32 arg3);
#pragma scheduling reset
#pragma global_optimizer reset
void fn_80007818(f32 arg0, f32 arg1, f32 arg2, f32 arg3);


void fn_80007838(f32 arg0, f32 arg1, f32 arg2, f32 arg3);


void fn_80007858(f32 arg0, f32 arg1);


void fn_80007870(f32 arg0);


void fn_80007884(void);
#pragma use_lmw_stmw on
#pragma global_optimizer off
void fn_80007898(u8 arg0) {
    extern void *lbl_80367140;
    extern f32 lbl_80368B98;
    extern f32 lbl_80368B94;
    extern char lbl_80267C70[];
    s32 fn_80006AF4(void *);
    s32 fn_80006264(void*, void*, u32);
    void fn_800062CC(void *, void *, s32);
    void OSPanic(char *, ...);
    u8 *fn_8018D900(s32);

    void *prev;
    void *node;
    void *self;
    s32 size;

    if (*(u8 *)((u8 *)lbl_80367140 + 0xA8) == 2) {
        s32 tmp;
        tmp = fn_80006AF4((u8 *)lbl_80367140 + 0x20);
        prev = 0;
        *(s32 *)((u8 *)lbl_80367140 + 0x18) = tmp;
        self = lbl_80367140;
        node = *(void **)((u8 *)self + 0xC);
        while (node) {
            if (*(u32 *)((u8 *)node + 8) == *(u32 *)((u8 *)self + 0x18)) {
                if (fn_80006264((u8 *)node + 0x10, (u8 *)self + 0x20, 0x70) == 0) {
                    if (*(void **)((u8 *)lbl_80367140 + 0xC) != node)
                        goto unlink;
                    goto after_loop;
                unlink:
                    if (prev != 0) {
                        *(void **)prev = *(void **)node;
                    }
                    *(void **)node = *(void **)((u8 *)lbl_80367140 + 0xC);
                    *(void **)((u8 *)lbl_80367140 + 0xC) = node;
                    goto after_loop;
                }
            }
            prev = node;
            node = *(void **)node;
        }
        node = 0;
    after_loop:
        if (node == 0) {
            void *ctx;
            void *entry;
            ctx = lbl_80367140;
            entry = *(void **)((u8 *)ctx + 8);
            *(void **)((u8 *)ctx + 8) = (u8 *)entry + 0x80;
            *(void **)entry = *(void **)((u8 *)lbl_80367140 + 0xC);
            *(void **)((u8 *)lbl_80367140 + 0xC) = entry;
            *(s32 *)((u8 *)entry + 4) = 0;
            *(s16 *)((u8 *)entry + 0xC) = -1;
            *(s32 *)((u8 *)entry + 8) = *(s32 *)((u8 *)lbl_80367140 + 0x18);
            fn_800062CC((u8 *)entry + 0x10, (u8 *)lbl_80367140 + 0x20, 0x70);
            ctx = lbl_80367140;
            *(s16 *)((u8 *)ctx + 0x90) = (s16)(*(s16 *)((u8 *)ctx + 0x90) + 1);
        }
        *(u8 *)((u8 *)lbl_80367140 + 0xA8) = 3;
    }
    {
        u32 type;
        register void *entry;
        void *ctx;
        s32 neg1;
        f32 ftmp;
        type = arg0;
        switch (type) {
        case 1:
        case 4:
            size = 0x30;
            break;
        case 2:
            size = 0x50;
            break;
        case 3:
            size = 0x5C;
            break;
        case 5:
        case 6:
        case 7:
        case 10:
            size = 0x28;
            break;
        case 9:
            size = 0x38;
            break;
        case 11:
            size = 0x18;
            break;
        default:
            OSPanic(lbl_80267C70 + 0x1A, 0x54B, lbl_80267C70 + 0x23);
        }
        ctx = lbl_80367140;
        neg1 = -1;
        ftmp = lbl_80368B98;
        entry = *(void **)((u8 *)ctx + 8);
        *(void **)((u8 *)ctx + 8) = (u8 *)entry + size;
        *(u8 *)((u8 *)entry + 4) = arg0;
        *(u8 *)((u8 *)entry + 5) = (u8)size;
        *(f32 *)((u8 *)entry + 8) = ftmp;
        *(s32 *)((u8 *)entry + 0xC) = (unsigned)neg1;
        {
            void *head;
            head = *(void **)((u8 *)lbl_80367140 + 0xC);
            *(void **)entry = *(void **)((u8 *)head + 4);
            head = *(void **)((u8 *)lbl_80367140 + 0xC);
            *(void **)((u8 *)head + 4) = entry;
        }
        if ((s32)type == 10) {
            goto init_extra;
        }
        if ((s32)type >= 10) {
            goto skip_extra;
        }
        if ((s32)type >= 8) {
            goto skip_extra;
        }
        if ((s32)type >= 5) {
            goto init_extra;
        }
        goto skip_extra;
    init_extra:
        {
            f32 f1;
            f32 f0;
            s16 z;
            void *e;
            u8 *p;
            z = 0;
            f1 = lbl_80368B94;
            ctx = lbl_80367140;
            f0 = lbl_80368B98;
            e = *(void **)((u8 *)*(void **)((u8 *)ctx + 0xC) + 4);
            *(f32 *)((u8 *)e + 0x20) = f0;
            *(f32 *)((u8 *)e + 0x1C) = f1;
            *(s16 *)((u8 *)e + 0x24) = z;
            *(s16 *)((u8 *)e + 0x26) = z;
            p = fn_8018D900(1);
            *(u8 *)((u8 *)e + 0x18) = p[0];
            *(u8 *)((u8 *)e + 0x19) = p[1];
            *(u8 *)((u8 *)e + 0x1A) = p[2];
            *(u8 *)((u8 *)e + 0x1B) = p[3];
        }
    skip_extra:
        ;
    }
}

void fn_80007B04(void)
{
    extern u8 *lbl_80367140;
    extern s16 lbl_802837B0[];
    extern f32 lbl_80368B98, lbl_80368BA0, lbl_80368BA4;
    extern f32 lbl_80368BA8, lbl_80368BAC, lbl_80368BB0, lbl_80368BB4;
    u32 OSGetTick(void);
    void C_MTXOrtho(void *, f32, f32, f32, f32, f32, f32);
    void GXSetProjection(void *, s32);
    void GXClearVtxDesc(void);
    void GXSetVtxDesc(s32, s32);
    void GXSetVtxAttrFmt(s32, s32, s32, s32, s32);
    void GXSetNumChans(s32);
    void GXSetChanCtrl(s32, s32, s32, s32, s32, s32, s32);
    void GXSetNumTevStages(s32);
    void GXSetViewport(f32, f32, f32, f32, f32, f32);
    void GXSetZMode(s32, s32, s32);
    void GXSetScissor(u32, u32, u32, u32);
    void GXLoadPosMtxImm(void *, s32);
    void GXSetCurrentMtx(s32);
    void GXSetZCompLoc(s32);
    void GXSetAlphaCompare(s32, s32, s32, s32, s32);
    void GXGetScissor(u32 *, u32 *, u32 *, u32 *);
    void fn_80009728(u32, void*, void*, s32);
    void fn_80009008(void *, u8, u8);

    f32 ortho[5][4][4];
    u32 oldScissor[4], curScissor[4];
    u8 *prim, *node, *other, *walker;
    u8 **items, **cursor, **matrixCursor;
    s16 *matrixIds;
    u32 flags, changed, alpha;
    s32 count, j, k;

    prim = lbl_80367140;
    *(u32 *)(prim + 0xA4) = OSGetTick();
    C_MTXOrtho(ortho[4], lbl_80368B98, lbl_80368BAC,
                lbl_80368B98, lbl_80368BB0,
                lbl_80368B98, lbl_80368BB4);
    GXSetProjection(ortho[4], 1);
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(11, 1);
    GXSetVtxDesc(13, 1);
    GXSetVtxAttrFmt(0, 9, 1, 4, 0);
    GXSetVtxAttrFmt(0, 11, 1, 5, 0);
    GXSetVtxAttrFmt(0, 13, 1, 4, 0);
    GXSetNumChans(1);
    GXSetChanCtrl(4, 0, 0, 1, 0, 0, 2);
    GXSetNumTevStages(1);

    prim = lbl_80367140;
    items = *(u8 ***)(prim + 8);
    count = *(s16 *)(prim + 0x90);
    *(u8 ***)(prim + 8) = items + count + 1;
    cursor = items;
    for (node = *(u8 **)(prim + 12); node != 0; node = *(u8 **)node) {
        *cursor++ = node;
        flags = *(u16 *)(node + 0x10);
        if ((flags & 0xF0) == 0) {
            if (flags & 0x800)
                *(f32 *)(node + 0x18) = lbl_80368BA0;
            else
                *(f32 *)(node + 0x18) = lbl_80368BA4;
        } else if (flags & 0x800) {
            *(f32 *)(node + 0x18) += lbl_80368BA8;
        }
    }

    do {
        changed = 0;
        cursor = items;
        for (k = 0; k < *(s16 *)(lbl_80367140 + 0x90) - 1; ++k, ++cursor) {
            node = cursor[0];
            other = cursor[1];
            if (*(f32 *)(node + 0x18) < *(f32 *)(other + 0x18)) {
                cursor[0] = other;
                cursor[1] = node;
                changed = 1;
            }
        }
    } while (changed);

    items[*(s16 *)(lbl_80367140 + 0x90)] = 0;
    GXGetScissor(&oldScissor[0], &oldScissor[1], &oldScissor[2], &oldScissor[3]);
    GXSetViewport(lbl_80368B98, lbl_80368B98,
                  lbl_80368BB0, lbl_80368BAC,
                  *(f32 *)(lbl_80367140 + 0x9C), *(f32 *)(lbl_80367140 + 0xA0));
    GXSetZMode(1, 3, 1);
    GXSetZCompLoc(0);
    GXSetAlphaCompare(6, 0x80, 1, 0, 0);
    cursor = items;
    while ((node = *cursor) != 0) {
        flags = *(u16 *)(node + 0x10);
        if (flags & 0xF0) goto pass3;
        if (flags & 0x800) goto pass2;
        GXGetScissor(&curScissor[0], &curScissor[1], &curScissor[2], &curScissor[3]);
        if (oldScissor[0] != curScissor[0] || oldScissor[1] != curScissor[1] ||
            oldScissor[2] != curScissor[2] || oldScissor[3] != curScissor[3]) {
            GXSetScissor(oldScissor[0], oldScissor[1], oldScissor[2], oldScissor[3]);
        }
        node = *cursor;
        flags = *(u16 *)(node + 0x10);
        if (flags & 0x1000) {
            ((void (*)(u32, void *, void *, void *, u8))*(void **)(node + 0x1C))
                (flags, *(void **)(node + 0x20), node + 0x24, node + 0x44, node[0x12]);
        } else {
            fn_80009728(flags, node + 0x24, node + 0x44, node[0x12]);
        }
        node = *cursor;
        if (*(s16 *)(node + 0xC) < 0) {
            matrixCursor = cursor;
            matrixIds = lbl_802837B0;
            j = 0;
            while ((walker = *matrixCursor) != 0 && j < 10) {
                if (*(u16 *)(walker + 0x10) & 0x400) {
                    *(s16 *)(walker + 0xC) = lbl_802837B0[j];
                    GXLoadPosMtxImm(walker + 0x50, lbl_802837B0[j]);
                    break;
                }
                *(s16 *)(walker + 0xC) = *matrixIds;
                GXLoadPosMtxImm(walker + 0x50, *matrixIds);
                ++matrixCursor;
                ++matrixIds;
                ++j;
            }
        }
        node = *cursor;
        GXSetCurrentMtx(*(s16 *)(node + 0xC));
        flags = *(u16 *)(node + 0x10);
        if (flags & 0x2000) {
            ((void (*)(u32, void *, void *, void *, u8))*(void **)(node + 0x1C))
                (flags, *(void **)(node + 0x20), node + 0x24, node + 0x44, node[0x12]);
        }
        alpha = lbl_80367140[0xA9];
        if (alpha == 255 || (*(u16 *)(*cursor + 0x10) & 0x400)) {
            node = *cursor;
            fn_80009008(*(void **)(node + 4), node[0x13], node[0x14]);
        } else if (alpha != 0) {
            node = *cursor;
            fn_80009008(*(void **)(node + 4), (u8)((s32)(alpha * node[0x13]) >> 8), node[0x14]);
        }
        node = *cursor;
        flags = *(u16 *)(node + 0x10);
        if (flags & 0x4000) {
            ((void (*)(u32, void *, void *, void *, u8))*(void **)(node + 0x1C))
                (flags, *(void **)(node + 0x20), node + 0x24, node + 0x44, node[0x12]);
        }
        flags = *(u16 *)(*cursor + 0x10);
        if (flags & 0x400) {
            if (flags & 0xF0) {
                GXSetZMode(1, 3, 0);
                GXSetZCompLoc(1);
                GXSetAlphaCompare(7, 0, 1, 7, 0);
            } else {
                GXSetZMode(1, 3, 1);
                GXSetZCompLoc(0);
                GXSetAlphaCompare(6, 0x80, 1, 0, 0);
            }
            C_MTXOrtho(ortho[3], lbl_80368B98, lbl_80368BAC,
                       lbl_80368B98, lbl_80368BB0,
                       lbl_80368B98, lbl_80368BB4);
            GXSetProjection(ortho[3], 1);
            GXClearVtxDesc();
            GXSetVtxDesc(9, 1);
            GXSetVtxDesc(11, 1);
            GXSetVtxDesc(13, 1);
            GXSetVtxAttrFmt(0, 9, 1, 4, 0);
            GXSetVtxAttrFmt(0, 11, 1, 5, 0);
            GXSetVtxAttrFmt(0, 13, 1, 4, 0);
            GXSetNumChans(1);
            GXSetChanCtrl(4, 0, 0, 1, 0, 0, 2);
            GXSetNumTevStages(1);
        }
        ++cursor;
    }
pass2:
    GXSetViewport(lbl_80368B98, lbl_80368B98, lbl_80368BB0, lbl_80368BAC,
                  *(f32 *)(lbl_80367140 + 0x94), *(f32 *)(lbl_80367140 + 0x98));
    while ((node = *cursor) != 0) {
        flags = *(u16 *)(node + 0x10);
        if (flags & 0xF0) goto pass3;
        GXGetScissor(&curScissor[0], &curScissor[1], &curScissor[2], &curScissor[3]);
        if (oldScissor[0] != curScissor[0] || oldScissor[1] != curScissor[1] ||
            oldScissor[2] != curScissor[2] || oldScissor[3] != curScissor[3]) {
            GXSetScissor(oldScissor[0], oldScissor[1], oldScissor[2], oldScissor[3]);
        }
        node = *cursor;
        flags = *(u16 *)(node + 0x10);
        if (flags & 0x1000) {
            ((void (*)(u32, void *, void *, void *, u8))*(void **)(node + 0x1C))
                (flags, *(void **)(node + 0x20), node + 0x24, node + 0x44, node[0x12]);
        } else {
            fn_80009728(flags, node + 0x24, node + 0x44, node[0x12]);
        }
        node = *cursor;
        if (*(s16 *)(node + 0xC) < 0) {
            matrixCursor = cursor;
            matrixIds = lbl_802837B0;
            j = 0;
            while ((walker = *matrixCursor) != 0 && j < 10) {
                if (*(u16 *)(walker + 0x10) & 0x400) {
                    *(s16 *)(walker + 0xC) = lbl_802837B0[j];
                    GXLoadPosMtxImm(walker + 0x50, lbl_802837B0[j]);
                    break;
                }
                *(s16 *)(walker + 0xC) = *matrixIds;
                GXLoadPosMtxImm(walker + 0x50, *matrixIds);
                ++matrixCursor;
                ++matrixIds;
                ++j;
            }
        }
        node = *cursor;
        GXSetCurrentMtx(*(s16 *)(node + 0xC));
        flags = *(u16 *)(node + 0x10);
        if (flags & 0x2000) {
            ((void (*)(u32, void *, void *, void *, u8))*(void **)(node + 0x1C))
                (flags, *(void **)(node + 0x20), node + 0x24, node + 0x44, node[0x12]);
        }
        alpha = lbl_80367140[0xA9];
        if (alpha == 255 || (*(u16 *)(*cursor + 0x10) & 0x400)) {
            node = *cursor;
            fn_80009008(*(void **)(node + 4), node[0x13], node[0x14]);
        } else if (alpha != 0) {
            node = *cursor;
            fn_80009008(*(void **)(node + 4), (u8)((s32)(alpha * node[0x13]) >> 8), node[0x14]);
        }
        node = *cursor;
        flags = *(u16 *)(node + 0x10);
        if (flags & 0x4000) {
            ((void (*)(u32, void *, void *, void *, u8))*(void **)(node + 0x1C))
                (flags, *(void **)(node + 0x20), node + 0x24, node + 0x44, node[0x12]);
        }
        flags = *(u16 *)(*cursor + 0x10);
        if (flags & 0x400) {
            if (flags & 0xF0) {
                GXSetZMode(1, 3, 0);
                GXSetZCompLoc(1);
                GXSetAlphaCompare(7, 0, 1, 7, 0);
            } else {
                GXSetZMode(1, 3, 1);
                GXSetZCompLoc(0);
                GXSetAlphaCompare(6, 0x80, 1, 0, 0);
            }
            C_MTXOrtho(ortho[2], lbl_80368B98, lbl_80368BAC,
                       lbl_80368B98, lbl_80368BB0,
                       lbl_80368B98, lbl_80368BB4);
            GXSetProjection(ortho[2], 1);
            GXClearVtxDesc();
            GXSetVtxDesc(9, 1);
            GXSetVtxDesc(11, 1);
            GXSetVtxDesc(13, 1);
            GXSetVtxAttrFmt(0, 9, 1, 4, 0);
            GXSetVtxAttrFmt(0, 11, 1, 5, 0);
            GXSetVtxAttrFmt(0, 13, 1, 4, 0);
            GXSetNumChans(1);
            GXSetChanCtrl(4, 0, 0, 1, 0, 0, 2);
            GXSetNumTevStages(1);
        }
        ++cursor;
    }
pass3:
    GXSetViewport(lbl_80368B98, lbl_80368B98, lbl_80368BB0, lbl_80368BAC,
                  *(f32 *)(lbl_80367140 + 0x94), *(f32 *)(lbl_80367140 + 0x98));
    GXSetZMode(1, 3, 0);
    GXSetZCompLoc(1);
    GXSetAlphaCompare(7, 0, 1, 7, 0);
    while ((node = *cursor) != 0) {
        flags = *(u16 *)(node + 0x10);
        if (!(flags & 0x800)) goto pass4;
        GXGetScissor(&curScissor[0], &curScissor[1], &curScissor[2], &curScissor[3]);
        if (oldScissor[0] != curScissor[0] || oldScissor[1] != curScissor[1] ||
            oldScissor[2] != curScissor[2] || oldScissor[3] != curScissor[3]) {
            GXSetScissor(oldScissor[0], oldScissor[1], oldScissor[2], oldScissor[3]);
        }
        node = *cursor;
        flags = *(u16 *)(node + 0x10);
        if (flags & 0x1000) {
            ((void (*)(u32, void *, void *, void *, u8))*(void **)(node + 0x1C))
                (flags, *(void **)(node + 0x20), node + 0x24, node + 0x44, node[0x12]);
        } else {
            fn_80009728(flags, node + 0x24, node + 0x44, node[0x12]);
        }
        node = *cursor;
        if (*(s16 *)(node + 0xC) < 0) {
            matrixCursor = cursor;
            matrixIds = lbl_802837B0;
            j = 0;
            while ((walker = *matrixCursor) != 0 && j < 10) {
                if (*(u16 *)(walker + 0x10) & 0x400) {
                    *(s16 *)(walker + 0xC) = lbl_802837B0[j];
                    GXLoadPosMtxImm(walker + 0x50, lbl_802837B0[j]);
                    break;
                }
                *(s16 *)(walker + 0xC) = *matrixIds;
                GXLoadPosMtxImm(walker + 0x50, *matrixIds);
                ++matrixCursor;
                ++matrixIds;
                ++j;
            }
        }
        node = *cursor;
        GXSetCurrentMtx(*(s16 *)(node + 0xC));
        flags = *(u16 *)(node + 0x10);
        if (flags & 0x2000) {
            ((void (*)(u32, void *, void *, void *, u8))*(void **)(node + 0x1C))
                (flags, *(void **)(node + 0x20), node + 0x24, node + 0x44, node[0x12]);
        }
        alpha = lbl_80367140[0xA9];
        if (alpha == 255 || (*(u16 *)(*cursor + 0x10) & 0x400)) {
            node = *cursor;
            fn_80009008(*(void **)(node + 4), node[0x13], node[0x14]);
        } else if (alpha != 0) {
            node = *cursor;
            fn_80009008(*(void **)(node + 4), (u8)((s32)(alpha * node[0x13]) >> 8), node[0x14]);
        }
        node = *cursor;
        flags = *(u16 *)(node + 0x10);
        if (flags & 0x4000) {
            ((void (*)(u32, void *, void *, void *, u8))*(void **)(node + 0x1C))
                (flags, *(void **)(node + 0x20), node + 0x24, node + 0x44, node[0x12]);
        }
        flags = *(u16 *)(*cursor + 0x10);
        if (flags & 0x400) {
            if (flags & 0xF0) {
                GXSetZMode(1, 3, 0);
                GXSetZCompLoc(1);
                GXSetAlphaCompare(7, 0, 1, 7, 0);
            } else {
                GXSetZMode(1, 3, 1);
                GXSetZCompLoc(0);
                GXSetAlphaCompare(6, 0x80, 1, 0, 0);
            }
            C_MTXOrtho(ortho[1], lbl_80368B98, lbl_80368BAC,
                       lbl_80368B98, lbl_80368BB0,
                       lbl_80368B98, lbl_80368BB4);
            GXSetProjection(ortho[1], 1);
            GXClearVtxDesc();
            GXSetVtxDesc(9, 1);
            GXSetVtxDesc(11, 1);
            GXSetVtxDesc(13, 1);
            GXSetVtxAttrFmt(0, 9, 1, 4, 0);
            GXSetVtxAttrFmt(0, 11, 1, 5, 0);
            GXSetVtxAttrFmt(0, 13, 1, 4, 0);
            GXSetNumChans(1);
            GXSetChanCtrl(4, 0, 0, 1, 0, 0, 2);
            GXSetNumTevStages(1);
        }
        ++cursor;
    }
pass4:
    GXSetViewport(lbl_80368B98, lbl_80368B98, lbl_80368BB0, lbl_80368BAC,
                  *(f32 *)(lbl_80367140 + 0x9C), *(f32 *)(lbl_80367140 + 0xA0));
    while ((node = *cursor) != 0) {
        GXGetScissor(&curScissor[0], &curScissor[1], &curScissor[2], &curScissor[3]);
        if (oldScissor[0] != curScissor[0] || oldScissor[1] != curScissor[1] ||
            oldScissor[2] != curScissor[2] || oldScissor[3] != curScissor[3]) {
            GXSetScissor(oldScissor[0], oldScissor[1], oldScissor[2], oldScissor[3]);
        }
        node = *cursor;
        flags = *(u16 *)(node + 0x10);
        if (flags & 0x1000) {
            ((void (*)(u32, void *, void *, void *, u8))*(void **)(node + 0x1C))
                (flags, *(void **)(node + 0x20), node + 0x24, node + 0x44, node[0x12]);
        } else {
            fn_80009728(flags, node + 0x24, node + 0x44, node[0x12]);
        }
        node = *cursor;
        if (*(s16 *)(node + 0xC) < 0) {
            matrixCursor = cursor;
            matrixIds = lbl_802837B0;
            j = 0;
            while ((walker = *matrixCursor) != 0 && j < 10) {
                if (*(u16 *)(walker + 0x10) & 0x400) {
                    *(s16 *)(walker + 0xC) = lbl_802837B0[j];
                    GXLoadPosMtxImm(walker + 0x50, lbl_802837B0[j]);
                    break;
                }
                *(s16 *)(walker + 0xC) = *matrixIds;
                GXLoadPosMtxImm(walker + 0x50, *matrixIds);
                ++matrixCursor;
                ++matrixIds;
                ++j;
            }
        }
        node = *cursor;
        GXSetCurrentMtx(*(s16 *)(node + 0xC));
        flags = *(u16 *)(node + 0x10);
        if (flags & 0x2000) {
            ((void (*)(u32, void *, void *, void *, u8))*(void **)(node + 0x1C))
                (flags, *(void **)(node + 0x20), node + 0x24, node + 0x44, node[0x12]);
        }
        alpha = lbl_80367140[0xA9];
        if (alpha == 255 || (*(u16 *)(*cursor + 0x10) & 0x400)) {
            node = *cursor;
            fn_80009008(*(void **)(node + 4), node[0x13], node[0x14]);
        } else if (alpha != 0) {
            node = *cursor;
            fn_80009008(*(void **)(node + 4), (u8)((s32)(alpha * node[0x13]) >> 8), node[0x14]);
        }
        node = *cursor;
        flags = *(u16 *)(node + 0x10);
        if (flags & 0x4000) {
            ((void (*)(u32, void *, void *, void *, u8))*(void **)(node + 0x1C))
                (flags, *(void **)(node + 0x20), node + 0x24, node + 0x44, node[0x12]);
        }
        flags = *(u16 *)(*cursor + 0x10);
        if (flags & 0x400) {
            if (flags & 0xF0) {
                GXSetZMode(1, 3, 0);
                GXSetZCompLoc(1);
                GXSetAlphaCompare(7, 0, 1, 7, 0);
            } else {
                GXSetZMode(1, 3, 1);
                GXSetZCompLoc(0);
                GXSetAlphaCompare(6, 0x80, 1, 0, 0);
            }
            C_MTXOrtho(ortho[0], lbl_80368B98, lbl_80368BAC,
                       lbl_80368B98, lbl_80368BB0,
                       lbl_80368B98, lbl_80368BB4);
            GXSetProjection(ortho[0], 1);
            GXClearVtxDesc();
            GXSetVtxDesc(9, 1);
            GXSetVtxDesc(11, 1);
            GXSetVtxDesc(13, 1);
            GXSetVtxAttrFmt(0, 9, 1, 4, 0);
            GXSetVtxAttrFmt(0, 11, 1, 5, 0);
            GXSetVtxAttrFmt(0, 13, 1, 4, 0);
            GXSetNumChans(1);
            GXSetChanCtrl(4, 0, 0, 1, 0, 0, 2);
            GXSetNumTevStages(1);
        }
        ++cursor;
    }
    prim = lbl_80367140;
    *(u32 *)(prim + 0xA4) = OSGetTick() - *(u32 *)(prim + 0xA4);
    lbl_80367140[0xA9] = 0xFF;
}

#pragma global_optimizer on
void fn_80008B94(void);


void fn_80008C24(void *arg0, void *arg1, u8 *arg2, f32 farg0, f32 farg1, f32 farg2, f32 farg3);
#pragma use_lmw_stmw on
void fn_80009008(void *list, s32 a, s32 b);

void fn_80009728(u32 arg0, void *arg1, s32 arg2, s32 arg3);
#pragma scheduling off
#pragma scheduling reset


void fn_80009B28(void);


void fn_80009B80(s8 arg0);


extern u16 lbl_80367140;
void fn_80009B8C(s8 arg0);


void fn_80009B98(void);


void fn_80009BC0(s32 arg0, s32 arg1);


void fn_80009BF4(f32 farg0);


f32 fn_80009C00(void);


void fn_80009C0C(f32 farg0);


void fn_80009C20(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7);


/* Build XY(Z) translate and optional uniform scale into lbl_80367140's matrix; store z and clear flag 0x800. */
void fn_80009D74(f32 x, f32 y, f32 z, f32 scale);
#pragma peephole off
void *fn_80009E44(f32 *arg0);
#pragma peephole on
void fn_80009E64(void *src, f32 farg0);
#pragma optimization_level 3
void fn_80009EB0(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma optimization_level reset
void fn_80009F90(void *arg0, s32 arg1, u16 flags);


void fn_8000A03C(void *arg0, void *arg1, s8 arg2, u32 arg3);
#pragma global_optimizer off
void fn_8000A174(void *arg0, u32 arg1);
#pragma global_optimizer reset
void fn_8000A248(void);


void fn_8000A258(void);


u8 fn_8000A268(void);


void fn_8000A274(u8 arg0);


void fn_8000A280(void);


void fn_8000A284(f32 arg0, f32 arg1, f32 arg2, f32 arg3);
#pragma global_optimizer off
void *fn_8000A2A8(u32 arg0);
#pragma global_optimizer reset
void *MemAlloc(s32, void *, s32);
void fn_8000A358(s32 arg0);


void fn_8000A388(u32 arg0, void (*arg1)(void *, s32), s32 arg2);


void fn_8000A3F8(void *arg0);


void fn_8000A408(void *arg0);


u8 fn_8000A418(void *arg0);


void fn_8000A420(void *arg0);


void fn_8000A430(void *arg0);


void fn_8000A440(s32 arg0, s32 arg1);


void fn_8000A454(void *arg0, s32 *arg1, s32 *arg2);


void fn_8000A860(s32, s32, s32);


s32 fn_8000A930(void *arg0);
#pragma peephole on
