/* PKMN Report: the list of photographed Pokémon, the best shot, and the PKMN Signs */

/* Report summary (also shown on Oak's lab screen) */
#define TEXT_REPORT_PKMN_SEEN "No. of PKMN seen"
#define TEXT_REPORT_SIGNS_SEEN "No. of PKMN Signs seen"
#define TEXT_REPORT_SUMMARY_SCORE "Report Score"
#define TEXT_REPORT_KINDS_COUNT "\\i%7d\\g kind%s"
#define TEXT_REPORT_KINDS_PLURAL "s"
#define TEXT_REPORT_SIGNS_COUNT "\\i%7d\\g Sign%s"
#define TEXT_REPORT_SIGNS_PLURAL "s"
#define TEXT_REPORT_POINTS_COUNT "\\i%7d\\g points"
/* Where the labels and numbers of the summary start once it counts the PKMN Signs */
#define REPORT_SUMMARY_LABEL_X 8
#define REPORT_SUMMARY_VALUE_X 88
/* The box of the summary and the hint; it ends at 300 */
#define REPORT_SUMMARY_BOX_X 118

/* The hint under the summary */
#define TEXT_REPORT_HINT_BOOST_SCORE "Boost your PKMN Report Score!"
#define TEXT_REPORT_HINT_COMPLETE_REPORT "Complete your PKMN Report!"
#define TEXT_REPORT_HINT_FIND_RARE "Find rare " TEXT_POKEMON "!"
#define TEXT_REPORT_HINT_FINAL_COURSE "Well, this is the final course!"
#define TEXT_REPORT_HINT_COLLECT_SIGNS "Collect all the PKMN Signs!"
#define TEXT_REPORT_HINT_SWITCH "Solve the secret of the Switch!"
#define TEXT_REPORT_HINT_COLLECT_MORE "Collect more " TEXT_POKEMON " for the Report!"
#define TEXT_REPORT_HINT_TUNNEL "Solve the mystery of the Tunnel!"

/* The list of Pokémon */
#define TEXT_REPORT_TITLE "PKMN Report"
#define TEXT_REPORT_COLUMN_NO "No."
#define TEXT_REPORT_COLUMN_NAME "NAME"
#define TEXT_REPORT_COLUMN_COURSE "COURSE"
#define TEXT_REPORT_COLUMN_SCORE "SCORE"
#define REPORT_COLUMN_SCORE_X 137
/* Right edge of the scores in the list */
#define REPORT_LIST_SCORE_RIGHT 166

/* One Pokémon's photo */
/* Width of the box the Pokémon's name is centred in */
#define REPORT_NAME_WIDTH 84
#define TEXT_REPORT_COURSE "Course"
#define TEXT_REPORT_PHOTO_BY "Photo by"
#define TEXT_REPORT_SCORE "Score"
#define TEXT_REPORT_SPECIAL "Special"
#define TEXT_REPORT_TECHNIQUE "Technique"
#define TEXT_REPORT_WELL_FRAMED "That's nice."
#define TEXT_REPORT_NOT_WELL_FRAMED "Oh, dear..."
#define TEXT_REPORT_SIZE "Size"
#define TEXT_REPORT_POSE "Pose"
#define TEXT_REPORT_SAME_PKMN "Same PKMN"

/* PKMN Signs */
#define TEXT_REPORT_SIGNS_TITLE "PKMN Signs"
#define TEXT_REPORT_YOU_HAVE_COLLECTED "You have collected"
/* US and the Snap Station have the first wording; Australia, the Gateway 64 and PAL mend it */
#ifdef ENGLISH_REVISED
#define TEXT_REPORT_SIGNS_COLLECTED "%d PKMN Sign(s)."
/* the names Oak gives the Signs are not in quotes */
#define TEXT_REPORT_SIGN_QUOTE ""
#else
#define TEXT_REPORT_SIGNS_COLLECTED "%d PKMN Signs."
#define TEXT_REPORT_SIGN_QUOTE "”"
#endif

/* Oak's hints for the Signs not found yet, a page per string */
#define TEXT_REPORT_SIGN_HINT_KINGLER_1 "It is said that somewhere on\nthis island is a mysterious\ngroup of huge rocks."
#define TEXT_REPORT_SIGN_HINT_KINGLER_2 "Surprisingly, if you look at it\nfrom a certain angle, it appears\nto be a " TEXT_POKEMON " shape."
#define TEXT_REPORT_SIGN_HINT_PINSIR_1 "When light shines on an\nobject, its shadow will appear\non the wall behind it."
#define TEXT_REPORT_SIGN_HINT_PINSIR_2 "Somewhere there is a\nshadow that looks\nlike a " TEXT_POKEMON "!"
#define TEXT_REPORT_SIGN_HINT_KOFFING_1 "Smoke changes its shape, and\nsome shapes look like " TEXT_POKEMON "."
#define TEXT_REPORT_SIGN_HINT_KOFFING_2 "Where can you find smoke...?\nYou already know!"
#define TEXT_REPORT_SIGN_HINT_CUBONE_1 "Have you heard of a tree near\nthe river in the jungle that\nlooks like CUBONE? No one"
#define TEXT_REPORT_SIGN_HINT_CUBONE_2 "knows who planted it, but I have\nheard that someone has seen\nthe tree... It's a mystery!"
#define TEXT_REPORT_SIGN_HINT_MEWTWO "Shining brightly somewhere...\nThat's all I know about this."
#define TEXT_REPORT_SIGN_HINT_DUGTRIO_1 "Somewhere in the middle of\nsteep mountains is a mountain\nthat looks like a " TEXT_POKEMON "."
#define TEXT_REPORT_SIGN_HINT_DUGTRIO_2 "I went to the Valley to find\nthis mountain."

/* Oak's comments on the Signs found */
#define TEXT_REPORT_SIGN_FOUND_KINGLER_1 "Isn't it amazing that a simple\nrock like this turned out to be a\nPKMN Sign?"
#define TEXT_REPORT_SIGN_FOUND_KINGLER_2 "If you look at it from this\nangle, it looks like KINGLER. I\nwill call this " TEXT_REPORT_SIGN_QUOTE "KINGLER ROCK!" TEXT_REPORT_SIGN_QUOTE
#define TEXT_REPORT_SIGN_FOUND_PINSIR_1 "It was very clever of you to\nactivate the generator with\nZAPDOS's electric shock."
#define TEXT_REPORT_SIGN_FOUND_PINSIR_2 "This shadow looks like\nPINSIR... I will call this\nthe " TEXT_REPORT_SIGN_QUOTE "PINSIR SHADOW!" TEXT_REPORT_SIGN_QUOTE
#define TEXT_REPORT_SIGN_FOUND_KOFFING_1 "You hit it with a\nPESTER BALL?\nHa, ha, ha! This smoke"
#define TEXT_REPORT_SIGN_FOUND_KOFFING_2 "looks like KOFFING.\nI will call this\n" TEXT_REPORT_SIGN_QUOTE "KOFFING SMOKE!" TEXT_REPORT_SIGN_QUOTE
#define TEXT_REPORT_SIGN_FOUND_CUBONE_1 "The tree looked dim because of\nVILEPLUME's powder."
#define TEXT_REPORT_SIGN_FOUND_CUBONE_2 "Hmm...\nIt looks like CUBONE. I will\ncall this the " TEXT_REPORT_SIGN_QUOTE "CUBONE TREE!" TEXT_REPORT_SIGN_QUOTE
#define TEXT_REPORT_SIGN_FOUND_MEWTWO_1 "I had no idea what this was all\nabout until I saw your picture."
#define TEXT_REPORT_SIGN_FOUND_MEWTWO_2 "I think this looks like MEWTWO!\nCould this be the constellation\ncalled MEWTWO?"
#define TEXT_REPORT_SIGN_FOUND_DUGTRIO_1 "This mountain looks like a\n" TEXT_POKEMON "... This is it!\nThis is the PKMN Sign!"
#define TEXT_REPORT_SIGN_FOUND_DUGTRIO_2 "Is this DIGLETT...?\nNo, it's DUGTRIO! I will\ncall this " TEXT_REPORT_SIGN_QUOTE "MT. DUGTRIO!" TEXT_REPORT_SIGN_QUOTE

/* Images with text in them; PAL English has its own title */
#ifdef VERSION_PAL
#define IMG_REPORT_TITLE "build/assets/pokemon_report/report_title_en_pal.png.inc.h"
#else
#define IMG_REPORT_TITLE "build/assets/pokemon_report/report_title_en_ntsc.png.inc.h"
#endif
#define IMG_REPORT_BEST_SHOT_LEFT "build/assets/pokemon_report/report_best_shot_left_en.png.inc.h"
#define IMG_REPORT_BEST_SHOT_RIGHT "build/assets/pokemon_report/report_best_shot_right_en.png.inc.h"
#define IMG_REPORT_BEST_SHOT_TOP "build/assets/pokemon_report/report_best_shot_top_en.png.inc.h"
#define IMG_REPORT_BEST_SHOT_BOTTOM "build/assets/pokemon_report/report_best_shot_bottom_en.png.inc.h"
