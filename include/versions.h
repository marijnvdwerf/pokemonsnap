#ifndef _VERSIONS_H
#define _VERSIONS_H

/*
 * The build defines a code base and a language for each version:
 *
 *   us       VERSION_US       LANG_EN
 *   au       VERSION_AU       LANG_EN   Australia: the US game for PAL televisions
 *   gateway  VERSION_GATEWAY  LANG_EN   Gateway 64, the hotel and airline rental system
 *   station  VERSION_STATION  LANG_EN   Snap Station, the sticker-printing kiosk
 *   jp       VERSION_JP       LANG_JP   also VERSION_JP_REV0
 *   jp_rev1  VERSION_JP       LANG_JP
 *   pal_en   VERSION_PAL      LANG_EN
 *   pal_de   VERSION_PAL      LANG_DE
 *   pal_fr   VERSION_PAL      LANG_FR
 *   pal_es   VERSION_PAL      LANG_ES
 *   pal_it   VERSION_PAL      LANG_IT
 *
 * Text and the layout numbers that follow from it are in lang.h.
 */

/* A value that differs in the European versions: US_PAL(84, 90). Every other version has the US one. */
#ifdef VERSION_PAL
#define US_PAL(us, pal) pal
#else
#define US_PAL(us, pal) us
#endif

/* A value that differs in the Japanese version: JP_ELSE(5, 7) */
#ifdef VERSION_JP
#define JP_ELSE(jp, others) jp
#else
#define JP_ELSE(jp, others) others
#endif

/* The versions made for PAL televisions (50 Hz): Europe and Australia */
#if defined(VERSION_PAL) || defined(VERSION_AU)
#define VIDEO_PAL
#endif

/* A value that depends on the television standard: NTSC_PAL(60, 50) */
#ifdef VIDEO_PAL
#define NTSC_PAL(ntsc, pal) pal
#else
#define NTSC_PAL(ntsc, pal) ntsc
#endif

#endif
