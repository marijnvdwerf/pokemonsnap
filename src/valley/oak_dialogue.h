#ifndef VALLEY_OAK_DIALOGUE_H
#define VALLEY_OAK_DIALOGUE_H

#include "common.h"

// One page of what Professor Oak says in the valley
typedef struct OakDialoguePage {
    /* 0x00 */ const char* text;
    /* 0x04 */ u8 repeatPrompt; // A on this page goes back to the start of the explanation
    /* 0x05 */ u8 expression;
    /* 0x06 */ s16 soundID;     // Japan only: played with the page (the others use codes in the text)
    /* 0x08 */ const char* formatArg;
} OakDialoguePage; // size = 0xC

extern OakDialoguePage D_802EC51C_7C5AAC[]; // when the player meets him
extern OakDialoguePage D_802EC5D0_7C5B60[]; // on later visits, when nobody is there
extern char D_8034E080_827610[];            // player name

// The text of the pages (in C only in Japan: oak_dialogue.c)
extern const char D_802ECE00_7C6390[];
extern const char D_802ECE30_7C63C0[];
extern const char D_802ECE6C_7C63FC[];
extern const char D_802ECEAC_7C643C[];
extern const char D_802ECEEC_7C647C[];
extern const char D_802ECF30_7C64C0[];
extern const char D_802ECF68_7C64F8[];
extern const char D_802ECFB4_7C6544[];
extern const char D_802ECFF8_7C6588[];
extern const char D_802ED040_7C65D0[];
extern const char D_802ED08C_7C661C[];
extern const char D_802ED0DC_7C666C[];
extern const char D_802ED120_7C66B0[];
extern const char D_802ED160_7C66F0[];

#endif
