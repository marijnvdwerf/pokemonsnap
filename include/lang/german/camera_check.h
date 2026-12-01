/* Choosing the photos to show Prof. Oak or to save in the Album, after a course */

/* After the course: the pictures taken, the course's records and the score */
#define TEXT_CAMERA_CHECK_ONE_PICTURE_TAKEN "Es wurde \\i1\\g Bild gemacht."
#define TEXT_CAMERA_CHECK_PICTURES_TAKEN "Es wurden \\i%d\\g Bilder gemacht."
/* Where the number starts in the sentence that counts the pictures */
#define CAMERA_CHECK_PICTURES_TAKEN_COUNT_X UIText_GetStringWidth("Es wurden ")
/* ... and in the sentence for one picture */
#define TEXT_CAMERA_CHECK_ONE_PICTURE_TAKEN_BEFORE_COUNT "Es wurde "
/* Left edge of the box with the course's records */
#define CAMERA_CHECK_RECORDS_X 120
#define TEXT_CAMERA_CHECK_HISCORE "HIGHSCORE"
#define TEXT_CAMERA_CHECK_CHALLENGE_SCORE "CHALLENGE-PUNKTE"
#define TEXT_CAMERA_CHECK_RECORD_POINTS "\\i%8d\\g  Pkt."
#define TEXT_CAMERA_CHECK_RESULT_PICTURES "Bilder"
#define TEXT_CAMERA_CHECK_RESULT_POINTS "\\i%10d\\g Pkt."
#define TEXT_CAMERA_CHECK_RESULT_KINDS "\\i       x%2d\\g Art(en)"
#define TEXT_CAMERA_CHECK_RESULT_SCORE "Punktzahl"
#define TEXT_CAMERA_CHECK_ALBUM_MARK_HINT "Mit \"\\hAlbum-Mark\\p.\\u\" kann ich\nmeine Lieblingsbilder im Album\nspeichern."

/* The photo being looked at: its label, and the box with its course, photographer and score */
#define TEXT_CAMERA_CHECK_LABEL_CHOSEN "Meine Wahl!"
#define TEXT_CAMERA_CHECK_LABEL_ALREADY_SHOWN "Bereits gezeigt"
#define TEXT_CAMERA_CHECK_INFO_COURSE "Strecke"
#define TEXT_CAMERA_CHECK_INFO_PHOTO_BY "Foto von"
#define TEXT_CAMERA_CHECK_INFO_SCORE "Punkte"
/* Shown in the box for a photo that has no details */
#define TEXT_CAMERA_CHECK_INFO_NONE "-----"
#define TEXT_CAMERA_CHECK_SIGN "Zeichen"
#define TEXT_CAMERA_CHECK_SIGN_UNIDENTIFIED "Zeichen?"

/* The descriptions of the buttons */
#define TEXT_CAMERA_CHECK_CHOOSE_FOR_OAK "Ich wähle Bilder aus, um sie\nProfessor Eich zu zeigen!"
#define TEXT_CAMERA_CHECK_CHOOSE_OAK_MARK_FIRST "Du kannst die Bilder zunächst\nnur mit \"\\hEichs Kennz\\p.\\m\"\nversehen."
#define TEXT_CAMERA_CHECK_SHOW_MARKED "Die markierten Bilder werde\nich Professor Eich zeigen!"
#define TEXT_CAMERA_CHECK_CHOOSE_FOR_ALBUM "Ich wähle Bilder aus, um sie\nim PKMN-Album zu speichern."
#define TEXT_CAMERA_CHECK_NOTHING_FOR_OAK "Es gibt keine Bilder, die ich\nProfessor Eich zeigen könnte."
#define TEXT_CAMERA_CHECK_ALBUM_FULL_NO_SAVING "Das Album ist voll. Für die\nBilder ist kein Platz mehr."

/* Choosing a picture for Prof. Oak */
#define TEXT_CAMERA_CHECK_NO_PKMN_IN_PICTURE "Auf diesem Bild sind keine\nPokémon!\nDrücke \\a oder \\b."
#define TEXT_CAMERA_CHECK_NOT_CLEAR "Mmm? Das ist ein wahlloses\ndurcheinander. Drücke \\a oder\n\\b, um zurück zu gelangen."
#define TEXT_CAMERA_CHECK_SHOWN_ONE_IS_THIS_BETTER "Professor Eich hat bereits ein\nBild von diesem PKMN gesehen.\nVergleiche die Bilder mit \\z."
#define TEXT_CAMERA_CHECK_SHOW_THIS_TO_OAK "Soll ich das Bild dem Professor\n\\a zeigen?\n\\b lieber nicht zeigen?"
#define TEXT_CAMERA_CHECK_DECIDED_ON_PKMN "Ich habe bereits ein Bild von\n%s gewählt. Ist die\nAuswahl  \\a nicht OK?   \\b OK?"
#define TEXT_CAMERA_CHECK_PKMN_PICTURE_COOL "%ss Bild sieht cool\naus, nicht wahr?\nDrücke \\z zum Vergleich."
/* The same question in two places; French and Spanish word them differently */
#define TEXT_CAMERA_CHECK_SIGN_CHOSEN_CHOOSE_ELSE "Soll ich außer diesem Zeichen\nnoch etwas anderes auswählen?\n\\a Ja!   \\b Nein, danke!"
#define TEXT_CAMERA_CHECK_SIGN_PICTURE_ALSO_GOOD "Dieses PKMN-Zeichen sieht auf\ndem Bild auch sehr gut aus.\nDrücke \\z zum Vergleich."
#define TEXT_CAMERA_CHECK_SIGN_CHOSEN_CHOOSE_ANOTHER "Soll ich außer diesem Zeichen\nnoch etwas anderes auswählen?\n\\a Ja!   \\b Nein, danke!"
#define TEXT_CAMERA_CHECK_I_CHOOSE_THIS "Ich nehme dieses Bild!"
/* What follows the \0 is never shown */
#define TEXT_CAMERA_CHECK_OAK_DONT_USE_THIS "Dieses Bild gefällt mir nicht!\0\0(unidentifiziert)"
#define TEXT_CAMERA_CHECK_CHOSEN_BEFORE "Dieses Bild habe ich vorher\nschon ausgewählt..."
#define TEXT_CAMERA_CHECK_SHOWN_TO_OAK "Dieses Bild habe ich Professor\nEich gezeigt."

/* Going through the pictures */
/* The order in which the sentences about a Pokémon's pictures take the count and the name */
#define CAMERA_CHECK_PICTURES_OF_PKMN_ARGS(count, name) name, count
#define TEXT_CAMERA_CHECK_CHOSEN_GO_TO_OAK "Drücke \\b und wähle\n\"\\hZu Prof.Eich\\p\", um ihm die\nmarkierten Bilder zu zeigen."
#define TEXT_CAMERA_CHECK_NO_PKMN "Ähem ... Da scheinen keine\nPokémon zu sein!"
#define TEXT_CAMERA_CHECK_ODD "Was ist das?\nDas sieht seltsam aus..."
#define TEXT_CAMERA_CHECK_ONE_PICTURE_OF_PKMN_SEEN "Von %s gibt es\nschon \\h%d\\p Bild. Der Professor hat\nes gesehen. Vergleiche mit \\a!"
#define TEXT_CAMERA_CHECK_PICTURES_OF_PKMN_SEEN "Von %s gibt es \\h%d\\p\nBilder. Professor Eich hat eins\ngesehen. Vergleiche mit \\a!"
#define TEXT_CAMERA_CHECK_ONE_PICTURE_OF_PKMN "Von %s wurde \\h%d\\p Bild\ngemacht! Drücke \\a!"
#define TEXT_CAMERA_CHECK_PICTURES_OF_PKMN "Von %s wurden \\h%d\\p\nBilder gemacht! Drücke \\a!"
#define TEXT_CAMERA_CHECK_DECIDED_TO_SHOW_PKMN "Ich habe mich entschieden, das\nBild von %s zu zeigen."
#define TEXT_CAMERA_CHECK_DECIDED_FOR_SIGN "Ich habe mich für ein Bild von\ndiesem Zeichen entschieden."
#define TEXT_CAMERA_CHECK_IS_THIS_THE_SIGN "Ist das das PKMN-Zeichen,\nvon dem Professor Eich\ngesprochen hat? Drücke \\a."
#define TEXT_CAMERA_CHECK_DECIDED_ON_SIGN "Ich werde das Bild mit dem\nPKMN-Zeichen zeigen."
#define TEXT_CAMERA_CHECK_ONE_SIGN_PICTURE_SEEN "Ein PKMN-Zeichen. Ich habe es\ndem Professor bereits gezeigt.\nVergleiche mit \\a."
#define TEXT_CAMERA_CHECK_SIGN_PICTURES_SEEN "Es gibt \\h%d\\p Bilder von diesem\nZeichen. Der Professor hat eins\ngesehen. Vergleiche mit \\a."

/* Saving a picture in the Album */
#define TEXT_CAMERA_CHECK_ALBUM_FULL_RETURN "Das Album ist voll! Ich kann\nkeine weiteren Bilder speichern.\nZurück mit \\b."
#define TEXT_CAMERA_CHECK_DROP_THIS "Soll ich dieses Bild wegwerfen?\n\\a Wegwerfen   \\b Behalten\n"
#define TEXT_CAMERA_CHECK_ALBUM_FULL_MARKED "\\hDas Album ist voll!\\p"
#define TEXT_CAMERA_CHECK_CAN_SAVE_MORE "Es ist Platz für %d Bild(er)."
#define TEXT_CAMERA_CHECK_DELETE_ALBUM_MARK_TO_SAVE "Zum Speichern muß die \"\\hAlbum-\\p\n\\hMark\\p.\\u\" entfernt werden.\nZurück mit \\a oder \\b."
#define TEXT_CAMERA_CHECK_SAVE_THIS "Dieses Bild im Album speichern?\n\\a Ja!   \\b Nein, danke!\nEs ist Platz für %d Bild(er)."
#define TEXT_CAMERA_CHECK_ALBUM_DONT_USE_THIS "Dieses Bild gefällt mir nicht!"
#define TEXT_CAMERA_CHECK_ALBUM_FULL "Ich kann keine weiteren Bilder\nspeichern! Das Album ist voll!"
#define TEXT_CAMERA_CHECK_DELETE_ALBUM_MARKS "Lösche \"\\hAlbum-Mark\\p.\\u\", um\nandere Bilder zu speichern."
#define TEXT_CAMERA_CHECK_WHICH_TO_SAVE "Welches Bild soll in das Album?\nDrücke \\a zur Ansicht.\nEs ist Platz für %d Bild(er)."

/* Before leaving */
#define TEXT_CAMERA_CHECK_NO_PICTURES_FOR_OAK "Möchtest Du Professor Eich\nkeine Bilder zeigen?\n\\a Keine zeigen   \\b Bilder zeigen"
#define TEXT_CAMERA_CHECK_CONFIRM_SHOW_TO_OAK "Möchtest Du diese(s) Bild(er)\nProfessor Eich zeigen?\n\\a Ja!   \\b Besser nicht..."
#define TEXT_CAMERA_CHECK_CONFIRM_SAVE_IN_ALBUM "Möchtest Du diese(s) Bild(er) im\nAlbum speichern?\n\\a Ja!   \\b Besser nicht..."

/* Images with text in them */
#define IMG_CAMERA_CHECK_TITLE "build/assets/camera_check/camera_check_title_de.png.inc.h"
#define IMG_CAMERA_CHECK_OAK_TITLE "build/assets/camera_check/camera_check_oak_title_de.png.inc.h"
#define IMG_CAMERA_CHECK_NEW_SMALL "build/assets/camera_check/camera_check_new_sm_de.png.inc.h"
#define IMG_CAMERA_CHECK_NEW "build/assets/camera_check/camera_check_new_de.png.inc.h"
