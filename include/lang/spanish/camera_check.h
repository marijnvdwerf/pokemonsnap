/* Choosing the photos to show Prof. Oak or to save in the Album, after a course */

/* After the course: the pictures taken, the course's records and the score */
#define TEXT_CAMERA_CHECK_ONE_PICTURE_TAKEN "\\i1\\g foto ha sido tomada."
#define TEXT_CAMERA_CHECK_PICTURES_TAKEN "\\i%d\\g fotos han sido tomadas."
/* Where the number starts in the sentence that counts the pictures */
#define CAMERA_CHECK_PICTURES_TAKEN_COUNT_X 0
/* Left edge of the box with the course's records */
#define CAMERA_CHECK_RECORDS_X 120
#define TEXT_CAMERA_CHECK_HISCORE "RÉCORD"
#define TEXT_CAMERA_CHECK_CHALLENGE_SCORE "PUNTUACIÓN RETO"
#define TEXT_CAMERA_CHECK_RECORD_POINTS "\\i%8d\\g pts."
#define TEXT_CAMERA_CHECK_RESULT_PICTURES "Fotos"
#define TEXT_CAMERA_CHECK_RESULT_POINTS "\\i%10d\\g pts."
#define TEXT_CAMERA_CHECK_RESULT_KINDS "\\i       x%2d\\g tipo(s)"
#define TEXT_CAMERA_CHECK_RESULT_SCORE "Puntos"
#define TEXT_CAMERA_CHECK_ALBUM_MARK_HINT "Puedo usar la \"\\hMarca Álbum\\p \\u\"\npara guardar mis fotos\nfavoritas en el Álbum."

/* The photo being looked at: its label, and the box with its course, photographer and score */
#define TEXT_CAMERA_CHECK_LABEL_CHOSEN "¡Elijo ésta!"
#define TEXT_CAMERA_CHECK_LABEL_ALREADY_SHOWN "Ya Mostrada"
#define TEXT_CAMERA_CHECK_INFO_COURSE "Ruta"
#define TEXT_CAMERA_CHECK_INFO_PHOTO_BY "Foto de"
#define TEXT_CAMERA_CHECK_INFO_SCORE "Puntos"
/* Shown in the box for a photo that has no details */
#define TEXT_CAMERA_CHECK_INFO_NONE "-----"
#define TEXT_CAMERA_CHECK_SIGN "Señal"
#define TEXT_CAMERA_CHECK_SIGN_UNIDENTIFIED "¿Señal?"

/* The descriptions of the buttons */
#define TEXT_CAMERA_CHECK_CHOOSE_FOR_OAK "¡Voy a elegir qué fotos\nmostraré al Prof. Oak!"
#define TEXT_CAMERA_CHECK_CHOOSE_OAK_MARK_FIRST "Primero, elige las fotos\ncon la \"\\hMarca Oak\\p \\m\"."
#define TEXT_CAMERA_CHECK_SHOW_MARKED "Voy a mostrar las fotos\nmarcadas al Prof. Oak."
#define TEXT_CAMERA_CHECK_CHOOSE_FOR_ALBUM "Elegiré qué fotos guardaré\nen mi Álbum PKMN."
#define TEXT_CAMERA_CHECK_NOTHING_FOR_OAK "No hay fotos que\nmostrar al Prof. Oak."
#define TEXT_CAMERA_CHECK_ALBUM_FULL_NO_SAVING "El Álbum está completo.\nNo puedes guardar más fotos."

/* Choosing a picture for Prof. Oak */
#define TEXT_CAMERA_CHECK_NO_PKMN_IN_PICTURE "No hay Pokémon en esta foto.\nPulsa \\a o \\b para volver."
#define TEXT_CAMERA_CHECK_NOT_CLEAR "¿Mmm?\nNo parece claro.\nPulsa \\a o \\b para volver."
#define TEXT_CAMERA_CHECK_SHOWN_ONE_IS_THIS_BETTER "Le mostré ésa al Prof. Oak\npero, ¿es ésta mejor?\nPulsa \\z para compararlas."
#define TEXT_CAMERA_CHECK_SHOW_THIS_TO_OAK "¿Se lo enseño al Prof. Oak?\n\\a Sí, ¡adelante!\n\\b No, creo que no..."
#define TEXT_CAMERA_CHECK_DECIDED_ON_PKMN "He optado por %s.\nBien, ¿qué debo hacer?\n\\a No, otra.   \\b ¡La guardo!"
#define TEXT_CAMERA_CHECK_PKMN_PICTURE_COOL "Cómo mola la foto de\n%s, ¿no crees?\nPulsa \\z para comparar."
/* The same question in two places; French and Spanish word them differently */
#define TEXT_CAMERA_CHECK_SIGN_CHOSEN_CHOOSE_ELSE "Elegí esta Señal pero,\n¿debo elegir otra?\n\\a ¡Sí!   \\b ¡No, gracias!"
#define TEXT_CAMERA_CHECK_SIGN_PICTURE_ALSO_GOOD "Esta foto de la Señal\nes también muy buena.\nPulsa \\z para comparar."
#define TEXT_CAMERA_CHECK_SIGN_CHOSEN_CHOOSE_ANOTHER "Elegí esta Señal pero,\n¿debo elegir otra?\n\\a ¡Sí!  \\b ¡No, gracias!"
#define TEXT_CAMERA_CHECK_I_CHOOSE_THIS "¡Elijo ésta!"
/* What follows the \0 is never shown */
#define TEXT_CAMERA_CHECK_OAK_DONT_USE_THIS "No quiero usar ésta.\0\0\0\0(unidentifiziert)"
#define TEXT_CAMERA_CHECK_CHOSEN_BEFORE "Ésta es la que elegí\nantes..."
#define TEXT_CAMERA_CHECK_SHOWN_TO_OAK "Ésta es la foto que mostré\nal Prof. Oak."

/* Going through the pictures */
/* The order in which the sentences about a Pokémon's pictures take the count and the name */
#define CAMERA_CHECK_PICTURES_OF_PKMN_ARGS(count, name) count, name
#define TEXT_CAMERA_CHECK_CHOSEN_GO_TO_OAK "¡Elegí las fotos que mostraré\nal Prof. Oak! Pulsa \\b para\nvolver y elegir \"\\hAl Prof. Oak\\p\"."
#define TEXT_CAMERA_CHECK_NO_PKMN "Umm... Parece que no hay\nPokémon."
#define TEXT_CAMERA_CHECK_ODD "¿Qué es esto?\nEs un poco rara..."
#define TEXT_CAMERA_CHECK_ONE_PICTURE_OF_PKMN_SEEN "¡\\h%d\\p foto de %s\nha sido tomada! Prof. Oak ya\nlo ha visto. Examina con \\a."
#define TEXT_CAMERA_CHECK_PICTURES_OF_PKMN_SEEN "¡\\h%d\\p fotos de %s\nhan sido tomadas! Prof. Oak\nlo ha visto. Examina con \\a."
#define TEXT_CAMERA_CHECK_ONE_PICTURE_OF_PKMN "¡\\h%d\\p foto de %s\nha sido tomada! Pulsa \\a."
#define TEXT_CAMERA_CHECK_PICTURES_OF_PKMN "¡\\h%d\\p fotos de %s\nhan sido tomadas! Pulsa \\a."
#define TEXT_CAMERA_CHECK_DECIDED_TO_SHOW_PKMN "He decidido mostrar\nla foto de %s."
#define TEXT_CAMERA_CHECK_DECIDED_FOR_SIGN "He decidido qué foto\nmostraré para esta Señal."
#define TEXT_CAMERA_CHECK_IS_THIS_THE_SIGN "¿Es ésta la Señal PKMN de\nla que el Prof. Oak hablaba?\nPulsa \\a."
#define TEXT_CAMERA_CHECK_DECIDED_ON_SIGN "Ya he elegido una foto\nde la Señal."
#define TEXT_CAMERA_CHECK_ONE_SIGN_PICTURE_SEEN "Hay \\h1\\p foto de la Señal. Ya\nse la mostré al Prof. Oak.\nExamina con \\a."
#define TEXT_CAMERA_CHECK_SIGN_PICTURES_SEEN "Hay \\h%d\\p fotos de la Señal.\nProf. Oak ha visto ésta.\nExamina con \\a."

/* Saving a picture in the Album */
#define TEXT_CAMERA_CHECK_ALBUM_FULL_RETURN "El Álbum está completo.\nNo puedo guardar más fotos.\nPulsa \\b para volver."
#define TEXT_CAMERA_CHECK_DROP_THIS "¿Debo rechazar esta foto?\n\\a Rechazar.  \\b Mantener.\n"
#define TEXT_CAMERA_CHECK_ALBUM_FULL_MARKED "\\hEl Álbum está completo\\p."
#define TEXT_CAMERA_CHECK_CAN_SAVE_MORE "Puedo guardar %d más."
#define TEXT_CAMERA_CHECK_DELETE_ALBUM_MARK_TO_SAVE "Para salvar esta foto, tengo\nque borrar la \"\\hMarca Álbum\\p \\u\".\nPulsa \\a o \\b para volver."
#define TEXT_CAMERA_CHECK_SAVE_THIS "¿Debo guardarla en el Álbum?\n\\a ¡Sí!  \\b ¡No, gracias!\nPuedo guardar %d más."
#define TEXT_CAMERA_CHECK_ALBUM_DONT_USE_THIS "No quiero usar ésta."
#define TEXT_CAMERA_CHECK_ALBUM_FULL "No puedo guardar más fotos.\nEl Álbum está completo."
#define TEXT_CAMERA_CHECK_DELETE_ALBUM_MARKS "Borra \"\\hMarcas Álbum\\p \\u\"\npara guardar otras fotos."
#define TEXT_CAMERA_CHECK_WHICH_TO_SAVE "¿Qué foto debo guardar en\nel Álbum? Examina con \\a.\nPuedes guardar %d foto%s más."

/* Before leaving */
#define TEXT_CAMERA_CHECK_NO_PICTURES_FOR_OAK "¿No tienes fotos para\nmostrarle al Prof. Oak?\n\\a No.  \\b Tengo algunas."
#define TEXT_CAMERA_CHECK_CONFIRM_SHOW_TO_OAK "¿Mostrar foto(s) al Prof. Oak?\n\\a ¡Sí!\n\\b Mejor no..."
#define TEXT_CAMERA_CHECK_CONFIRM_SAVE_IN_ALBUM "¿Guardar la foto en el Álbum?\n\\a ¡Sí!\n\\b Mejor no..."

/* Images with text in them */
#define IMG_CAMERA_CHECK_TITLE "build/assets/camera_check/camera_check_title_es.png.inc.h"
#define IMG_CAMERA_CHECK_OAK_TITLE "build/assets/camera_check/camera_check_oak_title_es.png.inc.h"
#define IMG_CAMERA_CHECK_NEW_SMALL "build/assets/camera_check/camera_check_new_sm_es.png.inc.h"
#define IMG_CAMERA_CHECK_NEW "build/assets/camera_check/camera_check_new_es.png.inc.h"
