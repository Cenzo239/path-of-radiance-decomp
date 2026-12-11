#include "m2c_prelude.h"

/* fn_80018F08: resets the three game cameras (lbl_802CA2C8[0..2]) and the shot
 * camera lbl_802CA434 (statics of this unit, addressed off one base), then
 * makes camera 0 current. */

typedef struct Camera Camera;

typedef struct CameraVt {
    u8 pad0[0x10];
    f32 (*GetFov)(Camera *c, s32 mode, f32 t);
} CameraVt;

struct Camera {
    void *focus;
    f32 x4;
    f32 x8;
    f32 xc;
    f32 x10;
    f32 x14;
    f32 x18;
    s32 x1c;
    s32 mode;
    u8 x24;
    u8 pad25[3];
    f32 x28;
    u8 pad2C[8];
    f32 x34;
    u8 pad38[8];
    f32 target2[3];  /* 0x40 */
    f32 target[3];   /* 0x4C */
    f32 x58[6];
    f32 x70;
    CameraVt *vt;    /* 0x74 */
};

typedef struct ShotCamera {
    Camera base;
    u8 x78[4];
} ShotCamera;

void *fn_80068548(void);
extern u8 lbl_803671C0;
extern u8 lbl_803671C1;
extern Camera *lbl_803671C4;
extern u8 lbl_803671C8;
extern const f32 lbl_80368C88;
extern const f32 lbl_80368C8C;
extern const f32 lbl_80368CA0;
extern const f32 lbl_80368CC8;

/* lbl_802CA2C8 (three cameras) and lbl_802CA434 (the shot camera) are adjacent
 * statics of the camera unit that MWCC addresses off one base */
typedef struct CameraStatics {
    Camera cams[3];
    u8 pad168[4];
    ShotCamera shot; /* lbl_802CA434 */
} CameraStatics;
extern CameraStatics lbl_802CA2C8;

static inline void ResetCamera(Camera *c) {
    f32 f;

    c->mode = 0;
    c->focus = fn_80068548();
    c->x10 = c->x4 = lbl_80368C88;
    c->x14 = c->x8 = lbl_80368CC8;
    f = c->vt->GetFov(c, c->mode, lbl_80368C88);
    c->x18 = c->xc = f;
    c->x24 = 1;
    lbl_803671C0 = 0;
    lbl_803671C1 = 0;
    c->target2[0] = lbl_80368C88;
    c->target[0] = lbl_80368C88;
    c->target2[1] = lbl_80368C88;
    c->target[1] = lbl_80368C88;
    c->target2[2] = lbl_80368C88;
    c->target[2] = lbl_80368C88;
    c->x28 = lbl_80368CA0;
    c->x34 = lbl_80368CA0;
    c->x58[0] = lbl_80368C88;
    c->x58[1] = lbl_80368C88;
    c->x58[2] = lbl_80368C88;
    c->x58[3] = lbl_80368C88;
    c->x58[4] = lbl_80368C88;
    c->x58[5] = lbl_80368C88;
    c->x1c = 0;
    c->x70 = lbl_80368C8C;
}

void fn_80018F08(void) {
    CameraStatics *s = &lbl_802CA2C8;

    ResetCamera(&s->cams[0]);
    ResetCamera(&s->cams[1]);
    ResetCamera(&s->cams[2]);
    ResetCamera(&s->shot.base);
    lbl_803671C8 = 0;
    lbl_803671C4 = &s->cams[0];
}
