/* Professor Oak's lab: the menu between courses, and what Oak says */

/* Choosing a course; once the Challenge Scores are announced, the course's scores instead */
#define TEXT_LAB_TAKE_COURSE_PROMPT "Should I take this course?\n\\a Let's go!   \\b Maybe later."
#define TEXT_LAB_HI_SCORE "HI-SCORE"
#define TEXT_LAB_CHALLENGE_SCORE "CHALLENGE SCORE"
#define TEXT_LAB_POINTS_COUNT "\\i%8d\\g pts"

/* The menu's line about the PKMN Album */
#define TEXT_LAB_SAVED_PICTURE "Saved Picture"
#define TEXT_LAB_SAVED_PICTURES "Saved Pictures"
#define TEXT_LAB_PICTURE_COUNT "\\i%2d\\g picture"
#define TEXT_LAB_PICTURES_COUNT "\\i%2d\\g pictures"
#define TEXT_LAB_SPACE_LEFT_FOR "Space left for"
#define TEXT_LAB_ALBUM_EMPTY "Use the \"\\hAlbum Mark\\p \\u\" in\nthe Camera Check mode to\nsave pictures in your Album."

/* The menu's line about the PKMN Report */
#define TEXT_LAB_PKMN_SEEN "No. of PKMN seen"
#define TEXT_LAB_REPORT_SCORE "Report Score"
#define TEXT_LAB_KINDS_COUNT "\\i%8d\\g kind%s"
#define TEXT_LAB_KINDS_PLURAL "s"

/* Saving from the menu. The Snap Station asks about going back to the title screen instead. */
#ifdef VERSION_STATION
#define TEXT_LAB_SAVE_PROMPT "Go back to the Title Screen?\n\\a Yes!   \\b No!"
#else
#define TEXT_LAB_SAVE_PROMPT "Shall I save your progress?\n\\a Yes!   \\b No!"
#endif
/* PAL warns not to switch off or reset */
#define TEXT_LAB_SAVING US_PAL("\\eSaving...\\p", "\\eSaving...\\p\n\\hCaution: Do not \"Power Off\"\\p\n\\hor press the \"Reset Button\"!!!\\p")
/* The Snap Station's "Yes" leaves, the others' "No" */
#ifdef VERSION_STATION
#define TEXT_LAB_KEEP_GOING_PROMPT "Are you sure?\n\\a Yes!  \\b No!"
#else
#define TEXT_LAB_KEEP_GOING_PROMPT "Would you like to keep going?\n\\a Yes!  \\b No!"
#endif
#define TEXT_LAB_LOOKING_FORWARD "I'm looking forward to seeing\nyour new shots!"
/* Not used */
#define TEXT_LAB_PRESS_A "Press \\a to do it!"
#ifdef VERSION_STATION
#define TEXT_LAB_SAVE_TODAYS_TRIP "Do you want to exit?"
#else
#define TEXT_LAB_SAVE_TODAYS_TRIP "Do you want to save\ntoday's trip?"
#endif

/* Saving at the end of the game */
#define TEXT_LAB_SEE_YOU "Well then, \\Tsee you!"
#define TEXT_LAB_PRESS_TO_SAVE "Press \\a or \\b to save."
#define LAB_PRESS_TO_SAVE_Y 32
#define TEXT_LAB_SEE_YOU_LATER "Well then, see you later!"

/* The save failed */
#define TEXT_LAB_SAVE_ERROR "\n\\OThis is... awful!"

/* Oak's dialogue, a page per string */

/* The first visit */
#define TEXT_LAB_INTRO_HELLO "\\w\\1\\LHello there\\t, %s!\nI'm Oak, the " TEXT_POKEMON " professor."
#define TEXT_LAB_INTRO_REPORT \
    "\\2The reason I invited you here\nis \\Mthis PKMN Report.", \
    "I'd like for you to take\npictures of " TEXT_POKEMON "\nfor the PKMN Report.", \
    "H\\3\\Mere on " TEXT_POKEMON " Island,\nwild " TEXT_POKEMON " can be\nfound everywhere.", \
    "T\\4his is my new invention:\nthe \\MZERO-ONE Vehicle. You\ncan take this on your trip.", \
    "\\6The ZERO-ONE Vehicle\nconstantly moves toward \\Mthe\nGOAL GATE!",
#define TEXT_LAB_REPEAT_PROMPT "Shall I repeat this information?\n\\a Yes, please.\n\\b No, thank you."
#define TEXT_LAB_INTRO_FIRST_COURSE "\\5I'll teach you how to take\npictures in the first course. I'm\ncounting on you, %s!"

/* Once the Challenge Scores are announced */
#define TEXT_LAB_CHALLENGE_SCORES \
    "I've been expecting you,\n%s! The " TEXT_POKEMON "\nAcademy has officially\n", \
    "announced the record for the\nhighest photo score!", \
    "Now you can compete to see\nhow many total points you\ncan get.", \
    "I have arranged it so that you\ncan see the \\hChallenge Score\\p\nfor each course.", \
    "Good luck, %s!\nDo your best to beat all of the\n\\hCHALLENGE SCORES\\p!",

/* Greetings on later visits */
#define TEXT_LAB_WAITING_FOR_YOU "I have been waiting for\nyou, %s. I expect\nyou to take good pictures."
#define TEXT_LAB_GOOD_LUCK "Are you going to take\n" TEXT_POKEMON " pictures?\nGood luck, %s!"

/* Oak gives you the PKMN Album */
#define TEXT_LAB_ALBUM_GIFT \
    "How have you been, %s?\nI have completed part of\nmy research.", \
    "This Album is a gift for you!",
#define TEXT_LAB_ALBUM_EXPLANATION "You can put any picture in\nthis Album. It's just for you!"

/* Oak has seen your first pictures: the PKMN Report opens */
#define TEXT_LAB_REPORT_UNLOCKED \
    "I saw the pictures taken\nby %s.", \
    "I saved those pictures in\nthe PKMN Report.", \
    "I'll help you out once you have\nmore " TEXT_POKEMON " pictures.", \
    "Good luck, %s!\nOh! I have arranged it so that\nyou can see the PKMN Report.",
#define TEXT_LAB_WELCOME_BACK "\\w\\EWelcome back!\\t"

/* Oak gives you the Dash Engine */
#define TEXT_LAB_DASH_ENGINE_GIFT "\\w\\1Here's something to make your\\t\nsearch for PKMN Signs easier!"
#define TEXT_LAB_DASH_ENGINE_EXPLANATION \
    "Wouldn't it be great if the\nZERO-ONE moved faster?\n", \
    "\\w\\AWell, now you can use \\Mthis\n\\hDash Engine\\p\\t if you want to\ngo faster.\n", \
    "It's easy to use. Press \\r\nto make the ZERO-ONE\nmove faster.",
#define TEXT_LAB_SEE_SIGNS_PAGE "First of all, see the\n\\hPKMN Sign\\p page!"

/* After a course */
#define TEXT_LAB_CHOOSE_GO_TO_COURSE US_PAL("You are doing a fine\njob, %s.\nChoose ”\\hGo to Course\\p.”", "You are doing a fine\njob, %s.\nChoose \"\\hGo to Course\\p.\""),
#define TEXT_LAB_SPLIT_IN_PATH \
    "%s, you found a split\nin the path! According\nto my research, that split\n", \
    "should link to a new course.\nI've also made a link from my\nlab. You should go right away!",

/* All six PKMN Signs photographed: the Rainbow Cloud opens */
#define TEXT_LAB_RAINBOW_CLOUD_FOUND \
    "You finally got all of\nthe \\hPKMN Sign\\p pictures!", \
    "\\JHmm... After looking at these\nsix pictures, I've noticed that\nthe Signs are just like the", \
    "constellations that can be\nseen from " TEXT_POKEMON " Island!", \
    "That's the key to this mystery!\nNow it all makes sense!\n\\PIt's the sky!", \
    "Rainbow Cloud, floating in the\nsky, is the secret course!", \
    "Someone in the clouds must\nhave created the PKMN Signs.", \
    "I have made a new path\nto the Rainbow Cloud.", \
    "This could prove very important\nfor " TEXT_POKEMON " research.\nGood luck, %s!",

/* A PKMN Sign photographed */
#define TEXT_LAB_SIGN_SEEN \
    "I've seen your \\hPKMN Sign\\p in\npictures!", \
    "\\OWe have solved a " TEXT_POKEMON "\nIsland mystery.\nKeep going!",

/* Oak gives you an item, then explains it */
#define TEXT_LAB_ITEM_GIFT \
    "You take pictures at a good\npace. To make your work easier,\n\\Dhere is a present for you.\n", \
    "It will come in handy for taking\n" TEXT_POKEMON " pictures.",
#define TEXT_LAB_POKEMON_FOOD \
    "Would you like to be\ncloser with " TEXT_POKEMON "?", \
    "\\w\\1Then use \\Mthis \\7apple-shaped\\t\n\\hPOK" CHAR_E_ACUTE "MON FOOD\\p.", \
    "It's easy to use! When you are\nnot focusing your camera,\npress \\a to throw it.", \
    TEXT_POKEMON " in the distance will\nhappily come closer when you\nuse this item.", \
    "If you want to throw farther,\nlook up slightly, then throw!\nHere's a hint for you:", \
    "Throw some " TEXT_POKEMON " Food\nto an \\hELECTRODE that's not\\p\n\\hmoving\\p and see what happens!", \
    "Good luck, %s!",
#define TEXT_LAB_PESTER_BALL \
    "\\w\\1If you see a place where you\nthink " TEXT_POKEMON " might be hiding,\nuse \\Mthis \\8\\hPESTER BALL\\p\\t.", \
    "It's easy! Press \\b when you\nare not focusing your camera.", \
    "This will make hidden " TEXT_POKEMON "\ncome out into the open.",
#define TEXT_LAB_POKE_FLUTE \
    "Would you like to see rare\n" TEXT_POKEMON " poses?", \
    "\\w\\1Play \\Mthis \\9\\hPOK" CHAR_E_ACUTE " FLUTE\\p\\t to\nmake it happen!\nIt's easy to use!", \
    "The \\d C Button allows\nyou to play the\n\\hPok" CHAR_E_ACUTE " Flute\\p.", \
    "You can listen to different\nmusic by using \\d.\nTry playing it often!",

/* The end of the game */
#define TEXT_LAB_REPORT_COMPLETE \
    "You have completed the\nPKMN Report!", \
    "%s is a genuine " TEXT_POKEMON "\nphotographer.\n\\KCongratulations!", \
    "I have nothing left to\nteach you.", \
    "Listen to your instincts\nand click the shutter when you\nsee something that looks cool.", \
    TEXT_POKEMON " research on this island\nseemed long at first,\nbut it really went by fast.", \
    "I appreciate all of your help.\nWell then, see you later!",
#define TEXT_LAB_MEW_PHOTOGRAPHED \
    "\\UYou made it, %s!\nI never believed that MEW lived\non this island!", \
    "Our PKMN Report now has a\nvery memorable picture.", \
    "Thank you, %s.\nThis is all because of your\nhard work.", \
    "It was so nice to find a\nphotographer as good as you.", \
    "Bye for now, but I'll see you\nlater, %s!",

/* Images with text in them */
#define IMG_LAB_SAVE_ERROR "build/assets/oaks_lab/lab_save_error_en.png.inc.h"
