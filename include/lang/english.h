/* English, for both US and PAL: where the two differ, with US_PAL(). One file per part of the game. */

/*
 * The English text was revised after the US release. Australia, Gateway 64 and Europe have
 * the revised wording; the Snap Station still has the original.
 */
#if defined(VERSION_PAL) || defined(VERSION_AU) || defined(VERSION_GATEWAY)
#define ENGLISH_REVISED
#define EN_REVISED(original, revised) revised
#else
#define EN_REVISED(original, revised) original
#endif

/* Whether a count of n takes the plural. */
#define PLURAL(n) ((n) != 1)

#include "lang/english/app_level.h"
#include "lang/english/app_render.h"
#include "lang/english/camera_check.h"
#include "lang/english/credits.h"
#include "lang/english/end_level.h"
#include "lang/english/gallery.h"
#include "lang/english/intro.h"
#include "lang/english/main_menu.h"
#include "lang/english/menu_new_game.h"
#include "lang/english/oaks_lab.h"
#include "lang/english/photo_check.h"
#include "lang/english/pokemon_album.h"
#include "lang/english/pokemon_report.h"
#include "lang/english/window.h"
