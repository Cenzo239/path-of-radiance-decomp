#include "m2c_prelude.h"

#include "fe_string.h"
extern "C" char lbl_80273DF8[];
extern "C" String fn_80199318(void *);
extern "C" String fn_801165B4(u8 *o) {
    void *t = *(void **)(o + 0x11c);
    if (t) return fn_80199318(t);
    return String(lbl_80273DF8 + 0x1c);
}
