#pragma force_active on
#define FE9_SYNTH_INFO_TYPED 1
#define FE9_MIDICTRL_TYPED 1
#include "musyx/fe9_synth.h"
#include "sdk_shared.h"

extern "C" {

#pragma pack(push, 1)
typedef struct CHANNEL_DEFAULTS {
      u8 pbRange;
      u32 lpfLowerFrqBoundary;
      u32 lpfUpperFrqBoundary;
} CHANNEL_DEFAULTS;
#pragma pack(pop)

#define CLAMP(value, min, max) ((value) > (max) ? (max) : (value) < (min) ? (min) : (value))
#define CLAMP_INV(value, min, max) ((value) < (min) ? (min) : (value) > (max) ? (max) : (value))
#define MIN(a, b) ((a) > (b) ? (b) : (a))

extern CTRL_DEST lbl_8034CBB4[8][4];
extern CTRL_DEST lbl_8034D034[8][4];

u32 lbl_8035D118[8][16];
u8 lbl_8035D318[8][16][134];
CHANNEL_DEFAULTS lbl_80361618[8][16];
u8 lbl_80361A98[64][134];
CHANNEL_DEFAULTS lbl_80363C18[64];
u8 lbl_80363E58[8][16];
u8 lbl_80363ED8[64];
u32 lbl_80368AC8 = 0;
u32 lbl_80368ACC = 0;

#pragma dont_inline off
#pragma cplusplus off

void fn_8025EEE8(u8 chan, u8 midiSet, u32 flag) {
    lbl_8035D118[midiSet][chan] |= flag;
}

void fn_8025EF0C(u8 set, u8 channel, u8 value) {
    u16 rpn;
    u32 i;
    u8 range;

    rpn = (lbl_8035D318[set][channel][100]) | (lbl_8035D318[set][channel][101] << 8);
    switch (rpn) {
    case 0:
        range = value > 24 ? 24 : value;
        lbl_80361618[set][channel].pbRange = range;
        for (i = 0; i < lbl_8034C110.voiceNum; ++i) {
            if (set == lbl_803689A8[i].midiSet && channel == lbl_803689A8[i].midi) {
                lbl_803689A8[i].pbUpperKeyRange = range;
                lbl_803689A8[i].pbLowerKeyRange = range;
            }
        }
        break;
    case 0x7f7d: {
        u32 frq = (value << 9) | (lbl_80361618[set][channel].lpfLowerFrqBoundary & 0x1ff);
        lbl_80361618[set][channel].lpfLowerFrqBoundary = frq;
        for (i = 0; i < lbl_8034C110.voiceNum; ++i) {
            if (set == lbl_803689A8[i].midiSet && channel == lbl_803689A8[i].midi) {
                lbl_803689A8[i].lpfLowerFrqBoundary = frq;
            }
        }
    } break;
    case 0x7f7e: {
        u32 frq = (value << 9) | (lbl_80361618[set][channel].lpfUpperFrqBoundary & 0x1ff);
        lbl_80361618[set][channel].lpfUpperFrqBoundary = frq;
        for (i = 0; i < lbl_8034C110.voiceNum; ++i) {
            if (set == lbl_803689A8[i].midiSet && channel == lbl_803689A8[i].midi) {
                lbl_803689A8[i].lpfUpperFrqBoundary = frq;
            }
        }
    } break;
    default:
        break;
    }
}

static inline void inpSetRPNLo(u8 set, u8 channel, u8 value) {
    u16 rpn;
    u32 i;

    rpn = (lbl_8035D318[set][channel][100]) | (lbl_8035D318[set][channel][101] << 8);
    switch (rpn) {
    case 0x7f7d: {
        u32 frq = (value << 2) | (lbl_80361618[set][channel].lpfLowerFrqBoundary & (u16)(~0x1ff));
        lbl_80361618[set][channel].lpfLowerFrqBoundary = frq;
        for (i = 0; i < lbl_8034C110.voiceNum; ++i) {
            if (set == lbl_803689A8[i].midiSet && channel == lbl_803689A8[i].midi) {
                lbl_803689A8[i].lpfLowerFrqBoundary = frq;
            }
        }
    } break;
    case 0x7f7e: {
        u32 frq = (value << 2) | (lbl_80361618[set][channel].lpfUpperFrqBoundary & (u16)(~0x1ff));
        lbl_80361618[set][channel].lpfUpperFrqBoundary = frq;
        for (i = 0; i < lbl_8034C110.voiceNum; ++i) {
            if (set == lbl_803689A8[i].midiSet && channel == lbl_803689A8[i].midi) {
                lbl_803689A8[i].lpfUpperFrqBoundary = frq;
            }
        }
    } break;
    }
}

void fn_8025F0EC(u8 set, u8 channel) {
    u16 rpn;
    u32 i;
    u8 range;

    rpn = (lbl_8035D318[set][channel][100]) | (lbl_8035D318[set][channel][101] << 8);
    switch (rpn) {
    case 0:
        range = lbl_80361618[set][channel].pbRange;
        if (range != 0) {
            --range;
        }
        lbl_80361618[set][channel].pbRange = range;
        for (i = 0; i < lbl_8034C110.voiceNum; ++i) {
            if (set == lbl_803689A8[i].midiSet && channel == lbl_803689A8[i].midi) {
                lbl_803689A8[i].pbUpperKeyRange = range;
                lbl_803689A8[i].pbLowerKeyRange = range;
            }
        }
        break;
    case 0x7f7d: {
        if (lbl_80361618[set][channel].lpfLowerFrqBoundary != 0) {
            --lbl_80361618[set][channel].lpfLowerFrqBoundary;
        }
        for (i = 0; i < lbl_8034C110.voiceNum; ++i) {
            if (set == lbl_803689A8[i].midiSet && channel == lbl_803689A8[i].midi) {
                lbl_803689A8[i].lpfLowerFrqBoundary = lbl_80361618[set][channel].lpfLowerFrqBoundary;
            }
        }
    } break;
    case 0x7f7e: {
        if (lbl_80361618[set][channel].lpfUpperFrqBoundary != 0) {
            --lbl_80361618[set][channel].lpfUpperFrqBoundary;
        }
        for (i = 0; i < lbl_8034C110.voiceNum; ++i) {
            if (set == lbl_803689A8[i].midiSet && channel == lbl_803689A8[i].midi) {
                lbl_803689A8[i].lpfUpperFrqBoundary = lbl_80361618[set][channel].lpfUpperFrqBoundary;
            }
        }
    } break;
    default:
        break;
    }
}

void fn_8025F310(u8 set, u8 channel) {
    u16 rpn;
    u32 i;
    u8 range;

    rpn = (lbl_8035D318[set][channel][100]) | (lbl_8035D318[set][channel][101] << 8);
    switch (rpn) {
    case 0:
        range = lbl_80361618[set][channel].pbRange;
        if (range < 24) {
            ++range;
        }
        lbl_80361618[set][channel].pbRange = range;
        for (i = 0; i < lbl_8034C110.voiceNum; ++i) {
            if (set == lbl_803689A8[i].midiSet && channel == lbl_803689A8[i].midi) {
                lbl_803689A8[i].pbUpperKeyRange = range;
                lbl_803689A8[i].pbLowerKeyRange = range;
            }
        }
        break;
    case 0x7f7d: {
        if (lbl_80361618[set][channel].lpfLowerFrqBoundary != 0x3fff) {
            ++lbl_80361618[set][channel].lpfLowerFrqBoundary;
        }
        for (i = 0; i < lbl_8034C110.voiceNum; ++i) {
            if (set == lbl_803689A8[i].midiSet && channel == lbl_803689A8[i].midi) {
                lbl_803689A8[i].lpfLowerFrqBoundary = lbl_80361618[set][channel].lpfLowerFrqBoundary;
            }
        }
    } break;
    case 0x7f7e: {
        if (lbl_80361618[set][channel].lpfUpperFrqBoundary != 0x3fff) {
            ++lbl_80361618[set][channel].lpfUpperFrqBoundary;
        }
        for (i = 0; i < lbl_8034C110.voiceNum; ++i) {
            if (set == lbl_803689A8[i].midiSet && channel == lbl_803689A8[i].midi) {
                lbl_803689A8[i].lpfUpperFrqBoundary = lbl_80361618[set][channel].lpfUpperFrqBoundary;
            }
        }
    } break;
    default:
        break;
    }
}

void fn_8025F534(u8 ctrl, u8 channel, u8 set, u8 value) {
    u32 i;
    u32 changed;

    if (channel == 0xff) {
        return;
    }
    if (set != 0xff) {
        switch (ctrl) {
        case 6:
            fn_8025EF0C(set, channel, value);
            changed = 1;
            break;
        case 38:
            inpSetRPNLo(set, channel, value);
            changed = 1;
            break;
        case 96:
            fn_8025F0EC(set, channel);
            changed = 1;
            break;
        case 97:
            fn_8025F310(set, channel);
            changed = 1;
            break;
        default:
            changed = lbl_8035D318[set][channel][ctrl] != (u8)(value & 0x7f);
            break;
        }
        lbl_8035D318[set][channel][ctrl] = value & 0x7f;
        if (changed) {
            for (i = 0; i < lbl_8034C110.voiceNum; ++i) {
                if (set == lbl_803689A8[i].midiSet && channel == lbl_803689A8[i].midi) {
                    lbl_803689A8[i].midiDirtyFlags = 0x7fff;
                    fn_80249E14(&lbl_803689A8[i]);
                }
            }
            lbl_8035D118[set][channel] = 0xff;
        }
    } else {
        switch (ctrl) {
        case 6:
            fn_8025EF0C(set, channel, value);
            changed = 1;
            break;
        case 38:
            inpSetRPNLo(set, channel, value);
            changed = 1;
            break;
        case 96:
            fn_8025F0EC(set, channel);
            changed = 1;
            break;
        case 97:
            fn_8025F310(set, channel);
            changed = 1;
            break;
        default:
            changed = lbl_80361A98[channel][ctrl] != (u8)(value & 0x7f);
            break;
        }
        lbl_80361A98[channel][ctrl] = value & 0x7f;
        if (changed) {
            for (i = 0; i < lbl_8034C110.voiceNum; ++i) {
                if (set == lbl_803689A8[i].midiSet && channel == lbl_803689A8[i].midi) {
                    lbl_803689A8[i].midiDirtyFlags = 0x7fff;
                    fn_80249E14(&lbl_803689A8[i]);
                }
            }
        }
    }
}

void fn_8025FA50(u8 ctrl, u8 channel, u8 set, u16 value) {
    if (channel == 0xff) {
        return;
    }
    if (ctrl < 64) {
        fn_8025F534(ctrl & 31, channel, set, value >> 7);
        fn_8025F534((ctrl & 31) + 32, channel, set, value & 0x7f);
    } else if (ctrl == 128 || ctrl == 129) {
        fn_8025F534(ctrl & 254, channel, set, value >> 7);
        fn_8025F534((ctrl & 254) + 1, channel, set, value & 0x7f);
    } else if (ctrl == 132 || ctrl == 133) {
        fn_8025F534(ctrl & 254, channel, set, value >> 7);
        fn_8025F534((ctrl & 254) + 1, channel, set, value & 0x7f);
    } else {
        fn_8025F534(ctrl, channel, set, value >> 7);
    }
}

static const u8 inpColdMIDIDefaults[134] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x7F, 0x00, 0x00, 0x40, 0x7F, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x7F, 0x7F, 0x7F, 0x7F, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x40, 0x00, 0x00, 0x00, 0x40, 0x00,
};
static const u8 inpWarmMIDIDefaults[134] = {
    0xFF, 0x00, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0x7F, 0xFF, 0xFF, 0xFF, 0xFF,
    0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF,
    0xFF, 0x00, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0x7F, 0xFF, 0xFF, 0xFF, 0xFF,
    0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF,
    0x00, 0x00, 0x00, 0x00, 0xFF, 0x00, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF,
    0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF,
    0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF,
    0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF,
    0x40, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF,
};

void fn_8025FB74(u8 ch, u8 set, u32 coldReset) {
    const u8* values;
    u8* dest;
    u32 i;

    values = coldReset ? inpColdMIDIDefaults : inpWarmMIDIDefaults;
    dest = set != 0xff ? lbl_8035D318[set][ch] : lbl_80361A98[ch];
    if (coldReset) {
        memcpy(dest, values, 134);
    } else {
        for (i = 0; i < 134; ++i) {
            if (values[i] != 0xff) {
                dest[i] = values[i];
            }
        }
    }
    fn_80260174(ch, set, 0xff);
}

u16 fn_8025FC64(u8 ctrl, u8 channel, u8 set) {
    if (channel != 0xff) {
        if (set != 0xff) {
            if (ctrl < 0x40) {
                return lbl_8035D318[set][channel][ctrl & 0x1f] << 7 | lbl_8035D318[set][channel][(ctrl & 0x1f) + 0x20];
            }
            if (ctrl < 0x46) {
                return lbl_8035D318[set][channel][ctrl] < 0x40 ? 0 : 0x3fff;
            }
            if (ctrl >= 0x60 && ctrl < 0x66) {
                return 0;
            }
            if ((ctrl == 0x80) || (ctrl == 0x81)) {
                return lbl_8035D318[set][channel][ctrl & 0xfe] << 7 | lbl_8035D318[set][channel][(ctrl & 0xfe) + 1];
            }
            if ((ctrl == 0x84) || (ctrl == 0x85)) {
                return lbl_8035D318[set][channel][ctrl & 0xfe] << 7 | lbl_8035D318[set][channel][(ctrl & 0xfe) + 1];
            }
            return lbl_8035D318[set][channel][ctrl] << 7;
        }
        if (ctrl < 0x40) {
            return lbl_80361A98[channel][ctrl & 0x1f] << 7 | lbl_80361A98[channel][(ctrl & 0x1f) + 0x20];
        }
        if (ctrl < 0x46) {
            return lbl_80361A98[channel][ctrl] < 0x40 ? 0 : 0x3fff;
        }
        if (ctrl >= 0x60 && ctrl < 0x66) {
            return 0;
        }
        if ((ctrl == 0x80) || (ctrl == 0x81)) {
            return lbl_80361A98[channel][ctrl & 0xfe] << 7 | lbl_80361A98[channel][(ctrl & 0xfe) + 1];
        }
        if ((ctrl == 0x84) || (ctrl == 0x85)) {
            return lbl_80361A98[channel][ctrl & 0xfe] << 7 | lbl_80361A98[channel][(ctrl & 0xfe) + 1];
        }
        return lbl_80361A98[channel][ctrl] << 7;
    }
    return 0;
}

CHANNEL_DEFAULTS* fn_8025FF28(u8 midi, u8 midiSet) {
    if (midiSet == 0xff) {
        return &lbl_80363C18[midi];
    }
    return &lbl_80361618[midiSet][midi];
}

void fn_8025FF6C(u8 midi, u8 midiSet) {
    CHANNEL_DEFAULTS* channelDefaults;

    channelDefaults = midiSet != 0xff ? &lbl_80361618[midiSet][midi] : &lbl_80363C18[midi];
    channelDefaults->pbRange = 2;
    channelDefaults->lpfLowerFrqBoundary = lbl_80368ACC;
    channelDefaults->lpfUpperFrqBoundary = lbl_80368AC8;
}

void fn_8025FFC8(void* destArg, u8 ctrl, s32 scale, u8 comb, u32 isVar) {
    CTRL_DEST* dest = (CTRL_DEST*)destArg;
    u8 n;

    if (comb == 0) {
        dest->numSource = 0;
    }
    if (dest->numSource < 4) {
        n = dest->numSource++;
        if (isVar == 0) {
            ctrl = fn_80260EA8(ctrl);
        } else {
            comb |= 0x10;
        }
        dest->source[n].midiCtrl = ctrl;
        dest->source[n].combine = comb;
        dest->source[n].scale = scale;
    }
}

void fn_80260060(u8 ctrl, void* dvoiceArg, void* svoiceArg) {
    u8 di;
    u8 si;

    di = ((SYNTH_VOICE*)dvoiceArg)->id;
    si = ((SYNTH_VOICE*)svoiceArg)->id;
    if (ctrl < 64) {
        lbl_80361A98[di][ctrl & 31] = lbl_80361A98[si][ctrl & 31];
        lbl_80361A98[di][(ctrl & 31) + 32] = lbl_80361A98[si][(ctrl & 31) + 32];
    } else if (ctrl == 128 || ctrl == 129) {
        lbl_80361A98[di][ctrl & 254] = lbl_80361A98[si][ctrl & 254];
        lbl_80361A98[di][(ctrl & 254) + 1] = lbl_80361A98[si][(ctrl & 254) + 1];
    } else if (ctrl == 132 || ctrl == 133) {
        lbl_80361A98[di][ctrl & 254] = lbl_80361A98[si][ctrl & 254];
        lbl_80361A98[di][(ctrl & 254) + 1] = lbl_80361A98[si][(ctrl & 254) + 1];
    } else {
        lbl_80361A98[di][ctrl] = lbl_80361A98[si][ctrl];
    }
}

void fn_80260174(u8 midi, u8 midiSet, u8 key) {
    if (midiSet != 0xff) {
        lbl_80363E58[midiSet][midi] = key;
    } else {
        lbl_80363ED8[midi] = key;
    }
}

u8 fn_802601B0(u8 midi, u8 midiSet) {
    if (midiSet != 0xff) {
        return lbl_80363E58[midiSet][midi];
    }
    return lbl_80363ED8[midi];
}

u16 fn_802601EC(SYNTH_VOICE* svoice, CTRL_DEST* inp, u8 midi, u8 midiSet) {
    u32 i;
    u32 value;
    u8 ctrl;
    s32 tmp;
    s32 vtmp;
    u32 sign;

    for (value = 0, i = 0; i < inp->numSource; ++i) {
        if (inp->source[i].combine & 0x10) {
            tmp = (svoice != 0 ? fn_802537F8((u8*)svoice, 0, inp->source[i].midiCtrl) : 0);
            goto block_18;
        }
        ctrl = inp->source[i].midiCtrl;
        if (ctrl == 128 || ctrl == 1 || ctrl == 10 || ctrl == 160 || ctrl == 161 || ctrl == 131) {
            switch (ctrl) {
            case 160:
            case 161:
                if (svoice != 0) {
                    tmp = svoice->lfo[ctrl - 160].value << 1;
                    svoice->lfoUsedByInput[ctrl - 160] = 1;
                } else {
                    tmp = 0;
                }
                break;
            default:
                tmp = fn_8025FC64(ctrl, midi, midiSet) - 0x2000;
                break;
            }
        block_18:
            tmp = (tmp * (inp->source[i].scale >> 1)) >> 15;
            tmp = CLAMP_INV(tmp, -0x2000, 0x1fff);
            switch (inp->source[i].combine & 15) {
            case 0:
                value = tmp + 0x2000;
                sign = 1;
                break;
            case 1:
                if (sign != 0) {
                    vtmp = (value - 0x2000) + tmp;
                    value = CLAMP_INV(vtmp, -0x2000, 0x1fff) + 0x2000;
                } else {
                    vtmp = value + tmp;
                    value = CLAMP(vtmp, 0, 0x3fff);
                }
                break;
            case 2:
                if (sign != 0) {
                    vtmp = (s32)((value - 0x2000) * tmp) >> 13;
                } else {
                    vtmp = (tmp * value) >> 13;
                    sign = 1;
                }
                value = CLAMP_INV(vtmp, -0x2000, 0x1fff) + 0x2000;
                break;
            case 3:
                if (sign != 0) {
                    vtmp = (value - 0x2000) - tmp;
                    value = CLAMP_INV(vtmp, -0x2000, 0x1fff) + 0x2000;
                } else {
                    vtmp = value - tmp;
                    value = CLAMP(vtmp, 0, 0x3fff);
                }
                break;
            }
        } else {
            switch (ctrl) {
            case 162:
                if (svoice != 0) {
                    tmp = svoice->orgNote << 7;
                } else {
                    tmp = 0;
                }
                break;
            case 163:
                tmp = svoice != 0 ? svoice->orgVolume >> 9 : 0;
                break;
            case 164:
                if (svoice != 0) {
                    tmp = (lbl_803689B8 - svoice->macStartTime) >> 8;
                    if (tmp > 0x3fff) {
                        tmp = 0x3fff;
                    }
                    svoice->timeUsedByInput = 1;
                } else {
                    tmp = 0;
                }
                break;
            default:
                tmp = fn_8025FC64(ctrl, midi, midiSet);
                break;
            }
            tmp = (tmp * (inp->source[i].scale >> 1)) >> 15;
            if (tmp > 0x3fff) {
                tmp = 0x3fff;
            }
            switch (inp->source[i].combine & 0xf) {
            case 0:
                value = tmp;
                sign = 0;
                break;
            case 1:
                if (sign != 0) {
                    vtmp = (value - 0x2000) + tmp;
                    value = CLAMP_INV(vtmp, -0x2000, 0x1fff) + 0x2000;
                } else {
                    value += tmp;
                    value = MIN(value, 0x3fff);
                }
                break;
            case 2:
                if (sign != 0) {
                    vtmp = (s32)(tmp * (value - 0x2000)) >> 14;
                    value = CLAMP_INV(vtmp, -0x2000, 0x1fff) + 0x2000;
                } else {
                    value = ((value * tmp) >> 0xe);
                    value = MIN(value, 0x3fff);
                }
                break;
            case 3:
                if (sign != 0) {
                    vtmp = (value - 0x2000) - tmp;
                    value = CLAMP_INV(vtmp, -0x2000, 0x1fff) + 0x2000;
                } else {
                    vtmp = value - tmp;
                    value = CLAMP(vtmp, 0, 0x3fff);
                }
                break;
            }
        }
    }
    inp->oldValue = value;
    return value;
}

static inline u16 GetInputValue(SYNTH_VOICE* svoice, CTRL_DEST* inp, u32 dirtyMask) {
    if (!(svoice->midiDirtyFlags & dirtyMask)) {
        return inp->oldValue;
    }
    svoice->midiDirtyFlags &= ~dirtyMask;
    return fn_802601EC(svoice, inp, svoice->midi, svoice->midiSet);
}

static inline u16 GetGlobalInputValue(CTRL_DEST* inp, u32 dirtyMask, u8 midi, u8 midiSet) {
    u32 ret;

    if ((ret = (dirtyMask & lbl_8035D118[midiSet][midi]) != 0) != 0) {
        lbl_8035D118[midiSet][midi] &= ~dirtyMask;
    }
    if (!ret) {
        return inp->oldValue;
    }
    return fn_802601EC(0, inp, midi, midiSet);
}

u16 fn_8026068C(void* sv) { return GetInputValue((SYNTH_VOICE*)sv, &((SYNTH_VOICE*)sv)->inpVolume, 0x1); }
u16 fn_802606D4(void* sv) { return GetInputValue((SYNTH_VOICE*)sv, &((SYNTH_VOICE*)sv)->inpPanning, 0x2); }
u16 fn_8026071C(void* sv) { return GetInputValue((SYNTH_VOICE*)sv, &((SYNTH_VOICE*)sv)->inpSurroundPanning, 0x4); }
u16 fn_80260764(void* sv) { return GetInputValue((SYNTH_VOICE*)sv, &((SYNTH_VOICE*)sv)->inpPitchBend, 0x8); }
u16 fn_802607AC(void* sv) { return GetInputValue((SYNTH_VOICE*)sv, &((SYNTH_VOICE*)sv)->inpDoppler, 0x10); }
u16 fn_802607F4(void* sv) { return GetInputValue((SYNTH_VOICE*)sv, &((SYNTH_VOICE*)sv)->inpModulation, 0x20); }
u16 fn_8026083C(void* sv) { return GetInputValue((SYNTH_VOICE*)sv, &((SYNTH_VOICE*)sv)->inpPedal, 0x40); }
u16 fn_80260884(void* sv) { return GetInputValue((SYNTH_VOICE*)sv, &((SYNTH_VOICE*)sv)->inpPreAuxA, 0x100); }
u16 fn_802608CC(void* sv) { return GetInputValue((SYNTH_VOICE*)sv, &((SYNTH_VOICE*)sv)->inpReverb, 0x200); }
u16 fn_80260914(void* sv) { return GetInputValue((SYNTH_VOICE*)sv, &((SYNTH_VOICE*)sv)->inpPreAuxB, 0x400); }
u16 fn_8026095C(void* sv) { return GetInputValue((SYNTH_VOICE*)sv, &((SYNTH_VOICE*)sv)->inpPostAuxB, 0x800); }
u16 fn_802609A4(void* sv) { return GetInputValue((SYNTH_VOICE*)sv, &((SYNTH_VOICE*)sv)->inpTremolo, 0x1000); }
u16 fn_802609EC(void* sv) { return GetInputValue((SYNTH_VOICE*)sv, &((SYNTH_VOICE*)sv)->inpFilterSwitch, 0x2000); }
u16 fn_80260A34(void* sv) { return GetInputValue((SYNTH_VOICE*)sv, &((SYNTH_VOICE*)sv)->inpFilterParameter, 0x4000); }

u16 fn_80260A7C(u8 studio, u8 index, u8 midi, u8 midiSet) {
    static u32 dirtyMask[4] = {0x80000001, 0x80000002, 0x80000004, 0x80000008};

    return GetGlobalInputValue(&lbl_8034D034[studio][index], dirtyMask[index], midi, midiSet);
}

u16 fn_80260B30(u8 studio, u8 index, u8 midi, u8 midiSet) {
    static u32 dirtyMask[4] = {0x80000010, 0x80000020, 0x80000040, 0x80000080};

    return GetGlobalInputValue(&lbl_8034CBB4[studio][index], dirtyMask[index], midi, midiSet);
}

static inline void inpResetGlobalMIDIDirtyFlags(void) {
    u32 i, j;

    for (i = 0; i < 8; ++i) {
        for (j = 0; j < 16; ++j) {
            lbl_8035D118[i][j] = 0xff;
        }
    }
}

void fn_80260BE4(u8* svoiceArg) {
    SYNTH_VOICE* svoice = (SYNTH_VOICE*)svoiceArg;
    u32 i;
    u32 s;

    if (svoice != 0) {
        svoice->inpVolume.source[0].midiCtrl = 7;
        svoice->inpVolume.source[0].combine = 0;
        svoice->inpVolume.source[0].scale = 0x10000;
        svoice->inpVolume.source[1].midiCtrl = 11;
        svoice->inpVolume.source[1].combine = 2;
        svoice->inpVolume.source[1].scale = 0x10000;
        svoice->inpVolume.numSource = 2;
        svoice->inpPanning.source[0].midiCtrl = 10;
        svoice->inpPanning.source[0].combine = 0;
        svoice->inpPanning.source[0].scale = 0x10000;
        svoice->inpPanning.numSource = 1;
        svoice->inpSurroundPanning.source[0].midiCtrl = 131;
        svoice->inpSurroundPanning.source[0].combine = 0;
        svoice->inpSurroundPanning.source[0].scale = 0x10000;
        svoice->inpSurroundPanning.numSource = 1;
        svoice->inpPitchBend.source[0].midiCtrl = 128;
        svoice->inpPitchBend.source[0].combine = 0;
        svoice->inpPitchBend.source[0].scale = 0x10000;
        svoice->inpPitchBend.numSource = 1;
        svoice->inpModulation.source[0].midiCtrl = 1;
        svoice->inpModulation.source[0].combine = 0;
        svoice->inpModulation.source[0].scale = 0x10000;
        svoice->inpModulation.numSource = 1;
        svoice->inpPedal.source[0].midiCtrl = 64;
        svoice->inpPedal.source[0].combine = 0;
        svoice->inpPedal.source[0].scale = 0x10000;
        svoice->inpPedal.numSource = 1;
        svoice->inpPortamento.source[0].midiCtrl = 65;
        svoice->inpPortamento.source[0].combine = 0;
        svoice->inpPortamento.source[0].scale = 0x10000;
        svoice->inpPortamento.numSource = 1;
        svoice->inpPreAuxA.numSource = 0;
        svoice->inpReverb.source[0].midiCtrl = 91;
        svoice->inpReverb.source[0].combine = 0;
        svoice->inpReverb.source[0].scale = 0x10000;
        svoice->inpReverb.numSource = 1;
        svoice->inpPreAuxB.numSource = 0;
        svoice->inpPostAuxB.source[0].midiCtrl = 93;
        svoice->inpPostAuxB.source[0].combine = 0;
        svoice->inpPostAuxB.source[0].scale = 0x10000;
        svoice->inpPostAuxB.numSource = 1;
        svoice->inpDoppler.source[0].midiCtrl = 132;
        svoice->inpDoppler.source[0].combine = 0;
        svoice->inpDoppler.source[0].scale = 0x10000;
        svoice->inpDoppler.numSource = 1;
        svoice->inpTremolo.numSource = 0;
        svoice->inpFilterSwitch.source[0].midiCtrl = 0x4f;
        svoice->inpFilterSwitch.source[0].combine = 0;
        svoice->inpFilterSwitch.source[0].scale = 0x10000;
        svoice->inpFilterSwitch.numSource = 1;
        svoice->inpFilterParameter.source[0].midiCtrl = 0x1f;
        svoice->inpFilterParameter.source[0].combine = 0;
        svoice->inpFilterParameter.source[0].scale = 0x10000;
        svoice->inpFilterParameter.numSource = 1;
        svoice->midiDirtyFlags = 0x7fff;
        svoice->lfoUsedByInput[0] = 0;
        svoice->lfoUsedByInput[1] = 0;
        svoice->timeUsedByInput = 0;
    } else {
        for (s = 0; s < 8; ++s) {
            for (i = 0; i < 4; ++i) {
                lbl_8034D034[s][i].numSource = 0;
                lbl_8034CBB4[s][i].numSource = 0;
            }
        }
        inpResetGlobalMIDIDirtyFlags();
    }
    lbl_80368ACC = 80;
    lbl_80368AC8 = 16000;
}

static inline u8 inpTranslateExCtrlInline(u8 ctrl) {
    switch (ctrl) {
    case 0x80:
        ctrl = 0x80;
        break;
    case 0x81:
        ctrl = 0x82;
        break;
    case 0x82:
        ctrl = 0xa0;
        break;
    case 0x83:
        ctrl = 0xa1;
        break;
    case 0x84:
        ctrl = 0x83;
        break;
    case 0x85:
        ctrl = 0x84;
        break;
    case 0x86:
        ctrl = 0xa2;
        break;
    case 0x87:
        ctrl = 0xa3;
        break;
    case 0x88:
        ctrl = 0xa4;
        break;
    }
    return ctrl;
}

u8 fn_80260EA8(u8 ctrl) {
    return inpTranslateExCtrlInline(ctrl);
}

u16 fn_80260F18(void* svoiceArg, u8 ctrl) {
    SYNTH_VOICE* svoice = (SYNTH_VOICE*)svoiceArg;
    u16 v;

    switch (inpTranslateExCtrlInline(ctrl)) {
    case 160:
        v = (svoice->lfo[0].value << 1) + 0x2000;
        break;
    case 161:
        v = (svoice->lfo[1].value << 1) + 0x2000;
        break;
    default:
        v = svoice->midi != 0xff ? fn_8025FC64(ctrl, svoice->midi, svoice->midiSet) : 0;
        break;
    }
    return v;
}

void fn_80261014(u8* svoiceArg, u8 ctrl, s16 v) {
    SYNTH_VOICE* svoice = (SYNTH_VOICE*)svoiceArg;

    v = v < 0 ? 0 : v > 0x3fff ? 0x3fff : v;
    switch (inpTranslateExCtrlInline(ctrl)) {
    case 161:
    case 160:
        break;
    default:
        if (svoice->midi != 0xff) {
            fn_8025FA50(ctrl, svoice->midi, svoice->midiSet, v);
        }
        break;
    }
}

#pragma cplusplus reset
#pragma dont_inline reset

}
