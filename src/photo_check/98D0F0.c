#include "common.h"
#include "lang.h"
#include "../window/window.h"

#include "gbi.h"
#include "string.h"

s32 D_801F3E60_9A38D0 = false;
s32 D_801F3E64_9A38D4 = 0;

//??
char* D_801F3E68_9A38D8[] = {
    NULL,
    NULL,
    NULL,
    TEXT_PHOTO_SPECIAL_NAMES
    TEXT_PHOTO_COMMENTS
    NULL,
    NULL,
    NULL,
    NULL,
};

s32 D_801F4144_9A3BB4[] = {
    0x00000000,
};

f32 D_801F4148_9A3BB8[] = {
    0.0f,
    1.0f,
};

#ifdef VERSION_JP
/* Japan's first release has a menu after the check: sort, help, take the photos again, save. The
 * later versions only go back to the Lab. */
char PhotoCheckSortHelp[] = "しゃしんを　ならべかえることが\nできます";

char PhotoCheckOnlineHelp[] = "オンラインヘルプです";

char PhotoCheckRetakeHelp[] = "いま　いってきた　コースに\nもういちど　しゃしんを\nとりなおしに いきます";

char PhotoCheckSaveHelp[] = "\\fマークをつけた　しゃしんを\nほぞん　します．";

char PhotoCheckReturnHelp[] = "しゃしんを　のこさずに\nけんきゅうじょに　もどります";

UIButton PhotoCheckMainButtons[] = {
    { 0, PhotoCheckSortHelp },
    { 13, PhotoCheckOnlineHelp },
    { 14, PhotoCheckRetakeHelp },
    { BUTTON_SPLITTER, NULL },
    { 15, PhotoCheckSaveHelp },
    { BUTTON_NONE, NULL },
};

UIButton PhotoCheckUnusedConfirmButtons[] = {
    { 34, NULL },
    { 35, NULL },
    { BUTTON_SPLITTER, NULL },
    { BUTTON_RETURN, NULL },
    { BUTTON_NONE, NULL },
};
#endif

UIButton D_801F4150_9A3BC0[] = {
    { BUTTON_SPLITTER, NULL },
    { BUTTON_GO_TO_LAB, NULL },
    { BUTTON_NONE, NULL },
#ifndef VERSION_JP
    /* What is left of Japan's PhotoCheckReturnButtons, unused */
    { BUTTON_SPLITTER, NULL },
    { BUTTON_RETURN, NULL },
    { BUTTON_NONE, NULL },
#endif
};

#ifdef VERSION_JP
char PhotoCheckDeleteAllPrompt[] = "しゃしんは　すべて　しょうきょ\nされます。よろしいですか？";

char PhotoCheckDeleteUnmarkedPrompt[] = "\\fマークを　つけなかった\nしゃしんは　すべて　しょうきょ\nされます。よろしいですか？";

UIButton PhotoCheckDeleteAllButtons[] = {
    { 34, NULL },
    { 35, NULL },
    { BUTTON_NONE, NULL },
};

UIButton PhotoCheckDeleteUnmarkedButtons[] = {
    { 34, PhotoCheckDeleteUnmarkedPrompt },
    { 35, PhotoCheckDeleteUnmarkedPrompt },
    { BUTTON_SPLITTER, NULL },
    { BUTTON_RETURN, PhotoCheckDeleteUnmarkedPrompt },
    { BUTTON_NONE, NULL },
};

UIButton PhotoCheckSortButtons[] = {
    { 16, "さつえいした　じゅんばんで\nしゃしんを　ならべかえます．" },
    { 17, "はかせが　もっていない\nしゃしんを　そろえます" },
    { 18, "ポケモンナンバーの　じゅんで\nしゃしんを　ならべかえます．" },
    { 19, "あいうえおじゅんで\nしゃしんを　ならべかえます．" },
    { 20, "\\fレポートマークを　つけた\nしゃしんを　そろえます" },
    { 21, "\\dオブジェマークを　つけた\nしゃしんを　そろえます" },
    { BUTTON_SPLITTER, NULL },
    { BUTTON_RETURN, "ならべかえを\nおわりに　します" },
    { BUTTON_NONE, NULL },
};

UIButton PhotoCheckReviewButtons[] = {
    { 27, "しんきレポート" },
    { 28, "しんきオブジェ" },
    { 29, "しんきアルバム" },
    { BUTTON_SPLITTER, NULL },
    { BUTTON_GO_TO_LAB, "けんきゅうじょへ" },
    { BUTTON_NONE, NULL },
};

UIButton PhotoCheckConfirmButtons[] = {
    { 34, NULL },
    { 35, NULL },
    { BUTTON_NONE, NULL },
};

UIButton PhotoCheckReturnButtons[] = {
    { BUTTON_SPLITTER, NULL },
    { BUTTON_RETURN, NULL },
    { BUTTON_NONE, NULL },
};

UIButton PhotoCheckSecondarySortButtons[] = {
    { 16, NULL },
    { 18, NULL },
    { 19, NULL },
    { 17, NULL },
    { 23, NULL },
    { BUTTON_SPLITTER, NULL },
    { BUTTON_22, NULL },
    { BUTTON_NONE, NULL },
};
#endif

s32 D_801F4180_9A3BF0[JP_ELSE(4, 5)] = { -1 };

s32 D_801F4194_9A3C04 = -1;
s32 (*D_801F4198_9A3C08)(const void*, const void*) = NULL;
//??
