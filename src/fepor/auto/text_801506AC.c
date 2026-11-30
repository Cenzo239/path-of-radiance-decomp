// Segment 0x801506ac-0x801512d8 of fepor unit text_8014E3A0 (tools/carve.py).
/* Functions from 0x8014E3A0 to 0x801620BC, found by decomp-toolkit. */
#include "common.h"
extern u32 *lbl_80367140;
typedef struct { u8 r, g, b, a; } Color;
typedef struct { s32 c0, c1, c2, c3; } Color4;
typedef struct { s32 c3, c2, c1, c0; } Color4rev;

s32 fn_8014E3A0(void);


s32 fn_8014E3A8(void);


void *fn_8014E3B0(void);


s32 fn_8014E3C0(void);


void *fn_8014E3C8(void);


s32 fn_8014E414(void);


extern s32 lbl_80367B7C;
extern u32 lbl_80367B78;
extern u8 lbl_80277238[];
extern u32 lbl_80367B70;
void *fn_8014E41C(s32 arg0, void *arg1);


s32 fn_8014E458(void);


s32 fn_8014E4C8(void *arg0, void *arg1, void *arg2);
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma global_optimizer off
extern "C" void fn_8014E568(void *unused, void *arg1, void *arg2);
#pragma global_optimizer reset
#pragma cplusplus off
#pragma use_lmw_stmw on

void fn_8014E7F8(void *arg0);


void fn_8014E824(void *arg0);
#pragma use_lmw_stmw on
extern f32 lbl_8036A818;
extern f32 lbl_8036A81C;
extern f32 lbl_8036A820;
extern f64 lbl_8036A828;
extern f64 lbl_8036A830;
extern u8 lbl_80277320[];
#pragma use_lmw_stmw on
void fn_8014E864(void *arg0);

volatile unsigned long long fn_8014EFB8(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4);


void fn_801502EC(void *arg0, void *arg1, void *arg2, void *arg3);


void fn_801505A8(void *arg0,void *arg1);


s32 fn_801506AC(void *arg0)
{
  u32 fn_80060638(void *);
  f32 new_var;
  u32 fn_80060664(void *);
  f32 fn_80060468(void *);
  u8 fn_80064938(void **, s32, void *, f32);
  s32 fn_80064BBC(void*, s32, void*, f32);
  s32 fn_80064F24(void *, s32, s32);
  void fn_8006DA64(const char *, s32, const char *);
  extern u8 lbl_80277320[];
  extern f32 lbl_8036A81C;
  float new_var3;
  extern f32 lbl_8036A844;
  extern f32 lbl_8036A848;
  u8 *self;
  u8 *work;
  u8 *model;
  u8 *header;
  u8 *group;
  u8 *track;
  u8 *channel;
  s16 new_var2;
  u8 *output;
  u8 *outputBase;
  u8 *values;
  u8 *curve;
  u8 *key;
  u8 *colorSource;
  u8 color[4];
  s32 groupIndex;
  s32 entryIndex;
  s32 trackIndex;
  s32 groupOffset;
  s32 outputOffset;
  s32 trackOffset;
  s32 vertexOffset;
  s32 channelType;
  s32 selection;
  s32 position;
  s32 keyIndex;
  s32 component;
  unsigned char count;
  s32 value;
  s32 alpha;
  s16 frame;
  s16 frameStart;
  s16 frameEnd;
  f32 time;
  f32 scale;
  f32 factor;
  f32 delta;
  f32 weight;
  f32 start;
  f32 end;
  f32 result;
  f32 first;
  f32 second;
  self = (u8 *) arg0;
  work = *((u8 **) (self + 0x54));
  model = (u8 *) fn_80060638(self);
  outputBase = (u8 *) fn_80060664(self);
  if (work == 0)
  {
    return 0;
  }
  *((f32 *) (work + 0x30)) = (time = fn_80060468(self));
  delta = time - (*((f32 *) (work + 0x30)));
  new_var2 = (s16) ((s32) time);
  frame = new_var2;
  if (delta < (0.0f))
  {
    outputBase = (u8 *) fn_80060664(self);
    if (outputBase == 0)
    {
      return 0;
    }
    work = *((u8 **) (self + 0x54));
    if (0, work == 0)
    {
      return 0;
    }
    *((f32 *) (work + 0x30)) = (f32) (*((s32 *) (outputBase + 0x14)));
    header = *((u8 **) (work + 0x34));
    group = header + 8;
    groupOffset = 0;
    for (groupIndex = 0; groupIndex < (*((u16 *) (header + 6))); groupIndex++, group += 0x34, groupOffset += 4)
    {
      trackOffset = 0;
      outputOffset = 0;
      for (entryIndex = 0; entryIndex < (*((u16 *) (group + 0x1E))); entryIndex++, trackOffset += 0xC, outputOffset += 0x2C)
      {
        track = (*((u8 **) (group + 0x20))) + trackOffset;
        output = *((u8 **) ((*((u8 **) (work + 0x38))) + groupOffset));
        output += outputOffset;
        scale = lbl_8036A81C;
        *((f32 *) (output + 0x00)) = ((f32) (*((s16 *) (track + 6)))) * scale;
        *((f32 *) (output + 0x04)) = ((f32) (*((s16 *) (track + 8)))) * scale;
        *((f32 *) (output + 0x08)) = ((f32) (*((s16 *) (track + 10)))) * scale;
        *((f32 *) (output + 0x0C)) = (0.0f);
        *((f32 *) (output + 0x10)) = (0.0f);
        *((f32 *) (output + 0x14)) = (0.0f);
        *((f32 *) (output + 0x18)) = lbl_8036A848;
        *((f32 *) (output + 0x1C)) = lbl_8036A844;
        *((f32 *) (output + 0x20)) = lbl_8036A844;
        output[0x28] = 0;
      }

    }

    return 0;
  }
  header = *((u8 **) (work + 0x34));
  group = header + 8;
  groupOffset = 0;
  for (groupIndex = 0; ((0, groupIndex)) < (*((u16 *) (header + 6))); groupIndex++, groupOffset += 4, group += 0x34)
  {
    colorSource = (u8 *) model;
    colorSource = *((u8 **) (colorSource + 0x34));
    output = colorSource + (((s32) (*((s16 *) (group + 0xA)))) * 0x20);
    color[0] = output[8];
    color[1] = output[9];
    color[2] = output[10];
    color[3] = output[11];
    fn_80064938((void **) outputBase, *((s16 *) (group + 0xA)), color, time);
    fn_80064BBC(outputBase, *((s16 *) (group + 0xA)), color, time);
    for (component = 0; component < 3; component++)
    {
      if (self[8 + component] < 0x80)
      {
        color[component] = (color[component] * self[8 + component]) >> 7;
      }
    }

    new_var = lbl_8036A81C;
    alpha = color[3] * self[0xB];
    color[3] = alpha / 128;
    channelType = (*((u16 *) (group + 6))) & 7;
    switch (channelType)
    {
      case 1:
        selection = *((s16 *) (group + 0xE));
        factor = lbl_8036A81C * selection;
        break;

      case 2:
        selection = *((s16 *) (group + 0x12));
        factor = lbl_8036A81C * selection;
        break;

      case 4:
        selection = *((s16 *) (group + 0x16));
        factor = lbl_8036A81C * selection;
        break;

      default:
        factor = lbl_8036A844;
        break;

    }

    switch (channelType)
    {
      case 1:
        selection = *((s16 *) (group + 0xE));
        weight = lbl_8036A81C * selection;
        break;

      case 2:
        selection = *((s16 *) (group + 0x12));
        weight = lbl_8036A81C * selection;
        break;

      case 4:
        selection = *((s16 *) (group + 0x18));
        weight = new_var * selection;
        break;

      default:
        weight = lbl_8036A844;
        break;

    }

    scale = new_var * ((f32) (*((s16 *) (group + 0x1A))));
    track = *((u8 **) (group + 0x24));
    trackOffset = 0;
    outputOffset = 0;
    for (entryIndex = 0; entryIndex < (*((u16 *) (group + 0x1E))); entryIndex++, trackOffset += 8, outputOffset += 0x2C)
    {
      u8 *record;
      record = track + trackOffset;
      if ((*record) != entryIndex)
      {
        fn_8006DA64((const char *) (lbl_80277320 + 0x27), 0x145, (const char *) (lbl_80277320 + 0x35));
      }
      output = *((u8 **) (work + 0x38));
      output = *((u8 **) (output + groupOffset));
      output += outputOffset;
      values = *((u8 **) (group + 0x20));
      new_var2++;
      new_var2--;
      values += entryIndex * 0xC;
      frameStart = *((s16 *) (values + 2));
      frameEnd = *((s16 *) (values + 4));
      if ((time < ((f32) frameStart)) || (time > ((f32) frameEnd)))
      {
        *((f32 *) (output + 0x18)) = (0.0f);
        output[0x28] = 0;
        *((f32 *) (output + 0)) = (f32) (*((s16 *) (values + 6)));
        *((f32 *) (output + 4)) = (f32) (*((s16 *) (8 + values)));
        *((f32 *) (output + 8)) = (f32) (*((s16 *) (values + 10)));
        continue;
      }
      first = (f32) frameStart;
      second = (f32) frameEnd;
      result = (time - first) / (second - first);
      *((f32 *) (output + 0x18)) = result;
      new_var3 = (lbl_8036A844 - result) * ((f32) color[3]);
      *((f32 *) (output + 0x1C)) = factor;
      *((f32 *) (output + 0x20)) = weight;
      output[0x28] = (u8) ((s32) new_var3);
      output[0x29] = color[0];
      output[0x2A] = color[1];
      output[0x2B] = color[2];
      *((f32 *) (output + 0x0C)) = (0.0f);
      *((f32 *) (output + 0x10)) = (0.0f);
      *((f32 *) (output + 0x14)) = (0.0f);
      *((f32 *) (output + 0x24)) = scale;
      curve = *((u8 **) (group + 0x28));
      curve += (*((u16 *) (record + 4))) * 0xC;
      for (trackIndex = 0; trackIndex < (*((u16 *) (record + 6))); trackIndex++, curve += 0xC)
      {
        u8 *keys;
        channelType = *((u16 *) (curve + 0));
        key = *((u8 **) (group + 0x2C));
        key += (*((u32 *) (curve + 8))) * 4;
        keys = key;
        count = *((u16 *) (curve + 6));
        if (count == 0)
        {
          continue;
        }
        start = (f32) (*((s16 *) (keys + 2)));
        end = (f32) (*((s16 *) ((keys + ((count - 1) * 4)) + 2)));
        if (!(frame >= ((s16) end)))
        {
          if (frame < ((s16) start))
          {
            result = (f32) (*((s16 *) (keys + 0)));
          }
          else
          {
            keyIndex = fn_80064F24(keys, frame, count);
            position = keyIndex * 4;
            key = keys + position;
            first = (f32) (*((s16 *) (key + 2)));
            if (result)
            {
            }
            second = (f32) (*((s16 *) (key + 6)));
            value = frame;
            result = (f32) ((long) (*(key + 0)));
            if (second != first)
            {
            }
          }
        }
        else
        {
          result = (f32) (*((s16 *) ((keys + ((count - 1) * 4)) + 0)));
        }
        switch (channelType)
        {
          case 0:
            *((f32 *) (output + 0x0C)) = result;
            break;
            result += (((f32) (*((s16 *) (key + 4)))) - result) * ((value - first) / (second - first));

          case 1:
            *((f32 *) (output + 0x10)) = result;
            break;

          case 2:
            *((f32 *) (output + 0x14)) = result;
            break;

          case 3:
            *((f32 *) (output + 0x1C)) = result;
            *((f32 *) (0x20 + output)) = result;
            break;

          case 8:
            *((f32 *) (output + 0x1C)) = result;
            break;

          case 9:
            *((f32 *) (output + 0x20)) = result;
            break;

          case 4:
            output[0x28] = (u8) ((s32) (result * color[3]));
            break;

          case 5:
            output[0x29] = (u8) ((s32) (result * color[0]));
            break;

          case 6:
            output[0x2A] = (u8) ((s32) (result * color[1]));
            break;

          case 7:
            output[0x2B] = (u8) ((s32) (result * color[2]));
            break;

          case 10:
            *((f32 *) (output + 0x24)) = result;
            break;

        }

      }

      *((f32 *) (output + 0)) += (*((f32 *) (output + 0x0C))) * delta;
      *((f32 *) (output + 4)) += (*((f32 *) (output + 0x10))) * delta;
      *((f32 *) (output + 0x24)) = scale;
      *((f32 *) (output + 8)) += (*((f32 *) (output + 0x14))) * delta;
    }

  }

  return 0;
}

#pragma use_lmw_stmw on
void fn_80150F38(void *arg0) {
    void fn_800C4588(void *);
    long i;
    register int off;
    void *self;
    void *work;
    u32 z1;
    register void *z0;
    void *meta;

    self = arg0;
    work = *(void **)((u8 *)arg0 + 0x54);
    if (work != NULL) {
        meta = *(void **)((u8 *)work + 0x34);
        if (*(void **)((u8 *)work + 0x38) != NULL) {
            off = 0;
            i = 0;
            z0 = (void *)off;
            z1 = (u32)off;
            while (i < (s32)*(u16 *)((u8 *)meta + 6)) {
                fn_800C4588(*(void **)((u8 *)*(void **)((u8 *)work + 0x38) + off));
                i += 1;
                *(void **)((u8 *)*(void **)((u8 *)work + 0x38) + off) = z0;
                *(void **)((u8 *)*(void **)((u8 *)work + 0x38) + off) = (void *)z1;
                off += 4;
            }
            fn_800C4588(*(void **)((u8 *)work + 0x38));
            *(void **)((u8 *)work + 0x38) = 0;
            *(void **)((u8 *)work + 0x38) = 0;
        }
        fn_800C4588(*(void **)((u8 *)self + 0x54));
        *(void **)((u8 *)self + 0x54) = 0;
        *(void **)((u8 *)self + 0x54) = 0;
        *(void **)((u8 *)self + 0x54) = 0;
    }
}
void fn_80150FEC(void *arg0) {
    void *fn_80060664(void *);
    void *MemAlloc(s32, u8 *, s32);
    void PSMTXIdentity(void *);
    extern f64 lbl_8036A828;
    extern u8 lbl_80277320[];
    extern f32 lbl_8036A81C;
    extern f32 lbl_8036A848;
    extern f32 lbl_8036A844;

    register void *base;
    void *inner;
    void *zero;
    s32 i;
    u8 *entry;
    register void *obj;
    s32 off;
    u8 *tag;
    f32 f838;
    void *block;
    u8 *src;
    unsigned long off2;
    s32 j;
    s32 off3;
    f32 f844;
    u8 *out;
    f32 scale;
    void *hdr;
    f32 f848;
    u16 count;

    base = fn_80060664(arg0);
    if (base == NULL) return;
    inner = *(void **)base;
    if (inner == NULL) return;
    hdr = *(void **)((u8 *)inner + 0x20);
    if (hdr == NULL) return;
    if (*(u32 *)hdr != 0x12345678U) return;
    if ((*(u16 *)((u8 *)hdr + 4) & 1) == 0) {
        entry = (u8 *)hdr + 8;
        for (i = 0; i < (s32)*(u16 *)((u8 *)hdr + 6); i++, entry += 0x34) {
            if (*(void **)entry != NULL) *(void **)entry = (u8 *)*(void **)entry + (u32)base;
            if (*(void **)(entry + 0x20) != NULL) *(void **)(entry + 0x20) = (u8 *)*(void **)(entry + 0x20) + (u32)base;
            if (*(void **)(entry + 0x24) != NULL) *(void **)(entry + 0x24) = (u8 *)*(void **)(entry + 0x24) + (u32)base;
            if (*(void **)(entry + 0x28) != NULL) *(void **)(entry + 0x28) = (u8 *)*(void **)(entry + 0x28) + (u32)base;
            if (*(void **)(entry + 0x2C) != NULL) *(void **)(entry + 0x2C) = (u8 *)*(void **)(entry + 0x2C) + (u32)base;
        }
        *(u16 *)((u8 *)hdr + 4) = *(u16 *)((u8 *)hdr + 4) | 1;
    }
    if ((u16)*(u16 *)((u8 *)hdr + 6) == 0) return;
    *(void **)((u8 *)arg0 + 0x54) = MemAlloc(0x40, lbl_80277320 + 0x5E, 0);
    tag = lbl_80277320;
    entry = (u8 *)hdr + 8;
    obj = *(void **)((u8 *)arg0 + 0x54);
    *(void **)((u8 *)obj + 0x38) = MemAlloc((s32)*(u16 *)((u8 *)hdr + 6) * 4, tag + 0x5E, 0);
    off = 0;
    zero = (void *)off;
    for (i = 0; i < (s32)*(u16 *)((u8 *)hdr + 6); i++, entry += 0x34) {
        count = *(u16 *)(entry + 0x1E);
        if (!count) *(void **)((u8 *)*(void **)((u8 *)obj + 0x38) + off) = zero;
        else *(void **)((u8 *)*(void **)((u8 *)obj + 0x38) + off) = MemAlloc((s32)count * 0x2C, tag + 0x5E, 0);
        off += 4;
    }
    *(void **)((u8 *)obj + 0x34) = hdr;
    PSMTXIdentity(obj);
    base = fn_80060664(arg0);
    if (base == NULL) return;
    block = *(void **)((u8 *)arg0 + 0x54);
    if (block == NULL) return;
    i = 0;
    off = i;
    scale = lbl_8036A81C;
    f838 = (0.0f);
    f848 = lbl_8036A848;
    f844 = lbl_8036A844;
    *(f32 *)((u8 *)block + 0x30) = (f32)*(s32 *)((u8 *)base + 0x14);
    hdr = *(void **)((u8 *)block + 0x34);
    entry = (u8 *)hdr + 8;
    while (i < (s32)*(u16 *)((u8 *)hdr + 6)) {
        j = 0;
        off2 = j;
        off3 = j;
        while (j < (s32)*(u16 *)(entry + 0x1E)) {
            src = (u8 *)*(void **)(entry + 0x20) + off3;
            out = (u8 *)(*(void **)((u8 *)*(void **)((u8 *)block + 0x38) + off)) + off2;
            off3 += 0xC;
            j += 1;
            off2 += 0x2C;
            *(f32 *)(out + 0) = scale * (f32)*(s16 *)(src + 6);
            *(f32 *)(out + 4) = scale * (f32)*(s16 *)(src + 8);
            *(f32 *)(out + 8) = scale * (f32)*(s16 *)(src + 0xA);
            *(f32 *)(out + 0xC) = f838;
            *(f32 *)(out + 0x10) = f838;
            *(f32 *)(out + 0x14) = f838;
            *(f32 *)(out + 0x18) = f848;
            *(f32 *)(out + 0x1C) = f844;
            *(f32 *)(out + 0x20) = f844;
            out[0x28] = 0;
        }
        off += 4;
        ++i;
        entry += 0x34;
    }
}
s32 fn_801512D8(void);


int fn_80151300(void);
#pragma cplusplus on
extern "C" void fn_80151330(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset

void fn_801513A0(void *arg0, void *name);


extern u16 lbl_80367BA0;
void *fn_801513EC(void *arg0, s32 arg1, s32 arg2, s32 arg3);


void fn_801515AC(void);
#pragma cplusplus on
extern "C" s32 fn_801515B8(void *arg0);
#pragma cplusplus reset
s32 fn_801515F4(void *arg0);


s32 fn_8015160C(void *arg0);


u8 fn_801517C0(void *arg0);


void fn_801517C8(void *arg0);


void fn_801517F4(void *arg0);


void fn_80151894(void *arg0);


void fn_801518B4(void *arg0, void *arg1);


s32 fn_801518D0(void *arg0, s32 arg1);


s32 fn_80151948(void *arg0, s32 arg1);


s32 fn_801519C0(void *arg0);


void fn_801519EC(void *arg0);


extern u16 lbl_8028DED0[];
void *fn_80151CE0(void *arg0, s16 arg1);
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma readonly_strings on
#pragma pool_strings on
typedef struct Vec {
    f32 x, y, z;
} Vec;
extern "C" M2C_UNK fn_800C9ABC(M2C_UNK *, const char *, M2C_UNK *);
extern "C" M2C_UNK fn_800C9A60(M2C_UNK *, M2C_UNK);
extern "C" void fn_800DBE34(void *, s32, M2C_UNK *, s32, M2C_UNK *);
extern "C" char *fn_800C93EC(void *);
extern "C" void *fn_80053C30(char *, s32);
extern "C" void fn_80053658(void *, s32, void *);
extern "C" s32 fn_8015160C(void *);
extern "C" s32 fn_801515F4(void *);
extern "C" s32 fn_801515B8(void *);
extern "C" void *fn_80151D50(void *arg0, s32 arg1, s32 arg2, void *arg3, f32 *arg4, f32 *arg5);
#pragma cplusplus off
void fn_80151EDC(s16 x, s16 y, s32 texFlags);
#pragma cplusplus off
void fn_80152010(s16 arg0, s16 arg1, s16 arg2, u8 arg3, s32 arg4);

void fn_80152414(s16 arg0, s16 arg1, s32 arg2);


void fn_80152548(s16 arg0, s16 arg1, s32 arg2);


void fn_8015267C(s16 arg0, s16 arg1, s32 arg2);


extern void fn_8006ECCC(s32*, s32);
void fn_801527B0(s16 arg0, s16 arg1, s32 arg2);


void fn_801528E4(s16 arg0, s16 arg1, s32 arg2);


extern s32 lbl_803680C8;
extern u8 lbl_80330D18[64];
extern struct { s16 f0; s16 f2; s16 f4; s16 f6; } lbl_80367BE8;
void fn_80152A18(s16 arg0, s16 arg1, s32 arg2);


void fn_80152B4C(s16 arg0, s16 arg1, s32 arg2, s32 arg3);


void fn_80152CAC(s16 arg0, s16 arg1, s32 arg2);


void fn_80152DE0(s16 x, s16 y, u8 row, u8 col, u16 texFlags);
#pragma use_lmw_stmw on
void fn_80152F28(s16 arg0, s16 arg1, u8 arg2, s32 arg3);
#pragma use_lmw_stmw reset
void fn_80153190(s16 arg0, s16 arg1, u8 arg2, s32 arg3);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
void fn_801533F8(s16 arg0, s16 arg1, u8 arg2, s32 arg3);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
/* Draw UI atlas tile 0x4A as an L-corner: horizontal arm, then vertical with UVs swapped. */
void fn_80153634(s16 x, s16 y, s32 texFlags);
#pragma use_lmw_stmw on
void fn_8015385C(s8 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4, s16 arg5, s16 arg6, u16 arg7);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

void fn_80154004(s16 arg0, s16 arg1, s32 arg2);
#pragma use_lmw_stmw on
void fn_80154138(s16 arg0, s16 arg1, s32 arg2);
#pragma use_lmw_stmw reset
void fn_80154370(s16 arg0, s16 arg1, s32 arg2, s32 arg3, u8 arg4, s32 arg5);
#pragma use_lmw_stmw on
#pragma global_optimizer off
#pragma global_optimizer reset
void fn_801546B0(s16 arg0, s16 arg1, s32 arg2, s32 arg3, s32 arg4);
#pragma use_lmw_stmw on
/* Draw Job/Personal panel: window frame, icon, MD_JOB/MD_PSN labels, and exp gauge. */
void fn_801547E4(s16 x, s16 y, s32 width, s32 height, s32 gaugeMax, s32 alpha, s32 flags, f32 gaugeVal);


void fn_80154A74(s16 x, s32 y, s16 boxW, s32 a, s32 b, s32 flags);
#pragma use_lmw_stmw reset

void fn_80154BE4(s16, s16, s32, s32, u8, s32);
#pragma use_lmw_stmw on
/* Draw panel decor sprites 0x81 and 0x80, centered in the given box. */
void fn_80154C04(s16 x, s16 y, s16 boxW, s16 boxH, s32 unused, s32 flags);
#pragma optimization_level 3
void fn_80154F1C(s32 x, s32 y, s32 align, s32 value, s32 flags);
#pragma optimization_level reset

void fn_8015512C(s16 arg0,s16 arg1,u8 arg2,s32 arg3);


void fn_801552D4(s16 arg0,s16 arg1,u8 arg2,s32 arg3);
#pragma use_lmw_stmw on
void fn_8015547C(s16 arg0, s16 arg1, s32 arg2, s32 arg3, u8 arg4, s32 arg5);
#pragma use_lmw_stmw on
void fn_80155F20(s16 arg0, s16 arg1, s32 arg2, s32 arg3, u8 arg4, s32 arg5);

void fn_801569C4(s16 arg0, s16 arg1, s32 arg2, s32 arg3, u8 arg4, s32 arg5);


void fn_80157700(s16 x, s16 y, s32 a2, s32 flags);
#pragma use_lmw_stmw on
void fn_80157930(s16 arg0, s16 arg1, s32 arg2, s32 arg3, u8 arg4, s32 arg5);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
void fn_801583D0(s16 arg0, s16 arg1, s32 arg2, s32 arg3, u8 arg4, s32 arg5);
#pragma use_lmw_stmw on
void fn_80158DD8(s16 arg0, s16 arg1, s32 arg2, s32 arg3, u8 arg4, s32 arg5);

void fn_80159898(s16 arg0, s16 arg1, s32 arg2, s32 arg3, s8 arg4, s32 arg5);
#pragma use_lmw_stmw reset
void fn_8015A2D8(s16 arg0, s16 arg1, s32 arg2, s32 arg3, u8 arg4, s32 arg5);
#pragma use_lmw_stmw on
void fn_8015AD7C(s16 arg0, s16 arg1, s32 arg2, s32 arg3, u8 arg4, s32 arg5);


void fn_8015B820(s16 arg0, s16 arg1, s32 arg2);


/* Draws UI atlas tile 0x75 (lbl_80367BD0) at (x, y) if its UV size is non-zero. */
void fn_8015B954(s16 x, s16 y, s32 texFlags);


void fn_8015BA88(s16, s16, s32, s32, u8, s32);
#pragma use_lmw_stmw on
void fn_8015BAA8(s16 arg0, s16 arg1, s32 arg2, s32 arg3, u8 arg4, s32 arg5);
#pragma use_lmw_stmw on
void fn_8015C674(s16 arg0, s16 arg1, s32 arg2, s32 arg3, u8 arg4, s32 arg5);
#pragma use_lmw_stmw on
void fn_8015D240(s16 arg0, s16 arg1, s32 arg2, s32 arg3, u8 arg4, s32 arg5);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
void fn_8015DE0C(s16 arg0, s16 arg1, s32 arg2, s32 arg3, s8 arg4, s32 arg5);
#pragma use_lmw_stmw on
void fn_8015E848(s16 arg0, s16 arg1, s32 arg2, s32 arg3, u8 *arg4, s32 arg5);
#pragma use_lmw_stmw on
void fn_8015F24C(s16 arg0, s16 arg1, s32 arg2, s32 arg3, s8 arg4, s32 arg5);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
void fn_8015FC7C(s16 arg0, s16 arg1, s32 arg2, s32 arg3, u8 arg4, s32 arg5);

void fn_8016070C(s16 arg0, s16 arg1, s16 arg2, s32 arg3, s8 arg4, s32 arg5);
#pragma optimization_level 3
void fn_80160F00(s16 x, s16 y, u8 flag, s32 texFlags);
#pragma optimization_level reset
void fn_801610A8(s16 arg0, s16 arg1, s16 arg2, s16 arg3, s32 arg4);
#pragma use_lmw_stmw on
void fn_80161364(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

void fn_80161778(s16 arg0, s16 arg1, s32 arg2, s32 arg3);
#pragma use_lmw_stmw on
void fn_80161AA8(s16 arg0, s16 arg1, s16 arg2, s16 arg3, s32 arg4, s32 *arg5);
#pragma use_lmw_stmw reset
void fn_80161B98(s16 arg0, s16 arg1, s16 arg2, s16 arg3, s32 arg4, s16 *arg5, s32 *arg6, s32 arg7);

/* Draw a colored screen rect sized from uvRect, with optional UV flip/rotate. */
void fn_80161E58(s16 x, s16 y, s32 texFlags, s16 *uvRect, s32 *color, s32 uvFlags);


void fn_80161F7C(void);


s32 fn_8005BA10(char *name);
u8 fn_80161FB8(void);


void fn_80162018(void);


void fn_80162054(void);


s32 fn_801620AC(void);

extern f64 lbl_8036A868;
extern f32 lbl_8036A870;
#include "common.h"
extern u16 lbl_80367E28[];
extern u16 lbl_80367E00[];
extern u16 lbl_80367E30[];
extern u16 lbl_80367DF8[];
extern u16 lbl_80367E18[];
extern u16 lbl_80367E20[];
extern u16 lbl_80367E08[];
extern u16 lbl_80367E10[];
extern s32 lbl_803680C8;
extern f64 lbl_8036A868;
extern f64 lbl_8036A888;
