#include "data/data.h"

extern const char lbl_80274F74[];
extern const char lbl_80274F79[];
extern const char lbl_80274F84[];

/* .rodata */

SECTION(".rodata") extern const char lbl_80274A18[112] =
    "string constructor: n > max_size\n\0"
    "basic_string::length error.  Resizing out of range\n\0"
    "Memory allocation failure";

SECTION(".rodata") extern const char lbl_80274A88[296] =
    "\0"
    "parts\0"
    "winbox\0"
    "vector::assign length error\n\0"
    "Memory allocation failure\0"
    "string constructor: n > max_size\n\0"
    "vector::insert length error\n\0"
    "basic_string::assign pos out of range\0"
    "basic_string::length error.  Resizing out of range\n\0"
    "basic_string::replace pos out of range\n\0"
    "basic_string::length error\n";

SECTION(".rodata") extern const char lbl_80274BB0[29] =
    "-\0"
    "C\0"
    "B\0"
    "A\0"
    "なし\0"
    "プレイヤー\0"
    "ＣＰ";

SECTION(".rodata") extern const char lbl_80274BCD[11] = "E_TalkAway";

SECTION(".rodata") extern const char lbl_80274BD8[264] =
    "E_Talk\0"
    "face/\0"
    "継続されているメッセージ:%s\n\0"
    "再生されているメッセージ:%s\n\0"
    "FID_\0"
    "RID_\0"
    "支援背景\0"
    "全画面-船内\0"
    "G\0"
    "FID_ME\0"
    "FID_LME\0"
    "FID_IKE\0"
    "PID_IKE\0"
    "FID_L_IKE\0"
    "FID_VOKE\0"
    "PID_VOKE\0"
    "FID_L_VOKE\0"
    "RID_TW_U\0"
    "RID_TW_D\0"
    "RID_TW_L\0"
    "RID_TW_R\0"
    "SFX_SYS_MSG1\0"
    "SFX_SYS_MSG2\0"
    "SFX_SYS_MSG3\0"
    "SFX_SYS_MSG4";

SECTION(".rodata") extern const char lbl_80274CE0[20] =
    "E_FaceName\0"
    "E_TalkBG";

SECTION(".rodata") extern const char lbl_80274CF4[44] =
    "E_BriFader\0"
    "なし\0"
    "プレイヤー\0"
    "ＣＰ\0"
    "E_FaceFader";

SECTION(".rodata") extern const char lbl_80274D20[21] =
    "なし\0"
    "プレイヤー\0"
    "ＣＰ";

SECTION(".rodata") extern const char lbl_80274D35[43] =
    "E_LogV\0"
    "-F*～～　%s　～～\0"
    "%s\0"
    "-F*　\0"
    "-F*";

SECTION(".rodata") extern const char lbl_80274D60[21] =
    "なし\0"
    "プレイヤー\0"
    "ＣＰ";

SECTION(".rodata") extern const char lbl_80274D75[13] = "E_TalkWindow";
SECTION(".rodata") extern const char lbl_80274D82[15] = "E_TalkKeyWait2";

SECTION(".rodata") extern const char lbl_80274D91[31] =
    "E_TWinFader\0"
    "SFX_SYS_MSG_OK1";

SECTION(".rodata") extern const char lbl_80274DB0[304] =
    "-\0"
    "C\0"
    "B\0"
    "A\0"
    "EID_GAUGE\0"
    "texName\0"
    "base\0"
    "num\0"
    "kerning\0"
    "left\0"
    "Picture\0"
    "string compare: pos > len\n\0"
    "basic_string::assign pos out of range\0"
    "string constructor: n > max_size\n\0"
    "basic_string::length error.  Resizing out of range\n\0"
    "Memory allocation failure\0"
    "basic_string::replace pos out of range\n\0"
    "basic_string::length error\n";

struct lbl_80274EE0_t {
    const void *f0[5];
    f32 f1[7];
};
SECTION(".rodata") extern const struct lbl_80274EE0_t lbl_80274EE0 = {
    {lbl_80274F74, lbl_80274F79, lbl_80274F84, 0, 0},
    {-10.0f, 0.0f, 0.0f, 10.0f, 0.0f, -1.0f, 0.0f},
};

SECTION(".rodata") extern const f32 lbl_80274F10[12] = {
    0.0f, 0.0f, 800.0f, 608.0f, 0.0f, 800.0f, 0.0f, 448.0f, 800.0f, 608.0f, 448.0f, 800.0f,
};

SECTION(".rodata") extern const s32 lbl_80274F40[4] = {
    -224, -224, -192, -192,
};

/* .sdata2 */

SECTION(".sdata2") extern const f32 lbl_8036A2F8[2] = {
    1.0f, 0.0f,
};

SECTION(".sdata2") extern const s32 lbl_8036A300 = -256;
SECTION(".sdata2") extern const s32 lbl_8036A304 = -256;
