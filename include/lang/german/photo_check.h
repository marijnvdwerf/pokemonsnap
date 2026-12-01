/* Prof. Oak's photo check: his comments on each photo and its score, the summary, and his hints */

/* The special Pokémon (SpecialPokemonNames), and Oak's comment on each pose (PhotoComments) */
#define TEXT_PHOTO_SPECIAL_NAMES \
    "Surfer-PIKACHU", \
    "PIKACHU auf einem Ball", \
    "Ballon-PIKACHU", \
    "Flitzer-PIKACHU", \
    "PIKACHU auf einem Stamm", \
    "Flieger-PIKACHU", \
    "TAUBSIs Windstoß-Attacke", \
    "PUMMELUFF auf einem Podest", \
    "GEOROKs Tanzgruppe", \
    "MEW, das seltene Pokémon", \
    "Kämpfer-MAGMAR", \
    "DAS große PUMMELUFF-TRIO",
#define TEXT_PHOTO_COMMENTS \
    "fälsche Zahl!", \
    "\\BOh! Ein Kampfschrei!", \
    "\\BOh! Es ist in Kampfhaltung!", \
    "\\BOh! Ein fröhliches Pokémon!", \
    "Das Pokémon entspannt sich!", \
    "\\BOh! Es wiehert!", \
    "\\BOh! Da sind einige Glutstücke!", \
    "Toll! Hunderte Glutstücke!", \
    "\\BOh! Es leuchtet!", \
    "\\BOh! Es leuchtet!", \
    "\\BOh! Es springt heraus!", \
    "\\BOh! Es läßt sich gern füttern.", \
    "\\BOh! Das ist ein DRAGORAN!", \
    "\\BOh! Ein mächtiger Blitzschlag!", \
    "\\BOh! Ein fröhliches Pokémon!", \
    "Es sieht fröhlich aus!", \
    "\\BOh! Ein fröhliches Pokémon!", \
    "\\BOh! Ein abgefahrener Tanz!", \
    "\\BOh! Wie hübsch!", \
    "\\BOh! Sehr kraftvoll!", \
    "Es zeigt sein Gesicht!", \
    "Das sieht schaurig aus!", \
    "\\BOh! Es ist wütend!", \
    "\\BOh! Es schaut verwundert!", \
    "PUMMELUFF tanzt großartig!", \
    "\\BOh! Was für ein Jammer...", \
    "\\BOh! Es singt wunderschön!", \
    "Es rollt umher...", \
    "\\BOh! Es ist explodiert!", \
    "Eine Explosion!", \
    "Oje, es ist ohnmächtig geworden!", \
    "Das war ein RÄUCHERBALL!", \
    "Es sieht ziemlich sauer aus.", \
    "\\BOh! Es ist überrascht!", \
    "Es ist ganz bestimmt glücklich!", \
    "Es versucht sich zu verbuddeln!", \
    "Ich kann es kaum erkennen.", \
    "Es versucht sich einzugraben!", \
    "\\BOh! Ein Weltklasse-Sprung!", \
    "Der Sprung war gar nicht übel!", \
    "Es springt.", \
    "\\BOh! Es fällt!", \
    "\\BOh! Es fällt!", \
    "\\BOh! Es ist hingefallen.", \
    "\\BOh! Ein tieffliegendes MENKI!", \
    "\\BOh! MENKI wurde getroffen!", \
    "Das war ein RÄUCHERBALL!", \
    "Das war ein RÄUCHERBALL!", \
    "\\BOh! Ein riesiger Platscher!", \
    "Das ist ein Platscher!", \
    "Das ist ein toller Platscher!", \
    "\\BOh! Ein cooler Platscher!", \
    "Guter Sprung!", \
    "Es ist gesprungen!", \
    "\\BOh! Ein großartiger Sprung!", \
    "Es scheint benommen zu sein.", \
    "Oje, es ist ohnmächtig geworden!", \
    "\\BOh! Es wacht auf!", \
    "\\BOh! Gleich wird es springen!", \
    "Das war ein RÄUCHERBALL!", \
    "Das war ein RÄUCHERBALL!", \
    "Das war ein RÄUCHERBALL!", \
    "\\BOh! Gleich wird es springen!", \
    "Es wird sich gleich eingraben!", \
    "Hmm... Es scheint lustig zu sein!", \
    "Es ist gestolpert.", \
    "Es ist gestolpert.", \
    "Es ist gestolpert.", \
    "\\BOh! Gleich wird es springen!", \
    "Es wird sich gleich eingraben!", \
    "\\BOh! Ein fröhliches Pokémon!", \
    "Das ist ein toller Platscher!", \
    "\\BOh! Es plumpst in das Wasser!", \
    "\\BOh! Ein riesiger Platscher!", \
    "Das war ein RÄUCHERBALL!", \
    "Das war ein RÄUCHERBALL!", \
    "Das war ein RÄUCHERBALL!", \
    "Es zieht sich zurück.", \
    "Man sieht nur seinen Panzer!", \
    "Es kommt gerade heraus.", \
    "\\BOh! Ein fröhliches Pokémon!", \
    "Hmm... Es sieht glücklich aus.", \
    "Es wirkt sehr heiter.", \
    "\\BOh! Ein heiteres Pokémon!", \
    "Der Pokémon-Tanz macht Spaß!", \
    "\\CWow! Das ist cool!", \
    "\\BOh! Es wacht auf!", \
    "\\BOh! Es wurde gefangen!", \
    "\\BOh! Es schnappt um sich!", \
    "Sieht aus, als wollte es fischen!", \
    "Guter Sprung!", \
    "Das Pokémon ist gesprungen!", \
    "Wahnsinn! Was für ein Sprung!", \
    "Es wird gleich herunterfallen!", \
    "Absolut einzigartig!", \
    "Es taucht unter.", \
    "Das war ein RÄUCHERBALL!", \
    "Das war ein RÄUCHERBALL!", \
    "Das war ein RÄUCHERBALL!", \
    "Ein sehr fröhliches Gesicht!", \
    "\\BOh! Eine tolle Pose!", \
    "Es scheint erschrocken zu sein!", \
    "Das ist eine riesige Flamme!", \
    "Es ist unsicher...", \
    "Hmm...", \
    "Das war ein RÄUCHERBALL!", \
    "Hmm... Es sieht glücklich aus.", \
    "Aha! Es ist benommen!", \
    "Es ist unsicher...", \
    "Das sieht lustig aus!", \
    "Haha! Das ist wirklich lustig!", \
    "\\BOh! Das sieht heiß aus!", \
    "Es wird gleich runterfallen!", \
    "Ich glaube, es ist ohnmächtig.", \
    "Es ist aufgewacht!", \
    "\\BOh! Es brüllt!", \
    "Das war ein RÄUCHERBALL!", \
    "Das war ein RÄUCHERBALL!", \
    "Das war ein RÄUCHERBALL!", \
    "Hmm... Es sieht glücklich aus.", \
    "fälsche Zahl!", \
    "fälsche Zahl!", \
    "\\BOh! Es scheint heiter zu sein!", \
    "\\BOh! Du hast es getroffen!", \
    "Es ist ohnmächtig geworden!", \
    "\\BOh! Es wacht auf!", \
    "Cool! Ein wütendes Pokémon!", \
    "Die Pose ist sehr interessant!", \
    "Das sieht witzig aus!", \
    "Ich glaube, es ist ohnmächtig!", \
    "Das war ein RÄUCHERBALL!", \
    "\\BOh! Ein tanzendes MAUZI!", \
    "Das ist ohne Zweifel RELAXO!", \
    "Was für ein cooler Tanz!", \
    "Die Pose haut sogar mich um!", \
    "Ein sehr lebhaftes Motiv!", \
    "fälsche Zahl!", \
    "fälsche Zahl!", \
    "fälsche Zahl!", \
    "fälsche Zahl!", \
    "fälsche Zahl!", \
    "fälsche Zahl!", \
    "fälsche Zahl!", \
    "fälsche Zahl!", \
    "fälsche Zahl!", \
    "\\BOh! Das ist PIKACHU!", \
    "fälsche Zahl!", \
    "fälsche Zahl!", \
    "fälsche Zahl!", \
    "Würde es Dich nur ansehen...", \
    "Würde es Dich nur ansehen...", \
    "Super! Tolle Arbeit!", \
    "\\BOh! Es dreht sich!", \
    "Was soll man sagen? \\VPerfekt!", \
    "\\BOh! Das sieht lecker aus!", \
    "Ein abgefahrener Tanz!", \
    "Bin Angeln!", \
    "\\BOh! Da hat etwas angebissen!", \
    "Gleich wird es springen!", \
    "Ich kann es kaum erkennen.", \
    "Gleich wird es springen!", \
    "Was für eine witzige Pose!", \
    "Es will aufstehen.", \
    "Es kratzt sich am Bauch!",

/* The labels of the score rows */
#define TEXT_PHOTO_TOTAL "Insgesamt"
#define TEXT_PHOTO_SPECIAL "Bonus"
#define TEXT_PHOTO_SIZE "Größe"
#define TEXT_PHOTO_POSE "Pose"
#define TEXT_PHOTO_TECHNIQUE "Technik"
#define TEXT_PHOTO_SAME_PKMN "x Bonus"

/* The box at the top: the title, the Pokémon's name, and the labels over the last and the new photo */
#define PHOTO_HEADER_X 58
#define PHOTO_HEADER_WIDTH 204
#define PHOTO_HEADER_HEIGHT 48
/* Where the labels over the two photos are centred, and how far right the second may reach */
#define PHOTO_LAST_TIME_CENTER 29
#define PHOTO_THIS_TIME_CENTER 174
#define PHOTO_THIS_TIME_RIGHT 261
#define TEXT_PHOTO_EVALUATION "Bewertung"
#define TEXT_PHOTO_COURSE_NAME "%s"
#define TEXT_PHOTO_PKMN_SIGN "Zeichen"
#define TEXT_PHOTO_LAST_TIME "Letztes Mal"
#define TEXT_PHOTO_THIS_TIME "Dieses Mal"

/* Oak looks at the photo */
#define TEXT_PHOTO_WHATS_NEW "Hmm...\nWas gibt's Neues?"
#define TEXT_PHOTO_LET_ME_SEE "Laß mich mal sehen ...\nDas ist %s!"
#define TEXT_PHOTO_SIGN_FOUND "\\BOh! Das ist genau das PKMN-\nZeichen, nachdem ich gesucht\nhabe!"
#define TEXT_PHOTO_ALREADY_IN_REPORT "Es ist bereits ein Bild von\n%s im PKMN-Report!"

/* A special Pokémon: "Wow! Isn't this <name>!?!", then "<name> has a value of <n>pts!" */
#define TEXT_PHOTO_SPECIAL_INTRO "\\CWow! Ist das nicht\n"
#define TEXT_PHOTO_SPECIAL_OUTRO "!"
#define TEXT_PHOTO_SPECIAL_VALUE "\nbringt "
#define TEXT_PHOTO_SPECIAL_POINTS " Punkte. Hmm..."

/* Printed after the score of a row. EXCLAIMED_NUMBER prints the score itself when the words after it
 * are an exclamation, which Spanish opens with ¡ */
#define TEXT_PHOTO_EXCLAIMED_NUMBER "%d"
#define TEXT_PHOTO_SIZE_POOR_POINTS " Punkte. Hmm..."
#define TEXT_PHOTO_POINTS_HMM " Punkte! Hmm ..."
#define TEXT_PHOTO_POINTS_ALL_RIGHT " Punkte! Gut gemacht!"
#define TEXT_PHOTO_POSE_POINTS " Punkte!"

/* Size */
#define TEXT_PHOTO_HOWS_THE_SIZE "Wie groß ist die Abbildung?"
#define TEXT_PHOTO_NOT_VERY_GOOD "Das ist nicht so gut!"
#define TEXT_PHOTO_YOU_WERE_CLOSE "\\HDu warst nah dran!"
#define TEXT_PHOTO_TOO_SMALL "Aber das Pokémon sollte\nauf dem Bild größer sein!"
#define TEXT_PHOTO_NOT_ALL_IN_SHOT "Aber das Pokémon sollte auf\ndem Bild besser sichtbar sein."
#define TEXT_PHOTO_SO_SO "Es ist ganz okay!"
#define TEXT_PHOTO_VERY_NICE "Sehr hübsch!"

/* Pose */
#define TEXT_PHOTO_HOWS_THE_POSE "Wie sieht die Pose aus?"
#define TEXT_PHOTO_POSE_NOT_SO_GOOD "Na ja ...\nNicht so toll!"
#define TEXT_PHOTO_FROM_BEHIND "\\HDu warst nah dran! Aber ein\nschöner Rücken muß nicht\nunbedingt entzücken!"

/* Technique: the Pokémon in the middle of the frame doubles the score */
#define TEXT_PHOTO_HOWS_THE_TECHNIQUE "Kommen wir zur Technik!"
#define TEXT_PHOTO_CENTERED_1 "Gut! Das Pokémon ist in"
#define TEXT_PHOTO_CENTERED_2 "der Mitte des Bildes."
#define TEXT_PHOTO_DOUBLE_BEFORE "Ich"
#define TEXT_PHOTO_DOUBLE " verdoppele"
#define TEXT_PHOTO_DOUBLE_AFTER "\nDeine Punktzahl!"
#define TEXT_PHOTO_NOT_CENTERED "\\QWarte... Dein Pokémon\nbefindet sich nicht in\nder Mitte des Bildes!"
#define TEXT_PHOTO_NOT_CENTERED_PERFECT "Es wäre besser, wenn das\nPokémon genau in der\nMitte des Bildes wäre!"

/* More of the same Pokémon: "There are other <name> in the picture.", and the extra points */
#define TEXT_PHOTO_SAME_PKMN_WOW "\\CWow!"
#define TEXT_PHOTO_SAME_PKMN_BEFORE "Es sind weitere "
#define TEXT_PHOTO_SAME_PKMN_NAME "%ss"
#define TEXT_PHOTO_SAME_PKMN_AFTER "im Bild."
#define TEXT_PHOTO_SAME_PKMN_EXTRA "Dafür gebe ich Dir zusätzliche\n"
#define TEXT_PHOTO_SAME_PKMN_POINTS "%s Punkte."

/* Oak's verdict */
#define TEXT_PHOTO_CLOSE_NEXT_TIME "\\HDu warst nah dran! Aber Dein\nnächstes Bild sollte besser\nwerden!"
#define TEXT_PHOTO_WONDERFUL "\\GWunderbar! Dein Bild ist\ntadellos. Mach weiter so!"
#define TEXT_PHOTO_BETTER_THAN_LAST "\\FGut gemacht! Dieses Bild ist viel\nbesser als Dein letztes."
#define TEXT_PHOTO_BOTH_GOOD "Hmm ... Beide Bilder\nsind wirklich cool."
#define TEXT_PHOTO_SAME_SCORE "Hmm... Die gleiche Punktzahl\nwie beim letzten Mal."
#define TEXT_PHOTO_LAST_WAS_BETTER "Schade, Dein letztes Bild war\num einiges besser als dieses."
#define TEXT_PHOTO_WHICH_TO_SAVE "Welches Bild möchtest Du im\nReport speichern?\nDrücke \\a zum Speichern!"

/* The summary at the end */
#define TEXT_PHOTO_SUMMARY_POKEMON "Pokémon im Report"
#define TEXT_PHOTO_SUMMARY_KINDS "\\i%7d\\g Art%s"
#define TEXT_PHOTO_SUMMARY_KINDS_PLURAL "en"
#define TEXT_PHOTO_SUMMARY_SCORE "Report-Punktzahl"
#define TEXT_PHOTO_SUMMARY_POINTS "\\i%7d\\g Punkte"
#define TEXT_PHOTO_SUMMARY_PICTURES "Bilder im Album"
#define TEXT_PHOTO_SUMMARY_LEFT "Freier Platz im Album"
#define TEXT_PHOTO_SUMMARY_SHOTS "\\i%7d\\g Bild%s"
#define TEXT_PHOTO_SUMMARY_SHOTS_PLURAL "er"

/* Saving the results */
#define TEXT_PHOTO_SAVE_REPORT_AND_ALBUM "Ich speichere die Ergebnisse\nDeiner Fotoreise im PKMN-\nReport und im PKMN-Album!"
#define TEXT_PHOTO_SAVE_REPORT "Ich speichere die Ergebnisse\nDeiner Fotoreise im PKMN-\nReport!"
#define TEXT_PHOTO_SAVE_ALBUM "Ich speichere die Ergebnisse\nDeiner Fotoreise im PKMN-\nAlbum!"

/* Oak's hint for what to do next */
#define TEXT_PHOTO_HINT_RETURN_TO_LAB "\\SWarte, %s...\nWir gehen zurück ins Labor!"
#define TEXT_PHOTO_HINT_REPORT_COMPLETE "\\LHallo %s! Du hast den\nPKMN-Report komplettiert!"
#define TEXT_PHOTO_HINT_MORE_POKEMON "Zur Komplettierung des\nPKMN-Reports fehlen Dir\nnoch \\h%s\\p Pokémon!"
#define TEXT_PHOTO_HINT_RAINBOW_CLOUD "Fotografiere die Pokémon, die\nauf der Farben-Wolke leben!"
#define TEXT_PHOTO_HINT_COLLECT_SIGNS "Wenn Du alle PKMN-Zeichen\nfotografiert hast, wird Etwas\nbesonderes passieren!"
#define TEXT_PHOTO_HINT_MORE_POINTS "Wenn Du noch \\h%s\\p Punkte\nim PKMN-Report sammelst, habe\nich ein Geschenk für Dich!"
#define TEXT_PHOTO_HINT_SWITCH "\\hEin geheimnisvoller Schalter...\\p\nViel Glück, %s!"
#define TEXT_PHOTO_HINT_BOWLING "Hmm... Die Pokémon im Tal\nscheinen \\hBowling zu spielen\\p!\nDas sieht gefährlich aus!"
#define TEXT_PHOTO_HINT_NEXT_COURSE "Du darfst die nächste Strecke\nbefahren, wenn Du Bilder von\n\\h%s\\p weiteren Pokémon machst."
#define TEXT_PHOTO_HINT_PESTER_BALL "Am Flußlauf \\hverstecken sich\\p\neinige Pokémon. Finde sie mit\nHilfe der RÄUCHERBÄLLE!"
#define TEXT_PHOTO_HINT_HIDDEN_PATH "Es gibt einen \\hversteckten Pfad\\p\nim Innern des Tunnels.\n"
#define TEXT_PHOTO_HINT_GOOD_LUCK "Viel Glück, %s!"

/* Images with text in them */
#define IMG_PHOTO_CHECK_TITLE "build/assets/photo_check/photo_check_title_de.png.inc.h"
#define IMG_PHOTO_CHECK_NEW "build/assets/photo_check/photo_check_new_de.png.inc.h"
