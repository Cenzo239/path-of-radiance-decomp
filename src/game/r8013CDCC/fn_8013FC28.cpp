#include "m2c_prelude.h"

struct P0 { s16 x, y; };
struct Pt : P0 { Pt() {} Pt(s16 a, s16 b) { x = a; y = b; } Pt &operator+=(const Pt &o) { x += o.x; y += o.y; return *this; } };
extern "C" Pt fn_8013FC28(const Pt &a, const Pt &b) {
    Pt r = a; r += b; return r;
}
