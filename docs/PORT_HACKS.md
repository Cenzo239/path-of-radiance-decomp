# Matching hacks in the game C (for the native port)

The C under `src/game` and `src/fepor` was written to reproduce `main.dol` byte for byte with
MWCC. Where the natural C did not match, the decompilation used devices that change only the
generated code: reordered or padded prototypes, `volatile` accesses, codegen pragmas, dummy
functions that pin data layout, permuter temporaries. This file lists them by kind, says what the
natural C is and whether the device changes semantics.

How the port should treat them:

1. **Codegen-only devices (pragmas, scheduling `volatile`, `new_var` temporaries, dummy pool
   functions, double casts): drop them.** They do not change what the code computes. Exception:
   `#pragma fp_contract` (fused multiply-add) changes float rounding; see the pragma section.
2. **Prototypes: use the definition's prototype everywhere** (one shared header, see the pilot
   `include/game/protos.h` when it exists). On a PC the calling convention no longer forgives a
   floats-first declaration, an extra fake argument or a missing one: the call passes garbage or
   the arguments land in the wrong parameters. Each call through a wrong declaration has to be
   rewritten in the real parameter order; the tables below name the units.
3. **Implicit arguments (values the original leaves in a register): pass them explicitly.**
   The list is in PORT_PREP.md "Implicit arguments left for the port".
4. **Real `volatile` (hardware registers, the GX FIFO, interrupt/callback-shared variables): keep
   the meaning**, i.e. replace with the port's GX/audio/card layer or with atomics.
5. Original-game bugs are listed separately in `docs/ORIGINAL_BUGS.md`.

Counting rules: a function is counted once, in the file that defines it for the port (the file
`build/c_coverage.json` names for non-exact functions, else `src/game/r*/fn_X.c`, else
`text_X.c`, else the smallest file defining it). Merged fepor units (`text_8017AACC.c`,
`text_80180E2C.c`, `text_800DFAE0.c`, ...) hold second copies; those are not counted. Declaration
counts are per unit (file) and do include the merged units. Wip files are not counted.
Generated with grep/regex scripts (scratch `r40/docs/*.py`); expect a few false positives.

## Summary

| kind | count | changes semantics? |
|---|---|---|
| Prototype with reordered parameters (floats-first etc.) | 23 callees, ~330 declarations | no on PPC (same registers); yes on any other ABI |
| Prototype with conflicting parameter types | 4 callees | see table |
| Declaration with more parameters than the definition | 162 callees, 2,236 declarations (8 are hidden struct-return pointers) | fake args: no (value ignored), but must go for a port |
| Declaration with fewer parameters than the definition | 471 callees, 3,606 declarations | yes where a call uses it (implicit argument); most such declarations are unused copies |
| Unprototyped `f()` declaration of a function with parameters | 283 callees, 903 declarations | as above |
| `volatile` in function bodies, not hardware | ~80 functions (see list) | no (forces load/store order) |
| `volatile` on a prototype's return type | 4 callees (`fn_8002011C`, `fn_80134988`, `fn_80164E78`, `fn_8014EFB8`), ~300 declarations | no |
| Dummy functions pinning data layout (`StringPool_*`, `StaticPool_*`, `BssOrder_*`) | 22 names, 49 definitions | no (never called) |
| `#pragma` codegen switches | ~580,000 lines in 2,700 files (counts below) | no, except `fp_contract` |
| Permuter temporaries `new_var*` | 42 functions | no |
| Branchless sign idioms written out (`(-x & ~x) >> 31`, `x & ~(x >> 31)`) | 10 functions / inlines | no (`x > 0`, `max(x, 0)`) |
| `x - x` style zero tricks | 5 functions | no |
| Double casts `(T1)(T2)x` | 280 functions (634 sites) | usually no; check each (narrowing) |

## 1. Prototypes with reordered parameters

On PowerPC, integer and float arguments use separate register files (r3.., f1..), so
`(f32, f32, s32, s32)` and `(s32, s32, f32, f32)` are the same call. Some declarations put the
floats first because the real order changed MWCC's scheduling at the call site (PORT_PREP.md:
`fn_8016E1B4` / `fn_8007CD08`; MATCHING.md round 39: `fn_801BE854` / `fn_80176888`; no new
floats-first prototypes from round 40 on). In a few cases the definition itself is the odd one
(`fn_80071410`, `fn_80071740`, `fn_8012F154` are defined floats-first while 28-74 callers
declare the integers first); for the port pick one order (the definition's, unless the callers'
names show it is wrong) and rewrite every call.

Natural C: one prototype; at every call through the reordered declaration, reorder the
arguments to match. Semantics on PPC: unchanged. On a PC: wrong arguments.

| callee | definition (file) | declared as | units | example units |
|---|---|---|---|---|
| `fn_8000E7FC` | `(f32 f0, f32 ypos, f32 zpos, f32 f3, f32 f4, s16 w, s16 h, s32 alpha, TextColor c0, TextColor c1, u8 *str)` (`fepor/auto/text_8000E7FC.c`, draft) | `(int a0, int a1, int a2, int a3, int a4, int a5, float f0, float f1, float f2, float f3, float f4)` | 8 | text_8000D598.c, text_8000D910.c, text_8000E0E4.c |
| `fn_80010B78` | `(u8 *str, s32 idx, f32 scale)` (`fepor/auto/text_80010770.c`, exact) | `(void *, f32, s32)` | 1 | text_80120FE8.c |
| `fn_80023068` | `(void *arg0, f32 x, f32 y)` (`fepor/auto/map_sample_height.c`, equiv) | `(f32, f32, void *)` | 1 | fn_8014CBD8.c |
| `fn_8005956C` | `(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 farg0)` (`fepor/auto/text_8005956C.c`, exact) | `(f32,s32,s32,s32,s32,u8,void *,s32)`; `(f32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, u8, M2C_UNK *, s32)` | 2 | text_8004DC54.c, text_8004DE78.c |
| `fn_80059EB8` | `(s32 arg0, s32 arg1, f32 farg0, f32 farg1)` (`fepor/auto/text_80059A4C.c`, exact) | `(f32, f32, s32, s32)`; `(f32, s32, f32, s32)` | 2 | text_8012F5CC.c, text_8018B6DC.c |
| `fn_8005A028` | `(s32 arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3)` (`fepor/auto/text_80059F64.c`, exact) | `(f32, f32, f32, f32, s32)` | 1 | fn_800AE5A8.c |
| `fn_80071410` | `(f32 x, f32 y, s32 a, u8 *u)` (`game/r8005F84C/fn_80071410.c`, exact) | `(void *, void *, f32, f32)`; `(s32 unused, void *arg1, f32 f1, f32 f2)` | 74 | text_8006FC50.c, text_800701FC.c, text_800703DC.c |
| `fn_8007149C` | `(void *self, u8 *list, u8 *data, u8 mode, f32 x, f32 y)` (`fepor/auto/text_8007149C.c`, exact) | `(void *, void *, f32, f32, s32, s32)`; `(void *, void *, f32, f32, void *, s32)` | 61 | text_800708F8.c, text_80070C98.c, text_80074370.c |
| `fn_80071740` | `(f32 x, f32 y, Obj *o, void *b)` (`game/r8005F84C/fn_80071740.cpp`, exact) | `(void *, f32, f32, s32)`; `(void *arg0, s32 arg1, f32 x, f32 y)` | 74 | text_8006FC50.c, text_800701FC.c, text_800703DC.c |
| `fn_8007CCE8` | `(s32 arg0, f32 farg0, f32 farg1)` (`fepor/auto/text_8007CAC4.c`, exact) | `(f32,f32,s32)` | 2 | text_80137024.c, text_8013795C.c |
| `fn_8007CD08` | `(void *text, s32 align, f32 x, f32 y, f32 width)` (`fepor/auto/text_8007CD08.c`, exact) | `(void *, f32, f32, f32, s32)` | 1 | text_8016E1B4.c |
| `fn_8007D044` | `(s32 arg0, s32 arg1, f32 x, f32 y, f32 w, f32 h)` (`fepor/auto/text_8007CF98.c`, exact) | `(f32, f32, f32, f32, s32, u8)` | 2 | text_80090480.c, text_80090C50.c |
| `fn_800E4BE0` | `(void *arg0, s32 arg1, s32 arg2, f32 farg0)` (`fepor/auto/text_800E4BE0.c`, exact) | `(Obj *, s32, f32, s32)` | 1 | fn_80114AF0.c |
| `fn_800E574C` | `(u8 *self, char *name, u8 loop, u8 adjust, u8 blend, s32 duration, f32 speed)` (`fepor/auto/text_800E574C.c`, exact) | `(Owner *, const char *, f32, s32, s32, u8, s32)`; `(void *, void *, f32, s32, s32, s32, s32)` | 2 | fn_80113298.cpp, text_801CAF94.c |
| `fn_800E7C94` | `(void *arg0, void *arg1, s32 arg2, f32 arg3)` (`fepor/auto/text_800DFAE0.c`, exact) | `(void *, void *, f32, s32)` | 3 | text_8016614C.c, text_8017AACC.c, text_80180E2C.c |
| `fn_80123034` | `(void *arg0, void *arg1, s32 arg2, f32 farg0, f32 farg1)` (`fepor/auto/text_80122F04.c`, equiv) | `(void *, void *, f32, f32, s32)` | 2 | text_80196704.c, text_80198CA4.c |
| `fn_8012F154` | `(f32 x, f32 y, void *arg0, void *arg1, s32 arg2, s32 arg3)` (`fepor/auto/text_8012EF5C.c`, exact) | `(void *arg0, void *arg1, s32 arg2, s32 arg3, f32 x, f32 y)` | 28 | text_8012C3D0.c, text_8012CA6C.c, text_8012CC0C.c |
| `fn_80130D34` | `(Drawer_80130D34 *self, void *arg1, s32 arg2, f32 x, f32 y, s32 arg3)` (`fepor/auto/text_80130D34.c`, exact) | `(void *arg0, void *arg1, s32 arg2, s32 arg3, f32 x, f32 y)` | 28 | text_8012C3D0.c, text_8012CA6C.c, text_8012CC0C.c |
| `fn_80147578` | `(s32 a, s32 b, f32 x, f32 y, f32 z)` (`game/r80143784/fn_80147578.c`, exact) | `(const char *, f32, f32, f32, s32)`; `(void *, f32, f32, f32, s32)` | 4 | fn_80113F88.cpp, fn_80114840.cpp, fn_80114AF0.c |
| `fn_801547E4` | `(s16 x, s16 y, s32 width, s32 height, s32 gaugeMax, s32 alpha, s32 flags, f32 gaugeVal)` (`fepor/auto/text_80151D50.c`, exact) | `(s16, s16, s16, s16, f32, s32, s32, s32)` | 2 | text_8017AACC.c, text_80180E2C.c |
| `fn_80167190` | `(void *arg0, void *arg1, f32 farg0, f32 farg1)` (`fepor/auto/text_80166DD0.c`, exact) | `(void *, f32, f32, void *)` | 1 | text_8007DAC4.c |
| `fn_8016758C` | `(void *arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1)` (`fepor/auto/text_8016746C.c`, exact) | `(void *, void *, f32, f32, s32)` | 4 | text_80176888.c, text_8017AACC.c, text_80180E2C.c |
| `fn_80176888` | `(s32 arg0, s32 arg1, f32 farg0, f32 farg1)` (`fepor/auto/text_80176888.c`, exact) | `(f32, f32, s32, s32)`; `(f32, f32, void *, void *)` | 5 | text_8016B060.c, text_8016B348.c, text_8017AACC.c |

## 2. Conflicting parameter types

| callee | definition | declarations | note |
|---|---|---|---|
| `fn_8019F2D0` | `s32 (s32 x, s32 y)` (`text_8019F2D0.c`) | `(s32 x, long long y)` in 31 units (`text_80183C6C.c` ...) | A `long long` second parameter goes to r5:r6, the definition reads r4. Either the declaration is a register-forcing device or the definition is wrong; check the callers' asm before porting. |
| `fn_80059F64` | `f32 (f32, f32, f32, f32)` | `(u8, f32, f32, f32)` in `text_8017AACC.c`, `text_80180E2C.c` (merged copies) | Callers pass an extra integer (ignored). Drop it. |
| `fn_8004BDA8` | `f32 (void *, f32, f32)` | `(f32, f32, f32)` in `text_80198CA4.c` (merged copy) | The copy does not pass the pointer: implicit argument in that copy. |
| `fn_80261344` | `asm f64 (register f32 x)` | `f32 x` | Same; the scanner flags only the `register` keyword (false positive). |

## 3. Declarations with more parameters than the definition

Mostly fake arguments that force a value into a register at the call site (PORT_PREP.md: "~210
caller declarations give `fn_800506E0` a fake third parameter"), plus three legitimate shapes the
port must still convert:

- **Struct returned by value**: the definition returns a struct (`Pt`, `Iter`, `Sz`,
  `DirectionVector`), callers declare an out-pointer first parameter (MWCC passes the result
  address in r3). Natural C: `Pt p = fn_8013FC28(a, b);`. Same semantics.
- **Empty functor objects** (`SortCompare comp`, STL allocators) that callers pass and the
  definition omits. Natural C: drop the argument (or make the definition a template).
- **Unused real parameters** that the original callers set (`unusedN` in PORT_PREP.md): harmless,
  can be dropped together with the argument.

Top 30 by number of declaring units (162 callees in all):

| callee | definition | most common declaration | units | note |
|---|---|---|---|---|
| `fn_800E4E7C` | `struct DirectionVector (void *arg1, void *arg2)` | `(f32 *arg0, void *arg1, void *arg2)` | 225 | struct return (hidden r3 pointer) |
| `fn_800506E0` | `char * (void *arg0, s32 arg1)` | `(s32, s32, void*)` | 222 |  |
| `fn_80036A24` | `s32 (u8 *arg0)` | `(s32, s16)` | 195 |  |
| `fn_800E49D0` | `u8 (void)` | `(void *)` | 166 |  |
| `fn_800E0F2C` | `void (s32 *begin, s32 *end)` | `(s32 *, s32 *, SortCompare)` | 82 |  |
| `fn_800CA728` | `void (String *str, char *begin, char *end)` | `(void *, char *, char *, void *, void *)` | 82 |  |
| `fn_800E0C44` | `void (s32 *begin, s32 *end, PairAB *first, PairAB *last, s32 *out)` | `(s32 *begin, s32 *end, SortIterator &first, SortIterator last, s32 *out, SortCompare comp)` | 81 |  |
| `fn_800C45B8` | `s32 (s32 arg0)` | `(s32, void *, s32)` | 79 |  |
| `fn_8013FC28` | `Pt (const Pt &a, const Pt &b)` | `(s32 *, s32 *, s16 *)` | 61 | struct return (hidden r3 pointer) |
| `fn_8000CAA0` | `void * (u32 *code, s32 parent)` | `(void *, s32, void *)` | 54 |  |
| `fn_800C08AC` | `void (s32 a, s32 b)` | `(void *, s32, void *)` | 52 |  |
| `fn_800C50FC` | `s32 (void *arg0, s32 arg1)` | `(void *, s32, void *)` | 51 |  |
| `fn_80009C20` | `void (f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7)` | `(void *arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, f32 arg8)` | 49 |  |
| `fn_80142018` | `Sz (const R *r)` | `(Vec2s *out, s16 *arg0)` | 35 | struct return (hidden r3 pointer) |
| `fn_8013FC68` | `Iter (List *l, Iter pos)` | `(ListIter *ret, List *list, ListIter *it)` | 35 | struct return (hidden r3 pointer) |
| `fn_80144E34` | `Iter (List *l, Iter pos)` | `(ListIter *ret, List *list, ListIter *it)` | 25 | struct return (hidden r3 pointer) |
| `fn_800D6878` | `void (void *arg0, u8 *arg1)` | `(void *, void *, void *)` | 24 |  |
| `fn_800B36D8` | `s32 (s32 arg0)` | `(void *arg0, void *arg1)` | 24 |  |
| `fn_8017A4CC` | `void (u8 **arg0, unsigned long long arg1)` | `(void *, s32, s32)` | 20 |  |
| `fn_800072B0` | `void (const u8 *a, const u8 *b, const u8 *c, const u8 *d)` | `(s32 *, s32 *, s32 *, s32 *, s32, s32, s32)` | 18 |  |
| `fn_800C91EC` | `void * (void *arg0, void *arg1)` | `(void *,void *,void *)` | 16 |  |
| `fn_801134EC` | `String (Owner *o, const String &name)` | `(void *, void *, void *)` | 15 | struct return (hidden r3 pointer) |
| `fn_80151D50` | `void * (void *arg0, s32 arg1, s32 arg2, void *arg3, f32 *arg4, f32 *arg5)` | `(Effect *, Mgr *, const String &, const String &, Vec, Vec, s32)` | 14 |  |
| `fn_800C4604` | `s32 (s32 arg0, s32 arg1)` | `(s32, s32, char *, s32)` | 13 |  |
| `fn_8000CAF0` | `void * (u32 *code, s32 parent)` | `(s32 *, s32, s16 *, s16 *, s32 *, s32 *)` | 12 |  |
| `fn_800E8154` | `void (void *arg0)` | `(void *, String *)` | 10 |  |
| `fn_80013864` | `void (void)` | `(void *)` | 10 |  |
| `fn_801FFD74` | `s32 (void)` | `(void *, void *)` | 8 |  |
| `fn_801FFD6C` | `s32 (void)` | `(void *)` | 8 |  |
| `fn_8014C798` | `void (void)` | `(void *)` | 8 |  |

## 4. Declarations with fewer parameters, and unprototyped declarations

471 callees have a declaration with fewer parameters than the definition (3,606 declarations) and
283 have a bare `f()` declaration (903). Most are copies of a unit's declaration block that no
call in the unit uses (the fepor units repeat large declaration blocks); a call through such a
declaration is an implicit argument (the value is whatever the register holds). The
2026-11-28 sweep (PORT_PREP.md) fixed the used ones down to the few listed there. For the port the
shared header removes the whole class: a call with too few arguments stops compiling.

Top 20 by number of declaring units:

| callee | definition | most common declaration | units | note |
|---|---|---|---|---|
| `fn_801519C0` | `s32 (void *arg0)` | `(void)` | 302 |  |
| `fn_801517C0` | `u8 (void *arg0)` | `(void)` | 302 |  |
| `fn_800C4588` | `void (void *arg0)` | `(void)` | 195 |  |
| `fn_800E5A4C` | `void (void *arg0)` | `(void)` | 166 |  |
| `fn_800536CC` | `void (void *arg0, s32 arg1)` | `(s32)` | 166 |  |
| `fn_8001C4FC` | `void * (void *dstItem, void *srcItem)` | `(void *)` | 147 |  |
| `fn_801A2570` | `void (void *arg0)` | `(void)` | 134 |  |
| `fn_80165E90` | `void (u8 *arg0, void *unit, f32 arg2)` | `(s32 *, s32)` | 134 |  |
| `fn_800E2138` | `void (PairAB *out, const PairAB *src, s32 offset)` | `(const SortIterator *, s32)` | 77 |  |
| `fn_800DBAB8` | `void (f32 *arg0, void *arg1)` | `(void *arg1)` | 77 |  |
| `fn_800EEEF0` | `void (s32 arg0, s32 arg1, s32 arg2, s32 *arg3)` | `(u8 *self, s32 path)` | 75 |  |
| `fn_80070018` | `void (s32 arg0, u32 arg1, u32 arg2, u32 arg3)` | `(u32 arg0, u32 arg1, u32 arg2)` | 57 |  |
| `fn_8006F6A4` | `void (s32 arg0, u32 arg1, u32 arg2, u32 arg3)` | `(u32 arg0, u32 arg1, u32 arg2)` | 57 |  |
| `fn_8001C5F8` | `void * (void *arg0, s16 arg1)` | `(void)` | 54 |  |
| `fn_8006D66C` | `void (s32 arg0, s32 arg1, s32 arg2, s32 arg3)` | `(s32 arg1, s32 arg2, s32 arg3)` | 50 |  |
| `fn_80063954` | `s32 (s32 arg0, u16 arg1)` | `(char *arg0)` | 50 |  |
| `fn_8005F8E4` | `s32 (Node *p, s32 a)` | `(void *arg0)` | 50 |  |
| `fn_8005F84C` | `s32 (Node *p, s32 a, s32 b)` | `(void *arg0)` | 50 |  |
| `fn_80057860` | `void (void *arg0, s32 arg1)` | `(s32)` | 50 |  |
| `fn_80184264` | `void * (void *unit, u8 *path, u16 flagsIn, void *parent)` | `(void* arg0, u16 arg1, void* arg2)` | 49 |  |

## 5. `volatile`

Hardware addresses (0xCC00xxxx, `GXWGFifo`, low-memory OS globals) are filtered out before
counting. What is left splits into real shared state and matching devices.

### 5a. Real (keep the meaning in the port)

Struct fields `volatile u8 next, count` of `SoundAramDmaQueue` (repeated in ~300 fepor units'
type blocks), `extern volatile s32 lbl_80368B0C` and the other sound-interrupt globals, and:

| function | where | status | sites | example | why |
|---|---|---|---|---|---|
| `fn_80044BE4` | `fepor/auto/text_80044BE4.c:510` | draft | 1 | `volatile f32 *wgpipe;` | GX write-gather pipe |
| `fn_8006E568` | `fepor/auto/text_8006E568.c:851` | exact | 11 | `volatile u8 *gx;` | GX FIFO |
| `fn_800B46D8` | `game/r800AE5A8/fn_800B412C.c:345` | equiv | 1 | `while (*(volatile u8 *)&lbl_80367810 != 0) {` | wait loop on a flag set by another thread |
| `fn_800C6E44` | `fepor/auto/text_800C6028.c:775` | exact | 1 | `volatile s16 *fifo;` | GX FIFO |
| `fn_800E9A10` | `fepor/auto/text_800E99CC.c:2309` | exact | 1 | `volatile s32 result;` | memory-card result written by the CARD callback |
| `fn_800E9B10` | `fepor/auto/text_800E99CC.c:2356` | exact | 1 | `volatile s32 result;` | memory-card result written by the CARD callback |
| `fn_800E9B80` | `fepor/auto/text_800E99CC.c:2387` | exact | 1 | `volatile s32 result;` | memory-card result written by the CARD callback |
| `fn_800E9BCC` | `fepor/auto/text_800E99CC.c:2409` | exact | 1 | `struct CardWork { u8 workArea[0xA000]; s32 chan; volatile s32 result; s32 sector` | memory-card result written by the CARD callback |
| `fn_800EA27C` | `fepor/auto/text_80101F0C.c:19104` | equiv | 4 | `volatile s32 result;` | memory-card result written by the CARD callback |
| `fn_800EA418` | `fepor/auto/text_800EA418.c:2327` | exact | 1 | `volatile s32 result;` | memory-card result written by the CARD callback |
| `fn_800EA540` | `fepor/auto/text_800EA418.c:2384` | exact | 1 | `volatile s32 result;` | memory-card result written by the CARD callback |
| `fn_800EA57C` | `fepor/auto/text_800EA418.c:2403` | exact | 1 | `struct CardWork { u8 workArea[0xA000]; s32 chan; volatile s32 result; s32 sector` | memory-card result written by the CARD callback |
| `fn_800EA694` | `fepor/auto/text_800EA418.c:2419` | exact | 1 | `volatile s32 result;` | memory-card result written by the CARD callback |
| `fn_800EA7CC` | `fepor/auto/text_800EA418.c:2478` | exact | 1 | `volatile s32 result;` | memory-card result written by the CARD callback |
| `fn_800EA808` | `fepor/auto/text_800EA418.c:2497` | exact | 1 | `struct CardWork { u8 workArea[0xA000]; s32 chan; volatile s32 result; s32 sector` | memory-card result written by the CARD callback |
| `fn_800EAC7C` | `fepor/auto/text_800EAC7C.c:2344` | exact | 1 | `volatile s32 result;` | memory-card result written by the CARD callback |
| `fn_800EAD68` | `fepor/auto/text_800EAD68.c:2358` | draft | 3 | `if (*(volatile s32 *)(resultBase - 0x5ffc) < 0) {` | memory-card result written by the CARD callback |
| `fn_800EAEF0` | `fepor/auto/text_800EAEF0.c:2351` | exact | 1 | `volatile s32 result;` | memory-card result written by the CARD callback |
| `fn_800EB028` | `fepor/auto/text_800EAEF0.c:2405` | exact | 1 | `volatile s32 result;` | memory-card result written by the CARD callback |
| `fn_800EB10C` | `fepor/auto/text_800EAEF0.c:2444` | exact | 1 | `volatile s32 result;` | memory-card result written by the CARD callback |
| `fn_800EB2DC` | `fepor/auto/text_800EAEF0.c:2524` | exact | 1 | `volatile s32 result;` | memory-card result written by the CARD callback |
| `fn_800EB374` | `fepor/auto/text_800EAEF0.c:2552` | exact | 1 | `volatile s32 result;` | memory-card result written by the CARD callback |
| `fn_800EB428` | `fepor/auto/text_800EAEF0.c:2584` | exact | 1 | `struct CardWork { u8 workArea[0xA000]; s32 chan; volatile s32 result; s32 sector` | memory-card result written by the CARD callback |
| `fn_800EB884` | `fepor/auto/text_800EB884.c:2680` | equiv | 3 | `volatile s32 result;` | memory-card result written by the CARD callback |
| `fn_800EBACC` | `fepor/auto/text_800EB884.c:2813` | equiv | 1 | `volatile s32 result;` | memory-card result written by the CARD callback |
| `fn_800EBD78` | `fepor/auto/text_800EB884.c:2886` | equiv | 1 | `volatile s32 result;` | memory-card result written by the CARD callback |
| `fn_80125388` | `fepor/auto/text_80125388.c:436` | exact | 4 | `*(volatile u8 *)&GXRegs_8036A30C[-0x2000] = 0xFF;` | GX FIFO (GXRegs-0x2000 = WGPIPE) |
| `fn_801258E4` | `fepor/auto/text_801258E4.c:404` | exact | 4 | `*(volatile u8 *)&GXRegs_8036A30C[-0x2000]=r;` | GX FIFO (WGPIPE) |
| `fn_801959FC` | `fepor/auto/text_8019588C.c:1075` | equiv | 18 | `volatile f32 *fifo;` | GX FIFO |
| `fn_801EC7B8` | `fepor/auto/text_801EC7B8.c:318` | draft | 2 | `while (*(volatile s32 *)&lbl_803683D0 != 0) {}` | wait loop on a flag set by a callback |
| `fn_801FB5D8` | `fepor/auto/text_801F196C.c:5064` | equiv | 13 | `volatile u8 *wg;` | GX FIFO |
| `fn_802627D4` | `fepor/auto/text_802627D4.c:1029` | exact | 2 | `volatile u8 next;` | ARAM DMA queue shared with the interrupt handler |
| `fn_802632DC` | `fepor/auto/text_802632DC.c:1065` | exact | 4 | `extern volatile s32 lbl_80368B0C;` | DSP/ARAM state shared with interrupts |
| `fn_80263394` | `fepor/auto/text_80263394.c:1075` | exact | 1 | `extern volatile u32 lbl_80368B18, lbl_80368B14, lbl_80368B10;` | DSP/ARAM state shared with interrupts |
| `fn_80263534` | `fepor/auto/text_80263534.c:1124` | exact | 1 | `while (*(volatile u32 *)&lbl_80368B08 == 0) {` | wait loop on a flag set by an interrupt |

### 5b. Matching devices (drop `volatile`)

A `volatile` read or write pins the access in source order (or forces a reload) where MWCC's
scheduler would otherwise move it. Natural C: the plain access. Semantics: unchanged (these
objects are not shared with interrupts or other threads). Some of them (`fn_8006F020`,
`fn_8006F09C` static arrays) are declared volatile at file scope; drop the qualifier on the
object. Unverified: the `extern volatile` globals of `fn_8005BE48`, `fn_8005DF60`..`fn_8005E070`,
`fn_80127A00`, `fn_8012767C` could be shared with a callback; check their writers before dropping.

| function | where | status | sites | example |
|---|---|---|---|---|
| `Release_8005CF6C` | `fepor/auto/text_8005C8D8.c:549` | inline | 6 | `if((*(volatile u16 *)(entry+0x30)&0x200) && !(*(volatile u16 *)(entry+0x30)&0x20` |
| `Release_8005CF6C` | `fepor/auto/text_8005CEC0.c:353` | inline | 6 | `if((*(volatile u16 *)(entry+0x30)&0x200) && !(*(volatile u16 *)(entry+0x30)&0x20` |
| `Release_8005CF6C` | `fepor/auto/text_8005CF6C.c:335` | inline | 6 | `if((*(volatile u16 *)(entry+0x30)&0x200) && !(*(volatile u16 *)(entry+0x30)&0x20` |
| `SetupITD` | `fepor/auto/text_80256000.c:7154` | inline | 2 | `u16 l = ((volatile u16 *)lbl_802831E0)[pan];` |
| `SetupITD` | `fepor/auto/text_80261E6C.c:960` | inline | 2 | `u16 l = ((volatile u16 *)lbl_802831E0)[pan];` |
| `Sqrtf_8025EE34` | `fepor/auto/text_8025EE34.c:750` | inline | 1 | `volatile f32 y;` |
| `fn_80009E44` | `fepor/auto/text_80009B28.c:313` | exact | 2 | `*arg0 = *(f32 *)(*(u8 *volatile *)&lbl_80367140 + 0x28);` |
| `fn_80034130` | `fepor/auto/text_80034130.c:216` | draft | 1 | `volatile s16 gr[8];` |
| `fn_80036A24` | `fepor/auto/text_80036834.c:297` | exact | 3 | `if ((*(void * volatile *) (obj + 0x50)) == NULL)` |
| `fn_8003EA84` | `fepor/auto/text_8003E8DC.c:503` | exact | 1 | `u8 y = *(volatile u8 *)((u8 *)arg0 + 0x19F);` |
| `fn_8003F87C` | `fepor/auto/text_8003F87C.c:435` | exact | 1 | `if (*(volatile u32 *)p28 == *scan) {` |
| `fn_8004781C` | `fepor/auto/text_800472D4.c:1345` | equiv | 3 | `base = *(u8 *volatile *)(map + 0x14);` |
| `fn_80058A0C` | `fepor/auto/text_80058970.c:243` | exact | 1 | `t = *(volatile u8 *)cp;` |
| `fn_8005BE48` | `fepor/auto/text_8005BE48.c:273` | exact | 7 | `extern volatile u8 lbl_803672EA;` |
| `fn_8005BF8C` | `fepor/auto/text_8005BE48.c:332` | exact | 3 | `if (*(volatile u16 *)((u8 *)arg0 + 0x30) & 0x400) {` |
| `fn_8005BFE4` | `fepor/auto/text_8005BE48.c:349` | exact | 1 | `volatile u16 *flags = (u16 *)((u8 *)entry + 0x30);` |
| `fn_8005C8D8` | `fepor/auto/text_8005C8D8.c:349` | draft | 9 | `(*(volatile u16 *)(entry + 0x30) & 0x2000) &&` |
| `fn_8005CBC8` | `fepor/auto/text_8005C8D8.c:493` | draft | 2 | `if (*(volatile unsigned short *)(entry + 0x30) & 0x5E07) {` |
| `fn_8005D690` | `fepor/auto/text_8005D330.c:427` | exact | 12 | `if (*(volatile u16 *)(entry + 0x30) & 0x800) {` |
| `fn_8005DF60` | `fepor/auto/text_8005DE84.c:404` | exact | 1 | `extern volatile u8 lbl_803672EB;` |
| `fn_8005DFB8` | `fepor/auto/text_8005DE84.c:419` | exact | 1 | `extern volatile u8 lbl_803672EB;` |
| `fn_8005E014` | `fepor/auto/text_8005DE84.c:436` | exact | 1 | `extern volatile u8 lbl_803672EB;` |
| `fn_8005E070` | `fepor/auto/text_8005DE84.c:452` | exact | 1 | `extern volatile u8 lbl_803672EB;` |
| `fn_8005E12C` | `fepor/auto/text_8005E12C.c:569` | draft | 2 | `if (*(volatile u16 *)(arg0 + 0x30) & 0x410) {` |
| `fn_8006140C` | `fepor/auto/text_8006140C.c:459` | exact | 8 | `*(void *volatile *)(self + 0x60) = 0;` |
| `fn_80073E70` | `fepor/auto/text_80073E70.c:42` | draft | 1 | `void *volatile table;` |
| `fn_80074B78` | `fepor/auto/text_800749D4.c:178` | exact | 1 | `volatile u8 *p;` |
| `fn_80076148` | `fepor/auto/text_80075DAC.c:392` | exact | 1 | `volatile u8 *p;` |
| `fn_800970C8` | `fepor/auto/text_800970C8.c:176` | exact | 4 | `s32 idx = *(volatile s16 *)s;` |
| `fn_80099AD0` | `fepor/auto/text_80099AD0.c:100` | equiv | 1 | `if (ptrs[0] != NULL && ptrs[1] != NULL && *(void *volatile *)&var_r31[2] != NULL` |
| `fn_800A70DC` | `fepor/auto/text_800A70DC.c:424` | draft | 2 | `uvZero = *(volatile f32 *)&lbl_80369AA4;` |
| `fn_800ACD18` | `fepor/auto/text_800ACD18.c:294` | draft | 1 | `volatile f32 saved;` |
| `fn_800C2EF8` | `fepor/auto/text_800C2E3C.c:492` | equiv | 1 | `b0 = *(volatile u8 *)src & 0xFF;` |
| `fn_800C6028` | `fepor/auto/text_800C6028.c:705` | exact | 1 | `f32 sp250[3][4];f32 sp210[4][4];f32 sp1E0[3][4];f32 sp1A0[4][4];f32 sp170[3][4];` |
| `fn_800C8328` | `fepor/auto/text_800C7F10.c:686` | draft | 14 | `volatile Val32 sp18;` |
| `fn_800D6C1C` | `fepor/auto/text_800D6C1C.c:1098` | exact | 18 | `*(volatile unsigned int *)&parent->parent_color =` |
| `fn_800DBB58` | `fepor/auto/text_800DBB58.c:1338` | exact | 3 | `value2 = *(volatile f32 *)(arg1 + 0x68);` |
| `fn_800DBB74` | `fepor/auto/text_800DBB58.c:1352` | exact | 3 | `value2 = *(volatile f32 *)(arg1 + 0x5C);` |
| `fn_800DBB90` | `fepor/auto/text_800DBB58.c:1367` | exact | 2 | `value2 = *(volatile f32 *)(arg1 + 0x50);` |
| `fn_800DBBAC` | `fepor/auto/text_800DBB58.c:1382` | exact | 2 | `value2 = *(volatile f32 *)(arg1 + 0x50);` |
| `fn_800DBBC8` | `fepor/auto/text_800DBB58.c:1396` | exact | 3 | `value2 = *(volatile f32 *)(arg1 + 0x50);` |
| `fn_800DFC2C` | `fepor/auto/text_800E81A0.c:13098` | exact | 1 | `volatile u8 src;` |
| `fn_800E9020` | `fepor/auto/text_800E8F00.c:2316` | exact | 3 | `a = *(volatile f32 *)&arg1[0];` |
| `fn_800F3860` | `fepor/auto/text_800F2ED8.c:3172` | exact | 1 | `ret=((volatile u8 *)lbl_8032B3C0)[0x21C];fn_8001C5F8(&weapon,-1);return ret;` |
| `fn_800FC580` | `fepor/auto/text_800FC580.c:3348` | exact | 2 | `*(volatile u16 *)&lbl_8032B3C0.f4 = val;` |
| `fn_801047DC` | `fepor/auto/text_801047DC.c:233` | exact | 2 | `u32 low=*(volatile const u8 *)&arg0[1];` |
| `fn_801049E0` | `fepor/auto/text_801049E0.c:257` | equiv | 2 | `u32 low = *(volatile const u8 *)&arg0[1];` |
| `fn_80104BF4` | `fepor/auto/text_801049E0.c:325` | equiv | 2 | `u32 low = *(volatile const u8 *)&arg0[1];` |
| `fn_80104E68` | `fepor/auto/text_80104E68.c:269` | exact | 2 | `u32 low=*(volatile const u8 *)&arg0[1];` |
| `fn_80104FC4` | `fepor/auto/text_80104E68.c:320` | exact | 2 | `u32 low = *(volatile u8 *)&str[1];` |
| `fn_80105124` | `fepor/auto/text_80105124.c:70` | exact | 2 | `u32 low=*(volatile u8 *)&arg0[1];` |
| `fn_80109B54` | `fepor/auto/text_80109B54.c:406` | exact | 1 | `*(volatile f32 *)((u8 *)p + 8) = farg0;` |
| `fn_801210CC` | `fepor/auto/text_80120FE8.c:140` | exact | 2 | `*(volatile u16 *)(texBuf + 0x20) = GXGetTexObjWidth(texBuf);` |
| `fn_8012767C` | `fepor/auto/text_80126C44.c:765` | exact | 1 | `extern void *volatile lbl_80367240;` |
| `fn_80127700` | `fepor/auto/text_80127700.c:537` | exact | 1 | `extern void *volatile lbl_80367240;` |
| `fn_80127A00` | `fepor/auto/text_801278EC.c:591` | exact | 1 | `extern volatile u32 lbl_80367110;` |
| `fn_80134C24` | `fepor/auto/text_80134C24.c:461` | exact | 1 | `volatile unsigned long pad;` |
| `fn_80135CE8` | `fepor/auto/text_8013577C.c:796` | draft | 2 | `f32 value=*(volatile f32 *)&((Obj *)self)->a58+lbl_8036A5E8;` |
| `fn_8013D2E0` | `game/r8013CDCC/fn_8013D2E0.cpp:91` | exact | 1 | `arg1->prev = *(volatile s8 *)&arg1->cur;` |
| `fn_80144B60` | `game/r80143784/fn_80144B60.c:74` | equiv | 1 | `first->prev = *(ListNode * volatile *)&first->next;` |
| `fn_801676AC` | `fepor/auto/text_801676AC.c:503` | draft | 1 | `volatile PopupColor c9, c0, c1, c2, c3, c4, c5, c6, c7, c8;` |
| `fn_80169948` | `fepor/auto/text_80169948.c:474` | exact | 1 | `extern void * volatile lbl_8036810C;` |
| `fn_80170EB0` | `fepor/auto/text_80170EB0.c:977` | exact | 1 | `extern void * volatile lbl_8036813C;` |
| `fn_80175A2C` | `fepor/auto/text_80175954.c:1179` | exact | 1 | `extern void * volatile lbl_803681BC;` |
| `fn_80175CA0` | `fepor/auto/text_80175C34.c:1038` | exact | 1 | `extern void * volatile lbl_80368188;` |
| `fn_801A9600` | `fepor/auto/text_801A949C.c:128` | exact | 1 | `void *item = *(void * volatile *)sel;` |
| `fn_801A96FC` | `fepor/auto/text_801A949C.c:168` | exact | 1 | `void *it = *(void * volatile *)sel;` |
| `fn_801A981C` | `fepor/auto/text_801A949C.c:254` | exact | 1 | `void *it = *(void * volatile *)sel;` |
| `fn_801AF6BC` | `fepor/auto/text_801AF48C.c:215` | draft | 3 | `volatile u32 sp28;` |
| `fn_801B0C70` | `fepor/auto/text_801B0AEC.c:226` | equiv | 1 | `v.ptr = *(void * volatile *)((u8 *)obj48 + 0x60);` |
| `fn_801BB1FC` | `fepor/auto/text_801BB1FC.c:586` | exact | 1 | `extern void *volatile lbl_80368264;` |
| `fn_801CDE2C` | `fepor/auto/text_801CDE2C.c:876` | exact | 1 | `b0 = *(volatile u8 *)p & 0xFF;` |
| `fn_801E4380` | `fepor/auto/text_801E4380.c:49` | exact | 2 | `((volatile u8 *) ((u8 *) lbl_80331FB8))[0x44] = (u8) language;` |
| `fn_801E7D18` | `fepor/auto/text_801E554C.c:1222` | exact | 2 | `*(u8 *)((u8 *)self + 0x34) = *(volatile u8 *)((u8 *)self + 0x34) + 1;` |
| `fn_801E8920` | `fepor/auto/text_801E554C.c:1729` | equiv | 6 | `if (*(void *volatile *)&p->sp64 == tail)` |
| `fn_801FAA9C` | `fepor/auto/text_801FAA9C.c:485` | exact | 1 | `u32 c = ((volatile Vec *)arg0)->cap;` |
| `fn_8024B94C` | `fepor/auto/text_8024B94C.c:587` | equiv | 1 | `*(volatile u32 *)(base + 4) = w1;` |
| `fn_8025A3A4` | `fepor/auto/text_8025A3A4.c:815` | draft | 4 | `u8 * volatile studioBase;` |
| `fn_8025E4E8` | `fepor/auto/text_8025DAA0.c:1249` | draft | 4 | `**(u8 ***)(node + 4) = *(u8 * volatile *)node;` |

Also file scope: `struct AiFields { ...; volatile u16 f4; volatile u8 f6; ... }` (76 units,
`text_800C53B0.c` family) and the `static volatile` arrays of `fn_8006F020` / `fn_8006F09C`
(`lbl_80311CF4`, `lbl_80311D14`).

### 5c. `volatile` on a function's return type

`volatile char fn_8002011C(...)` (11 units), `extern "C" volatile unsigned char fn_80134988(...)`
(86 units), `volatile unsigned int fn_80164E78(...)` (183 units), `volatile unsigned long long
fn_8014EFB8(...)` (16 units). A qualifier on a returned value means nothing in C; MWCC treats the
result differently at the call site. Natural C: the unqualified type.

## 6. Dummy functions that pin data layout

Never-called `static` functions whose only job is to reference string literals, statics or
`.bss` objects in the order the original's pools have them, so the unit's `.data` / `.rodata` /
`.bss` layout matches (MATCHING.md round 34-39). Natural C: delete them; nothing calls them.
Semantics: none. Some units also use the related device of `#define S_n "..."` string tables
with "other functions' strings as padding" (61 files mention a string pool); for the port keep
only the strings the code uses.

| name | defined in |
|---|---|
| `StringPool_80273DF8` | 21 units in `src/game/r801101D0/` (`fn_80110228.c`, `fn_80111740.c`, `fn_80113298.cpp`, ...) |
| `StringPool_80274508` | `fn_801184DC.c`, `fn_80117F98.c`, `fn_80118C84.c`, `fn_80119884.c` (r801101D0) |
| `StringPool_80274A88` | `r801101D0/fn_8011CC38.c` |
| `StringPool_8027E258` | `r801CCED4/fn_801DE0EC.c`, `fn_801D3D3C.c`, `fn_801D9FA4.c`, `fn_801DBEA8.c` |
| `StringPool_8027E8D0`, `StringPool_8027E980`, `StringPoolPad` | `r801CCED4/fn_801DE474.c`, `fn_801E047C.c`, `fn_801DE274.c` |
| `StringPool_802820B8`, `StringPool_80281F00` | `r801FC634/fn_802013C0.c`, `fn_80201778.c`, `fn_801FF190.c` |
| `StringPool_8026FDC0`, `StringPool_8026EB70`, `StringPool_8026FE18` | `r800AE5A8/fn_800C1E24.c`, `fn_800B412C.c`, `fn_800C2048.c` |
| `StringPool_80268330` | `r80016F40/fn_80018E0C.c` |
| `StringPool_8026B990`, `StringPool_8026B7F8`, `StringPool_8026B590` | `r8005F84C/fn_8006DFD8.c`, `fn_80069354.c`, `fn_80060BA4.c` |
| `StaticPool_8032FF08`, `StaticPool_800B47F0`, `StaticPool` | `r80143784/fn_80147188.c`, `r800AE5A8/fn_800B47F0.c`, `r800AE5A8/fn_800B412C.c` |
| `BssOrder_803392E8` | `r801FC634/fn_802003FC.c`, `fn_80200270.c`, `fepor/auto/text_802002F0.c` |
| `BssOrder_8006F09C`, `BssOrder_8006F020` | `r8005F84C/fn_8006F09C.c`, `fn_8006F020.c` |

Related: `#pragma force_active on` blocks (14 files) keep otherwise unreferenced data alive;
drop them.

## 7. `#pragma` blocks

Every `#pragma` in `src/game` and `src/fepor` except `cplusplus` is a codegen switch used to
reproduce the original's code; the original was built with fixed per-unit flags, and the
pragmas emulate per-function variations of them (or of the inliner). None changes what the
code computes, except `fp_contract`. Counts (lines, files; merged copies included):

| pragma | lines | files | port |
|---|---|---|---|
| `cplusplus on/off/reset` | 155,194 | 2,176 | language mode: the region is C++ (classes, references, overloading, mangling). Keep: compile those regions as C++ or convert. |
| `global_optimizer` | 97,419 | 2,443 | drop |
| `use_lmw_stmw` | 91,294 | 2,630 | drop |
| `optimization_level` | 48,515 | 2,337 | drop |
| `dont_inline` | 32,949 | 1,963 | drop |
| `opt_common_subs` | 28,628 | 2,190 | drop |
| `opt_strength_reduction` | 22,355 | 2,002 | drop |
| `scheduling` | 18,674 | 2,074 | drop |
| `push` / `pop` | 15,790 / 15,111 | 1,625 | drop |
| `peephole`, `opt_peephole` | 12,725 + 2,293 | 1,930 | drop |
| `opt_loop_invariants`, `opt_propagation`, `opt_lifetimes` | 8,894 / 8,332 / 7,893 | ~1,600 | drop |
| `fp_contract` | 3,949 | 937 | **semantic for floats**: `on` lets MWCC fuse `a*b+c` into `fmadds` (one rounding), `off` forbids it. A port that needs bit-identical float results (replays, desync-sensitive logic) must reproduce the per-function setting (e.g. `-ffp-contract=off` plus explicit `fmaf` where the original fused); otherwise drop. |
| `auto_inline`, `inline_depth`, `inline_max_size`, `inline_max_total_size`, `always_inline`, `inline` | 3,534 / 3,283 / 354 / 80 / 130 / 1,370 | | drop |
| `opt_unroll`, `opt_unroll_loops`, `opt_loop_unroll` | 315 / 20 / 7 | | drop |
| `opt_pointer_aliasing`, `opt_pointer_analysis`, `opt_pointer` | 238 / 32 / 12 | | drop (but see note) |
| `opt_register_coloring`, `opt_dead_code`, `opt_dead_assignments`, `opt_allocation`, `common_subs`, `opt_instruction_scheduling`, `optimize_for_size`, `no_register_save_helpers` | < 240 each | | drop |
| `force_active` | 28 | 14 | drop (data-layout device, section 6) |
| `readonly_strings`, `pool_strings` | 22 / 22 | 20 | drop (string placement) |
| `bool off` | 6 | 3 | check: the region uses `bool` as an identifier or int |
| `options sdata=0` | 2 | 1 | drop (small-data placement) |
| `intrinsic __dcbi`, `__mffs` | 1 each | 1 | replace the intrinsic (cache op / FPSCR read) |

Note on `opt_pointer_aliasing off`: it only stops MWCC from assuming non-aliasing; code that
relied on it reads memory through type-punned pointers, which a port compiled with strict
aliasing must build with `-fno-strict-aliasing` (the decompiled code type-puns through `u8 *` offsets in
many places anyway).

## 8. Permuter and register-allocation devices

| kind | where | natural C | semantics |
|---|---|---|---|
| `new_var*` temporaries (decomp-permuter output: an extra local holding a copy) | 42 functions, e.g. `fn_8005381C` / `fn_8005397C` (45 each, `text_800535B0.c`), `fn_8007DD78` (28), `fn_80081830` (18), `fn_8004B8F8` (18), `fn_800167E4` (17), `fn_80036A24` (14), `fn_80091CD8` (14), `fn_80106F68` (14), `fn_80171218` (13), `Dispos_GetAvgPos_inline` (10 units) | use the original expression | none (MATCHING.md round 11: `fn_80099094`'s `new_var` hid an uninitialised use in a draft; check drafts) |
| `x - x` / `i - i` zero | `fn_8007EAD8` (`barY - barY`, draft), `fn_801CA814` (`(u32)arg0 + i - i`, draft); `fn_8005A028` / `fn_8005A0E0` / `fn_800C55B0` are false positives (`diff - diff * x / y`) | `0` / drop the term | none |
| Sign idioms written out | `GoldCost_CanIncreaseInline` (~25 units), `Body_8017CC50`, `fn_8017D6D8`, `fn_8017C4BC`: `(u32)(-diff & ~diff) >> 31`; `fn_801CC844`: `(-sign & ~sign) >> 31`; `fn_80087F50`; `fn_80257998`, `fn_80257EE4`, `fn_802601EC`, `fn_8024866C`: `x & ~(x >> 31)` | `diff > 0`; `x < 0 ? 0 : x` | none (two's complement) |
| `register` keyword | 124 functions (953 sites) | drop | none |
| m2c temporaries `temp_rN`, `var_rN`, `saved_reg_*` | 757 functions (9,635 sites) | rename | none (naming only) |

## 9. Implicit arguments and fake arguments

See PORT_PREP.md "Implicit arguments left for the port" (fn_8016CD1C / fn_8001D2C8, the
paired-single routines `fn_8006D828` / `fn_8006D54C` / `fn_8006D66C` that take a matrix preloaded
in f0..f7, the `unusedN` parameters of `fn_801660A8`, `fn_80166D8C`, `fn_8000A860`,
`fn_80104E58`, the local prototype views of `fn_80147B24` / `fn_80147B9C` / `fn_80037BD0`, and
the six-argument call to `fn_80147B9C` in `fn_80040B78`). Sections 3 and 4 above are the
declaration-level view of the same problem.

## 10. Double casts

634 sites in 280 functions such as `(s16)(u8)x` or `(s32)(s16)x`. Most are real narrowing
conversions the original performs (`extsh`/`clrlwi`), some only reproduce a register's
extension state. Keep them unless the inner cast is a no-op for the value's real type; do not
remove blindly (narrowing changes results for out-of-range values).

## Not yet covered

- Casts that exist only for codegen (beyond double casts), `(0, expr)` comma tricks and
  `if (0)`/`+ 0` patterns: the scan found ~1,800 candidate sites in 523 functions, mostly false
  positives (macro arguments, real zero offsets); not reviewed.
- Per-function lists for sections 3 and 4 (which declarations are used by a call).
