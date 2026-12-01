/* Credits: the staff lines that differ between the languages, as CREDIT() lines */

/* PAL English spaces the sections one line further apart, to run as long as the translated credits */
#ifdef VERSION_PAL
#define CREDITS_EXTRA_SPACE CREDIT(""),
#else
#define CREDITS_EXTRA_SPACE
#endif

/* A blank line the translations give up to make room for the European staff */
#define CREDITS_SPARE_LINE CREDIT(""),

#define TEXT_CREDITS_SOUND_DESIGNERS \
    CREDIT("Ikuko Mimori"),

#define TEXT_CREDITS_COORDINATION \
    CREDIT("US Coordination"), \
    CREDIT(""), \
    CREDIT("Hiro Nakamura"),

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
