#ifndef MSG_CODES_H
#define MSG_CODES_H

// In-game message codes of the Japanese version.
//
// JP messages are EUC-JP. The game reuses rows 6 (Greek) and 7 (Cyrillic) of JIS X 0208,
// which Japanese text never needs, for its own icons and controls (see Msg_GetCharParams).
// In standard EUC-JP these bytes are Greek/Cyrillic letters, so name them here instead of
// writing them as characters in the strings.
//
// Row 6 selects level_font_icons in the same order as the US "\z \r \F \a \b \[ \]" codes.

#define MSG_ICON_Z     "\xA6\xA1" // Z trigger (US "\\z")
#define MSG_ICON_R     "\xA6\xA2" // R button (US "\\r")
#define MSG_ICON_NEXT  "\xA6\xA3" // 'NEXT' mark (US "\\F")
#define MSG_ICON_A     "\xA6\xA4" // A button (US "\\a")
#define MSG_ICON_B     "\xA6\xA5" // B button (US "\\b")
#define MSG_ICON_NEW_L "\xA6\xA6" // left half of 'NEW' (US "\\[")
#define MSG_ICON_NEW_R "\xA6\xA7" // right half of 'NEW' (US "\\]")

#define MSG_NEWLINE    "\xA7\xA1" // line break (US '\n')
#define MSG_SHADOW     "\xA7\xA2" // toggles the text shadow

#define MSG_ROW_ICONS    0xA6
#define MSG_ROW_CONTROLS 0xA7

#endif
