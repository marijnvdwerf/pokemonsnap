#ifndef _LANG_H
#define _LANG_H

/*
 * The text of the game's language, and what follows from it: layout numbers, and the
 * images that have text in them. Every language defines the same names.
 *
 *   TEXT_*  a string, or a list of strings for a table
 *   IMG_*   the file to #include for an image (always a plain string, IDO does not
 *           expand anything else in an #include)
 */

/*
 * Text is converted with a standard encoding: EUC-JP in US, Latin-1 in PAL. A character
 * that a region's font has somewhere else, or that its encoding does not have, is written
 * as its bytes and gets a name here.
 */
#define CHAR_E_ACUTE US_PAL("\xA6\xC5", "é") /* the US font has é where EUC-JP has ε */
#define CHAR_PK US_PAL("\xA2\xF7", "\x9C") /* the two halves of the PKMN mark */
#define CHAR_MN US_PAL("\xA2\xF8", "\x9B")
#define CHAR_PKMN CHAR_PK CHAR_MN
#define CHAR_LEFT US_PAL("←", "\x98")
#define CHAR_RIGHT US_PAL("→", "\x99")
#define CHAR_PILCROW US_PAL("¶", "\x9A")
#define CHAR_FEMALE US_PAL("♀", "\x9D")
#define CHAR_MALE US_PAL("♂", "\x9E")
#define CHAR_DOWN US_PAL("▼", "\x9F")
#define CHAR_UP US_PAL("▲", "\xA0")

#define TEXT_POKEMON "Pok" CHAR_E_ACUTE "mon"

#if defined(LANG_JP)
#include "lang/japanese.h"
#elif defined(LANG_DE)
#include "lang/german.h"
#elif defined(LANG_FR)
#include "lang/french.h"
#elif defined(LANG_ES)
#include "lang/spanish.h"
#elif defined(LANG_IT)
#include "lang/italian.h"
#else
#include "lang/english.h"
#endif

#endif
