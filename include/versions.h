#ifndef _VERSIONS_H
#define _VERSIONS_H

/*
 * The build defines one region and one language for each version:
 *
 *   us      VERSION_US   LANG_EN
 *   pal_en  VERSION_PAL  LANG_EN
 *   pal_de  VERSION_PAL  LANG_DE
 *   pal_fr  VERSION_PAL  LANG_FR
 *   pal_es  VERSION_PAL  LANG_ES
 *   pal_it  VERSION_PAL  LANG_IT
 *
 * Text and the layout numbers that follow from it are in lang.h.
 */

/* A value that differs between the regions: US_PAL(84, 90) */
#ifdef VERSION_PAL
#define US_PAL(us, pal) pal
#else
#define US_PAL(us, pal) us
#endif

#endif
