#include "common.h"

extern u8 D_80400000[];
void func_801DCCDC_AA1D1C(void);

#define PRINTER_HEAP_SIZE 0x2D4000
#define PRINTER_FRAMEBUFFER_SIZE (640 * 480 * sizeof(u16))

u8 D_801E54C0_AAA500 = 9;
u8 D_801E54C4_AAA504 = 3;
s32 D_801E54C8_AAA508[1] = { -1 };
// Each printer-scene mode selects one of the four photographs.
s32 D_801E54CC_AAA50C[16] = {
    0, 0, 1, 1, 0, 0, 1, 1, 2, 2, 3, 3, 2, 2, 3, 3,
};

ScreenSettings D_801E5510_AAA550 = {
    D_80400000 + PRINTER_HEAP_SIZE,
    D_80400000 + PRINTER_HEAP_SIZE + PRINTER_FRAMEBUFFER_SIZE,
    NULL,
    NULL,
    640,
    480,
    0x695,
};

SceneSetup D_801E552C_AAA56C = {
    {
        0,
        omUpdateAll,
        omDrawAll,
        D_80400000,
        0,
        1,
        2,
        0xC800,
        0xC800,
        0x400,
        0,
        0x19000,
        2,
        0x4000,
        func_800A1A50,
        contUpdate,
    },
    0,
    0x500,
    0,
    0,
    0,
    0,
    sizeof(GObj),
    0,
    NULL,
    NULL,
    0,
    0,
    0,
    sizeof(DObj),
    0,
    0x58, // Base sprite object, without the two extended link fields.
    0,
    sizeof(OMCamera),
    func_801DCCDC_AA1D1C,
};
