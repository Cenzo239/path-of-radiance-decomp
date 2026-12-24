// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
#include "common.h"

extern u8 lbl_8028CD0C[76];
extern u8 lbl_802845E8[128];
extern void *lbl_80312AB0[4];
extern u8 lbl_8028459C[76];
extern u8 lbl_80286664[128];
extern u8 lbl_8028CDA4[76];
extern u8 lbl_8028CCC0[76];
extern u8 lbl_8028CC74[76];
extern u8 lbl_8028CC28[76];
extern u8 lbl_8028CBDC[76];
extern u8 lbl_8028CB90[76];
extern u8 lbl_8028CB44[76];
extern u8 lbl_8028C850[76];
extern u8 lbl_8028CA74[76];
extern u8 lbl_8028CA20[76];
extern u8 lbl_8028CAC8[76];
extern u8 lbl_8028C9A0[76];
extern u8 lbl_8028CD58[76];
extern u8 lbl_802863BC[76];

extern void *lbl_803677C8;
extern void *lbl_803677D0;
extern void *lbl_803677D4;
extern void *lbl_803677D8;
extern void *lbl_803677DC;
extern void *lbl_803677E0;
extern void *lbl_803677E4;
extern void *lbl_803677E8;
extern void *lbl_803677EC[2];
extern void *lbl_803677F4;
extern void *lbl_803677F8;
extern u8 lbl_80366E30;
#pragma use_lmw_stmw on
/* Static initialiser: one record object with a data table, one name object and a list of vtable-only objects. */
typedef struct MenuRec { void *data; void *vt; } MenuRec;
static inline void RecBase0(MenuRec *r, void *data) { r->vt = lbl_802845E8; r->data = data; }
static inline void RecBase(MenuRec *r, void *data) { RecBase0(r, data); r->vt = lbl_80286664; r->vt = lbl_802863BC; }
static inline void RecA(MenuRec *r, void *data) { RecBase(r, data); r->vt = lbl_8028C9A0; }
static inline void RecB(MenuRec *r, void *data) { RecBase0(r, data); r->vt = lbl_8028CAC8; }
static inline void NameInit(void **o) { *o = lbl_8028459C; *o = lbl_8028CDA4; *o = lbl_8028CD58; }
void fn_800A9384(void) {
    NameInit((void **)&lbl_803677C8);
    lbl_803677D0 = lbl_8028CD0C;
    lbl_803677D4 = lbl_8028CCC0;
    lbl_803677D8 = lbl_8028CC74;
    lbl_803677DC = lbl_8028CC28;
    lbl_803677E0 = lbl_8028CBDC;
    lbl_803677E4 = lbl_8028CB90;
    lbl_803677E8 = lbl_8028CB44;
    RecB((MenuRec *)&lbl_803677EC, lbl_8028C850);
    lbl_803677F4 = lbl_8028CA74;
    lbl_803677F8 = lbl_8028CA20;
    RecA((MenuRec *)lbl_80312AB0, &lbl_80366E30);
}
#pragma use_lmw_stmw reset

__declspec(section ".ctors") static void (*const lbl_80267AC8)(void) = fn_800A9384;
