#include "m2c_prelude.h"

/* Largest entry value below `limit` among the entries of `key`
   (lists of u16 offsets, 0xFFFF = none).  Mirror of fn_80065484
   (smallest value above the limit). */

#pragma global_optimizer off
s32 fn_8006555C(void ***arg0, s32 arg1, u16 arg2)
{
  void **mid;
  u8 *entry;
  u16 lim;
  u16 *table;
  u8 *base;
  u8 *walk;
  s32 tmp;
  s32 best;
  s32 j;
  s32 index;
  s32 diff1;
  s32 diff2;
  u16 offset;
  s32 mask;
  u16 n;
  u16 v;
  u16 count;
  s32 i;
  if (((u32) arg0) == 0)
  {
    base = NULL;
  }
  else
  {
    mid = *arg0;
    if (((u32) mid) != 0)
    {
      base = (u8 *) (*mid);
    }
    else
    {
      base = NULL;
    }
  }
  if (((u32) base) == 0)
  {
    return -1;
  }
  tmp = 0x10000 - 1;
  count = *((u16 *) base);
  lim = (u16) tmp;
  best = -1;
  i = 0;
  index = 0;
  while (i < ((s32) count))
  {
    table = *((u16 **) (base + 4));
    offset = *((u16 *) (((u8 *) table) + index));
    diff2 = ((s32) offset) - ((s32) lim);
    diff1 = ((s32) lim) - ((s32) offset);
    mask = (~(diff2 | diff1)) >> 31;
    entry = (u8 *) ((((s32) base) + ((s32) offset)) & (~mask));
    walk = entry;
    n = *((u16 *) (entry + 2));
    for (j = 0; j < ((s32) n); j++)
    {
      if ((*((u16 *) (walk + 4))) == arg2)
      {
        v = *((u16 *) entry);
        if ((((s32) v) < arg1) && ((best < 0) || (((s32) v) >= best)))
        {
          best = v;
        }
      }
      walk += 2;
    }

    index += 2;
    i += 1;
  }

  return best;
}
#pragma global_optimizer reset
