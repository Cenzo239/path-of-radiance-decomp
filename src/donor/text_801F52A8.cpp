#pragma readonly_strings on
#pragma pool_strings on
#include <dolphin/types.h>
#include "game/record/pad_record.h"
#include "game/record/message_box.h"
#include "game/record/gba_client_header.h"
#include "game/record/clip_box.h"
#include "game/record/jb_seq_node.h"
#include "game/record/joy_boot_node.h"
#include "game/system_data_record.h"

#define GAME_GAMESTRINGS_H
#pragma push
#pragma force_active off
static const char* s_languageNames[] = { "日本語", "English", "German", "French", "Spanish", "Italian", "Dutch" };
#pragma pop
#include "game/ownernames.h"
#include "game/render/Prim2D_colour_flip.h"
#include "game/render/Prim2D_dispatch.h"
#include "game/render/Prim2D_quad_corners.h"
#include "game/render/gfx_set_quad_rect.h"
#include "game/render/Prim2D_state.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/render/Prim2D_transform.h"
#include "game/save/card_close_delete.h"
#include "game/save/card_make_room.h"
#include "game/save/card_work.h"
#include "game/sound/sound_cue_manager.h"
#include "game/system/resident_flags.h"
#include "game/ui/rect_node.h"
#include "sdk/dolphin/gba/GBA_init.h"
#include "sdk/dolphin/gx/GXTransform_scissor.h"
#include "sdk/dolphin/dvd/dvd.h"

extern "C" {

extern void* lbl_803683F4;

extern u32 lbl_8029B068[30];
extern u32 lbl_8029B0E0[46];
extern u32 lbl_803682F0[2];

#include "game/alloc.h"
void* fn_8000CAF0(void* descriptor, void* target);
void* fn_8000CAA0(void* desc, void* target);
void fn_801E3118(void* out, void* owner, u32 slot);
void fn_8005C7C8(void* name);
void fn_800C4588(void* data);
void fn_8000C188(void* node);
void fn_801F52A8(void*, ClipBox* clipBox);
void* MemAlloc(s32 p, void* file, s32 line);
void fn_8000BF00(void* key);
void fn_801DDAC8(void* messageBox);
void fn_801DCD3C(MessageBox* self);
void fn_8000C070(void* node, u8 label);
void fn_8000A174(s32 texture, u16 flags);

void* fn_8000E0E4(void*);
void fn_801DDBA8(void* box, void* text, u8 prompt, u8 face, s32 kind);
s32 GBAGetStatus(void* chan, void* arg4);
s32 GBAReset(void* chan, void* arg4);
u32 SIProbe(s32 chan);
void* memset(void*, s32, s32);

s32 GBAWrite(void* chan, void* arg4, void* arg5);
s32 GBAJoyBootAsync(void* chan, void* paletteColor, s32 paletteSpeed, void* programp, void* length, void* status, void* callback);
s32 GBAGetProcessStatus(void* chan, void* out);
s32 GBARead(void* chan, void* arg4, void* arg5);
void ConsolePrintf(const char*, ...);
void fn_801F6164(s32, s32);
void* fn_8000C0C0(void* key);
void* fn_8005C84C(void* p);
s32 fn_8005C268(void* name);
extern u8 lbl_803683F8;
extern u8 lbl_803683F9[7];
extern void* lbl_803683F0;
extern const f32 lbl_8036B908;
extern SystemData lbl_80331FB8;
extern void* lbl_80367240;

void fn_801F6260(JoyBootNode* joyBoot);
void fn_801F6294(JoyBootNode* node);
void fn_801F6170(JoyBootNode* self);
void fn_801F60B0(JoyBootNode* node);
void fn_801F5FE0(JoyBootNode* node);
void fn_801F5F58(JoyBootNode* joyBoot);
void fn_801F5E74(JoyBootNode* node);
void fn_801F5DD0(JoyBootNode* node);
void fn_801F5D14(JoyBootNode* node);
void fn_801F5D08(JoyBootNode* node);
void fn_801F5C04(JbSeqNode* self);
void fn_801F5BB0(JbSeqNode* jbSeq);
void fn_801F5C88(JbSeqNode* jbSeq);
void fn_801F5BAC(void);
void fn_801F5AEC(JbSeqNode* node);
void fn_801F5CDC(void);
void fn_801F5A28(JbSeqNode* self);
void fn_801F5830(u8* node);
void fn_801F5544(JbSeqNode* self);
void fn_801F5518(void* owner);
void fn_801F5484(JbSeqNode* jbSeq);
void fn_801F53E0(JbSeqNode* jbSeq);
void fn_801F5374(JbSeqNode* jbSeq);
void fn_801F5308(JbSeqNode* jbSeq);

u32 lbl_8029B068[30] = {
    0x00002003, (u32)"E_JoyBoot",
    0x54911001,
    0x00002004, (u32)fn_801F6260,
    0x0000200F, (u32)fn_801F6294,
    0x00011001,
    0x0000201A, (u32)fn_801F6170,
    0x0000201A, (u32)fn_801F60B0,
    0x0000201A, (u32)fn_801F5FE0,
    0x0000200F, (u32)fn_801F5F58,
    0x0000201A, (u32)fn_801F5E74,
    0x00001001,
    0x0000201A, (u32)fn_801F5DD0,
    0x0000201A, (u32)fn_801F5D14,
    0x0000100C,
    0x00021001,
    0x0000200F, (u32)fn_801F5D08,
    0x00031001,
    0x0000100B,
    0x00000000,
};

u32 lbl_8029B0E0[46] = {
    0x00002003, (u32)"E_JBSeq",
    0x0000200F, (u32)fn_801F5C04,
    0x00002004, (u32)fn_801F5BB0,
    0x00002005, (u32)fn_801F5C88,
    0x00022102, 0x0000010A,
    0x00001104,
    0x00001001,
    0x0000200F, (u32)fn_801F5BAC,
    0x0000201A, (u32)fn_801F5AEC,
    0x001E100A,
    0x0000200F, (u32)fn_801F5CDC,
    0x0000201A, (u32)fn_801F5A28,
    0x0000201A, (u32)fn_801F5830,
    0x0000200F, (u32)fn_801F5544,
    0x0000200F, (u32)fn_801F5518,
    0x0000100A,
    0x0000200F, (u32)fn_801F5484,
    0x0000100A,
    0x0000200F, (u32)fn_801F53E0,
    0x004B1001,
    0x0000201A, (u32)fn_801F5374,
    0x0000100C,
    0x00591001,
    0x0000201A, (u32)fn_801F5308,
    0x0000100C,
    0x00631001,
    0x00032102, 0x0000010A,
    0x00001104,
    0x00000000,
};

void fn_801F52A8(void* unused, ClipBox* clipBox) {
    GXSetScissor(clipBox->x, clipBox->y,
                 clipBox->width, clipBox->height);
}

void fn_801F52DC(void* parent) {
    fn_8000CAA0(lbl_8029B0E0, parent);
}

void fn_801F5308(JbSeqNode* jbSeq) {
    PadRecord* pad = (PadRecord*)lbl_80367240;
    u32 held = pad->buttons;
    u32 pressed = held & (pad->prevButtons ^ held);

    if ((pressed & 0x100) != 0) {
        fn_801475FC((void*)"SFX_SYS_SELECT1", 0x64);
        jbSeq->box->state = 0xc8;
        fn_8000C188(jbSeq);
    }
}

void fn_801F5374(JbSeqNode* jbSeq) {
    PadRecord* pad = (PadRecord*)lbl_80367240;
    u32 held = pad->buttons;
    u32 pressed = held & (pad->prevButtons ^ held);

    if ((pressed & 0x100) != 0) {
        fn_801475FC((void*)"SFX_SYS_SELECT1", 0x64);
        jbSeq->box->state = 0xc8;
        fn_8000C188(jbSeq);
    }
}

void fn_801F53E0(JbSeqNode* jbSeq) {
    fn_801E2594(lbl_803682F0);
    if (fn_800EB774() == 0) {
        fn_801DDBA8((void*)jbSeq->box,
                          fn_8000E0E4((void*)"MGBA_SAVE_OK"), 0, 0, 0);
    } else {
        fn_801475FC((void*)"SFX_SYS_GBA_ERROR1", 0x64);
        fn_801DDBA8((void*)jbSeq->box,
                          fn_8000E0E4((void*)"MGBA_SAVE_FAULT"), 0, 1, 0);
    }
}

void fn_801F5484(JbSeqNode* jbSeq) {
    if (fn_800EB774() == 0) {
        fn_801DFE60(lbl_803682F0, jbSeq);
    } else {
        fn_801E2594(lbl_803682F0);
        fn_801475FC((void*)"SFX_SYS_GBA_ERROR1", 0x64);
        fn_801DDBA8((void*)jbSeq->box,
                          fn_8000E0E4((void*)"MGBA_SAVE_FAULT"), 0, 1, 0);
        fn_8000C070(jbSeq, 0x4b);
    }
}

void fn_801F5518(void* owner) {
    fn_801E3118(lbl_803682F0, owner, 1);
}

void fn_801F5544(JbSeqNode* self) {
    JoyBootNode* link;
    s32 state;
    s32 code;

    link = (JoyBootNode*)fn_8000C0C0(lbl_8029B068);
    if (link == 0) {
        state = 0;
    } else {
        state = link->state;
    }

    if (state == 4) {
        fn_801475FC((void*)"SFX_SYS_GBA_ERROR1", 0x64);
        fn_801DDBA8(
            (void*)self->box,
            fn_8000E0E4((void*)"MGBA_ERR_CONNECT"), 0, 1, 0);
        fn_8000C070(self, 0x59);
    } else {
        link = (JoyBootNode*)fn_8000C0C0(lbl_8029B068);
        if (link == 0) {
            code = -1;
        } else {
            code = (s32)link->received;
        }

        switch (code) {
        case 0x4146454a:
            fn_801475FC((void*)"SFX_SYS_GBA_OK1", 0x64);
            fn_801DDBA8(
                (void*)self->box,
                fn_8000E0E4((void*)"MGBA_OK_GBA1"), 0, 0, 0);
            lbl_80331FB8.flags = lbl_80331FB8.flags | 0x8;
            break;

        case 0x41453745:
        case 0x41453758:
        case 0x41453759:
        case 0x4145374a:
            fn_801475FC((void*)"SFX_SYS_GBA_OK1", 0x64);
            fn_801DDBA8(
                (void*)self->box,
                fn_8000E0E4((void*)"MGBA_OK_GBA2"), 0, 0, 0);
            lbl_80331FB8.flags = lbl_80331FB8.flags | 0x10;
            break;

        case 0x42453845:
        case 0x4245384a:
        case 0x42453850:
            fn_801475FC((void*)"SFX_SYS_GBA_OK1", 0x64);
            fn_801DDBA8(
                (void*)self->box,
                fn_8000E0E4((void*)"MGBA_OK_GBA3"), 0, 0, 0);
            lbl_80331FB8.flags = lbl_80331FB8.flags | 0x20;
            break;

        case 0:
            fn_801475FC((void*)"SFX_SYS_GBA_ERROR1", 0x64);
            fn_801DDBA8(
                (void*)self->box,
                fn_8000E0E4((void*)"MGBA_ERR_EMPTY"), 0, 1, 0);
            fn_8000C070(self, 0x59);
            break;

        default:
            fn_801475FC((void*)"SFX_SYS_GBA_ERROR1", 0x64);
            fn_801DDBA8(
                (void*)self->box,
                fn_8000E0E4((void*)"MGBA_ERR_DIFFERENT"), 0, 1, 0);
            fn_8000C070(self, 0x59);
            break;
        }
    }
    fn_8000BF00(lbl_8029B068);
}

#pragma opt_common_subs off
void fn_801F5830(u8* node) {
    u8* self = node;
    u8 pct = *(s8*)((u8*)fn_8000C0C0(lbl_8029B068) + 0x4a);
    JoyBootNode* link;
    s32 state;

    if ((*(s16*)(void*)((JbSeqNode*)self)->box & 1) == 0) {
        fn_801DDBA8((void*)((JbSeqNode*)self)->box,
                          fn_8000E0E4((void*)"MGBA_CONNECT"),
                          0, 0, 0);
    }
    if (pct != 0) {
        fn_8000A258();
        fn_80009D74(154.0f, 292.0f, 0.0f,
                                   1.0f);
        fn_8000A174(0, 0x10);
        fn_8000A248();
        fn_80007898(1);
        fn_800077D8(0.0f, 0.0f, 300.0f, 10.0f);
        fn_800076AC(0x64, 0x64, 0x64, 0xff);
        fn_80007884();
        fn_8000A258();
        fn_80009C0C((-1.0f));
        fn_8000A248();
        fn_80007898(1);
        fn_800077D8(0.0f, 0.0f, (f32)(s32)(pct * 3),
                       10.0f);
        fn_800076AC(0, 0xff, 0, 0xff);
        fn_80007884();
    } else {
        ((JbSeqNode*)self)->counter = ((JbSeqNode*)self)->counter + 1;
        if (((JbSeqNode*)self)->counter > 0xf0) {
            fn_801475FC((void*)"SFX_SYS_GBA_ERROR1", 0x64);
            fn_801DDBA8(
                (void*)((JbSeqNode*)self)->box,
                fn_8000E0E4((void*)"MGBA_ERR_CONNECT"), 0, 1, 0);
            fn_8000C070(self, 0x59);
            fn_8000BF00(lbl_8029B068);
        }
        return;
    }

    link = (JoyBootNode*)fn_8000C0C0(lbl_8029B068);
    if (link == 0) {
        state = 0;
    } else {
        state = link->state;
    }
    if (state == 3 || state == 4) {
        ((JbSeqNode*)self)->box->state = 0xc8;
        fn_8000C188(self);
    }
}
#pragma opt_common_subs reset

void fn_801F5A28(JbSeqNode* self) {
    JoyBootNode* link = (JoyBootNode*)fn_8000C0C0(lbl_8029B068);
    s32 state;

    if (link == 0) {
        state = 0;
    } else {
        state = link->state;
    }
    if (state == 2) {
        self->counter = 0;
        self->box->state = 0xc8;
        fn_8000C188(self);
    } else {
        PadRecord* pad = (PadRecord*)lbl_80367240;
        u32 held = pad->buttons;
        u32 pressed = held & (pad->prevButtons ^ held);

        if ((pressed & 0x200) != 0) {
            fn_801475FC((void*)"SFX_SYS_CANCEL1", 0x64);
            self->box->state = 0xc8;
            fn_8000C070(self, 0);
            fn_8000BF00(lbl_8029B068);
        }
    }
}

void fn_801F5AEC(JbSeqNode* node) {
    JbSeqNode* self = node;
    PadRecord* pad = (PadRecord*)lbl_80367240;
    u32 held = pad->buttons;
    u32 pressed = held & (pad->prevButtons ^ held);

    if ((pressed & 0x100) != 0) {
        fn_801475FC((void*)"SFX_SYS_SELECT1", 0x64);
        fn_801DDBA8((void*)self->box,
                          fn_8000E0E4((void*)"MGBA_TRY"), 0, 0, 0);
        fn_8000C188(self);
    } else if ((pressed & 0x200) != 0) {
        fn_801475FC((void*)"SFX_SYS_CANCEL1", 0x64);
        self->box->state = 0xc8;
        fn_8000C070(self, 0x63);
    }
}

void fn_801F5BAC(void) {
}

void fn_801F5BB0(JbSeqNode* jbSeq) {
    void* work = (void*)jbSeq->box;

    if (work != 0) {
        fn_800C4588(work);
        jbSeq->box = 0;
    }
    fn_80109020(0);
    fn_8000BF00(lbl_8029B068);
}

void fn_801F5C04(JbSeqNode* self) {
    MessageBox* work;

    *(void**)&self->box = MemAlloc(0x1ea, (void*)"", 0);
    work = (MessageBox*)self->box;
    memset(work, 0, 0x1ea);
    work->state = 0;
    work->flags = 0;
    work->timer = 0;
    fn_80109180((void*)"RID_接続EN", self);
}

void fn_801F5C88(JbSeqNode* jbSeq) {
    fn_8000A258();
    fn_80009D74(0.0f, 0.0f, lbl_8036B908,
                               1.0f);
    fn_8000A248();
    fn_801DDAC8((void*)jbSeq->box);
    fn_801DCD3C(jbSeq->box);
}

void fn_801F5CDC(void) {
    fn_8000CAF0(lbl_8029B068, (void*)0x3);
}

void fn_801F5D08(JoyBootNode* node) {
    node->state = 4;
}

void fn_801F5D14(JoyBootNode* node) {
    JoyBootNode* self = node;
    u8 status;

    if (GBAGetStatus((void*)self->channel, (u8*)&self->gbaStatus) != 0) {
        goto again;
    }
    status = self->gbaStatus;
    if ((status & 0x30) == 0x30) {
        goto ready;
    }
again:
    fn_8000C070(self, 2);
    return;

ready:
    if (status != 0x38) {
        return;
    }
    GBARead((void*)self->channel, (u8*)&self->received, (u8*)&self->gbaStatus);
    ConsolePrintf("ReceivedData=%08X\n", self->received);
    if (self->received == 0xffffffffu) {
        goto done;
    }
    fn_8000C070(self, 3);
    self->state = 3;
    return;

done:
    fn_8000C188(self);
}

void fn_801F5DD0(JoyBootNode* node) {
    JoyBootNode* self = node;
    u8 status;

    if (GBAGetStatus((void*)self->channel, (u8*)&self->gbaStatus) != 0) {
        goto again;
    }
    status = self->gbaStatus;
    if ((status & 0x30) == 0x30) {
        goto ready;
    }
again:
    fn_8000C070(self, 2);
    return;

ready:
    if ((status & 2) != 0) {
        return;
    }
    if (GBAWrite((void*)self->channel, (u8*)&self->sent, (u8*)&self->gbaStatus) != 0) {
        goto stalled;
    }
    if ((self->gbaStatus & 0x30) == 0x30) {
        goto done;
    }
stalled:
    fn_8000C070(self, 2);
    return;

done:
    fn_8000C188(self);
}

void fn_801F5E74(JoyBootNode* node) {
    JoyBootNode* self = node;
    u8* key;

    self->frames = self->frames + 1;
    if (self->frames > 0xf0) {
        fn_8000C070(self, 2);
        return;
    }
    if (GBAGetStatus((void*)self->channel, (u8*)&self->gbaStatus) != 0) {
        return;
    }
    if (self->gbaStatus != 0x20) {
        return;
    }
    if (GBAWrite((void*)self->channel, lbl_803683F0, (u8*)&self->gbaStatus) != 0) {
        return;
    }
    GBAGetStatus((void*)self->channel, (u8*)&self->gbaStatus);
    if (self->gbaStatus != 0x30) {
        return;
    }
    key = (u8*)lbl_803683F0;
    ConsolePrintf("Sent InitialCode=%c%c%c%c\n", *(s8*)(key + 0), *(s8*)(key + 1),
                *(s8*)(key + 2), *(s8*)(key + 3));
    fn_8000C188(self);
    self->frames = 0;
}

void fn_801F5F58(JoyBootNode* joyBoot) {
    u8* key = (u8*)lbl_803683F0;
    u32 packed = joyBoot->received;

    if ((packed >> 24) == (u32)(s8)key[0] &&
        ((packed >> 16) & 0xff) == (u32)(s8)key[1] &&
        ((packed >> 8) & 0xff) == (u32)(s8)key[2] &&
        (packed & 0xff) == (u32)(s8)key[3]) {
        joyBoot->received = -1;
    } else {
        fn_8000C070(joyBoot, 2);
    }
}

void fn_801F5FE0(JoyBootNode* node) {
    JoyBootNode* self = node;
    u32 word;

    self->frames = self->frames + 1;
    if (self->frames > 0xf0) {
        fn_8000C070(self, 2);
        return;
    }
    if (GBAReset((void*)self->channel, (u8*)&self->gbaStatus) != 0) {
        return;
    }
    if (GBAGetStatus((void*)self->channel, (u8*)&self->gbaStatus) != 0) {
        return;
    }
    if (self->gbaStatus != 0x28) {
        return;
    }
    if (GBARead((void*)self->channel, (u8*)&self->received, (u8*)&self->gbaStatus) != 0) {
        return;
    }
    word = self->received;
    ConsolePrintf("Received InitialCode=%c%c%c%c (0x%08X)\n", word >> 24,
                (word >> 16) & 0xff, (word >> 8) & 0xff, word & 0xff, word);
    self->frames = 0;
    fn_8000C188(self);
}

void fn_801F60B0(JoyBootNode* node) {
    JoyBootNode* self = node;
    s32 busy;

    if (self->bootResult == 0) {
        fn_8000C188(self);
        self->frames = 0;
        self->percent = 0x64;
        return;
    }
    self->state = 2;
    lbl_803683F4 = (u8*)self;
    GBAJoyBootAsync((void*)self->channel, (void*)self->channel, 1,
                (void*)self->image, (void*)self->size, (u8*)&self->gbaStatus,
                fn_801F6164);
    busy = GBAGetProcessStatus((void*)self->channel, (u8*)&self->percent);
    self->frames = self->frames + 1;
    if (self->frames > 0xf0 && busy == 0) {
        fn_8000C070(self, 1);
    }
}

void fn_801F6164(s32 chan, s32 result) {
    ((JoyBootNode*)lbl_803683F4)->bootResult = result;
}

static inline s32 linkChannel(s32 i) {
    s32 channels[4] = {0, 1, 2, 3};
    return channels[i];
}

static inline void linkChannelFind(JoyBootNode* self) {
    s32 i;

    for (i = 0; i < 4; i++) {
        if (SIProbe(linkChannel(i)) == 0x40000) {
            self->channel = linkChannel(i);
            self->bootResult = 2;
            self->frames = 0;
            fn_8000C188(self);
            break;
        }
    }
}

void fn_801F6170(JoyBootNode* self) {
    self->state = 1;
    linkChannelFind(self);
}

void fn_801F6260(JoyBootNode* joyBoot) {
    joyBoot->state = 0;
    fn_8005C7C8((void*)"client.bin");
}

void fn_801F6294(JoyBootNode* node) {
    JoyBootNode* self = node;
    u8* stamp;
    s32 room;
    s32 sum;
    long i;
    u8* work;

    if (*(s8*)&lbl_803683F9[0] == 0) {
        lbl_803683F8 = 0;
        lbl_803683F9[0] = 1;
    }
    if (lbl_803683F8 == 0) {
        GBAInit();
        lbl_803683F8 = 1;
    }

    *(void**)&self->image = fn_8005C84C((void*)"client.bin");
    room = fn_8005C268((void*)"client.bin");
    if (room < 0xe400) {
        room = 0xe400;
    }
    self->size = room;
    self->frames = 0;
    self->percent = 0;
    self->state = 0;
    fn_8005C4C4((void*)"client.bin", 4);

    stamp = (u8*)DVDGetCurrentDiskID();
    lbl_803683F0 = stamp;
    work = self->image;
    ((GbaClientHeader*)work)->gameCode[0] = stamp[0];
    ((GbaClientHeader*)work)->gameCode[1] = stamp[1];
    ((GbaClientHeader*)work)->gameCode[2] = stamp[2];
    ((GbaClientHeader*)work)->gameCode[3] = stamp[3];

    sum = 0xe7;
    for (i = 0xa0; i < 0xbd; i++) {
        sum = sum - work[i];
    }
    work[i] = (u8)sum;
}

void* operator new(unsigned long size);

}
