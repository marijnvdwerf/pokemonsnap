/* Credits: the staff lines that differ between the languages, as CREDIT() lines */

/* An extra empty line between two roles: PAL, Australia and Gateway space them out further than US */
#ifdef ENGLISH_REVISED
#define CREDITS_ROLE_SPACE CREDIT(""),
#define CREDITS_CLOSING_SPACE CREDIT(""),
#else
#define CREDITS_ROLE_SPACE
#define CREDITS_CLOSING_SPACE
#endif

/* PAL English also adds one under JACK and BEANS and one before the list of companies */
#ifdef VERSION_PAL
#define CREDITS_EXTRA_SPACE CREDIT(""),
#else
#define CREDITS_EXTRA_SPACE
#endif

/* A blank line the translations give up to make room for the European staff */
#define CREDITS_SPARE_LINE CREDIT(""),

#define TEXT_CREDITS_SOUND_DESIGNERS \
    CREDIT("Ikuko Mimori"),

/* Australia and Gateway leave three more lines before the modeling studio */
#if defined(VERSION_AU) || defined(VERSION_GATEWAY)
#define TEXT_CREDITS_COORDINATION \
    CREDIT("US Coordination"), \
    CREDIT(""), \
    CREDIT("Hiro Nakamura"), \
    CREDIT(""), \
    CREDIT(""), \
    CREDIT(""),
#else
#define TEXT_CREDITS_COORDINATION \
    CREDIT("US Coordination"), \
    CREDIT(""), \
    CREDIT("Hiro Nakamura"),
#endif

/* PAL lists Ikue Otani second, as the translations do */
#ifdef VERSION_PAL
#define TEXT_CREDITS_VOICE_ACTORS \
    CREDIT("Stan Hart"), \
    CREDIT("Ikue Otani"), \
    CREDIT("Jimmy Zoppi"),
#else
#define TEXT_CREDITS_VOICE_ACTORS \
    CREDIT("Stan Hart"), \
    CREDIT("Jimmy Zoppi"), \
    CREDIT("Ikue Otani"),
#endif
