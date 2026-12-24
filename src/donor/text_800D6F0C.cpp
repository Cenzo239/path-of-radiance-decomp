#pragma force_active on
#include <dolphin/types.h>
#include "game/record/pad_record.h"
#include "game/record/scene_button_fields.h"
#include "game/battle/battle_scene.h"
#include "game/battle/scene_effect_node.h"
#include "game/battle/scene_list_box_items.h"
#include "game/battle/scene_widget_input.h"
#include "game/debug/child_look_up_by_name.h"
#include "game/debug/tool_desktop_flags.h"
#include "game/debug/tool_weapon_name_table.h"
#include "game/menu/list_menu_access.h"
#include "game/system/str_dtor.h"
#include "game/system/str_from_c_string.h"
#include "game/system/std_string_copy_ctor_and_vector_insert.h"
#include "game/class/board_window_cmd.h"
#include "game/record/board_view_window_fields.h"

extern "C" void fn_800D7254(BoardWindowFields* boardWindow, u32, u32, u32);
extern "C" void fn_800D74FC(void* window);
extern "C" void fn_800D7564(BoardWindowFields* p);
extern "C" void fn_800D758C(void*);
extern "C" void fn_800D75C4(BoardWindowFields* boardWindow);
extern "C" void* fn_800D764C(void* window, void* pane, void* x, void* y, void* resource, void* name);
extern "C" void fn_800FEC9C(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FEFD4(void**, void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FF0D4(void**, void**, s32 (*)(void*, void*));

#include "game/alloc.h"
#include "game/class/scene_panel.h"
#include "game/record/board_window_fields.h"

extern u32 lbl_80367240;
extern u32 lbl_80367898;
extern u32 lbl_803678A8;

extern u8 lbl_80270F68[];
extern u8 lbl_8028DDB8[];

#pragma dont_inline on

void* operator new(unsigned long size);

struct RBNode {
      RBNode* left;
      RBNode* right;
      u32 up;
};

extern "C" s32 fn_800D6F0C(void) {
    fn_800D758C((void*)lbl_80367898);
    return 0x0;
}

extern "C" s32 fn_800D6F34(void) {
    fn_800D75C4((BoardWindowFields*)lbl_803678A8);
    fn_800D758C((void*)lbl_80367898);
    s32 b = fn_8011C9E4(((BoardViewWindowFields*)lbl_80367898)->lightBox) != 0;
    fn_800DAAC0(fn_800DC3B0(((BoardViewWindowFields*)lbl_80367898)->classList), b);
    fn_800DA2CC((void*)lbl_803678A8);
    return 0;
}

extern "C" void fn_800D6FA4(void* boardViewWindow, void* text) {
    u8 buf[0xc];
    fn_800C9B6C(buf, text);
    fn_800DC518(((BoardViewWindowFields*)boardViewWindow)->classList, buf, 0);
    fn_800C9A60(buf, -1);
}

extern "C" void fn_800D6FF0(void* window, void* held, void* pressed, void* dpad) {
    fn_800D7254((BoardWindowFields*)window, (u32)held, (u32)pressed, (u32)dpad);
    ((SceneListBox*)((BoardViewWindowFields*)window)->classList)->scroll(held, pressed, dpad);
}

extern "C" void* fn_800D7060(BoardViewWindowFields* boardViewWindow, void* pane, void* x, void* y) {
    u8 base[12];
    u8 path[12];
    u8 ext[12];
    u8 nmA[12];
    u8 nmB[12];
    u8 nmC[12];
    u8 nmD[12];
    u8 a0[4];
    u8 a1[4];
    u8 a2[4];
    u8 a3[4];
    u8 a4[4];
    u8 a5[4];
    void* slot;

    fn_800C9ABC(base, lbl_80270F68, a0);
    fn_800CB90C(path, base, (char*)((u8*)lbl_80270F68 + 0x7));
    fn_800C9ABC(ext, (u8*)lbl_80270F68 + 0x10, a1);
    fn_800D764C(boardViewWindow, pane, x, y, path, ext);
    fn_800C9A60(ext, -1);
    fn_800C9A60(path, -1);
    fn_800C9A60(base, -1);
    boardViewWindow->base.vtable = (void*)lbl_8028DDB8;
    fn_800C9ABC(nmA, (u8*)lbl_80270F68 + 0x15, a2);
    boardViewWindow->classList = fn_800D75FC(boardViewWindow, nmA);
    fn_800C9A60(nmA, -1);
    fn_800C9ABC(nmB, (u8*)lbl_80270F68 + 0x1f, a3);
    boardViewWindow->lightBox = fn_800D75FC(boardViewWindow, nmB);
    fn_800C9A60(nmB, -1);
    fn_800C9ABC(nmC, (u8*)lbl_80270F68 + 0x28, a4);
    slot = fn_800D75FC(boardViewWindow, nmC);
    boardViewWindow->okBtn = slot;
    boardViewWindow->base.confirm = slot;
    fn_800C9A60(nmC, -1);
    fn_800C9ABC(nmD, (u8*)lbl_80270F68 + 0x2e, a5);
    slot = fn_800D75FC(boardViewWindow, nmD);
    boardViewWindow->cancelBtn = slot;
    boardViewWindow->base.cancel = slot;
    fn_800C9A60(nmD, -1);
    ((SceneButtonFields*)boardViewWindow->okBtn)->onRelease = (void*)fn_800D6F34;
    ((SceneButtonFields*)boardViewWindow->cancelBtn)->onRelease = (void*)fn_800D6F0C;
    boardViewWindow->base.widgets[0] = boardViewWindow->okBtn;
    boardViewWindow->base.focus = boardViewWindow->okBtn;
    fn_800E3F54(boardViewWindow->base.focus);
    return boardViewWindow;
}

extern "C" void fn_800D7254(BoardWindowFields* boardWindow, u32 held, u32 pressed, u32 dpad) {
    void* cur;
    u8* cell;
    s32 dcol;
    s32 drow;
    s32 wrap;

    drow = 0;
    dcol = 0;
    if ((held & 0x100) == 0) {
        if ((dpad & 0x1) != 0) {
            dcol = -1;
        } else if ((dpad & 0x2) != 0) {
            dcol = 1;
        } else if ((dpad & 0x8) != 0) {
            drow = -1;
        } else if ((dpad & 0x4) != 0) {
            drow = 1;
        }
    }
    if (dcol != 0 || drow != 0) {
        cur = boardWindow->focus;
        if (cur != 0) {
            fn_800E3F48(cur);
        }
        if (boardWindow->widgets[0] == 0) {
            boardWindow->focus = 0;
        } else {
            boardWindow->cursorX = boardWindow->cursorX + dcol;
            if (boardWindow->cursorX < 0) {
                boardWindow->cursorX = 0xf;
            }
            if (boardWindow->cursorX >= 0x10) {
                boardWindow->cursorX = 0;
            }
            boardWindow->cursorY = boardWindow->cursorY + drow;
            if (boardWindow->cursorY < 0) {
                boardWindow->cursorY = 0xf;
            }
            if (boardWindow->cursorY >= 0x10) {
                boardWindow->cursorY = 0;
            }
            if (dcol != 0) {
                wrap = 0;
                while (*(void**)((u8*)boardWindow + (boardWindow->cursorY << 6) +
                                 (boardWindow->cursorX << 2) + 0x14) == 0) {
                    boardWindow->cursorX += dcol;
                    if (boardWindow->cursorX >= 0x10) {
                        boardWindow->cursorX = wrap;
                    }
                }
            } else {
                while (*(void**)((u8*)boardWindow + (boardWindow->cursorY << 6) +
                                 (boardWindow->cursorX << 2) + 0x14) == 0) {
                    if (boardWindow->cursorX != 0) {
                        (boardWindow->cursorX)--;
                    } else {
                        boardWindow->cursorY += drow;
                        if (boardWindow->cursorY < 0) {
                            boardWindow->cursorY = 0xf;
                        }
                        if (boardWindow->cursorY >= 0x10) {
                            boardWindow->cursorY = 0;
                        }
                    }
                }
            }
            cell = (u8*)boardWindow + (boardWindow->cursorY << 6);
            cell = cell + (boardWindow->cursorX << 2);
            boardWindow->focus = *(void**)(cell + 0x14);
            fn_800E3F54(boardWindow->focus);
        }
    }
    if ((pressed & 0x100) != 0) {
        cur = boardWindow->focus;
        if (cur != 0) {
            fn_800E4110(cur, 0, 0);
        }
        boardWindow->pressing = 1;
    }
    if (held == 0) {
        if (boardWindow->pressing != 0) {
            cur = boardWindow->focus;
            if (cur != 0) {
                fn_800E4078(cur, 0, 0);
            }
        }
        boardWindow->pressing = 0;
    }
    if ((pressed & 0x200) != 0) {
        cur = boardWindow->cancel;
        if (cur != 0) {
            fn_800E4078(cur, 0, 0);
        }
    }
    if ((pressed & 0x1000) != 0) {
        cur = boardWindow->confirm;
        if (cur != 0) {
            fn_800E4078(cur, 0, 0);
        }
    }
}

extern "C" void fn_800D74FC(void* window) {
    PadRecord* g = (PadRecord*)lbl_80367240;
    u32 a = g->buttons;
    u32 b = g->prevButtons;
    ((BoardWindowCmd*)window)->padInput(a, a & (b ^ a), g->slowRepeat);
}

extern "C" void fn_800D7540(BoardWindowFields* p) {
    fn_800E3F48(p->layout);
}

extern "C" void fn_800D7564(BoardWindowFields* p) {
    fn_800E3F54(p->layout);
}

extern "C" void fn_800D7588(void) {}

extern "C" void fn_800D758C(void* window) {
    fn_800DF664(((void*)((BoardWindowFields*)window)->layout));
    ((BoardWindowFields*)window)->shown = 0;
}

extern "C" void fn_800D75C4(BoardWindowFields* boardWindow) {
    fn_800DF670(((void*)boardWindow->layout));
    boardWindow->shown = 1;
}
extern "C" void* fn_800D764C(void* window, void* pane, void* x, void* y, void* resource,
                             void* name);

extern "C" void fn_800FEC9C(void** first, void** last, s32 (*cmp)(void*, void*));
extern "C" void fn_800FEFD4(void** a, void** b, void** c,
                            s32 (*r6)(void*, void*));
#pragma dont_inline off

extern "C" void fn_800FF0D4(void** first, void** last, s32 (*less)(void*, void*));
