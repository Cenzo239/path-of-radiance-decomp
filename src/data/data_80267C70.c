#include "data/data.h"

/* .rodata */

SECTION(".rodata") extern const char lbl_80267C70[64] =
    "@7StateCount=%d\n\0"
    "%3d:%4d\n\0"
    "Prim2D.c\0"
    "未定義プリミティブです";

SECTION(".rodata") extern const char lbl_80267CB0[13] = "Priority 0:\n";
SECTION(".rodata") extern const char lbl_80267CBD[13] = "Priority 1:\n";
SECTION(".rodata") extern const char lbl_80267CCA[15] = "Priority:High\n";
SECTION(".rodata") extern const char lbl_80267CD9[18] = "Priority:Default\n";
SECTION(".rodata") extern const char lbl_80267CEB[14] = "Priority:Low\n";
SECTION(".rodata") extern const char lbl_80267CF9[14] = "Priority:???\n";
SECTION(".rodata") extern const char lbl_80267D07[16] = "Priority:After\n";

SECTION(".rodata") extern const char lbl_80267D17[25] =
    "Priority:Fade\n\0"
    "*\0"
    "Unknown";

SECTION(".rodata") extern const u8 lbl_80267D30[16] = {
    163, 110, 146, 78, 183, 132, 79, 103, 128, 146, 89, 45, 142, 112, 167, 148,
};

SECTION(".rodata") extern const char lbl_80267D40[128] =
    "#%4d:%08X %08X %s\n\0"
    "\n\0"
    "%2d \0"
    "\n\n\0"
    "%d個の識別子が登録されています\n\0"
    "識別子の合計サイズは%dbyte\n\0"
    "IdentBaseの使用メモリは%dbyte\n";

SECTION(".rodata") extern const char lbl_80267DC0[6] = "%s_FM";

SECTION(".rodata") extern const char lbl_80267DC8[88] =
    "Fonts/fe_font.gcf\0"
    "Fonts/talk.gcf\0"
    "Fonts/bigkana.gcf\0"
    "Fonts/alpha.gcf\0"
    "window/icon.tpl";

SECTION(".rodata") extern const char lbl_80267E20[2] = "\n";

SECTION(".rodata") extern const char lbl_80267E28[448] =
    "\0"
    "スクリプトがありませんでした\0"
    "指定されたスクリプトはすでにロードされています\0"
    "エクスポート関数名が衝突しています\0"
    "メモリが不足しています\0"
    "エクスポート関数が見つかりませんでした\0"
    "関数はyield命令により中断されました\0"
    "不正なコンテキストです\0"
    "グローバルフレームのサイズを超えてグローバル変数を使おうとしています\0"
    "Ｃ言語関数のエントリテーブルが足りません\0"
    "内部エラーです。ご不便をお掛けします。金子まで報告してください。\0"
    "この関数自体が放置されてるっぽ(;´Д⊂)";

SECTION(".rodata") extern const char lbl_80267FE8[22] = "Proc(0x%08X:%s) - %s\n";

SECTION(".rodata") extern const char lbl_80268000[24] =
    "名無し\0"
    "%c%c%c%c%c%c\n";

SECTION(".rodata") extern const char lbl_80268018[144] =
    "-\0"
    "C\0"
    "B\0"
    "A\0"
    "なし\0"
    "プレイヤー\0"
    "ＣＰ\0"
    "－－\0"
    "MM_DN\0"
    "MM_OE\0"
    "MM_DE\0"
    "MM_OF\0"
    "MM_DF\0"
    "MM_OM\0"
    "MM_DM\0"
    "MM_OS\0"
    "MM_DS\0"
    "Player\0"
    "Enemy\0"
    "Third\0"
    "Brother\0"
    "Absent\0"
    "Dead\0"
    "All\0"
    "Unknown";

SECTION(".rodata") extern const char lbl_802680A8[19] =
    "-\0"
    "C\0"
    "B\0"
    "A\0"
    "E_DispLoad";

SECTION(".rodata") extern const char lbl_802680BB[109] =
    "E_DispLoadWhole\0"
    "@7force:%d (%dunits)@1\n\0"
    "@7 %3d:(%2d,%2d):0x%08X %s@1\n\0"
    "@7 %3d:(%2d,%2d):0x%08X Empty@1\n";

SECTION(".rodata") extern const char lbl_80268128[416] =
    "-\0"
    "C\0"
    "B\0"
    "A\0"
    "なし\0"
    "プレイヤー\0"
    "ＣＰ\0"
    "－－\0"
    "MM_OF\0"
    "MM_OM\0"
    "MM_OS\0"
    "MM_DN\0"
    "MM_DM\0"
    "MM_DS\0"
    "MM_DE\0"
    "PID_IKE\0"
    "行動済\0"
    "搭載親\0"
    "搭載子\0"
    "死亡\0"
    "休憩\0"
    "画面外\0"
    "索敵外\0"
    "屋根下\0"
    "リーダー\0"
    "●出撃\0"
    "範囲表示\0"
    "マ1回技\0"
    "変1回技\0"
    "●離脱\0"
    "●死亡\0"
    "強制出撃\0"
    "禁配置替\0"
    "CC予定\0"
    "新規加入\0"
    "ONBAT\0"
    "\0"
    "MP_HP\0"
    "MP_STR\0"
    "MP_MPOW\0"
    "MP_TECH\0"
    "MP_QUICK\0"
    "MP_LUCK\0"
    "MP_DEF\0"
    "MP_MDEF\0"
    "MP_BUILD\0"
    "MP_IDO\0"
    "MP_LV\0"
    "MP_EX\0"
    "MP_WGT\0"
    "MP_ATK\0"
    "MP_GUARD\0"
    "MP_RNG\0"
    "MP_HIT\0"
    "MP_AVO\0"
    "MP_CRIT\0"
    "MP_CAVO\0"
    "MP_ATSPD\0"
    "MP_SFX\0"
    "MP_COND\0"
    "MP_DIV";

/* .bss */
SECTION(".data") u8 lbl_802B14D8[0xC];
SECTION(".data") u8 lbl_802B14E4[0x18D80];
SECTION(".data") u8 lbl_802CA264[0x64];

/* .sdata2 */
SECTION(".sdata2") extern const f32 lbl_80368C88 = 0.0f;
SECTION(".sdata2") extern const f32 lbl_80368C8C = 1.0f;
