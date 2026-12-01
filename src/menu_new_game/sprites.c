#include <common.h>
#include <PR/sp.h>
#include "lang.h"

#include "build/assets/menu_new_game/new_game_bg.png.inc.h"

static u8 aligner_0[] = { 0, 0, 0, 0, 0, 0, 0, 0 };

#include IMG_NEW_GAME_CARD

/* The cursor in the name is as wide as a character: full-width in Japan */
#ifdef VERSION_JP
#include "build/assets/menu_new_game/new_game_cursor_jp.png.inc.h"
#else
#include "build/assets/menu_new_game/new_game_cursor_en.png.inc.h"
#endif

// .bss
Gfx new_game_bg_dl[0xFC0 / sizeof(Gfx)];
Gfx new_game_card_dl[0xDE0 / sizeof(Gfx)];
Gfx new_game_cursor_dl[0x120 / sizeof(Gfx)];
