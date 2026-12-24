#pragma force_active on
#include <dolphin/types.h>
#include "game/record/debug_overlay.h"
#include <dolphin/wgpipe.h>
#include "game/system/ease_value.h"
#include "sdk/dolphin/os/OSTime_get_time.h"
#include "game/script/node_system.h"

class Row {};
typedef u8 (Row::*RowPred)(void*);
typedef void (Row::*RowDraw)(void*);

extern "C" {
extern const u32 lbl_8036C52C;
extern const u32 lbl_8036C528;
#include "game/alloc.h"
extern void fn_801D15D4(DebugOverlay*);

s32 CARDGetSerialNo(s32 chan, long long* out);
}

extern "C" {

#pragma dont_inline on

#pragma dont_inline off

static inline void scriptChannelsStep(DebugOverlay* self) {
    s32 k;
    DebugOverlay* row;
    s32 i;
    u32 bit;
    s32 total;

    if (self->channels[2] != 0) {
        k = 0;
        row = self;
        i = 0;
        while (1) {
            bit = 0x100 << k;
            if (k >= 3 || *(u32*)(self->channels[2] + i) == 0) {
                break;
            }
            total = 0;
            if ((self->flags & bit) != 0) {
                u8* list;
                s32 step;
                u16* at;

                step = total;
                row->channelFrame[0] = (s16)(row->channelFrame[0] + 1);
                list = self->channels[2];
                at = *(u16**)(list + i);
                while (1) {
                    if ((*at & 0x8000) != 0) {
                        self->flags &= ~(0x100 << k);
                        goto next;
                    }
                    total = total + *(u8*)((u8*)at + 0x13);
                    if (row->channelFrame[0] < total) {
                        goto next;
                    }
                    if (row->channelFrame[0] == total &&
                        (*(u16*)(*(u8**)(list + i) + step + 0x16) & 4) != 0) {
                        self->flags &= ~(0x100 << k);
                        goto next;
                    }
                    at = at + 0xb;
                    step = step + 0x16;
                }
            }
        next:;
            i = i + 4;
            row = (DebugOverlay*)((u8*)row + 0x2);
            k++;
        }
    }
}

#pragma opt_propagation off
void fn_801D15D4(DebugOverlay* self) {
    u32 packed;
    u8 red;
    u8 green;
    u8 blue;
    DebugOverlay* slot;
    s32 n;
    DebugOverlay* row;
    s32 dim;
    DebugOverlay* icon;
    s32 j;
    s32 shade;
    s32 fadeOut;
    s32 i;
    s32 alpha;
    s32 glow;
    s32 level;
    s32 k;

    self->clock =
        (u32)(OSGetTime() / (long long)((*(u32*)0x800000f8 >> 2) / 1000) %
              3000);

    if ((self->flags & 2) != 0) {
        self->fadeFrame += 1;
        self->alpha =
            (s8)(s32)fn_800067BC(0, (f32)(u32)self->fadeFrom, (f32)(u32)self->fadeTo, (f32)(u32)self->fadeFrame, (f32)(u32)self->fadeLength);
        if (self->fadeFrame >= self->fadeLength) {
            self->flags = self->flags & ~2;
        }
    }

    row = self;
    for (i = 0; i < 10; i++, row = (DebugOverlay*)((u8*)row + 0xe)) {
        switch ((s8)row->plates[0].state) {
        case 0:
            break;
        case 1:
            alpha = row->plates[0].alpha;
            alpha += 2;
            if (alpha >= 0xff) {
                row->plates[0].state = 2;
                alpha = 0xff;
            }
            row->plates[0].alpha = (u8)alpha;
            break;
        case 2:
            alpha = row->plates[0].alpha;
            alpha -= 2;
            if (alpha <= 0x96) {
                row->plates[0].state = 3;
                alpha = 0x96;
            }
            row->plates[0].alpha = (u8)alpha;
            break;
        case 3:
            if ((row->plates[0].asked & 1) != 0) {
                row->plates[0].state = 4;
            }
            if ((row->plates[0].asked & 2) != 0) {
                row->plates[0].state = 4;
            }
            break;
        case 4:
            alpha = row->plates[0].alpha;
            alpha += 2;
            if (alpha >= 0xff) {
                row->plates[0].state = 5;
                alpha = 0xff;
            }
            row->plates[0].alpha = (u8)alpha;
            break;
        case 5:
            dim = row->plates[0].alpha;
            dim -= 2;
            if (dim <= 0x96) {
                u8 asked = row->plates[0].asked;

                dim = 0x96;
                if ((asked & 1) != 0) {
                    row->plates[0].asked = (u8)(asked & 0xfc);
                    row->plates[0].state = 3;
                } else if ((asked & 2) != 0) {
                    row->plates[0].asked = (u8)(asked & 0xfe);
                    row->plates[0].state = 4;
                } else {
                    row->plates[0].state = 3;
                }
            }
            row->plates[0].alpha = (u8)dim;
            break;
        case 0x63:
            alpha = row->plates[0].alpha;
            alpha -= 2;
            if (alpha <= 0) {
                alpha = 0;
                row->plates[0].state = 0;
            }
            row->plates[0].alpha = (u8)alpha;
            break;
        }
    }

    for (n = 0, slot = self; n < 7; n++, slot = (DebugOverlay*)((u8*)slot + 0x8)) {
        u8* label = (u8*)slot->labels[0].node;

        if (label != 0) {
            packed = *(u32*)(*(u8**)(label + 0x30) + 0x38);
            red = *(u8*)&packed;
            green = *((u8*)&packed + 1);
            blue = *((u8*)&packed + 2);
        }
        switch ((s8)slot->labels[0].state) {
        case 0:
            break;
        case 1: {
            s16 fade = slot->labels[0].fade;

            fade += 5;

            if (fade >= 0xff) {
                slot->labels[0].state = 3;
                fade = 0xff;
            }
            slot->labels[0].fade = (u8)fade;
            if (label != 0) {
                u8* dst = *(u8**)(label + 0x30);
                u8 copy[4];
                u8 tint[4];

                *(u32*)tint = lbl_8036C528;
                tint[0] = red;
                tint[1] = green;
                tint[2] = blue;
                tint[3] = slot->labels[0].fade;
                *(u32*)copy = *(u32*)tint;
                dst[0x38] = copy[0];
                dst[0x39] = copy[1];
                dst[0x3a] = copy[2];
                dst[0x3b] = copy[3];
            }
            break;
        }
        case 3:
            break;
        case 5: {
            s16 fade = (s16)(u16)slot->labels[0].fade;

            fade -= 5;

            if (fade <= 0) {
                slot->labels[0].state = 0;
                if (label != 0) {
                    fn_8000C60C((u8*)slot->labels[0].node);
                    *(u32*)&slot->labels[0].node = 0;
                }
            } else {
                slot->labels[0].fade = (u8)fade;
                if (label != 0) {
                    u8* dst = *(u8**)(label + 0x30);
                    u8 copy[4];
                    u8 tint[4];

                    *(u32*)tint = lbl_8036C52C;
                    tint[0] = red;
                    tint[1] = green;
                    tint[2] = blue;
                    tint[3] = slot->labels[0].fade;
                    *(u32*)copy = *(u32*)tint;
                    dst[0x38] = copy[0];
                    dst[0x39] = copy[1];
                    dst[0x3a] = copy[2];
                    dst[0x3b] = copy[3];
                }
            }
            break;
        }
        }
    }

    for (icon = self, j = 0; j < 8; icon = (DebugOverlay*)((u8*)icon + 0x8), j++) {
        switch ((s8)icon->icons[0].state) {
        case 0:
            break;
        case 1:
            shade = icon->icons[0].alpha;
            shade += 10;
            if (shade > 0xff) {
                shade = 0xff;
                icon->icons[0].state = 2;
            }
            icon->icons[0].alpha = (u8)shade;
            break;
        case 2:
            break;
        case 3:
            fadeOut = icon->icons[0].alpha;
            fadeOut -= 10;
            if (fadeOut < 0) {
                icon->icons[0].state = fadeOut = 0;
            }
            icon->icons[0].alpha = (u8)fadeOut;
            break;
        }
    }

    glow = self->glow;
    if ((self->flags & 4) != 0) {
        glow = glow - 10;
        if (glow < 0) {
            glow = 0;
        }
    } else {
        glow = glow + 10;
        if (glow > 0xff) {
            glow = 0xff;
        }
    }
    self->glow = (u8)glow;

    for (k = 0; k < 3; k++) {
        level = self->gauge[k];
        if ((self->flags & (0x800 << k)) != 0) {
            level = level - 2;
            if (level < 0x32) {
                level = 0x32;
            }
        } else {
            level = level + 2;
            if (level > 0x64) {
                level = 0x64;
            }
        }
        self->gauge[k] = (u8)level;
    }

    scriptChannelsStep(self);
}
#pragma opt_propagation reset

#pragma dont_inline on

}

namespace _merged_fn_801E7898 {
extern "C" {
s32 CARDGetSerialNo(s32 chan, long long* out);

extern "C" void fn_801E4380(void);

#pragma init(fn_801E4380)

}
}
