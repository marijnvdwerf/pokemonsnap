/* New game: entering the player's name on the card */

#define TEXT_NEW_GAME_INSTRUCTIONS "Enter your name on the card.\nChoose with the Control Stick\nand select with the \\a Button!"

/* Images with text in them; PAL English has its own card */
#ifdef VERSION_PAL
#define IMG_NEW_GAME_CARD "build/assets/menu_new_game/new_game_card_en_pal.png.inc.h"
#else
#define IMG_NEW_GAME_CARD "build/assets/menu_new_game/new_game_card_en_ntsc.png.inc.h"
#endif
