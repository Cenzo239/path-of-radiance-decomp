#pragma force_active on
#include <dolphin/types.h>
#include "game/record/draw_list.h"
#include "game/record/draw_text_record.h"
#include <dolphin/gxvert.h>

extern "C" s32 fn_80010B78(u8* text, float scale, s32 font);

extern u32 lbl_80367140;
extern u8 lbl_80366DA4[4];

#include "game/alloc.h"

extern "C" {

#pragma dont_inline on

extern "C" asm u32 fn_80006AF4(u32* p) {

    nofralloc
    addi    r3, r3, -4
    li      r4, 0x1c
    li      r11, 0
    mtctr   r4
next:
    lwzu    r12, 4(r3)
    add     r11, r11, r12
    bdnz    next
    addi    r3, r11, 0
    blr

}

#pragma dont_inline off

static inline u8* gfxTextRecord(void) {
    return *(u8**)(((DrawList*)lbl_80367140)->stateNodes + 0x4);
}

static inline void gfxTextPlace(f32 x, f32 y) {
    DrawTextRecord* d = (DrawTextRecord*)(*(u8**)(*(u32*)((u8*)lbl_80367140 + 0xc) + 4));

    d->x = x;
    d->y = y;
}

static inline void gfxTextAppend(u8* text) {
    DrawList* sys = (DrawList*)lbl_80367140;
    char* dst;
    DrawTextRecord* node = (DrawTextRecord*)(((u8**)(u32)sys->stateNodes)[1]);
    char* s = (char*)text;
    u32 len = 1;

    if (!s)
        s = (char*)lbl_80366DA4;
    while (*s++)
        len++;
    s -= len;
    len = (len + 3) & 0xfc;
    if (len > 0xd4)
        len = 0xd4;
    dst = (char*)sys->cursor;
    *(u32*)&sys->cursor = (u32)dst + len;
    while (*s)
        *dst++ = *s++;
    *dst = 0;
    node->head.size += (u8)len;
    node->colour2[0] = node->head.colour[0];
    node->colour2[1] = node->head.colour[1];
    node->colour2[2] = node->head.colour[2];
    node->colour2[3] = node->head.colour[3];
}

static inline s32 textAlignedLeft(u8* text, s32 x, s32 align) {
    s32 left = x;
    s32 width = fn_80010B78(text, *(f32*)(gfxTextRecord() + 0x1c), -1);

    switch (align) {
    case 0:
        left = x - width;
        break;
    case 1:
        break;
    case 2:
        left = x - width / 2;
        break;
    }
    return left;
}

void fn_80006B18(s32 x, s32 y, s32 align, u8 sign, s32 value) {
    u8 buf[16];
    s32 start = 0;
    s32 digits = 0;
    s32 i;

    do {
        if (sign) {
            if (value < 0) {
                value *= -1;
                buf[0] = '-';
            } else {
                buf[0] = '+';
            }
            start = 1;
        } else if (value < 0) {
            buf[0] = '-';
            buf[1] = '-';
            buf[2] = 0;
            break;
        }

        do {
            buf[start + digits] = value % 10 + '0';
            digits++;
            value /= 10;
        } while (value != 0);
        for (i = 0; i < digits >> 1; i++) {
            u8 c = buf[start + i];

            buf[start + i] = buf[start + digits - 1 - i];
            buf[start + digits - 1 - i] = c;
        }
        buf[start + digits] = 0;
    } while (0);

    gfxTextPlace((f32)textAlignedLeft(buf, x, align), (f32)y);
    gfxTextAppend(buf);
}

void fn_8000A388(u32 key, void (*callback)(void*, void*), void* arg);

s32 fn_80010B78(u8* text, float scale, s32 font);

}
