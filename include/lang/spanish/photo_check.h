/* Prof. Oak's photo check: his comments on each photo and its score, the summary, and his hints */

/* The special Pokémon (SpecialPokemonNames), and Oak's comment on each pose (PhotoComments) */
#define TEXT_PHOTO_SPECIAL_NAMES \
    "PIKACHU Surfista", \
    "PIKACHU sobre una Pelota", \
    "PIKACHU con Globos", \
    "PIKACHU Veloz", \
    "PIKACHU sobre un Tronco", \
    "PIKACHU Volador", \
    "PIDGEY Tornado", \
    "JIGGLYPUFF en Escenario", \
    "GRAVELER Bailando", \
    "MEW (el Pokémon Raro)", \
    "MAGMAR al Ataque", \
    "Trío JIGGLYPUFF en Escena",
#define TEXT_PHOTO_COMMENTS \
    "¡erroneo!", \
    "\\B¡Oh! Parece estar chillando.", \
    "\\B¡Oh! Es una pose de ataque.", \
    "\\B¡Oh! Está feliz.", \
    "Es una pose relajada.", \
    "\\B¡Oh! Está relinchando.", \
    "\\B¡Oh! ¡Cuántas ascuas!", \
    "\\B¡Oh! ¡Montones de ascuas!", \
    "\\B¡Oh! Está brillando.", \
    "\\B¡Oh! Está brillando.", \
    "\\B¡Oh! ¡Está a punto de saltar!", \
    "\\B¡Oh! Disfruta de la comida.", \
    "\\B¡Oh! ¡Es DRAGONITE!", \
    "\\B¡Oh! ¡Qué Sacudida Eléctrica!", \
    "\\B¡Oh! Está feliz.", \
    "Parece feliz.", \
    "\\B¡Oh! Está feliz.", \
    "\\B¡Oh! ¡Qué baile tan animado!", \
    "\\B¡Oh! ¡Qué bello!", \
    "\\B¡Oh! ¡Qué fuerte!", \
    "Sólo mostró su cara.", \
    "Umm... ¡Da miedo!", \
    "\\B¡Oh! ¡Está furioso!", \
    "\\B¡Oh! ¡Parece asombrado!", \
    "¡Qué bailongo, JIGGLYPUFF!", \
    "\\B¡Oh! Es una pena...", \
    "\\B¡Oh! Está cantando alegre.", \
    "Está rodando...", \
    "\\B¡Oh! ¡Explotó!", \
    "¡Es una explosión!", \
    "Vaya, se debilitó.", \
    "Has tirado una PESTER BALL.", \
    "Debe estar hambriento.", \
    "\\B¡Oh! ¡Está sorprendido!", \
    "¡Sin duda, está feliz!", \
    "Intenta ir bajo tierra.", \
    "Apenas puedo verlo.", \
    "Intenta ir bajo tierra.", \
    "\\B¡Oh! ¡Qué asombroso salto!", \
    "Es un buen salto.", \
    "Está saltando.", \
    "\\B¡Oh! Está cayendo.", \
    "\\B¡Oh! Está cayendo.", \
    "\\B¡Oh! Se cayó.", \
    "\\B¡Oh! ¡Es MANKEY en el cielo!", \
    "\\B¡Oh! ¡MANKEY salió volando!", \
    "Has tirado una PESTER BALL.", \
    "Has tirado una PESTER BALL.", \
    "\\B¡Oh! ¡Qué chapuzón!", \
    "¡Salpicó!", \
    "¡Un buen chapuzón!", \
    "\\B¡Oh! Está salpicando.", \
    "Buen salto.", \
    "Está saltando.", \
    "\\B¡Oh! ¡Qué salto!", \
    "Está mareado.", \
    "Vaya, se debilitó.", \
    "\\B¡Oh! A punto de despertar.", \
    "\\B¡Oh! Está a punto de saltar.", \
    "Has tirado una PESTER BALL.", \
    "Has tirado una PESTER BALL.", \
    "Has tirado una PESTER BALL.", \
    "\\B¡Oh! Está a punto de abrise.", \
    "Está a punto de excavar.", \
    "Hmm... Parece animado.", \
    "Se tropezó.", \
    "Se tropezó.", \
    "Se tropezó.", \
    "\\B¡Oh! Está a punto de abrise.", \
    "Está a punto de excavar.", \
    "\\B¡Oh! Está feliz.", \
    "¡Un buen chapuzón!", \
    "Está salpicando.", \
    "\\B¡Oh! ¡Qué chapuzón!", \
    "Has tirado una PESTER BALL.", \
    "Has tirado una PESTER BALL.", \
    "Has tirado una PESTER BALL.", \
    "Está a punto de rendirse.", \
    "Sólo veo su concha.", \
    "Está a punto de salir.", \
    "\\B¡Oh! ¡Está feliz!", \
    "Hmm... Parece feliz.", \
    "Hmm... Parece animado.", \
    "\\B¡Oh! ¡Parece animado!", \
    "Divertido baile PKMN, ¿no?", \
    "\\B¡Oh! ¡Está rompedor!", \
    "\\B¡Oh! ¡Casi se levanta!", \
    "\\B¡Oh! ¡Ha sido capturado!", \
    "\\B¡Oh! ¡Está mordisqueando!", \
    "Parece que va a pescar.", \
    "Buen salto.", \
    "Saltó.", \
    "\\B¡Oh! ¡Qué salto!", \
    "Está a punto de caer.", \
    "¡Es único!", \
    "Se está sumergiendo.", \
    "Has tirado una PESTER BALL.", \
    "Has tirado una PESTER BALL.", \
    "Has tirado una PESTER BALL.", \
    "\\B¡Oh! ¡Qué cara más feliz!", \
    "\\B¡Oh! ¡Maravillosa pose!", \
    "Parece afectado.", \
    "\\B¡Oh! ¡Qué llamarada!", \
    "Está inestable...", \
    "Hmm...", \
    "Has tirado una PESTER BALL.", \
    "\\B¡Oh! ¡Parece feliz!", \
    "¡Interesante! ¡Está mareado!", \
    "Está inestable...", \
    "¡Esto es muy divertido!", \
    "¡Ja, ja, ja! ¡Muy divertido!", \
    "\\B¡Oh! ¡Parece caliente!", \
    "Está a punto de caer.", \
    "Parece haberse debilitado.", \
    "Parece haberse despertado.", \
    "\\B¡Oh! ¡Está rugiendo!", \
    "Has tirado una PESTER BALL.", \
    "Has tirado una PESTER BALL.", \
    "Has tirado una PESTER BALL.", \
    "Hmm... Parece feliz.", \
    "¡erroneo!", \
    "¡erroneo!", \
    "\\B¡Oh! Parece animado.", \
    "\\B¡Oh! ¡Les golpeaste!", \
    "\\B¡Oh! Se debilitó.", \
    "\\B¡Oh! A punto de despertar.", \
    "¡Guau, un PKMN enfadado!", \
    "\\B¡Oh! ¡Interesante pose!", \
    "¡Es divertidísima!", \
    "Parece haberse debilitado.", \
    "Has tirado una PESTER BALL.", \
    "\\B¡Oh! ¡Un MEOWTH bailando!", \
    "¡Seguro que es SNORLAX!", \
    "\\B¡Oh! ¡Qué baile más animado!", \
    "¡Incluso a mí me asombra!", \
    "\\B¡Oh! ¡Qué vivaracho!", \
    "¡erroneo!", \
    "¡erroneo!", \
    "¡erroneo!", \
    "¡erroneo!", \
    "¡erroneo!", \
    "¡erroneo!", \
    "¡erroneo!", \
    "¡erroneo!", \
    "¡erroneo!", \
    "\\B¡Oh! ¡Ese es PIKA!", \
    "¡erroneo!", \
    "¡erroneo!", \
    "¡erroneo!", \
    "Si sólo te estuviera mirando...", \
    "Si sólo te estuviera mirando...", \
    "\\B¡Oh! ¡Bien hecho!", \
    "\\B¡Oh! Está girando.", \
    "¡Es \\Vperfecta!", \
    "\\B¡Oh! ¡Parece delicioso!", \
    "\\B¡Oh! Qué baile más raro.", \
    "Se fue de pesca...", \
    "\\B¡Oh! ¡Le han picado!", \
    "Está a punto de abrirse.", \
    "Casi no puedo verlo.", \
    "Está a punto de abrirse.", \
    "Qué pose más divertida.", \
    "Está a punto de levantarse.", \
    "Se está rascando la tripa.",

/* The labels of the score rows */
#define TEXT_PHOTO_TOTAL "Total"
#define TEXT_PHOTO_SPECIAL "Especial"
#define TEXT_PHOTO_SIZE "Tamaño"
#define TEXT_PHOTO_POSE "Pose"
#define TEXT_PHOTO_TECHNIQUE "Técnica"
#define TEXT_PHOTO_SAME_PKMN "Mismo " CHAR_PKMN

/* The box at the top: the title, the Pokémon's name, and the labels over the last and the new photo */
#define PHOTO_HEADER_X 58
#define PHOTO_HEADER_WIDTH 204
#define PHOTO_HEADER_HEIGHT 48
/* Where the labels over the two photos are centred, and how far right the second may reach */
#define PHOTO_LAST_TIME_CENTER 29
#define PHOTO_THIS_TIME_CENTER 174
#define PHOTO_THIS_TIME_RIGHT 261
#define TEXT_PHOTO_EVALUATION "Evaluación"
#define TEXT_PHOTO_COURSE_NAME "%s"
#define TEXT_PHOTO_PKMN_SIGN "Señal PKMN"
#define TEXT_PHOTO_LAST_TIME "Última vez"
#define TEXT_PHOTO_THIS_TIME "Esta vez"

/* Oak looks at the photo */
#define TEXT_PHOTO_WHATS_NEW "Hmm...\n¿Algo nuevo esta vez?"
#define TEXT_PHOTO_LET_ME_SEE "Déjame ver...\n¡¡Es %s!!"
#define TEXT_PHOTO_SIGN_FOUND "\\B¡Oh! ¡Ésta es exactamente\nla Señal PKMN que buscaba!"
#define TEXT_PHOTO_ALREADY_IN_REPORT "La foto de %s\nya está en el Informe PKMN."

/* A special Pokémon: "Wow! Isn't this <name>!?!", then "<name> has a value of <n>pts!" */
#define TEXT_PHOTO_SPECIAL_INTRO "\\C¡Guau! ¡¡¿Esto no es\n"
#define TEXT_PHOTO_SPECIAL_OUTRO "?!!"
#define TEXT_PHOTO_SPECIAL_VALUE_OPEN "¡"
#define TEXT_PHOTO_SPECIAL_VALUE "\ntiene un valor de "
#define TEXT_PHOTO_SPECIAL_POINTS "pts!"

/* Printed after the score of a row. EXCLAIMED_NUMBER prints the score itself when the words after it
 * are an exclamation, which Spanish opens with ¡ */
#define TEXT_PHOTO_EXCLAIMED_NUMBER "¡%d"
#define TEXT_PHOTO_SIZE_POOR_POINTS "pts. Hmm..."
#define TEXT_PHOTO_POINTS_HMM "pts! Hmm..."
#define TEXT_PHOTO_POINTS_ALL_RIGHT "pts! ¡Muy bien!"
#define TEXT_PHOTO_POSE_POINTS "pts."

/* Size */
#define TEXT_PHOTO_HOWS_THE_SIZE "¿Cómo está de tamaño?"
#define TEXT_PHOTO_NOT_VERY_GOOD "No parece muy buena."
#define TEXT_PHOTO_YOU_WERE_CLOSE "\\HEstuviste cerca."
#define TEXT_PHOTO_TOO_SMALL "Pero habría estado mejor\nuna foto más grande."
#define TEXT_PHOTO_NOT_ALL_IN_SHOT "Pero sería mejor si hubiera\nmás Pokémon del mismo tipo."
#define TEXT_PHOTO_SO_SO "Así, así..."
#define TEXT_PHOTO_VERY_NICE "¡Es preciosa!"

/* Pose */
#define TEXT_PHOTO_HOWS_THE_POSE "¿Cómo es la Pose?"
#define TEXT_PHOTO_POSE_NOT_SO_GOOD "Hmm...\nNo muy buena."
#define TEXT_PHOTO_FROM_BEHIND "\\HEstuviste cerca, pero ya sabes...\n¡A los Pokémon les disgusta ser\nfotografiados desde atrás!"

/* Technique: the Pokémon in the middle of the frame doubles the score */
#define TEXT_PHOTO_HOWS_THE_TECHNIQUE "¿Cómo es la Técnica?"
#define TEXT_PHOTO_CENTERED_1 "¡OK! El Pokémon está justo"
#define TEXT_PHOTO_CENTERED_2 "en el centro de la foto."
#define TEXT_PHOTO_DOUBLE_BEFORE "¡Voy a "
#define TEXT_PHOTO_DOUBLE "doblarte "
#define TEXT_PHOTO_DOUBLE_AFTER "la puntuación!"
#define TEXT_PHOTO_NOT_CENTERED "\\QEspera...\nTu Pokémon no está\nen el centro de la foto."
#define TEXT_PHOTO_NOT_CENTERED_PERFECT "Habría sido perfecta si\nel Pokémon hubiera estado\nen el centro de la foto."

/* More of the same Pokémon: "There are other <name> in the picture.", and the extra points */
#define TEXT_PHOTO_SAME_PKMN_WOW "\\C¡Guau!"
#define TEXT_PHOTO_SAME_PKMN_BEFORE "Hay otros "
#define TEXT_PHOTO_SAME_PKMN_NAME "%s"
#define TEXT_PHOTO_SAME_PKMN_AFTER "en la foto."
#define TEXT_PHOTO_SAME_PKMN_EXTRA "Te daré un extra de\n"
#define TEXT_PHOTO_SAME_PKMN_POINTS "%s puntos."

/* Oak's verdict */
#define TEXT_PHOTO_CLOSE_NEXT_TIME "\\HEstuviste cerca.\nEspero una foto mejor\nla próxima vez."
#define TEXT_PHOTO_WONDERFUL "\\G¡Maravilloso!\nTu trabajo es impecable.\n¡Sigue así!"
#define TEXT_PHOTO_BETTER_THAN_LAST "\\FBien hecho.\nEsta foto es mucho mejor\nque la anterior."
#define TEXT_PHOTO_BOTH_GOOD "Hmm...\nAmbas fotos son\nigual de buenas."
#define TEXT_PHOTO_SAME_SCORE "Hmm... Es la puntuación\nde la última vez."
#define TEXT_PHOTO_LAST_WAS_BETTER "Oh, amigo... Tu última\nfoto fue mejor que ésta."
#define TEXT_PHOTO_WHICH_TO_SAVE "¿Qué foto vas a guardar\nen tu Informe?\nPulsa \\a para Guardar."

/* The summary at the end */
#define TEXT_PHOTO_SUMMARY_POKEMON "Pokémon en Informe"
#define TEXT_PHOTO_SUMMARY_KINDS "\\i%7d\\g tipo%s"
#define TEXT_PHOTO_SUMMARY_KINDS_PLURAL "s"
#define TEXT_PHOTO_SUMMARY_SCORE "Puntos Informe"
#define TEXT_PHOTO_SUMMARY_POINTS "\\i%7d\\g puntos"
#define TEXT_PHOTO_SUMMARY_PICTURES "Fotos en Álbum"
#define TEXT_PHOTO_SUMMARY_LEFT "Quedan en Álbum"
#define TEXT_PHOTO_SUMMARY_SHOTS "\\i%7d\\g foto%s"
#define TEXT_PHOTO_SUMMARY_SHOTS_PLURAL "s"

/* Saving the results */
#define TEXT_PHOTO_SAVE_REPORT_AND_ALBUM "¡Guardaré los resultados del\nviaje de hoy en el Informe\nPKMN y el Álbum PKMN!"
#define TEXT_PHOTO_SAVE_REPORT "¡Guardaré los resultados\ndel viaje de hoy en el\nInforme PKMN!"
#define TEXT_PHOTO_SAVE_ALBUM "¡Guardaré los resultados del\nviaje de hoy en el Álbum PKMN!"

/* Oak's hint for what to do next */
#define TEXT_PHOTO_HINT_RETURN_TO_LAB "\\SEspera, %s...\n¡Volvamos al Laboratorio!"
#define TEXT_PHOTO_HINT_REPORT_COMPLETE "El Informe está completo,\n¿no, %s?"
#define TEXT_PHOTO_HINT_MORE_POKEMON "¡Necesitas \\h%s\\p Pokémon\nmás para completar\ntu Informe PKMN!"
#define TEXT_PHOTO_HINT_RAINBOW_CLOUD "¡Toma fotos de Pokémon que\nvivan en la Nube Arcoiris!"
#define TEXT_PHOTO_HINT_COLLECT_SIGNS "Si consigues todas las\nSeñales PKMN accederás\na la Ruta Secreta."
#define TEXT_PHOTO_HINT_MORE_POINTS "Si consigues \\h%s\\p pts.\nmás en tu Informe PKMN,\nrecibirás algo guay."
#define TEXT_PHOTO_HINT_SWITCH "\\hUn extraño Botón...\\p\n¡Buena suerte, %s!"
#define TEXT_PHOTO_HINT_BOWLING "Hmm... Los Pokémon del\nValle parecen \\hagitados\\p.\nNo será fácil."
#define TEXT_PHOTO_HINT_NEXT_COURSE "Averiguarás cuál es la\npróxima ruta si fotografías\na \\h%s\\p Pokémon más."
#define TEXT_PHOTO_HINT_PESTER_BALL "Hay Pokémon \\hocultos\\p en\nel Río. ¡Descúbrelos con\nuna PESTER BALL!"
#define TEXT_PHOTO_HINT_HIDDEN_PATH "¡Hay un \\hpasadizo oculto\\p\nen el Túnel!\n"
#define TEXT_PHOTO_HINT_GOOD_LUCK "¡Buena suerte, %s!"

/* Images with text in them */
#define IMG_PHOTO_CHECK_TITLE "build/assets/photo_check/photo_check_title_es.png.inc.h"
#define IMG_PHOTO_CHECK_NEW "build/assets/photo_check/photo_check_new_es.png.inc.h"
