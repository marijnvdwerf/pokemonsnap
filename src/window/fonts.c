#include "common.h"

// Four-bit coverage values for UIText's software renderer. It reads each byte's
// low nibble before its high nibble and applies the selected text/shadow palette.
// Each sheet contains 272 glyphs in UIText_CharTable order.
u8 UIText_Font8[] = {
#include "assets/window/font_8.png.bin.c"
};
static u32 font8_padding = 0;

u8 UIText_Font12[] = {
#include "assets/window/font_12.png.bin.c"
};
static u32 font12_padding = 0;

u8* D_8037EA68_852218[] = { UIText_Font8, UIText_Font12 };
