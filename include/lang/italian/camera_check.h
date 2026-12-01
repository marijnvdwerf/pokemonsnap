/* Choosing the photos to show Prof. Oak or to save in the Album, after a course */

/* After the course: the pictures taken, the course's records and the score */
#define TEXT_CAMERA_CHECK_ONE_PICTURE_TAKEN "È stata scattata una foto."
#define TEXT_CAMERA_CHECK_PICTURES_TAKEN "Sono state scattate \\i%d\\g foto."
/* Where the number starts in the sentence that counts the pictures */
#define CAMERA_CHECK_PICTURES_TAKEN_COUNT_X UIText_GetStringWidth("Sono state scattate ")
/* Left edge of the box with the course's records */
#define CAMERA_CHECK_RECORDS_X 120
#define TEXT_CAMERA_CHECK_HISCORE "RECORD"
#define TEXT_CAMERA_CHECK_CHALLENGE_SCORE "PUNTEGGIO SFIDA"
#define TEXT_CAMERA_CHECK_RECORD_POINTS "\\i%8d\\g P.ti"
#define TEXT_CAMERA_CHECK_RESULT_PICTURES "Foto"
#define TEXT_CAMERA_CHECK_RESULT_POINTS "\\i%10d\\g P.ti"
#define TEXT_CAMERA_CHECK_RESULT_KINDS "\\i       x%2d\\g Tipi"
#define TEXT_CAMERA_CHECK_RESULT_ONE_KIND "\\i       x%2d\\g Tipo"
#define TEXT_CAMERA_CHECK_RESULT_SCORE "Punteggio"
#define TEXT_CAMERA_CHECK_ALBUM_MARK_HINT "Con il \"\\hSegno Album\\p \\u\" posso\nsalvare le mie foto preferite\nnell'Album."

/* The photo being looked at: its label, and the box with its course, photographer and score */
#define TEXT_CAMERA_CHECK_LABEL_CHOSEN "Ho scelto questa!"
#define TEXT_CAMERA_CHECK_LABEL_ALREADY_SHOWN "Già mostrata."
#define TEXT_CAMERA_CHECK_INFO_COURSE "Percorso"
#define TEXT_CAMERA_CHECK_INFO_PHOTO_BY "Foto di"
#define TEXT_CAMERA_CHECK_INFO_SCORE "Punteggio"
/* Shown in the box for a photo that has no details */
#define TEXT_CAMERA_CHECK_INFO_NONE "-----"
#define TEXT_CAMERA_CHECK_SIGN "Immagine"
#define TEXT_CAMERA_CHECK_SIGN_UNIDENTIFIED "Immagine?"

/* The descriptions of the buttons */
#define TEXT_CAMERA_CHECK_CHOOSE_FOR_OAK "Ora scelgo delle foto da\nmostrare al Prof. Oak!"
#define TEXT_CAMERA_CHECK_CHOOSE_OAK_MARK_FIRST "Prima devi contrassegnare le\nfoto con il \"\\hSegno Oak\\p \\m\"."
#define TEXT_CAMERA_CHECK_SHOW_MARKED "Voglio mostrare le foto\nscelte al Prof. Oak!"
#define TEXT_CAMERA_CHECK_CHOOSE_FOR_ALBUM "Ora scelgo delle foto da\nsalvare nel mio Album PKMN."
#define TEXT_CAMERA_CHECK_NOTHING_FOR_OAK "Non ci sono foto da mostrare\nal Prof. Oak."
#define TEXT_CAMERA_CHECK_ALBUM_FULL_NO_SAVING "L'Album è pieno. Non c'è\npiù posto per altre foto."

/* Choosing a picture for Prof. Oak */
#define TEXT_CAMERA_CHECK_NO_PKMN_IN_PICTURE "Non ci sono Pokémon qui! Premi\n\\a o \\b per tornare indietro."
#define TEXT_CAMERA_CHECK_NOT_CLEAR "Mhm? Non è molto chiaro.\nPremi \\a o \\b per tornare\nindietro."
#define TEXT_CAMERA_CHECK_SHOWN_ONE_IS_THIS_BETTER "Ho già mostrato quella foto al\nProf. Oak, ma è meglio questa? \nPremi \\z per un confronto."
#define TEXT_CAMERA_CHECK_SHOW_THIS_TO_OAK "La faccio vedere al Prof. Oak?\n\\a Sì, certo!\n\\b No, meglio di no!"
#define TEXT_CAMERA_CHECK_DECIDED_ON_PKMN "Ho scelto %s.\nCosa devo fare ora?\n\\a Riprova!   \\b Tienila!"
#define TEXT_CAMERA_CHECK_PKMN_PICTURE_COOL "La foto di %s\nè un capolavoro, vero?\nPremi \\z per un confronto."
/* The same question in two places; French and Spanish word them differently */
#define TEXT_CAMERA_CHECK_SIGN_CHOSEN_CHOOSE_ELSE "Ho scelto quest'immagine, ma\ndevo forse prenderne un'altra?\n\\a Sì!   \\b No, grazie!"
#define TEXT_CAMERA_CHECK_SIGN_PICTURE_ALSO_GOOD "Quest'immagine PKMN è \nvenuta proprio bene.\nPremi \\z per un confronto."
#define TEXT_CAMERA_CHECK_SIGN_CHOSEN_CHOOSE_ANOTHER "Ho scelto quest'immagine, ma\ndevo forse prenderne un'altra?\n\\a Sì!   \\b No, grazie!"
#define TEXT_CAMERA_CHECK_I_CHOOSE_THIS "Scelgo questa foto!"
/* What follows the \0 is never shown */
#define TEXT_CAMERA_CHECK_OAK_DONT_USE_THIS "No, questa non va bene!\0(unidentified)"
#define TEXT_CAMERA_CHECK_CHOSEN_BEFORE "Questa è quella che\navevo scelto prima..."
#define TEXT_CAMERA_CHECK_SHOWN_TO_OAK "Questa è quella che avevo\nmostrato al Prof. Oak."

/* Going through the pictures */
/* The order in which the sentences about a Pokémon's pictures take the count and the name */
#define CAMERA_CHECK_PICTURES_OF_PKMN_ARGS(count, name) name, count
#define TEXT_CAMERA_CHECK_CHOSEN_GO_TO_OAK "Ho scelto alcune foto da\nmostrare al Prof. Oak! Premi\n\\b e seleziona \"\\hProf. Oak\\p\"!"
#define TEXT_CAMERA_CHECK_NO_PKMN "Eh... Ma non c'è neanche un\nPokémon in questa foto!"
#define TEXT_CAMERA_CHECK_ODD "E questo cos'è?\nÈ un po' strano..."
#define TEXT_CAMERA_CHECK_ONE_PICTURE_OF_PKMN_SEEN "Di %s, c'è \\huna sola\\p\nfoto e il Prof. Oak l'ha già \nvista. Guardala con \\a!"
#define TEXT_CAMERA_CHECK_PICTURES_OF_PKMN_SEEN "Di %s, ci sono \\h%d\\p\nfoto. Il Prof. Oak ha visto\nquesta. Guardala con \\a!"
#define TEXT_CAMERA_CHECK_ONE_PICTURE_OF_PKMN "Di %s, c'è \\huna\\p\n\\hsola\\p foto! Premi \\a!"
#define TEXT_CAMERA_CHECK_PICTURES_OF_PKMN "Di %s, ci sono\n\\h%d\\p foto! Premi \\a!"
#define TEXT_CAMERA_CHECK_DECIDED_TO_SHOW_PKMN "Ho deciso di fargli vedere\nla foto di %s."
#define TEXT_CAMERA_CHECK_DECIDED_FOR_SIGN "Ho scelto la foto da fargli\nvedere per quest'immagine."
#define TEXT_CAMERA_CHECK_IS_THIS_THE_SIGN "È questa l'immagine PKMN di cui\nparlava il Prof. Oak? Premi \\a."
#define TEXT_CAMERA_CHECK_DECIDED_ON_SIGN "Ho scelto la foto di\nquest'immagine PKMN."
#define TEXT_CAMERA_CHECK_ONE_SIGN_PICTURE_SEEN "C'è \\huna sola\\p immagine PKMN\ne il Prof. Oak l'ha già vista.\nGuardala con \\a."
#define TEXT_CAMERA_CHECK_SIGN_PICTURES_SEEN "Ci sono \\h%d\\p foto di immagini\nPKMN. Il Prof. Oak ha visto\nquesta. Guardala con \\a."

/* Saving a picture in the Album */
#define TEXT_CAMERA_CHECK_ALBUM_FULL_RETURN "L'album è pieno! Non puoi\nsalvare altre foto. Premi \\b\nper tornare indietro."
#define TEXT_CAMERA_CHECK_DROP_THIS "Vuoi eliminare questa foto?\n\\a Eliminarla   \\b Tenerla\n"
#define TEXT_CAMERA_CHECK_ALBUM_FULL_MARKED "\\hL'Album è pieno!\\p"
#define TEXT_CAMERA_CHECK_CAN_SAVE_MORE "Posso salvare altre %d foto."
#define TEXT_CAMERA_CHECK_CAN_SAVE_ONE_MORE "Posso salvare un'altra foto."
#define TEXT_CAMERA_CHECK_DELETE_ALBUM_MARK_TO_SAVE "Per salvare questa foto devo\ncancellare il \"\\hSegno Album\\p \\u\".\nPremi \\a o \\b per uscire."
#define TEXT_CAMERA_CHECK_SAVE_THIS "Salvare questa foto nell'Album?\n\\a Sì!   \\b No, grazie!\nPosso salvarne altre %d."
#define TEXT_CAMERA_CHECK_SAVE_THIS_ONE_MORE "Salvare questa foto nell'Album?\n\\a Sì!   \\b No, grazie!\nPosso salvarne un'altra."
#define TEXT_CAMERA_CHECK_ALBUM_DONT_USE_THIS "No, questa non va bene!"
#define TEXT_CAMERA_CHECK_ALBUM_FULL "Non posso salvare altre foto!\nL'Album è pieno!"
#define TEXT_CAMERA_CHECK_DELETE_ALBUM_MARKS "Cancella il \"\\hSegno Album\\p \\u\",\nper salvare altre foto."
#define TEXT_CAMERA_CHECK_WHICH_TO_SAVE "Che foto devo salvare\nnell'Album? Guardale con \\a.\nPuoi salvarne altre %d."
#define TEXT_CAMERA_CHECK_WHICH_TO_SAVE_ONE_MORE "Che foto devo salvare\nnell'Album? Guardale con \\a.\nPuoi salvarne un'altra."

/* Before leaving */
#define TEXT_CAMERA_CHECK_NO_PICTURES_FOR_OAK "Non hai nessuna foto da far\nvedere al Prof. Oak?\n\\a No.   \\b Sì."
#define TEXT_CAMERA_CHECK_CONFIRM_SHOW_TO_OAK "Vuoi mostrare la/le foto al\nProf. Oak?\n\\a Sì!   \\b Meglio di no..."
#define TEXT_CAMERA_CHECK_CONFIRM_SAVE_IN_ALBUM "Vuoi salvare questa/e foto\nnell'Album? \n\\a Sì!   \\b Meglio di no..."

/* Images with text in them */
#define IMG_CAMERA_CHECK_TITLE "build/assets/camera_check/camera_check_title_it.png.inc.h"
#define IMG_CAMERA_CHECK_OAK_TITLE "build/assets/camera_check/camera_check_oak_title_it.png.inc.h"
#define IMG_CAMERA_CHECK_NEW_SMALL "build/assets/camera_check/camera_check_new_sm_it.png.inc.h"
#define IMG_CAMERA_CHECK_NEW "build/assets/camera_check/camera_check_new_it.png.inc.h"
