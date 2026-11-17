#include "common.h"
#include "window.h"

// Inline control-button animations and the Oak, Sign, and Album selection marks.
typedef struct UIButtonImageListEntry {
    struct UIButtonImageListEntry* next;
    struct UIButtonImageListEntry* prev;
    GObj* obj;
} UIButtonImageListEntry;

extern Bitmap window_btn_a_bitmaps[];

__ALIGNER
u8 window_inline_a_pressed[] = {
#include "assets/window/inline_a_pressed.png.bin.c"
};

__ALIGNER
u8 window_inline_b[] = {
#include "assets/window/inline_b.png.bin.c"
};

__ALIGNER
u8 window_inline_b_pressed[] = {
#include "assets/window/inline_b_pressed.png.bin.c"
};

__ALIGNER
u8 window_inline_c_down[] = {
#include "assets/window/inline_c_down.png.bin.c"
};

__ALIGNER
u8 window_inline_c_down_pressed[] = {
#include "assets/window/inline_c_down_pressed.png.bin.c"
};

__ALIGNER
u8 window_inline_c_left[] = {
#include "assets/window/inline_c_left.png.bin.c"
};

__ALIGNER
u8 window_inline_c_left_pressed[] = {
#include "assets/window/inline_c_left_pressed.png.bin.c"
};

__ALIGNER
u8 window_inline_c_right[] = {
#include "assets/window/inline_c_right.png.bin.c"
};

__ALIGNER
u8 window_inline_c_right_pressed[] = {
#include "assets/window/inline_c_right_pressed.png.bin.c"
};

__ALIGNER
u8 window_inline_r[] = {
#include "assets/window/inline_r.png.bin.c"
};

__ALIGNER
u8 window_inline_r_pressed[] = {
#include "assets/window/inline_r_pressed.png.bin.c"
};

__ALIGNER
u8 window_inline_z[] = {
#include "assets/window/inline_z.png.bin.c"
};

__ALIGNER
u8 window_inline_z_pressed[] = {
#include "assets/window/inline_z_pressed.png.bin.c"
};

__ALIGNER
u8 window_inline_l[] = {
#include "assets/window/inline_l.png.bin.c"
};

__ALIGNER
u8 window_inline_l_pressed[] = {
#include "assets/window/inline_l_pressed.png.bin.c"
};

__ALIGNER
u8 window_inline_stick[] = {
#include "assets/window/inline_stick.png.bin.c"
};

__ALIGNER
u8 window_inline_stick_left[] = {
#include "assets/window/inline_stick_left.png.bin.c"
};

__ALIGNER
u8 window_inline_stick_right[] = {
#include "assets/window/inline_stick_right.png.bin.c"
};

__ALIGNER
u8 window_inline_oak_mark[] = {
#include "assets/window/inline_oak_mark.png.bin.c"
};

__ALIGNER
u8 window_inline_sign_mark[] = {
#include "assets/window/inline_sign_mark.png.bin.c"
};

__ALIGNER
u8 window_inline_album_mark[] = {
#include "assets/window/inline_album_mark.png.bin.c"
};

Bitmap window_inline_a_pressed_bitmaps[] = {
    { 12, 12, 0, 0, window_inline_a_pressed, 12, 0 },
};

Bitmap window_inline_b_bitmaps[] = {
    { 12, 12, 0, 0, window_inline_b, 12, 0 },
};

Bitmap window_inline_b_pressed_bitmaps[] = {
    { 12, 12, 0, 0, window_inline_b_pressed, 12, 0 },
};

Bitmap window_inline_c_down_bitmaps[] = {
    { 12, 12, 0, 0, window_inline_c_down, 12, 0 },
};

Bitmap window_inline_c_down_pressed_bitmaps[] = {
    { 12, 12, 0, 0, window_inline_c_down_pressed, 12, 0 },
};

Bitmap window_inline_c_left_bitmaps[] = {
    { 12, 12, 0, 0, window_inline_c_left, 12, 0 },
};

Bitmap window_inline_c_left_pressed_bitmaps[] = {
    { 12, 12, 0, 0, window_inline_c_left_pressed, 12, 0 },
};

Bitmap window_inline_c_right_bitmaps[] = {
    { 12, 12, 0, 0, window_inline_c_right, 12, 0 },
};

Bitmap window_inline_c_right_pressed_bitmaps[] = {
    { 12, 12, 0, 0, window_inline_c_right_pressed, 12, 0 },
};

Bitmap window_inline_r_bitmaps[] = {
    { 12, 12, 0, 0, window_inline_r, 12, 0 },
};

Bitmap window_inline_r_pressed_bitmaps[] = {
    { 12, 12, 0, 0, window_inline_r_pressed, 12, 0 },
};

Bitmap window_inline_z_bitmaps[] = {
    { 12, 12, 0, 0, window_inline_z, 12, 0 },
};

Bitmap window_inline_z_pressed_bitmaps[] = {
    { 12, 12, 0, 0, window_inline_z_pressed, 12, 0 },
};

Bitmap window_inline_l_bitmaps[] = {
    { 12, 12, 0, 0, window_inline_l, 12, 0 },
};

Bitmap window_inline_l_pressed_bitmaps[] = {
    { 12, 12, 0, 0, window_inline_l_pressed, 12, 0 },
};

Bitmap window_inline_stick_bitmaps[] = {
    { 12, 12, 0, 0, window_inline_stick, 12, 0 },
};

Bitmap window_inline_stick_left_bitmaps[] = {
    { 12, 12, 0, 0, window_inline_stick_left, 12, 0 },
};

Bitmap window_inline_stick_right_bitmaps[] = {
    { 12, 12, 0, 0, window_inline_stick_right, 12, 0 },
};

Bitmap window_inline_oak_mark_bitmaps[] = {
    { 12, 12, 0, 0, window_inline_oak_mark, 12, 0 },
};

Bitmap window_inline_sign_mark_bitmaps[] = {
    { 12, 12, 0, 0, window_inline_sign_mark, 12, 0 },
};

Bitmap window_inline_album_mark_bitmaps[] = {
    { 12, 12, 0, 0, window_inline_album_mark, 12, 0 },
};

Bitmap* D_80380B50_854300[] = {
    window_btn_a_bitmaps, window_inline_a_pressed_bitmaps,
    window_inline_b_bitmaps, window_inline_b_pressed_bitmaps,
    window_inline_c_left_bitmaps, window_inline_c_left_pressed_bitmaps,
    window_inline_c_down_bitmaps, window_inline_c_down_pressed_bitmaps,
    window_inline_c_right_bitmaps, window_inline_c_right_pressed_bitmaps,
    window_inline_r_bitmaps, window_inline_r_pressed_bitmaps,
    window_inline_z_bitmaps, window_inline_z_pressed_bitmaps,
    window_inline_l_bitmaps, window_inline_l_pressed_bitmaps,
    window_inline_stick_left_bitmaps, window_inline_stick_right_bitmaps,
    window_inline_oak_mark_bitmaps, window_inline_oak_mark_bitmaps,
    window_inline_sign_mark_bitmaps, window_inline_sign_mark_bitmaps,
    window_inline_album_mark_bitmaps, window_inline_album_mark_bitmaps,
};

s32 D_80380BA8_854358[] = { 24, 24, 24, 24, 24, 24, 24, 24, 24, 24, 24, 24 };
char D_80380BD4_854384[] = "abcdfrzlsmou";
UIButtonImageListEntry D_80380BE0_854390 = { &D_80380BE0_854390, &D_80380BE0_854390, NULL };
UIButtonImageListEntry* D_80380BEC_85439C = &D_80380BE0_854390;
