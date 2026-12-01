/* Choosing the photos to show Prof. Oak or to save in the Album, after a course */

/* After the course: the pictures taken, the course's records and the score */
#define TEXT_CAMERA_CHECK_ONE_PICTURE_TAKEN "\\i1\\g picture has been taken."
#define TEXT_CAMERA_CHECK_PICTURES_TAKEN "\\i%d\\g pictures have been taken."
/* Where the number starts in the sentence that counts the pictures */
#define CAMERA_CHECK_PICTURES_TAKEN_COUNT_X 0
/* Left edge of the box with the course's records */
#define CAMERA_CHECK_RECORDS_X 128
/* The course's name above its records */
#define TEXT_CAMERA_CHECK_TITLE_COURSE "%s Course"
#define TEXT_CAMERA_CHECK_HISCORE "HI-SCORE"
#define TEXT_CAMERA_CHECK_CHALLENGE_SCORE "CHALLENGE SCORE"
#define TEXT_CAMERA_CHECK_RECORD_POINTS "\\i%8d\\g pts"
#define TEXT_CAMERA_CHECK_RESULT_PICTURES "Pictures"
#define TEXT_CAMERA_CHECK_RESULT_POINTS "\\i%10d\\g pts"
#define TEXT_CAMERA_CHECK_RESULT_KINDS EN_REVISED("\\i       x%2d\\g kinds", "\\i       x%2d\\g kind(s)")
#define TEXT_CAMERA_CHECK_RESULT_SCORE "Score"
#define TEXT_CAMERA_CHECK_ALBUM_MARK_HINT "I can use the \"\\hAlbum Mark\\p \\u\"\nto save my favorite pictures\nin the Album."

/* The photo being looked at: its label, and the box with its course, photographer and score */
#define TEXT_CAMERA_CHECK_LABEL_CHOSEN "\\i    \\g I choose this!"
#define TEXT_CAMERA_CHECK_LABEL_ALREADY_SHOWN "\\i    \\gAlready Shown"
#define TEXT_CAMERA_CHECK_INFO_COURSE "Course"
#define TEXT_CAMERA_CHECK_INFO_PHOTO_BY "Photo by"
#define TEXT_CAMERA_CHECK_INFO_SCORE "Score"
/* Shown in the box for a photo that has no details */
#define TEXT_CAMERA_CHECK_INFO_NONE US_PAL("ーーーーー", "\xA1\xBC\xA1\xBC\xA1\xBC\xA1\xBC\xA1\xBC")
#define TEXT_CAMERA_CHECK_SIGN "Sign"
#define TEXT_CAMERA_CHECK_SIGN_UNIDENTIFIED "Sign?"

/* The descriptions of the buttons */
#define TEXT_CAMERA_CHECK_CHOOSE_FOR_OAK "I'll choose which pictures to\nshow to Prof. Oak!"
#define TEXT_CAMERA_CHECK_CHOOSE_OAK_MARK_FIRST EN_REVISED("First choose the pictures with\n\"\\hOak's Mark\\p \\m.\"\n", "First, choose the pictures\nwith \"\\hOak's Mark\\p \\m.\"\n")
#define TEXT_CAMERA_CHECK_SHOW_MARKED "Let's show the marked\npicture(s) to Prof. Oak."
#define TEXT_CAMERA_CHECK_CHOOSE_FOR_ALBUM "I'll choose which pictures to\nsave in my PKMN Album."
#define TEXT_CAMERA_CHECK_NOTHING_FOR_OAK "There's no picture to show to\nProf. Oak."
#define TEXT_CAMERA_CHECK_ALBUM_FULL_NO_SAVING "The Album is full.\nNo picture can be saved."

/* Choosing a picture for Prof. Oak */
#define TEXT_CAMERA_CHECK_NO_PKMN_IN_PICTURE "No " TEXT_POKEMON " are in this picture.\nPress \\a or \\b to return."
#define TEXT_CAMERA_CHECK_NOT_CLEAR "Mmm?\nThis is not clear.\nPress \\a or \\b to return."
#define TEXT_CAMERA_CHECK_SHOWN_ONE_IS_THIS_BETTER "I've shown that one to\nProf. Oak, but is this better?\nPress \\z to compare."
#define TEXT_CAMERA_CHECK_SHOW_THIS_TO_OAK "Should I show this to Prof. Oak?\n\\a Yeah, this is it!\n\\b No, I don't think so..."
#define TEXT_CAMERA_CHECK_DECIDED_ON_PKMN "I've decided on %s.\nWell, what should I do?\n\\a Try again.   \\b Keep it!"
#define TEXT_CAMERA_CHECK_PKMN_PICTURE_COOL "%s's picture\nlooks pretty cool, doesn't it?\nPress \\z to compare."
/* The same question in two places; French and Spanish word them differently */
#define TEXT_CAMERA_CHECK_SIGN_CHOSEN_CHOOSE_ELSE "I chose this Sign, but should\nI choose something else?\n\\a Yes!   \\b No thanks!"
#define TEXT_CAMERA_CHECK_SIGN_PICTURE_ALSO_GOOD "This Sign picture is also\npretty good.\nPress \\z to compare."
#define TEXT_CAMERA_CHECK_SIGN_CHOSEN_CHOOSE_ANOTHER "I chose this Sign, but should\nI choose something else?\n\\a Yes!   \\b No thanks!"
#define TEXT_CAMERA_CHECK_I_CHOOSE_THIS "I choose this!"
/* What follows the \0 is never shown */
#define TEXT_CAMERA_CHECK_OAK_DONT_USE_THIS "I don't want to use this one.\0\0\0(unidentified)"
#define TEXT_CAMERA_CHECK_CHOSEN_BEFORE "This is the one I chose\nbefore..."
#define TEXT_CAMERA_CHECK_SHOWN_TO_OAK "This is the picture I showed to\nProf. Oak."

/* Going through the pictures */
/* The order in which the sentences about a Pokémon's pictures take the count and the name */
#define CAMERA_CHECK_PICTURES_OF_PKMN_ARGS(count, name) count, name
#define TEXT_CAMERA_CHECK_CHOSEN_GO_TO_OAK EN_REVISED("I've chosen pictures to show to\nProf. Oak! Press \\b to return\nand choose \"\\hTo Prof. Oak\\p!\"", "I've chosen pictures to show to\nProf. Oak! Press \\b to return\nand choose \"\\hTo Prof. Oak\\p.\"")
#define TEXT_CAMERA_CHECK_NO_PKMN "Umm... It looks like there are\nno " TEXT_POKEMON "."
#define TEXT_CAMERA_CHECK_ODD "What's this?\nIt's kind of odd..."
#define TEXT_CAMERA_CHECK_ONE_PICTURE_OF_PKMN_SEEN EN_REVISED("\\h%d\\p picture of %s\nhas been taken! Prof. Oak has\nseen it already. Check with \\a", "\\h%d\\p picture of %s\nhas been taken! Prof. Oak has\nseen it already. Check with \\a.")
#define TEXT_CAMERA_CHECK_PICTURES_OF_PKMN_SEEN EN_REVISED("\\h%d\\p pictures of %s\nhave been taken! Prof. Oak has\nseen this one. Check with \\a", "\\h%d\\p pictures of %s\nhave been taken! Prof. Oak has\nseen this one. Check with \\a.")
#define TEXT_CAMERA_CHECK_ONE_PICTURE_OF_PKMN "\\h%d\\p picture of %s\nhas been taken! Press \\a."
#define TEXT_CAMERA_CHECK_PICTURES_OF_PKMN "\\h%d\\p pictures of %s\nhave been taken! Press \\a."
#define TEXT_CAMERA_CHECK_DECIDED_TO_SHOW_PKMN "I have decided to show\n%s's picture."
#define TEXT_CAMERA_CHECK_DECIDED_FOR_SIGN "I have decided which picture to\nshow for this Sign."
#define TEXT_CAMERA_CHECK_IS_THIS_THE_SIGN "Is this the PKMN Sign Prof. Oak\nwas talking about?\nPress \\a."
#define TEXT_CAMERA_CHECK_DECIDED_ON_SIGN "I have decided on the Sign\npicture."
#define TEXT_CAMERA_CHECK_ONE_SIGN_PICTURE_SEEN "There is \\h%d\\p Sign picture. I\nshowed it to Prof. Oak already.\nCheck with \\a."
#define TEXT_CAMERA_CHECK_SIGN_PICTURES_SEEN "There are \\h%d\\p Sign pictures.\nProf. Oak has seen this one.\nCheck with \\a."

/* Saving a picture in the Album */
#define TEXT_CAMERA_CHECK_ALBUM_FULL_RETURN "The Album is full.\nI can't save any more pictures.\nPress \\b to return."
#define TEXT_CAMERA_CHECK_DROP_THIS "Should I drop this picture?\n\\a Pick again.   \\b Keep it.\n"
#define TEXT_CAMERA_CHECK_ALBUM_FULL_MARKED "\\hThe Album is full\\p."
#define TEXT_CAMERA_CHECK_CAN_SAVE_MORE "I can save %d more."
#define TEXT_CAMERA_CHECK_DELETE_ALBUM_MARK_TO_SAVE "To save this picture, I have to\ndelete the \"\\hAlbum Mark\\p \\u.\"\nPress \\a or \\b to return."
#define TEXT_CAMERA_CHECK_SAVE_THIS "Shall I save this in the Album?\n\\a Yes!   \\b No thanks!\nI can save %d more."
#define TEXT_CAMERA_CHECK_ALBUM_DONT_USE_THIS "I don't want to use this one."
#define TEXT_CAMERA_CHECK_ALBUM_FULL "I can't save any more pictures.\nThe Album is full."
#define TEXT_CAMERA_CHECK_DELETE_ALBUM_MARKS "Delete \"\\hAlbum Marks\\p \\u\" to\nsave other pictures."
#define TEXT_CAMERA_CHECK_WHICH_TO_SAVE "Which picture should I save in\nthe Album? Check with \\a.\nYou can save %d more picture%s."

/* Before leaving */
#define TEXT_CAMERA_CHECK_NO_PICTURES_FOR_OAK "No pictures to show to\nProf. Oak?\n\\a No.   \\b I have some."
#define TEXT_CAMERA_CHECK_CONFIRM_SHOW_TO_OAK EN_REVISED("Show this picture to Prof. Oak?\n\\a Yeah!\n\\b Maybe not...", "Show picture(s) to Prof. Oak?\n\\a Yeah!\n\\b Maybe not...")
#define TEXT_CAMERA_CHECK_CONFIRM_SAVE_IN_ALBUM "Save this picture in the Album?\n\\a Yeah!\n\\b Maybe not..."

/* Images with text in them; PAL English has its own titles */
#ifdef VERSION_PAL
#define IMG_CAMERA_CHECK_TITLE "build/assets/camera_check/camera_check_title_en_pal.png.inc.h"
#define IMG_CAMERA_CHECK_OAK_TITLE "build/assets/camera_check/camera_check_oak_title_en_pal.png.inc.h"
#else
#define IMG_CAMERA_CHECK_TITLE "build/assets/camera_check/camera_check_title_en_ntsc.png.inc.h"
#define IMG_CAMERA_CHECK_OAK_TITLE "build/assets/camera_check/camera_check_oak_title_en_ntsc.png.inc.h"
#endif
#define IMG_CAMERA_CHECK_NEW_SMALL "build/assets/camera_check/camera_check_new_sm_en.png.inc.h"
#define IMG_CAMERA_CHECK_NEW "build/assets/camera_check/camera_check_new_en.png.inc.h"
