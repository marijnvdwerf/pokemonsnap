/* New game: entering the player's name on the card */

#define TEXT_NEW_GAME_INSTRUCTIONS "Enter your name on the card.\nChoose with the Control Stick\nand select with the \\a Button!"

/* Where the name is written on the card, and the width of a key on the keyboard */
#define NEW_GAME_NAME_X 203
#define NEW_GAME_NAME_WIDTH 62
#define NEW_GAME_KEY_WIDTH 4

/* Images with text in them; US and the Snap Station have the first version of the card */
#ifdef ENGLISH_REVISED
#define IMG_NEW_GAME_CARD "build/assets/menu_new_game/new_game_card_en_pal.png.inc.h"
#else
#define IMG_NEW_GAME_CARD "build/assets/menu_new_game/new_game_card_en_ntsc.png.inc.h"
#endif
