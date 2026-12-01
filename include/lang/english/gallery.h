/* Gallery: hanging your favorite pictures on the wall */

/* The titles of the three parts of the Gallery */
#define TEXT_GALLERY_TITLE "Gallery"
#define TEXT_GALLERY_ALBUM_TITLE "PKMN Album"
#define TEXT_GALLERY_REPORT_TITLE "PKMN Report"

/* The messages while you choose and place the pictures */
#define TEXT_GALLERY_PICK_FOUR "Pick your four best shots!"
#define TEXT_GALLERY_CHOOSE_FAVORITES "Choose your favorite shots\nfrom the Report and Album."
#define TEXT_GALLERY_REPORT_BEST_SHOT "Choosing from the PKMN\nReport? You took %s pictures.\n%s's your best shot."
#define TEXT_GALLERY_ALBUM_EMPTY "Go to the course and take a lot\nof pictures!\nFile them in your Album."
#define TEXT_GALLERY_ALBUM_ONE_PICTURE "Are you choosing from the\nAlbum? There is a total of\n%d saved picture."
#define TEXT_GALLERY_ALBUM_PICTURES "Are you choosing from the\nAlbum? There are a total of\n%d saved picture%s."
#define TEXT_GALLERY_ARRANGE "Arrange the photos\nany way you want!\n"
#define TEXT_GALLERY_ENLARGE "Enlarge your favorite picture."
#define TEXT_GALLERY_CHOOSE_PICTURE "Choose the picture you'd like\nto enlarge with the Control\nStick. Press \\a to decide."
#define TEXT_GALLERY_WHERE_TO_PUT "Where shall I put this?\nPress \\a to decide."
#define TEXT_GALLERY_HOWS_THIS US_PAL("How's this?\n\\a Cool! 　\\b Not so good...", "How's this?\n\\a Cool!   \\b Not so good...")
/* Placing it again after \b at "How's this?" */
#define TEXT_GALLERY_WHERE_TO_PUT_AGAIN "Where shall I put this?\nPress \\a to decide."
#define TEXT_GALLERY_AMAZING_PICTURE "What an amazing picture!\n\\a Continue.   \\b I'm done.\n\\z Shows the full picture."
/* The Snap Station's button is "Save/Exit" */
#ifdef VERSION_STATION
#define TEXT_GALLERY_SAVE_TO_RETURN "Choose ”\\hSave/Exit\\p” to return\nto the Title Screen."
#else
#define TEXT_GALLERY_SAVE_TO_RETURN US_PAL("Choose ”\\hSave\\p” to return to\nthe Title Screen.", "Choose \"\\hSave\\p\" to return to\nthe Title Screen.")
#endif
/* PAL, Australia and Gateway mend the punctuation */
#ifdef ENGLISH_REVISED
#define TEXT_GALLERY_PRINT "If you like these pictures, please\nmake sure a print credit exists.\nThen press \\a to print."
#else
#define TEXT_GALLERY_PRINT "If you like these pictures, please\nmake sure a print credit exists\nthen press \\a to print."
#endif
#define TEXT_GALLERY_RETURN_BY_SAVING "Return to the Title Screen\nby saving."

/* The Snap Station: when there are no pictures in the Report, and when the printer is not ready */
#define TEXT_GALLERY_READY_MADE_PICTURES "Here are four ready-made\npictures."
#define TEXT_GALLERY_NO_PRINT_CREDIT "Please make sure a print credit\nexists."

/* While saving; PAL warns not to switch off, on three lines */
#define TEXT_GALLERY_NOW_SAVING US_PAL("\\eNow Saving...", "\\eNow Saving...\\p\n\\hCaution: Do not \"Power Off\"\\p\n\\hor press the \"Reset Button\"!!!\\p")

/* Image with text in it */
#define IMG_GALLERY_SAVE_ERROR "build/assets/gallery/gallery_save_error_en.png.inc.h"
