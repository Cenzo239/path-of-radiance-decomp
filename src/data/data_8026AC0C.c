#include "data/data.h"

/* .rodata */

SECTION(".rodata") extern const char lbl_8026AC0C[206] =
    "-\0"
    "C\0"
    "B\0"
    "A\0"
    "なし\0"
    "プレイヤー\0"
    "ＣＰ\0"
    "Terminate\0"
    "Skip\0"
    "Opened\0"
    "Mine\0"
    "Fragile\0"
    "Unused\0"
    "Torch\0"
    "Shooter\0"
    "Unused2\0"
    "Pit\0"
    "Rock\0"
    "Tmp\0"
    "DoorOpened\0"
    "RoofOpened\0"
    "TBoxOpened\0"
    "VillageVisited\0"
    "VillageDestroyed\0"
    "FalledPit\0"
    "FalledRock\0"
    "Animated\0"
    "Hide";

SECTION(".rodata") extern const char lbl_8026ACDA[19] = "E_MuEffectSoundPop";
SECTION(".rodata") extern const char lbl_8026ACED[11] = "E_MuEffect";
SECTION(".rodata") extern const char lbl_8026ACF8[10] = "E_MuShoot";

SECTION(".rodata") extern const char lbl_8026AD02[126] =
    "E_MuEffectTrust\0"
    "効果音フェードアウト(%s)\n\0"
    "%s%s.cmp\0"
    "yme/\0"
    "ARAMサウンドを解放しました\n\0"
    "%s%s.gs\0"
    "%s%s.g\0"
    "%s%s.ga\0"
    "%s%s.tpl\0"
    "pl";

SECTION(".rodata") extern const char lbl_8026AD80[9] = "AutoProc";
SECTION(".rodata") extern const char lbl_8026AD89[10] = "DelayProc";

SECTION(".rodata") extern const char lbl_8026AD93[45] =
    "E_FrameWaitAnyKey\0"
    "E_ScrollMenu\0"
    "E_AssertFlash";

SECTION(".rodata") extern const char lbl_8026ADC0[18] = "E_TrajectEvaluate";
SECTION(".rodata") extern const char lbl_8026ADD2[14] = "E_TrajectProc";

SECTION(".rodata") extern const char lbl_8026ADE0[26] =
    "E_ScreenBlur\0"
    "E_ScreenWave";

SECTION(".rodata") extern const char lbl_8026ADFA[13] = "E_PointLight";

SECTION(".rodata") extern const char lbl_8026AE07[129] =
    "E_PreLoad\0"
    "@2先読み待ち完了(%s)@1\n\0"
    "\0"
    "window/scrollbar.tpl\0"
    "window/arrow.tpl\0"
    "@2軌跡フラグに該当するボーンがありません(%s,%s)@1\n";

SECTION(".rodata") extern const char lbl_8026AE88[32] =
    "-\0"
    "C\0"
    "B\0"
    "A\0"
    "\0"
    "window/icon.tpl";

SECTION(".rodata") extern const char lbl_8026AEA8[1120] =
    "#P027ボタンを押すと障害報告を作成します\0"
    "障害報告をサーバーに保存しています\0"
    "ご協力ありがとうございました\0"
    "F:\\crashlog\\%04d%02d%02d%02d%02d_%s\0"
    "\0"
    "elf/assert.tpl\0"
    "#B80%s#BFF様\0"
    "この度はプログラムの不具合によりご迷惑をお掛けし\0"
    "誠に申し訳ございません。\0"
    "プログラムは以下の理由により停止しました。\0"
    "#G%02X#B%02X%s\0"
    "この不具合により作業に支障が出る場合は\0"
    "[担当者不明]\0"
    "#B80%s#BFFまで報告してください。\0"
    "迅速に対応させていただきます。\0"
    "#RFF#GFF#B00アサート占い\0"
    "#RFF#GC0#BC0■恋愛運\0"
    "#RFF#GFF#B80■金銭運\0"
    "#R80#GFF#BC0■仕事運\0"
    "#RFF#GC0#B00■今日の格言\0"
    "-------- Stack Trace --------\n\0"
    "\n   Address: LR Save\n\0"
    "0x%08x: 0x%08x\n\0"
    "0x%08x: 0x%08x(%s+%d)\n\0"
    "\n<< プログラムは以下の理由で停止しました >>\n\0"
    "・%s\n\0"
    "ソースファイル:%s(%d行) 関数名:%s()\n\0"
    "@8・%s@1\n\0"
    "@8ソースファイル:%s(%d行) 関数名:%s()@1\n\0"
    "%s(%d) %s()\0"
    "-------- Context 0x%08x --------\n\0"
    "r%-2d  = 0x%08x (%14d)  r%-2d  = 0x%08x (%14d)\n\0"
    "LR   = 0x%08x                   CR   = 0x%08x\n\0"
    "SRR0 = 0x%08x                   SRR1 = 0x%08x\n\0"
    "DSISR= 0x%08x                   DAR  = 0x%08x\n\0"
    "\nInstruction at 0x%x (read from SRR0) attempted to access invalid address 0x%x (read from DAR)\n\0"
    "・DSI例外(0x0300)\n\0"
    "\n";

SECTION(".rodata") extern const char lbl_8026B308[40] =
    "-\0"
    "C\0"
    "B\0"
    "A\0"
    "BattleSkyData\0"
    "BattleTerrData";

SECTION(".rodata") extern const char lbl_8026B330[608] =
    "pack\0"
    "\0"
    "ファイルスイープ(%d)\n\0"
    "@2プリロード後10秒以内のため解放されません(%s)@1\n\0"
    "%s(%dbytes)は解放されます\n\0"
    "ref elap address  length filename\n\0"
    "%3d%5d %08X%7d \0"
    "%s\n\0"
    "I...ArchiveReaderによってロードされたファイル\n\0"
    "Z...終端が０で保証されたテキストファイル\n\0"
    "V...解放時にキャッシュに残らず消滅する\n\0"
    "c...圧縮されたファイル(拡張子.cmp)\n\0"
    "P...Packアーカイブの親ファイル\n\0"
    "C...Packアーカイブの子ファイル\n\0"
    "U...ロード後にUnpackされたファイル\n\0"
    "R...プリロード完了、使われるの待ち\n\0"
    "\n\0"
    "%d個のファイルが待機しています。\n\0"
    "%5.2fMB(%5.2f%%)のデータが待機しています。\n\0"
    "\n\n\n\0"
    ".cmp\0"
    ".pak\0"
    ".cms\0"
    "@8ファイルキャッシュ不足によるスイープ@1\n";

/* .sdata2 */
SECTION(".sdata2") extern const f32 lbl_803691A8 = 1048576.0f;
SECTION(".sdata2") extern const f32 lbl_803691AC = 100.0f;
SECTION(".sdata2") extern const f32 lbl_803691B0 = 16777216.0f;
