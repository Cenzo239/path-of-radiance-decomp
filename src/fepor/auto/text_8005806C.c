// Segment 0x8005806c-0x800588ec of fepor unit text_80055C74 (tools/carve.py).
/* Functions from 0x80055C74 to 0x8005A29C, found by decomp-toolkit. */
#include "common.h"

s32 fn_80055C74(void *arg0);


u8 fn_80055C7C(void *arg0);


s32 fn_80055C84(s32 *arg0);


void *fn_8000CAA0(void *, s32, void *);             /* extern */
s32 strcpy(void *, s32);                       /* extern */
extern u16 lbl_80285BD0[16];
void fn_80055C8C(s32 arg0, s32 arg1, s32 arg2);


void fn_80055CE4(void *arg0);


void fn_80055D68(void *arg0);


s32 fn_80055D94(void);


void fn_80055D9C(void *arg0);


void fn_80055DB0(void *arg0, u8 *arg1);
#pragma optimization_level reset
void *fn_80055DC0(void *arg0, u32 *color, u32 priority, f32 intensity);

void *fn_80055FB4(void *arg0, u32 *color, u32 priority, f32 intensity);


void fn_800561A8(void *);


void fn_800561C8(void *arg0);


void fn_800561EC(void *arg0);
#pragma opt_common_subs off


void fn_80056580(void);


void fn_800565B8(void *arg0);


void fn_80056698(void *arg0);


void fn_800566D4(void *arg0);


void *fn_80056A04(void *arg0, s16 arg1);


void *fn_80056A60(void *arg0);


void fn_80056AE0(void *arg0, u32 arg1);


void fn_80056B0C(void *arg0);


void fn_80057020(void *arg0);


/* Free up/down scroll arrows; if create, alloc new ones (kinds 8 and 4). */
void fn_800576D4(void *scrollBar, u8 create);


void fn_80057860(void *arg0, s32 arg1);


void fn_80057880(void *arg0, s32 arg1);


void fn_80057898(void *arg0, s32 arg1);


void fn_800578A0(void *arg0, f32 farg0);


void fn_800578A8(void *arg0, s32 arg1, s32 arg2, s32 arg3);


void *fn_800578F0(void *arg0, s16 arg1);


void *fn_80057998(void *arg0);


void *fn_80057A10(void *arg0, s16 arg1);


void *fn_80057A64(void *arg0, s32 arg1);
#pragma use_lmw_stmw on
void fn_80057AE0(void *arg0);
#pragma use_lmw_stmw reset
void fn_80057E54(void *arg0, s8 arg1);


void fn_80057E5C(void *arg0, s8 arg1);


void fn_80057E64(void *arg0, s8 arg1);


void fn_80057E6C(void *arg0);


void fn_80057E90(void *arg0, f32 farg0);


void fn_80057E98(void *arg0, s32 arg1, s32 arg2);


extern u8 lbl_80285B6C[16];
void fn_80057EDC(void);


/* Create a process that links two named nodes on a GActor; assert if either is missing. */
s32 fn_80057F04(s32 actor, s32 nodeNameA, s32 nodeNameB, s32 parent);


void fn_80057FD4(void *arg0, u32 arg1);


void fn_80058008(void *arg0);


void fn_8005806C(void *arg0) {
    void fn_8000C188(void *);
    extern f32 lbl_80369108;
    extern f32 lbl_80369158;
    f32 dur;
    f32 step;
    f32 diff;
    f32 y;
    f32 from;
    f32 half;
    s32 prod;
    u8 counter;
    u8 byte;

    ((u8 *)arg0)[0x53] = ((u8 *)arg0)[0x53] + 1;
    if ((s32)((u8 *)arg0)[0x53] >= 0x14) {
        ((u8 *)arg0)[0x53] = 0x14;
        fn_8000C188(arg0);
    }
    counter = ((u8 *)arg0)[0x53];
    byte = ((u8 *)arg0)[0x3f];
    dur = lbl_80369158;
    y = dur * dur;
    from = (f32)byte;
    step = dur - (f32)counter;
    diff = lbl_80369108 - from;
    ((u8 *)arg0)[0x3b] = (u8)(from + (diff - (diff * (step * step)) / y));

    prod = *(u16 *)((u8 *)arg0 + 0x4c) * ((u8 *)arg0)[0x51];
    counter = ((u8 *)arg0)[0x53];
    step = dur - (f32)counter;
    from = (f32)prod;
    half = (f32)(prod / 2);
    diff = half - from;
    *(s16 *)((u8 *)arg0 + 0x4a) = (s16)(from + (diff - (diff * (step * step)) / y));
}

#pragma use_lmw_stmw on
void fn_800581A4(void *arg0)
{
  int new_var8;
  u16 new_var9;
  void **new_var6;
  f32 new_var5;
  u8 new_var7;
  double new_var;
  float new_var3;
  f32 new_var2;
  u16 *new_var4;
  typedef struct 
  {
    f32 v[9];
    u8 b[4];
  } Node40;
  void fn_8005EB5C(void *, void *);
  void fn_8005E644(void *);
  extern f32 lbl_80369104;
  extern f32 lbl_80369108;
  extern f64 lbl_80369118;
  extern f32 lbl_8036915C;
  extern f64 lbl_80369160;
  extern f32 lbl_80369168;
  extern u32 lbl_803690D4;
  Node40 nodes[4];
  Node40 *base;
  f32 *src;
  f32 *dst;
  u8 *context;
  u8 *outBase;
  u32 color;
  u32 colorCopy;
  s32 i;
  s32 k;
  s32 index;
  s32 count;
  u16 start;
  u16 length;
  u16 capacity;
  u16 tailCount;
  u8 steps;
  u8 alpha;
  volatile u8 t;
  f32 one;
  f32 twice;
  f32 cubic;
  f32 scale;
  f32 u;
  f32 v;
  f32 w;
  f32 x;
  f32 y;
  f32 z;
  f32 a;
  f32 b;
  f32 c;
  f32 d;
  f32 h0;
  f32 h1;
  f32 h2;
  f32 h3;
  f64 slopeFactor;
  ;
  context = (u8 *) arg0;
  slopeFactor = lbl_80369160;
  one = (1.0f);
  twice = lbl_8036915C;
  cubic = lbl_80369104;
  i = 0;
  while (i < ((s32) (*((u16 *) (((u8 *) arg0) + 0x4c)))))
  {
    base = *((Node40 **) (context + 0x40));
    start = *((u16 *) (context + 0x48));
    capacity = *((u16 *) (context + 0x4e));
    if (i > 0)
    {
      nodes[0] = base[((start + i) - 1) % capacity];
      new_var4 = (u16 *) (context + 0x4c);
    }
    else
    {
      nodes[0] = (*((Node40 **) (((u8 *) arg0) + (new_var8 = 0x40))))[(start + i) % capacity];
    }
    length = *new_var4;
    nodes[1] = (*((Node40 **) (((u8 *) arg0) + new_var8)))[(start + i) % capacity];
    new_var9 = *new_var4;
    if (i < (((s32) length) - 1))
    {
      nodes[2] = (*((Node40 **) (((u8 *) arg0) + new_var8)))[((start + i) + 1) % capacity];
    }
    else
    {
      nodes[2] = nodes[1];
    }
    if (i < (((s32) new_var9) - 2))
    {
      nodes[3] = (*((Node40 **) (((u8 *) arg0) + new_var8)))[(((*((u16 *) (context + 0x48))) + i) + 2) % capacity];
    }
    else
    {
      nodes[3] = nodes[2];
    }
    for (t = 0; t < ((u8 *) arg0)[0x51]; t++)
    {
      u = (one + ((f32) t)) / ((f32) context[0x51]);
      v = cubic * u;
      w = u - one;
      x = (x = one - u);
      y = twice - v;
      z = u * u;
      h0 = w * w;
      h1 = y * z;
      h2 = u * x;
      new_var3 = u * (w * u);
      h3 = (one + v) * h0;
      h0 = new_var3;
      index = (((s32) t) + (i * context[0x51])) * 0x28;
      dst = (f32 *) ((*((u8 **) (context + 0x44))) + index);
      src = (f32 *) nodes;
      for (k = 0; k < 2; k++)
      {
        a = h1 * src[20];
        a = (h3 * src[10]) + a;
        b = src[21];
        b = h1 * b;
        new_var5 = h2;
        b = (h3 * src[11]) + b;
        scale = a;
        c = h1 * src[22];
        c = (h3 * src[12]) + c;
        dst[0] = (f32) ((((f64) h0) * (slopeFactor * ((f64) (src[30] - src[10])))) + (new_var = (((f64) new_var5) * (slopeFactor * ((f64) (src[20] - src[0])))) + scale));
        dst[1] = (f32) ((((f64) h0) * (slopeFactor * ((f64) (src[31] - src[11])))) + ((((f64) new_var5) * (slopeFactor * ((f64) (src[21] - src[1])))) + b));
        dst[2] = (f32) (((float) (((f64) h0) * (slopeFactor * ((f64) (src[32] - src[12]))))) + ((((f64) new_var5) * (slopeFactor * ((f64) (src[22] - src[2])))) + c));
        src += 3;
        dst += 3;
      }

    }

    i++;
  }

  steps = context[0x51];
  length = new_var9;
  new_var2 = lbl_80369168;
  tailCount = *((u16 *) (context + 0x4a));
  new_var6 = (void **) (((u8 *) arg0) + (0x34 & 0xFFFFFFFF));
  scale = ((f32) ((context[0x3b] * 0x60) / 255)) - lbl_80369108;
  count = (length * steps) - tailCount;
  for (i = 0; i < ((s32) (*((u16 *) (((u8 *) arg0) + 0x4a)))); i++)
  {
    index = (((unsigned short) i) + count) * 0x28;
    alpha = (outBase[0x24] = (u8) (lbl_80369108 + ((((f32) i) * scale) / ((f32) (steps - 1)))));
    outBase = (*((u8 **) (context + 0x44))) + index;
    dst = (f32 *) outBase;
    ((f32 *) outBase)[6] = ((f32 *) outBase)[0] + ((new_var2 * (((f32 *) outBase)[3] - ((f32 *) outBase)[0])) / (1.0f));
    ((f32 *) outBase)[7] = ((f32 *) outBase)[1] + ((new_var2 * (((f32 *) outBase)[4] - dst[1])) / (1.0f));
    if (1)
    {
    }
    ((f32 *) outBase)[8] = ((f32 *) outBase)[2] + ((new_var2 * (((f32 *) outBase)[5] - ((f32 *) outBase)[2])) / (1.0f));
  }

  if (((*((u16 *) (((u8 *) arg0) + 0x54))) & 4) != 0)
  {
    new_var7 = ((u8 *) arg0)[0x3b];
    color = lbl_803690D4;
    ((u8 *) (&color))[3] = (u8) (new_var7 >> 1);
    colorCopy = color;
    fn_8005EB5C(*((void **) (((u8 *) arg0) + 0x34)), &colorCopy);
    fn_8005E644(*new_var6);
  }
}
#pragma use_lmw_stmw reset

void fn_800588EC(s32 arg0);


void fn_80058910(void *arg0, u8 arg1);
#pragma scheduling on
void fn_80058970(void *arg0, u8 *arg1);
#pragma use_lmw_stmw on
void fn_80058A0C(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_80058C6C(void *arg0);
#pragma use_lmw_stmw reset
void fn_80058D84(void *arg0);
#pragma optimization_level reset
void fn_8005902C(s32 arg0, s16 arg1);


void fn_8005906C(void *arg0);


void fn_800590CC(void *arg0);


void *fn_800590D8(s32 arg0, s32 arg1, s32 arg2, s32 arg3);


void fn_80059138(s32 arg0, s32 arg1, s32 arg2, u32 arg3);


void fn_800591A0(void *arg0);


void fn_800591CC(void *arg0);


void *fn_80059208(s32 arg0, s32 arg1);


void fn_80059240(void *arg0);
#pragma use_lmw_stmw on
void fn_8005926C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
#pragma use_lmw_stmw reset
f32 fn_80059440(f32 farg0, f32 farg1, f32 farg2, f32 farg3);
#pragma optimize_for_size reset
f32 fn_80059500(f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4);
#pragma use_lmw_stmw on
void fn_8005956C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 farg0);

void fn_800599D0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);


void fn_80059A4C(s32 x, s32 y, s32 w, s32 h);


void fn_80059C2C(s32 x, s32 y, s32 w, s32 h, u8 *alpha);


f32 fn_80059EB8(s32 arg0, s32 arg1, f32 farg0, f32 farg1);


f32 fn_80059F64(f32 farg0, f32 farg1, f32 farg2, f32 farg3);


f32 fn_80059F78(s32 n, f32 a, f32 b, f32 c, f32 d);


f32 fn_8005A028(s32 arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3);


void fn_8005A0E0(void *arg0, void *arg1, f32 *arg2);


void fn_8005A1E8(void *arg0, f32 *arg1, f32 *arg2);
#include "global.h"
#include "structs.h"

extern u16 lbl_80285BB0[16];
