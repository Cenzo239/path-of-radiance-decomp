#include "m2c_prelude.h"

struct Sz { s16 w, h; Sz(s16 a, s16 b) : w(a), h(b) {} Sz(const Sz& o) : w(o.w), h(o.h) {} };
struct R { u8 pad[0xa]; s16 x0, y0, x1, y1; };
extern "C" Sz fn_80142018(const R *r) { return Sz(r->x1 - r->x0, r->y1 - r->y0); }
