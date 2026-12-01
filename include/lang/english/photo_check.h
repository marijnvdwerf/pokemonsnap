/* Prof. Oak's photo check: his comments on each photo and its score, the summary, and his hints */

/* The special Pokémon (SpecialPokemonNames), and Oak's comment on each pose (PhotoComments) */
#define TEXT_PHOTO_SPECIAL_NAMES \
    "Surfing PIKACHU", \
    "PIKACHU on a Ball", \
    "Balloon PIKACHU", \
    "Speed PIKACHU", \
    "PIKACHU on a Stump", \
    "Flying PIKACHU", \
    "Gust-using PIDGEY", \
    "JIGGLYPUFF on Stage", \
    "GRAVELER's Group Dance", \
    "The Rare " TEXT_POKEMON " MEW", \
    "Fighting MAGMAR", \
    "JIGGLYPUFF TRIO on Stage",
#define TEXT_PHOTO_COMMENTS \
    "wrong number!", \
    "\\BOh! It seems to be screeching.", \
    "\\BOh! This is a fighting pose.", \
    "\\BOh! It's happy.", \
    "This is a relaxed pose.", \
    "\\BOh! It's neighing.", \
    "\\BOh! So many embers!", \
    "\\BOh! Tons of embers!", \
    "\\BOh! It's shining.", \
    "\\BOh! It's shining.", \
    "\\BOh! It's about to leap out!", \
    "\\BOh! It's enjoying the food.", \
    "\\BOh! It's DRAGONITE!", \
    "\\BOh! What a Thunder Jolt!", \
    "\\BOh! It's happy.", \
    "It looks happy.", \
    "\\BOh! It's happy.", \
    "\\BOh! What a jolly dance!", \
    "\\BOh! How beautiful!", \
    "\\BOh! How powerful!", \
    "It just showed its face.", \
    "Umm... looks scary!", \
    "\\BOh! It's furious!", \
    "\\BOh! It looks astonished!", \
    "JIGGLYPUFF's dance is great!", \
    "\\BOh! That's a shame...", \
    "\\BOh! It's singing cheerfully.", \
    "It's rolling...", \
    "\\BOh! It exploded!", \
    "It's a blast!", \
    "Oh dear, it fainted.", \
    "You've thrown a PESTER BALL.", \
    "It must be angry.", \
    "\\BOh! It's surprised!", \
    "It sure is happy!", \
    "It's trying to go underground.", \
    "I can barely see it.", \
    "It's trying to go underground.", \
    "\\BOh! What an amazing jump!", \
    "That's a pretty good jump.", \
    "It's jumping.", \
    "\\BOh! It's falling.", \
    "\\BOh! It's falling.", \
    "\\BOh! It fell.", \
    "\\BOh! It's MANKEY in the sky!", \
    "\\BOh! MANKEY got blasted!", \
    "You've thrown a PESTER BALL.", \
    "You've thrown a PESTER BALL.", \
    "\\BOh! What a splash!", \
    "It splashed!", \
    "That's a good splash.", \
    "\\BOh! It's splashing.", \
    "Nice jump.", \
    "It's jumping.", \
    "\\BOh! What a jump!", \
    "It's dizzy.", \
    "Oh dear, it fainted.", \
    "\\BOh! It's about to wake up.", \
    "\\BOh! It's about to jump in!", \
    "You've thrown a PESTER BALL.", \
    "You've thrown a PESTER BALL.", \
    "You've thrown a PESTER BALL.", \
    "\\BOh! It's about to pop up.", \
    "It's about to go underground.", \
    "Hmm... It looks jolly.", \
    "It stumbled.", \
    "It stumbled.", \
    "It stumbled.", \
    "\\BOh! It's about to pop up.", \
    "It's about to go underground.", \
    "\\BOh! It's happy.", \
    "That's a good splash!", \
    "It's splashing.", \
    "\\BOh! What a splash!", \
    "You've thrown a PESTER BALL.", \
    "You've thrown a PESTER BALL.", \
    "You've thrown a PESTER BALL.", \
    "It's about to withdraw.", \
    "I only see its shell.", \
    "It's about to come out.", \
    "\\BOh! It's happy!", \
    "Hmm... It looks happy.", \
    "Hmm... It looks jolly.", \
    "\\BOh! It sure is jolly!", \
    "Isn't the " TEXT_POKEMON " dance fun?", \
    "\\BOh! It's rockin'!", \
    "\\BOh! It's about to wake up!", \
    "\\BOh! It's been caught!", \
    "\\BOh! It's snapping!", \
    "It looks like it's going to fish.", \
    "Nice jump.", \
    "It jumped.", \
    "\\BOh! What a jump!", \
    "It's about to fall.", \
    "Quite unique!", \
    "It's submerging.", \
    "You've thrown a PESTER BALL.", \
    "You've thrown a PESTER BALL.", \
    "You've thrown a PESTER BALL.", \
    "\\BOh! What a happy face!", \
    "\\BOh! What a wonderful pose!", \
    "It looks like it's shocked.", \
    "\\BOh! What a flame!", \
    "It's unstable...", \
    "Hmm...", \
    "You've thrown a PESTER BALL.", \
    "\\BOh! It looks happy!", \
    "Interesting! It's dizzy!", \
    "It's unstable...", \
    "This is pretty funny!", \
    "Ha, ha, ha! This is so funny!", \
    "\\BOh! It looks hot!", \
    "It's about to fall.", \
    "It seems to have fainted.", \
    "It seems to have woken up.", \
    "\\BOh! It's roaring!", \
    "You've thrown a PESTER BALL.", \
    "You've thrown a PESTER BALL.", \
    "You've thrown a PESTER BALL.", \
    "Hmm... It looks happy.", \
    "wrong number!", \
    "wrong number!", \
    "\\BOh! It looks jolly.", \
    "\\BOh! You hit 'em!", \
    "\\BOh! It just fainted.", \
    "\\BOh! It's about to wake up.", \
    "This angry shot is pretty cool.", \
    "\\BOh! What an interesting pose!", \
    "It's pretty funny.", \
    "It seems to have fainted.", \
    "You've thrown a PESTER BALL.", \
    "\\BOh! A dancing MEOWTH!", \
    "That's SNORLAX for sure!", \
    "\\BOh! What a jolly dance!", \
    "This pose zaps even me!", \
    "\\BOh! This is very lively!", \
    "wrong number!", \
    "wrong number!", \
    "wrong number!", \
    "wrong number!", \
    "wrong number!", \
    "wrong number!", \
    "wrong number!", \
    "wrong number!", \
    "wrong number!", \
    "\\BOh! That's PIKA!", \
    "wrong number!", \
    "wrong number!", \
    "wrong number!", \
    "If only it were facing you...", \
    "If only it were facing you...", \
    "\\BOh! Well done!", \
    "\\BOh! It's spinning.", \
    "Why, it's \\Vperfect!", \
    "\\BOh! It looks yummy!", \
    "\\BOh! What a weird dance.", \
    "Gone fishing...", \
    "\\BOh! It got a bite!", \
    "It's about to pop up.", \
    "I can barely see it.", \
    "It's about to pop up.", \
    "What a funny pose.", \
    "It's about to get up.", \
    "It's scratching its tummy.",

/* The labels of the score rows */
#define TEXT_PHOTO_TOTAL "Total"
#define TEXT_PHOTO_SPECIAL "Special"
#define TEXT_PHOTO_SIZE "Size"
#define TEXT_PHOTO_POSE "Pose"
#define TEXT_PHOTO_TECHNIQUE "Technique"
#define TEXT_PHOTO_SAME_PKMN "Same " CHAR_PKMN

/* The box at the top: the title, the Pokémon's name, and the labels over the last and the new photo */
#define PHOTO_HEADER_X US_PAL(71, 58)
#define PHOTO_HEADER_WIDTH 204
#define PHOTO_HEADER_HEIGHT 48
/* Where the labels over the two photos are centred, and how far right the second may reach */
#define PHOTO_LAST_TIME_CENTER 29
#define PHOTO_THIS_TIME_CENTER 174
#define PHOTO_THIS_TIME_RIGHT 261
#define TEXT_PHOTO_EVALUATION "Evaluation"
#define TEXT_PHOTO_COURSE_NAME "%s Course"
#define TEXT_PHOTO_PKMN_SIGN "PKMN Sign"
#define TEXT_PHOTO_LAST_TIME "Last time"
#define TEXT_PHOTO_THIS_TIME "This time"

/* Oak looks at the photo */
#define TEXT_PHOTO_WHATS_NEW "Hmm...\nWhat's new this time?"
#define TEXT_PHOTO_LET_ME_SEE "Let me see...\nThis is %s!!"
#define TEXT_PHOTO_SIGN_FOUND "\\BOh! This is exactly the PKMN\nSign I've been looking for!"
#define TEXT_PHOTO_ALREADY_IN_REPORT "%s's picture\nis in the PKMN Report already."

/* A special Pokémon: "Wow! Isn't this <name>!?!", then "<name> has a value of <n>pts!" */
#define TEXT_PHOTO_SPECIAL_INTRO "\\CWow! Isn't this \n"
#define TEXT_PHOTO_SPECIAL_OUTRO "!?!"
#define TEXT_PHOTO_SPECIAL_VALUE "\nhas a value of "
#define TEXT_PHOTO_SPECIAL_POINTS "pts!"

/* Printed after the score of a row. EXCLAIMED_NUMBER prints the score itself when the words after it
 * are an exclamation, which Spanish opens with ¡ */
#define TEXT_PHOTO_EXCLAIMED_NUMBER "%d"
#define TEXT_PHOTO_SIZE_POOR_POINTS "pts. Hmm..."
#define TEXT_PHOTO_POINTS_HMM "pts! Hmm..."
#define TEXT_PHOTO_POINTS_ALL_RIGHT "pts! All right!"
#define TEXT_PHOTO_POSE_POINTS "pts!"

/* Size */
#define TEXT_PHOTO_HOWS_THE_SIZE "How's the Size?"
#define TEXT_PHOTO_NOT_VERY_GOOD "It's not very good."
#define TEXT_PHOTO_YOU_WERE_CLOSE "\\HYou were close."
#define TEXT_PHOTO_TOO_SMALL "But it would have been better\nif it were a larger shot."
#define TEXT_PHOTO_NOT_ALL_IN_SHOT "It would be better if more of\nthe " TEXT_POKEMON " were in the shot."
#define TEXT_PHOTO_SO_SO "It's so-so."
#define TEXT_PHOTO_VERY_NICE "It's very nice!"

/* Pose */
#define TEXT_PHOTO_HOWS_THE_POSE "How's the Pose?"
#define TEXT_PHOTO_POSE_NOT_SO_GOOD "Hmm...\nNot so good."
#define TEXT_PHOTO_FROM_BEHIND "\\HYou were close, but you see...\nIt disappoints " TEXT_POKEMON " to\nbe photographed from behind!"

/* Technique: the Pokémon in the middle of the frame doubles the score */
#define TEXT_PHOTO_HOWS_THE_TECHNIQUE "How's the Technique?"
#define TEXT_PHOTO_CENTERED_1 "OK! The " TEXT_POKEMON " is right in"
#define TEXT_PHOTO_CENTERED_2 "the middle of the frame."
#define TEXT_PHOTO_DOUBLE_BEFORE "I can "
#define TEXT_PHOTO_DOUBLE "double "
#define TEXT_PHOTO_DOUBLE_AFTER "the score for you!"
#define TEXT_PHOTO_NOT_CENTERED "\\QWait...\nYour " TEXT_POKEMON " isn't\nin the middle of the frame."
#define TEXT_PHOTO_NOT_CENTERED_PERFECT "It would have been\nperfect if the " TEXT_POKEMON " were\nin the middle of the frame."

/* More of the same Pokémon: "There are other <name> in the picture.", and the extra points */
#define TEXT_PHOTO_SAME_PKMN_WOW "\\CWow!"
#define TEXT_PHOTO_SAME_PKMN_BEFORE "There are other "
#define TEXT_PHOTO_SAME_PKMN_NAME "%s"
#define TEXT_PHOTO_SAME_PKMN_AFTER "in the picture."
#define TEXT_PHOTO_SAME_PKMN_EXTRA "I'll give you an extra\n"
#define TEXT_PHOTO_SAME_PKMN_POINTS "%spts."

/* Oak's verdict */
#define TEXT_PHOTO_CLOSE_NEXT_TIME "\\HYou were close.\nI expect a better shot\nnext time."
#define TEXT_PHOTO_WONDERFUL "\\GWonderful!\nYour work is impeccable.\nKeep up the good work!"
#define TEXT_PHOTO_BETTER_THAN_LAST "\\FWell done.\nThis picture is much better\nthan the last one."
#define TEXT_PHOTO_BOTH_GOOD "Hmm...\nBoth pictures are\npretty good."
#define TEXT_PHOTO_SAME_SCORE "Hmm... It's the same score\nas last time."
#define TEXT_PHOTO_LAST_WAS_BETTER "Oh, dear... Your last shot\nwas better than this."
#define TEXT_PHOTO_WHICH_TO_SAVE "Which picture are you going\nto save to your Report?\nPress \\a to Save."

/* The summary at the end */
#define TEXT_PHOTO_SUMMARY_POKEMON TEXT_POKEMON " in Report"
#define TEXT_PHOTO_SUMMARY_KINDS "\\i%7d\\g kind%s"
#define TEXT_PHOTO_SUMMARY_KINDS_PLURAL "s"
#define TEXT_PHOTO_SUMMARY_SCORE "Report Score"
#define TEXT_PHOTO_SUMMARY_POINTS "\\i%7d\\g point%s"
#define TEXT_PHOTO_SUMMARY_POINTS_PLURAL "s"
#define TEXT_PHOTO_SUMMARY_PICTURES "Pictures in Album"
#define TEXT_PHOTO_SUMMARY_LEFT "Left in Album"
#define TEXT_PHOTO_SUMMARY_SHOTS "\\i%7d\\g shot%s"
#define TEXT_PHOTO_SUMMARY_SHOTS_PLURAL "s"

/* Saving the results */
#define TEXT_PHOTO_SAVE_REPORT_AND_ALBUM "I'll save the results of today's\ntrip in the PKMN Report\nand the PKMN Album!"
#define TEXT_PHOTO_SAVE_REPORT "I'll save the results of\ntoday's trip in the\nPKMN Report!"
#define TEXT_PHOTO_SAVE_ALBUM "I'll save the results of today's\ntrip in the PKMN Album!"

/* Oak's hint for what to do next */
#define TEXT_PHOTO_HINT_RETURN_TO_LAB "\\SWait, %s...\nLet's return to the Lab!"
#define TEXT_PHOTO_HINT_REPORT_COMPLETE "The Report is complete,\nisn't it, %s?"
#define TEXT_PHOTO_HINT_MORE_POKEMON "You need \\h%s\\p\nmore " TEXT_POKEMON " to\ncomplete the PKMN Report!"
#define TEXT_PHOTO_HINT_RAINBOW_CLOUD "Take pictures of " TEXT_POKEMON "\nthat live on the Rainbow Cloud!"
#define TEXT_PHOTO_HINT_COLLECT_SIGNS "If you collect all the\nPKMN Signs, you will be able\nto enter the Secret Course."
#define TEXT_PHOTO_HINT_MORE_POINTS "If you get \\h%s\\p more pts.\non your PKMN Report, you'll\nget something cool."
#define TEXT_PHOTO_HINT_SWITCH "\\hA suspicious Switch...\\p\nGood luck, %s!"
#define TEXT_PHOTO_HINT_BOWLING "Hmm... " TEXT_POKEMON " seem to\nbe \\hbowling\\p in the Valley.\nIt sure looks difficult."
#define TEXT_PHOTO_HINT_NEXT_COURSE "You'll find out what the next\ncourse is if you take \\h%s\\p\nmore " TEXT_POKEMON " picture(s)."
#define TEXT_PHOTO_HINT_PESTER_BALL "There are " TEXT_POKEMON " \\hhiding\\p by\nthe River. Find them with\na PESTER BALL!"
#define TEXT_PHOTO_HINT_HIDDEN_PATH "There is a \\hhidden path\\p in the\nTunnel!\n"
#define TEXT_PHOTO_HINT_GOOD_LUCK "Good luck, %s!"

/* Images with text in them; PAL English has its own title */
#ifdef VERSION_PAL
#define IMG_PHOTO_CHECK_TITLE "build/assets/photo_check/photo_check_title_en_pal.png.inc.h"
#else
#define IMG_PHOTO_CHECK_TITLE "build/assets/photo_check/photo_check_title_en_ntsc.png.inc.h"
#endif
#define IMG_PHOTO_CHECK_NEW "build/assets/photo_check/photo_check_new_en.png.inc.h"
