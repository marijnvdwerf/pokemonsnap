/* Professor Oak's lab: the menu between courses, and what Oak says */

/* Choosing a course; once the Challenge Scores are announced, the course's scores instead */
#define TEXT_LAB_TAKE_COURSE_PROMPT "¿Debo tomar esta ruta?\n\\a ¡Adelante!  \\b Más tarde."
#define TEXT_LAB_HI_SCORE "RÉCORD"
#define TEXT_LAB_CHALLENGE_SCORE "PUNTUACIÓN RETO"
#define TEXT_LAB_POINTS_COUNT "\\i%8d\\g pts."

/* The menu's line about the PKMN Album */
#define TEXT_LAB_SAVED_PICTURE "Foto Guardada"
#define TEXT_LAB_SAVED_PICTURES "Fotos Guardadas"
#define TEXT_LAB_PICTURE_COUNT "\\i%2d\\g foto"
#define TEXT_LAB_PICTURES_COUNT "\\i%2d\\g fotos"
#define TEXT_LAB_SPACE_LEFT_FOR "Queda espacio para"
#define TEXT_LAB_ALBUM_EMPTY "Usa la \"\\hMarca Álbum\\p \\u\" en\nel modo Puntuación para\nguardar fotos en tu Álbum."

/* The menu's line about the PKMN Report */
#define TEXT_LAB_PKMN_SEEN "Nº de PKMN vistos"
#define TEXT_LAB_REPORT_SCORE "Puntuación"
#define TEXT_LAB_KINDS_COUNT "\\i%8d\\g tipo%s"
#define TEXT_LAB_KINDS_PLURAL "s"
/* A long score label puts the score on the line below it */
#define LAB_REPORT_SCORE_Y 16

/* Saving from the menu */
#define TEXT_LAB_SAVE_PROMPT "¿Debo guardar tu progreso?\n\\a ¡Sí!   \\b ¡No!"
#define TEXT_LAB_SAVING "\\eGuardando...\\p\n\\hAviso: ¡No apagues, ni pulses\\p\n\\hReset, mientras estés salvando!\\p"
#define TEXT_LAB_KEEP_GOING_PROMPT "¿Quieres continuar?\n\\a ¡Sí!  \\b ¡No!"
#define TEXT_LAB_LOOKING_FORWARD "¡Estoy deseando ver tus\nnuevas fotos!"
/* Not used */
#define TEXT_LAB_PRESS_A "¡Pulsa \\a para hacerlo!"
#define TEXT_LAB_SAVE_TODAYS_TRIP "¿Quieres guardar\nel viaje de hoy?"

/* Saving at the end of the game */
#define TEXT_LAB_SEE_YOU "Vale, \\T¡nos vemos!"
#define TEXT_LAB_PRESS_TO_SAVE "Pulsa \\a o \\b para guardar."
#define LAB_PRESS_TO_SAVE_Y 16
#define TEXT_LAB_SEE_YOU_LATER "Vale, ¡nos vemos después!"

/* The save failed */
#define TEXT_LAB_SAVE_ERROR "\n\\OEsto es... ¡terrible!"

/* A new course is open (shown from the course data) */
#define TEXT_LAB_NEXT_COURSE "¡%s puede avanzar a\nla siguiente ruta!"

/* Oak's dialogue, a page per string */

/* The first visit */
#define TEXT_LAB_INTRO_HELLO "\\w\\1\\L¡Qué tal, %s!\\t\nSoy Oak, el profesor Pokémon."
#define TEXT_LAB_INTRO_REPORT \
    "\\2La razón por la que te invité\nes \\Meste Informe PKMN.", \
    "Me gustaría que tomaras\nfotos de Pokémon\npara el Informe PKMN.", \
    "\\3Aquí \\Men Isla Pokémon,\nPokémon salvajes pueden ser\nhallados por doquier.", \
    "\\4Este es mi nuevo invento:\n\\Mel Vehículo ZERO-ONE.\nTómalo para viajar.", \
    "\\6¡El Vehículo ZERO-ONE\navanza constante hacia\n\\Mla LLEGADA!",
#define TEXT_LAB_REPEAT_PROMPT "¿Debo repetírtelo de nuevo?\n\\a Sí, por favor.\n\\b No, gracias."
#define TEXT_LAB_INTRO_FIRST_COURSE "\\5Te enseñaré cómo tomar\nfotos en la primera ruta.\n¡Cuento contigo, %s!"

/* Once the Challenge Scores are announced */
#define TEXT_LAB_CHALLENGE_SCORES \
    "¡Te estaba esperando,\n%s! ¡La Academia\nPokémon ha anunciado", \
    "oficialmente el récord de\npuntos para la mejor foto!", \
    "Ahora puedes competir para\nver qué total de puntos\npuedes conseguir.", \
    "Lo he preparado para que\npuedas ver la \\hPuntuación\\p\n\\hReto\\p de cada ruta.", \
    "¡Buena suerte, %s!\n¡No te será fácil superar todas\nlas \\hPUNTUACIONES RETO\\p!",

/* Greetings on later visits */
#define TEXT_LAB_WAITING_FOR_YOU "Te estaba esperando,\n%s. Confío en que\ntomarás buenas fotos."
#define TEXT_LAB_GOOD_LUCK "¿Vas a tomar\nfotos de Pokémon?\n¡Buena suerte, %s!"

/* Oak gives you the PKMN Album */
#define TEXT_LAB_ALBUM_GIFT \
    "¿Cómo te ha ido, %s?\nYo he completado parte\nde mi investigación.", \
    "¡Este Álbum es un regalo!",
#define TEXT_LAB_ALBUM_EXPLANATION "Puedes guardar cualquier foto\nen este Álbum. ¡Es para ti!"

/* Oak has seen your first pictures: the PKMN Report opens */
#define TEXT_LAB_REPORT_UNLOCKED \
    "Observé las fotos tomadas\npor %s.", \
    "Guardé esas fotos en\nel Informe PKMN.", \
    "Te ayudaré cuando tengas\nmás fotos de Pokémon.", \
    "¡Buena suerte, %s!\n¡Oh! Lo he preparado para que\npuedas ver el Informe PKMN.",
#define TEXT_LAB_WELCOME_BACK "\\w\\E¡Bienvenido de nuevo!\\t"

/* Oak gives you the Dash Engine */
#define TEXT_LAB_DASH_ENGINE_GIFT "\\w\\1Aquí tienes algo que facilitará\\t\nla búsqueda de Señales PKMN."
#define TEXT_LAB_DASH_ENGINE_EXPLANATION \
    "¿No sería genial que el\nZERO-ONE avanzara más\nrápido?", \
    "\\w\\AAhora puedes usar \\Meste\\t\n\\hAcelerador\\p si quieres\nir más rápido.", \
    "Es fácil de usar. Pulsa \\r\npara que el ZERO-ONE\nincremente la velocidad.",
#define TEXT_LAB_SEE_SIGNS_PAGE "¡Primero, mira la página\nde \\hSeñales PKMN\\p!"

/* After a course */
#define TEXT_LAB_CHOOSE_GO_TO_COURSE "Estás haciendo un buen\ntrabajo, %s.\nElige \"\\hIr a Ruta\\p\".",
#define TEXT_LAB_SPLIT_IN_PATH \
    "¡%s, hallaste una\nbifurcación! De acuerdo a mis\ninvestigaciones, debe llevar", \
    "a una nueva ruta. También he\ncreado un enlace desde el Lab.\n¡Deberías ir a la nueva ruta!",

/* All six PKMN Signs photographed: the Rainbow Cloud opens */
#define TEXT_LAB_RAINBOW_CLOUD_FOUND \
    "¡Finalmente has fotografiado\ntodas las \\hSeñales PKMN\\p!", \
    "\\JHmm... Después de ver estas\nseis fotos, ¡me he dado cuenta\nde que las Señales son como", \
    "las constelaciones que pueden\nser vistas desde Isla Pokémon!", \
    "¡Ésta es la solución al\nmisterio! ¡Ahora todo\nconcuerda! \\P¡Es el cielo!", \
    "¡Nube Arcoiris, flotando en\nel cielo, es la ruta secreta!", \
    "Alguien en la nube debe haber\ncreado las Señales PKMN.", \
    "He creado una nueva ruta\nhacia la Nube Arcoiris.\nEsto supondría", \
    "un avance crucial\nen el estudio de los Pokémon.\n¡Buena suerte, %s!",

/* A PKMN Sign photographed */
#define TEXT_LAB_SIGN_SEEN \
    "¡He visto tu \\hSeñal PKMN\\p en\nfotos!", \
    "\\OHemos resuelto un misterio\nde Isla Pokémon.\n¡Sigue así!",

/* Oak gives you an item, then explains it */
#define TEXT_LAB_ITEM_GIFT \
    "Tomas fotos a buen ritmo.\nPara facilitar tu trabajo,\n\\Daquí tienes un regalo.", \
    "Te vendrá bien para tomar\nfotos de Pokémon.",
#define TEXT_LAB_POKEMON_FOOD \
    "¿Te gustaría estar más\ncerca de los Pokémon?", \
    "\\w\\1Pues\\7 usa \\Mesta\\t\n\\hCOMIDA POKéMON\\p\ncon forma de manzana.", \
    "¡Es fácil de usar! Cuando no\nestés enfocando el objetivo,\npulsa \\a para lanzarla.", \
    "Los Pokémon distantes se\nacercarán alegres cuando\nuses este objeto.", \
    "Si quieres lanzar más lejos,\nalza la vista, ¡y lanza!\nUn consejo:", \
    "¡Arroja Comida Pokémon a un\n\\hELECTRODE que esté inmóvil\\p\ny observa qué ocurre!", \
    "¡Buena suerte, %s!",
#define TEXT_LAB_PESTER_BALL \
    "\\w\\1Si crees que un Pokémon se\nesconde en un lugar, \\8prueba\na usar \\Mesta \\hPESTER BALL\\p.\\t", \
    "¡Es fácil! Pulsa \\b cuando\nno estés enfocando.", \
    "Esto hará que los Pokémon\nocultos salgan a tu paso.",
#define TEXT_LAB_POKE_FLUTE \
    "¿Quieres ver a los Pokémon\nposando de forma extraña?", \
    "\\w\\1¡Tocar \\Mesta \\9\\hPOKé FLAUTA\\p\\t\nhace que ocurra!\n¡Es fácil de usar!", \
    "El Botón C \\d\npermite tocar la\n\\hPoké Flauta\\p.", \
    "Puedes tocar diferentes\nmelodías usando \\d.\n¡Tócala siempre que puedas!",

/* The end of the game */
#define TEXT_LAB_REPORT_COMPLETE \
    "¡Has completado el\nInforme PKMN!", \
    "%s es un auténtico\nfotógrafo Pokémon.\n\\K¡Enhorabuena!", \
    "No me queda nada por\nenseñarte.", \
    "Escucha a tu instinto\ny aprieta el botón cuando\nveas algo guay.", \
    "La investigación Pokémon\nen la isla parecía larga\npero se pasó muy rápida.", \
    "Aprecio toda tu ayuda.\nBien, ¡nos vemos!",
#define TEXT_LAB_MEW_PHOTOGRAPHED \
    "\\U¡Lo hiciste, %s!\n¡Nunca creí que MEW\nviviera en esta isla!", \
    "Nuestro Informe PKMN tiene\nahora una foto memorable.", \
    "Gracias, %s.\nHa sido todo por tu\ngran esfuerzo.", \
    "Fue una suerte encontrar un\nfotógrafo tan bueno como tú.", \
    "¡Adiós por ahora, aunque nos\nveremos más tarde, %s!",

/* Images with text in them */
#define IMG_LAB_SAVE_ERROR "build/assets/oaks_lab/lab_save_error_es.png.inc.h"
