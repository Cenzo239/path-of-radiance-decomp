// Segment 0x800f1c24-0x800f20e0 of fepor unit text_800F1C24 (tools/carve.py).
#include "common.h"
#include "structs.h"

#pragma use_lmw_stmw on
typedef struct Quat_800F1C24 { f32 x, y, z, w; } Quat_800F1C24;
typedef struct Part_800F1C24 {
    u32 flags;             /* 0x00 */
    u8 pad4[0xC];
    f32 mtx[3][4];         /* 0x10 */
    u8 pad40[0x18];
    f32 depth;             /* 0x58 */
    u8 pad5C[0x44];
} Part_800F1C24;
typedef struct Cursor_800F1C24 {
    u8 pad0[8];
    Part_800F1C24 corner[4];  /* 0x008 */
    Part_800F1C24 center;     /* 0x288 */
    Part_800F1C24 overlay[4]; /* 0x328 */
    u8 pad5A8[0x38];
    f32 x, y;                 /* 0x5E0 */
    f32 height[4];            /* 0x5E8 */
    Quat_800F1C24 rot[4];     /* 0x5F8 */
    s32 frame;                /* 0x638 */
    u8 snap;                  /* 0x63C */
    u8 pad63D[0x1F];
    u8 ready;                 /* 0x65C */
} Cursor_800F1C24;
typedef struct View_800F1C24 { u8 pad0[0x534]; f32 x, y; } View_800F1C24;
extern u8 lbl_80330708[];
#define gView_800F1C24 ((View_800F1C24 *)lbl_80330708)
void fn_800F1C24(void *arg0) {
    s32 fn_800067B4(void);
    f32 fn_80023068(void *, f32, f32);
    void *fn_80040844(void);
    void fn_80043F9C(void *, void *, f32, f32);
    void fn_8005F7B0(void *, s32);
    void fn_8005F7E0(void *, s32, s32, s32);
    void fn_800606BC(void *);
    void PSMTXIdentity(void *);
    void PSMTXCopy(void *, void *);
    void PSMTXConcat(void *, void *, void *);
    void PSMTXRotRad(void *, s32, f32);
    void PSMTXTrans(void *, f32, f32, f32);
    void PSMTXScale(void *, f32, f32, f32);
    void PSMTXQuat(void *, void *);
    void C_QUATMtx(void *, void *);
    void C_QUATSlerp(void *, void *, void *, f32);
    extern u8 lbl_802CA518[];
    extern f32 lbl_8028E578[];
    extern f32 lbl_8028E588[];
    extern const f32 lbl_8036A010, lbl_8036A014, lbl_8036A030, lbl_8036A034, lbl_8036A038, lbl_8036A03C, lbl_8036A040;
    Cursor_800F1C24 *self = (Cursor_800F1C24 *)arg0;
    View_800F1C24 *view = gView_800F1C24;
    unsigned same;
    s32 i;
    void *terrain;
    f32 pos0[3][4], turn0[3][4], size0[3][4], tmp[3][4], spin[3][4], tilt[3][4], pos[3][4], turn[3][4], size[3][4], m[3][4];

    {
        f32 y = view->y;
        f32 x = view->x;
        f32 z = fn_80023068(lbl_802CA518, x, y);
        PSMTXScale(size0, 0.2f, 0.2f, 0.2f);
        PSMTXRotRad(turn0, 0x58, lbl_8036A034);
        PSMTXConcat(turn0, size0, tmp);
        PSMTXTrans(pos0, x, y, z - lbl_8036A040);
        PSMTXConcat(pos0, tmp, self->center.mtx);
        fn_800606BC(&self->center);
    }
    same = self->frame == fn_800067B4() - 1;
    self->frame = fn_800067B4();
    if (self->snap) {
        self->x = view->x - lbl_8036A010;
        self->y = view->y - lbl_8036A010;
    } else if ((u8)same) {
        self->x = lbl_8036A010 * (self->x + (s8)view->x);
        self->y = lbl_8036A010 * (self->y + (s8)view->y);
    } else {
        self->x = (s8)view->x;
        self->y = (s8)view->y;
    }
    for (i = 0; i < 4; i++) {
        f32 z = fn_80023068(lbl_802CA518, self->x + lbl_8028E578[i], self->y + lbl_8028E588[i]) - lbl_8036A014;
        if ((u8)same) {
            self->height[i] = lbl_8036A010 * (self->height[i] + z);
        } else {
            self->height[i] = z;
        }
    }
    PSMTXScale(size, 0.2f, 0.2f, 0.2f);
    PSMTXRotRad(turn, 0x58, lbl_8036A034);
    terrain = fn_80040844();
    for (i = 0; i < 4; i++) {
        f32 x = self->x + lbl_8028E578[i];
        f32 y = self->y + lbl_8028E588[i];
        f32 z = self->height[i];
        if (terrain != 0) {
            Quat_800F1C24 q;
            fn_80043F9C(terrain, m, x, y);
            C_QUATMtx(&q, m);
            C_QUATSlerp(&self->rot[i], &q, &q, 0.2f);
            self->rot[i].x = q.x;
            self->rot[i].y = q.y;
            self->rot[i].z = q.z;
            self->rot[i].w = q.w;
            PSMTXQuat(tilt, &q);
        } else {
            PSMTXIdentity(tilt);
        }
        PSMTXRotRad(spin, 0x5A, lbl_8036A038 * (lbl_8036A03C * i));
        PSMTXTrans(pos, x, y, z);
        PSMTXConcat(turn, size, m);
        PSMTXConcat(spin, m, m);
        PSMTXConcat(tilt, m, m);
        PSMTXConcat(pos, m, self->corner[i].mtx);
        self->corner[i].flags |= 0x50000400;
        PSMTXCopy(self->corner[i].mtx, self->overlay[i].mtx);
        self->overlay[i].flags |= 0x30000400;
        fn_8005F7B0(&self->overlay[i], 0xF0);
        fn_8005F7E0(&self->overlay[i], 0x80, 0x20, 0x80);
        self->overlay[i].depth = self->corner[i].depth;
        fn_800606BC(&self->corner[i]);
        fn_800606BC(&self->overlay[i]);
    }
    self->ready = 1;
}
