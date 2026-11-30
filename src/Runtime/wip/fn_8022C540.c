/* wip draft (hand): fn_8022C540. Not built; compiles with cflags_game but does not match (10/10). */
#include "m2c_prelude.h"

/* __ptmf_scall (Runtime ptmf): calls through a C++ pointer-to-member function.
 * The original is a register-level stub: it takes the PTMF in r12 and the
 * object in r4 (r3 is the hidden return slot), adjusts `this` and tail-jumps
 * to the target with ctr. C cannot express that jump; this draft computes the
 * same target and returns it, with the adjusted object in *self. */
typedef struct PTMF {
    s32 this_delta;  /* added to the object pointer */
    s32 vtbl_offset; /* < 0: func is a plain function; else offset of the slot */
    void *func;      /* function, or (virtual) offset of the vptr in the object */
} PTMF;

void *fn_8022C540(const PTMF *ptmf, char **self) {
    char *obj = *self + ptmf->this_delta;
    void *target = ptmf->func;
    *self = obj;
    if (ptmf->vtbl_offset >= 0) {
        char *vtbl = *(char **)(obj + (s32)ptmf->func);
        target = *(void **)(vtbl + ptmf->vtbl_offset);
    }
    return target;
}
