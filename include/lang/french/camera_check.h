/* Choosing the photos to show Prof. Oak or to save in the Album, after a course */

/* After the course: the pictures taken, the course's records and the score */
#define TEXT_CAMERA_CHECK_ONE_PICTURE_TAKEN "\\i1\\g photo a été prise."
#define TEXT_CAMERA_CHECK_PICTURES_TAKEN "\\i%d\\g photos ont été prises."
/* Where the number starts in the sentence that counts the pictures */
#define CAMERA_CHECK_PICTURES_TAKEN_COUNT_X 0
/* Left edge of the box with the course's records */
#define CAMERA_CHECK_RECORDS_X 120
#define TEXT_CAMERA_CHECK_HISCORE "MEILLEUR SCORE"
#define TEXT_CAMERA_CHECK_CHALLENGE_SCORE "SCORE CHALLENGE"
#define TEXT_CAMERA_CHECK_RECORD_POINTS "\\i%8d\\g pts"
#define TEXT_CAMERA_CHECK_RESULT_PICTURES "Photos"
#define TEXT_CAMERA_CHECK_RESULT_POINTS "\\i%10d\\g pts"
#define TEXT_CAMERA_CHECK_RESULT_KINDS "\\i       x%2d\\g type(s)"
#define TEXT_CAMERA_CHECK_RESULT_SCORE "Score"
#define TEXT_CAMERA_CHECK_ALBUM_MARK_HINT "La \"\\hMarque Album\\p \\u\" sert à \nenregistrer mes photos\npréférées dans l'Album."

/* The photo being looked at: its label, and the box with its course, photographer and score */
#define TEXT_CAMERA_CHECK_LABEL_CHOSEN "Je choisis ça!"
#define TEXT_CAMERA_CHECK_LABEL_ALREADY_SHOWN "Déjà montrée"
#define TEXT_CAMERA_CHECK_INFO_COURSE "Parcours"
#define TEXT_CAMERA_CHECK_INFO_PHOTO_BY "Photo de"
#define TEXT_CAMERA_CHECK_INFO_SCORE "Score"
/* Shown in the box for a photo that has no details */
#define TEXT_CAMERA_CHECK_INFO_NONE "-----"
#define TEXT_CAMERA_CHECK_SIGN "Paysage"
#define TEXT_CAMERA_CHECK_SIGN_UNIDENTIFIED "Paysage?"

/* The descriptions of the buttons */
#define TEXT_CAMERA_CHECK_CHOOSE_FOR_OAK "Je vais choisir les photos à \nmontrer au Prof. Chen."
#define TEXT_CAMERA_CHECK_CHOOSE_OAK_MARK_FIRST "Il faut d'abord choisir\nles photos avec une\n\"\\hMarque Chen\\p \\m.\""
#define TEXT_CAMERA_CHECK_SHOW_MARKED "Montrons la (les) photo(s)\nmarquée(s) au Prof. Chen."
#define TEXT_CAMERA_CHECK_CHOOSE_FOR_ALBUM "Je vais choisir les photos à \nmettre dans mon Album PKMN."
#define TEXT_CAMERA_CHECK_NOTHING_FOR_OAK "Il n'y a aucune photo à \nmontrer au Prof. Chen."
#define TEXT_CAMERA_CHECK_ALBUM_FULL_NO_SAVING "L'Album est plein.\nAucune photo ne peut être \nenregistrée."

/* Choosing a picture for Prof. Oak */
#define TEXT_CAMERA_CHECK_NO_PKMN_IN_PICTURE "Il n'y a aucun Pokémon sur\ncette photo.\nAppuyez sur \\a ou \\b."
#define TEXT_CAMERA_CHECK_NOT_CLEAR "Mmm?\nCe n'est pas clair.\nAppuyez sur \\a ou \\b."
#define TEXT_CAMERA_CHECK_SHOWN_ONE_IS_THIS_BETTER "J'ai montré celle-ci au Prof.\nChen mais est-elle mieux?\nAppuyez sur \\z pour comparer."
#define TEXT_CAMERA_CHECK_SHOW_THIS_TO_OAK "Montrer ceci au Prof. Chen?\n\\a Ouais! C'est super!\n\\b Non, pas trop là..."
#define TEXT_CAMERA_CHECK_DECIDED_ON_PKMN "C'est décidé: %s.\nBen...qu'est-ce que je fais?\n\\a Réessayer.   \\b Garder!"
#define TEXT_CAMERA_CHECK_PKMN_PICTURE_COOL "La photo de %s est\nplutôt cool, hein?\nAppuyez sur \\z pour comparer."
/* The same question in two places; French and Spanish word them differently */
#define TEXT_CAMERA_CHECK_SIGN_CHOSEN_CHOOSE_ELSE "Je choisis ce paysage mais\ndevrais-je choisir autre chose?\n\\a Oui!   \\b Non merci!"
#define TEXT_CAMERA_CHECK_SIGN_PICTURE_ALSO_GOOD "Cette photo de paysage est\nplutôt réussie!\nAppuyez sur \\z pour comparer."
#define TEXT_CAMERA_CHECK_SIGN_CHOSEN_CHOOSE_ANOTHER "Je choisis ce Paysage, dois-je\nen choisir un autre?\n\\a Oui!   \\b Non merci!"
#define TEXT_CAMERA_CHECK_I_CHOOSE_THIS "Je choisis ça!"
/* What follows the \0 is never shown */
#define TEXT_CAMERA_CHECK_OAK_DONT_USE_THIS "Je ne veux pas de ça.\0\0\0(unidentified)"
#define TEXT_CAMERA_CHECK_CHOSEN_BEFORE "J'ai déjà choisi ça..."
#define TEXT_CAMERA_CHECK_SHOWN_TO_OAK "C'est la photo que j'ai\nmontrée au Prof. Chen."

/* Going through the pictures */
/* The order in which the sentences about a Pokémon's pictures take the count and the name */
#define CAMERA_CHECK_PICTURES_OF_PKMN_ARGS(count, name) count, name
#define TEXT_CAMERA_CHECK_CHOSEN_GO_TO_OAK "J'ai choisi des photos à montrer\nau Prof. Chen! Appuyez sur \\b\net sélectionnez \"\\hProf. Chen\\p.\""
#define TEXT_CAMERA_CHECK_NO_PKMN "Hum... On dirait qu'il n'y a pas\nde Pokémon."
#define TEXT_CAMERA_CHECK_ODD "Qu'est-ce que c'est?\nC'est très bizarre..."
#define TEXT_CAMERA_CHECK_ONE_PICTURE_OF_PKMN_SEEN "\\h%d\\p photo de %s a\nété prise! Le Prof. Chen l'a\ndéjà vue. Voir avec \\a."
#define TEXT_CAMERA_CHECK_PICTURES_OF_PKMN_SEEN "\\h%d\\p photos de %s\nont été prises! Le Prof. Chen a\nvu celle-ci. Voir avec \\a."
#define TEXT_CAMERA_CHECK_ONE_PICTURE_OF_PKMN "\\h%d\\p photo de %s a\nété prise! Appuyez sur \\a."
#define TEXT_CAMERA_CHECK_PICTURES_OF_PKMN "\\h%d\\p photos de %s\nont été prises!\nAppuyez sur \\a."
#define TEXT_CAMERA_CHECK_DECIDED_TO_SHOW_PKMN "Je vais montrer la\nphoto de %s."
#define TEXT_CAMERA_CHECK_DECIDED_FOR_SIGN "J'ai choisi la photo de ce\nPaysage à montrer."
#define TEXT_CAMERA_CHECK_IS_THIS_THE_SIGN "Est-ce le Paysage PKMN dont\nle Prof. Chen m'a parlé?\nAppuyez sur \\a."
#define TEXT_CAMERA_CHECK_DECIDED_ON_SIGN "J'ai choisi la photo de\nce Paysage."
#define TEXT_CAMERA_CHECK_ONE_SIGN_PICTURE_SEEN "Il y a \\h%d\\p photo de Paysage.\nJe l'ai déjà montrée au Prof.\nVoir avec \\a."
#define TEXT_CAMERA_CHECK_SIGN_PICTURES_SEEN "Il y a \\h%d\\p photos de Paysage.\nLe Prof. Chen a vu celle-ci.\nVoir avec \\a."

/* Saving a picture in the Album */
#define TEXT_CAMERA_CHECK_ALBUM_FULL_RETURN "L'Album est plein.\nJe ne peux plus sauvegarder de\nphotos. Appuyez sur \\b."
#define TEXT_CAMERA_CHECK_DROP_THIS "Dois-je éliminer cette photo?\n\\a Nouveau choix.   \\b Garder.\n"
#define TEXT_CAMERA_CHECK_ALBUM_FULL_MARKED "\\hL'Album est plein\\p."
#define TEXT_CAMERA_CHECK_CAN_SAVE_MORE "Il reste %d place(s)."
#define TEXT_CAMERA_CHECK_DELETE_ALBUM_MARK_TO_SAVE "Pour garder cette image, il faut\neffacer les \"\\hMarque Album\\p \\u\".\nAppuyez sur \\a ou \\b."
#define TEXT_CAMERA_CHECK_SAVE_THIS "Dois-je l'enregistrer?\n\\a Oui!   \\b Non merci!\nIl reste encore %d place(s)."
#define TEXT_CAMERA_CHECK_ALBUM_DONT_USE_THIS "Je ne veux pas de ça."
#define TEXT_CAMERA_CHECK_ALBUM_FULL "Je ne peux plus enregistrer de\nphotos. L'Album est plein."
#define TEXT_CAMERA_CHECK_DELETE_ALBUM_MARKS "Effacer \"\\hMarques Album\\p \\u\"\npour enregistrer d'autres\nphotos."
#define TEXT_CAMERA_CHECK_WHICH_TO_SAVE "Quelles photos enregistrer dans\nl'Album? Voir avec \\a.\nIl reste encore %d place%s."

/* Before leaving */
#define TEXT_CAMERA_CHECK_NO_PICTURES_FOR_OAK "Des images à montrer au\nProf. Chen?\n\\a Non.   \\b J'en ai."
#define TEXT_CAMERA_CHECK_CONFIRM_SHOW_TO_OAK "Montrer des photo(s) au Prof.?\n\\a Ouaip!\n\\b Ben non..."
#define TEXT_CAMERA_CHECK_CONFIRM_SAVE_IN_ALBUM "Enregistrer dans l'Album?\n\\a Ouaip!\n\\b Ben non..."

/* Images with text in them */
#define IMG_CAMERA_CHECK_TITLE "build/assets/camera_check/camera_check_title_fr.png.inc.h"
#define IMG_CAMERA_CHECK_OAK_TITLE "build/assets/camera_check/camera_check_oak_title_fr.png.inc.h"
#define IMG_CAMERA_CHECK_NEW_SMALL "build/assets/camera_check/camera_check_new_sm_fr.png.inc.h"
#define IMG_CAMERA_CHECK_NEW "build/assets/camera_check/camera_check_new_fr.png.inc.h"
