/* Professor Oak's lab: the menu between courses, and what Oak says */

/* Choosing a course; once the Challenge Scores are announced, the course's scores instead */
#define TEXT_LAB_TAKE_COURSE_PROMPT "Soll ich diese Strecke wählen?\n\\a Auf geht's!   \\b Später..."
#define TEXT_LAB_HI_SCORE "HIGHSCORE"
#define TEXT_LAB_CHALLENGE_SCORE "Challenge-Punkte"
#define TEXT_LAB_POINTS_COUNT "\\i%8d\\g Pkt."

/* The menu's line about the PKMN Album */
#define TEXT_LAB_SAVED_PICTURE "Gespeichert:"
#define TEXT_LAB_SAVED_PICTURES "Gespeichert:"
#define TEXT_LAB_PICTURE_COUNT "\\i%2d\\g Bild"
#define TEXT_LAB_PICTURES_COUNT "\\i%2d\\g Bilder"
#define TEXT_LAB_SPACE_LEFT_FOR "Platz übrig:"
#define TEXT_LAB_ALBUM_EMPTY "Wähle \"\\hAlbum-Mark\\p.\\u\" beim\nFoto-Check, um Bilder in Deinem\nAlbum zu speichern."

/* The menu's line about the PKMN Report */
#define TEXT_LAB_PKMN_SEEN "Pokémon gesehen:"
#define TEXT_LAB_REPORT_SCORE "Report-Punktzahl:"
#define TEXT_LAB_KINDS_COUNT "\\i%8d\\g Art%s"
#define TEXT_LAB_KINDS_PLURAL "en"
/* A long score label puts the score on the line below it */
#define LAB_REPORT_SCORE_Y 32

/* Saving from the menu */
#define TEXT_LAB_SAVE_PROMPT "Soll ich Deinen Spielstand\nabspeichern?\n\\a Ja!   \\b Nein!"
#define TEXT_LAB_SAVING "\\eSpeichern...\\p\n\\hWARNUNG: Nicht ausschalten\\p\n\\hoder auf RESET drücken!!!\\p"
#define TEXT_LAB_KEEP_GOING_PROMPT "Möchtest Du weitermachen?\n\\a Ja!   \\b Nein!"
#define TEXT_LAB_LOOKING_FORWARD "Bis später! Ich freue\nmich schon auf Deine\nnächste Foto-Safari!"
/* Not used */
#define TEXT_LAB_PRESS_A "Drücke \\a, um eine\nStrecke auszuwählen!"
#define TEXT_LAB_SAVE_TODAYS_TRIP "Möchtest Du Deinen\nSpielstand speichern?"

/* Saving at the end of the game */
#define TEXT_LAB_SEE_YOU "Okay! \\TBis bald!"
#define TEXT_LAB_PRESS_TO_SAVE "Drücke \\a oder \\b, um zu\nspeichern."
#define LAB_PRESS_TO_SAVE_Y 16
#define TEXT_LAB_SEE_YOU_LATER "Okay, wir sehen uns später!"

/* The save failed */
#define TEXT_LAB_SAVE_ERROR "\n\\ODas ist... furchtbar!"

/* A new course is open (shown from the course data) */
#define TEXT_LAB_NEXT_COURSE "%s, Du kannst nun die\nnächste Strecke erforschen!"

/* Oak's dialogue, a page per string */

/* The first visit */
#define TEXT_LAB_INTRO_HELLO "\\w\\1\\LHallo %s!\\t\nMein Name ist Professor Eich,\nich bin Pokémon-Experte!"
#define TEXT_LAB_INTRO_REPORT \
    "\\2Ich habe Dich wegen meines\n\\MPKMN-Reports eingeladen!", \
    "Ich möchte, daß Du für\nmeinen PKMN-Report Fotos von\nPokémon machst!", \
    "\\3Hier auf der \\MPokémon-Insel\nkannst Du überall wilde Pokémon\nfinden!", \
    "\\4Das hier ist das \\MZERO-ONE-\nMobil. Damit kannst Du Dich auf\nder Insel fortbewegen.", \
    "\\6Das ZERO-ONE-Mobil fährt\nimmer Richtung Zieltor, dem\n\\MEndpunkt jeder Strecke.",
#define TEXT_LAB_REPEAT_PROMPT "Soll ich diese Infos wiederholen?\n\\a Ja, bitte!\n\\b Nein, danke!"
#define TEXT_LAB_INTRO_FIRST_COURSE "\\5Auf der ersten Tour zeige ich\nDir, wie man Bilder macht. Ich\nzähle auf Dich, %s!"

/* Once the Challenge Scores are announced */
#define TEXT_LAB_CHALLENGE_SCORES \
    "Ich habe Dich bereits erwartet,\n%s! Die Pokémon-\nAkademie hat die offiziellen", \
    "Foto-Highscores bekannt\ngegeben!", \
    "Du kannst Deine Punkte mit den\nHighscores vergleichen und\nversuchen, diese zu erreichen!", \
    "Die \\hChallenge-Punkte\\p werden\nangezeigt, bevor Du Dich auf\neine Strecke begibst!", \
    "Viel Erfolg, %s!\nVersuche, die \\hChallenge-Punkte\\p\nzu übertreffen!",

/* Greetings on later visits */
#define TEXT_LAB_WAITING_FOR_YOU "Ich habe Dich bereits erwartet,\n%s! Ich denke, Du\nwirst tolle Bilder schießen!"
#define TEXT_LAB_GOOD_LUCK "Du willst Pokémon\nfotografieren?\nViel Erfolg, %s!"

/* Oak gives you the PKMN Album */
#define TEXT_LAB_ALBUM_GIFT \
    "Wie geht es Dir, %s?\nIch habe einen Teil meiner\nForschungen abgeschlossen.", \
    "Dieses Album schenke ich Dir!",
#define TEXT_LAB_ALBUM_EXPLANATION "In diesem Album kannst Du\nDeine Lieblingsbilder sammeln\nund sie jederzeit anschauen!"

/* Oak has seen your first pictures: the PKMN Report opens */
#define TEXT_LAB_REPORT_UNLOCKED \
    "Ich habe die Bilder gesehen, die\nDu gemacht hast, %s!", \
    "Sie sind jetzt im PKMN-Report\ngespeichert.", \
    "Wenn Du mehr Pokémon-Fotos\ngemacht hast, werde ich Dir\nweiterhelfen.", \
    "Viel Erfolg, %s!\nÜbrigens, Du kannst ab sofort\nden PKMN-Report einsehen!",
#define TEXT_LAB_WELCOME_BACK "\\w\\EWillkommen zurück!\\t"

/* Oak gives you the Dash Engine */
#define TEXT_LAB_DASH_ENGINE_GIFT "\\w\\1Das hier wird die Suche nach\\t\nPKMN-Zeichen erleichtern!"
#define TEXT_LAB_DASH_ENGINE_EXPLANATION \
    "Wäre es nicht prima, wenn das\nZERO-ONE-Mobil schneller\nwäre?", \
    "\\w\\ANun, ab sofort kannst Du\\t\ndiesen \\M\\hDash-Antrieb\\p benutzen,\num schneller zu fahren.", \
    "Es ist ganz einfach! Drücke \\r\num Dein ZERO-ONE-Mobil zu\nbeschleunigen!",
#define TEXT_LAB_SEE_SIGNS_PAGE "Du solltest erst die Infos zu\nden \\hPKMN-Zeichen\\p lesen!"

/* After a course */
#define TEXT_LAB_CHOOSE_GO_TO_COURSE "Gute Arbeit, %s!\nWähle \"\\hStrecke wählen\\p\"\nund mach weiter so!",
#define TEXT_LAB_SPLIT_IN_PATH \
    "%s, Du hast eine\nAbzweigung gefunden! Meinen\nForschungen nach führt sie", \
    "zu einer neuen Strecke. Es ist\nalles vorbereitet! Du kannst die\nStrecke nun erkunden!",

/* All six PKMN Signs photographed: the Rainbow Cloud opens */
#define TEXT_LAB_RAINBOW_CLOUD_FOUND \
    "Super! Du hast Fotos von allen\n\\hPKMN-Zeichen\\p gemacht!", \
    "\\JHmm... Wenn ich mir die 6 Bilder\ngenauer anschaue, fällt mir\netwas auf! Die PKMN-Zeichen", \
    "ähneln dem Sternbild, das man\nvon der Pokémon-Insel aus\nsehen kann.", \
    "Das ist der Schlüssel zu diesem\nGeheimnis! Jetzt ist es\neindeutig! \\PEinfach himmlisch!", \
    "Die Farben-Wolke, ist eine\ngeheime Strecke!", \
    "Jemand in der Wolke muß die\nPKMN-Zeichen erschaffen\nhaben!", \
    "Du hast jetzt Zugang zur\nFarben-Wolke!", \
    "Dies könnte ein bedeutender\nAugenblick in der Pokémon-\nForschung sein! Viel Glück!", \
    "Bis bald, %s!",

/* A PKMN Sign photographed */
#define TEXT_LAB_SIGN_SEEN \
    "Ich habe Dein \\hPKMN-Zeichen\\p\nauf den Fotos gesehen!", \
    "\\OWir haben ein Geheimnis der\nPokémon-Insel gelüftet!\nMach weiter so!",

/* Oak gives you an item, then explains it */
#define TEXT_LAB_ITEM_GIFT \
    "Super! Du bist sehr schnell im\nUmgang mit der Kamera. Hier ist\n\\Dein Geschenk für Dich!", \
    "Es ist sehr nützlich, wenn Du\nPokémon fotografieren willst!",
#define TEXT_LAB_POKEMON_FOOD \
    "Möchtest Du den Pokémon\nnäher kommen?", \
    "\\w\\1Dann benutze diese \\7\\hPokémon-\\p\n\\hNahrung\\p! Es ist ganz leicht, sie\\t\neinzusetzen!", \
    "Drücke \\a, um die Pokémon-\nNahrung zu werfen, wenn Du\nnicht durch den Sucher Deiner", \
    "Kamera schaust.", \
    "Selbst entfernte Pokémon\nkommen gerne näher, wenn Du\nsie auf diese Weise anlockst.", \
    "Schaue nach oben, wenn Du\nweiter werfen möchtest. Ich\nhabe noch einen Tip für Dich:", \
    "Bewirf einen \\hstill stehenden\\p\n\\hLEKTROBAL\\p mit Pokémon-\nNahrung und warte ab!", \
    "Viel Erfolg, %s!",
#define TEXT_LAB_PESTER_BALL \
    "\\w\\1Wenn Du irgendwo versteckte\nPokémon vermutest, wirf\neinfach \\Meinen \\8\\hRÄUCHERBALL\\p.\\t", \
    "Drücke dazu \\b, wenn Du nicht\ndurch den Sucher schaust!", \
    "So lockst Du die Pokémon ganz\nleicht aus ihrem Versteck!",
#define TEXT_LAB_POKE_FLUTE \
    "Möchtest Du sehen, wie\nPokémon tanzen?", \
    "\\w\\1Dazu mußt Du \\Mdiese\n\\9\\hPOKéFLÖTE\\p spielen. Sie ist ganz\\t\neinfach zu bedienen!", \
    "Mittels des \\d C-Knopf\nspielst Du die \\hPOKéFLÖTE\\p.", \
    "Du spielst verschiedene Melodien,\nindem Du den \\d C-Knopf\nmehrmals drückst!",

/* The end of the game */
#define TEXT_LAB_REPORT_COMPLETE \
    "Du hast den PKMN-Report\nvervollständigt!", \
    "%s, Du bist ein sehr\nguter Pokémon-Fotograf.\n\\KGratuliere!", \
    "Ich glaube, jetzt kann ich Dir\nnichts mehr beibringen.", \
    "Vertraue Deinem Gefühl und\nfotografiere, wenn Du ein tolles\nMotiv vor Dir im Sucher hast!", \
    "Obwohl es nach sehr viel Arbeit\naussah, ging die Erforschung der\nPokémon-Insel zügig voran.", \
    "Ich schätze Deine Hilfe sehr!\nDanke, wir sehen uns später!",
#define TEXT_LAB_MEW_PHOTOGRAPHED \
    "\\UDu hast es geschafft,\n%s!\n", \
    "Ich hätte nie geglaubt, daß\nMEW auf dieser Insel lebt!", \
    "Unser PKMN-Report ist um ein\nspektakuläres Bild reicher!", \
    "Dankeschön, %s. Das\nhaben wir Deinem Engagement\nzu verdanken.", \
    "Toll, daß wir einen Fotografen\nwie Dich haben.", \
    "Tschüß, wir sehen uns später,\n%s!",

/* Images with text in them */
#define IMG_LAB_SAVE_ERROR "build/assets/oaks_lab/lab_save_error_de.png.inc.h"
