#ifndef VALLEY_OAK_DIALOGUE_H
#define VALLEY_OAK_DIALOGUE_H

#include "common.h"

typedef struct ValleyDialoguePage {
    const char* text;
    u8 repeatPrompt;
    u8 expression;
    s16 soundID;
    const char* formatArg;
} ValleyDialoguePage;

extern ValleyDialoguePage D_802EC51C_7C5AAC[];
extern char D_8034E080_827610[];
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
