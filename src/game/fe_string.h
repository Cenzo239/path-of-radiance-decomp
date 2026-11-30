#ifndef FE_STRING_H
#define FE_STRING_H
/* The game's string class (MSL basic_string layout: size, capacity, data).
   Constructors and the destructor are out-of-line functions with plain
   fn_ names, so the class wraps them in inline members: a call through
   the wrapper compiles to the same code as a call to the real member.
   Caveat: the inline destructor makes MWCC emit a weak out-of-line
   __dt__6StringFv into every object that destroys a String. That is fine
   for NonMatching units; before such a unit is linked, ~String() must
   become an out-of-line function (rename fn_800C9A60 to __dt__6StringFv
   in symbols.txt and the C units that call it). Writing the destructor
   calls by hand instead does not match (temporaries are destroyed in a
   different order). */
struct StrAlloc { StrAlloc() {} };
struct String;
extern "C" {
void fn_800C9ABC(String *, const char *, const StrAlloc *); /* String(const char *) */
void fn_800C9B6C(String *, const String *);                 /* String(const String &) */
void fn_800C9A60(String *, s32);                            /* ~String() */
String *fn_800C9758(String *, const String *, u32, u32);     /* assign(s, pos, n) */
}
struct String {
    u32 size;
    u32 cap;
    char *data;
    String() { cap = 0; size = 0; data = 0; cap = 0; }
    String(const char *s, const StrAlloc &a = StrAlloc()) { fn_800C9ABC(this, s, &a); }
    String(const String &o) { fn_800C9B6C(this, &o); }
    ~String() { fn_800C9A60(this, -1); }
    String &operator=(const String &o) { return *fn_800C9758(this, &o, 0, (u32)-1); }
};
#endif
