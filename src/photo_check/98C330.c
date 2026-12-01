#include "common.h"
#include "ld_addrs.h"

#include "gbi.h"
#include "string.h"
#include "../window/window.h"

#include "photo_check.h"
#ifdef VERSION_GATEWAY
#include "app_render/gateway.h"

extern s32 photo_check_gatewayRunning;
#endif


// data
// Gfx D_801E53A0_994E10[] = {
//     gsDPPipeSync(),
//     gsDPPipelineMode(G_PM_NPRIMITIVE),
//     gsSPSetGeometryMode(G_LIGHTING),
//     gsDPSetTextureLOD(G_TL_TILE),
//     gsDPSetTextureDetail(G_TD_CLAMP),
//     gsDPSetTexturePersp(G_TP_PERSP),
//     gsDPSetTextureLUT(G_TT_NONE),
//     gsDPSetTextureFilter(G_TF_BILERP),
//     gsDPSetTextureConvert(G_TC_FILT),
//     gsSPClipRatio(FRUSTRATIO_6),
//     gsSPEndDisplayList(),
// };

// ScreenSettings D_801E5410_994E80 = {
//     D_803B5000,
//     D_803DA800,
//     NULL,
//     NULL,
//     SCREEN_WIDTH,
//     SCREEN_HEIGHT,
//     0x16A99,
// };

// SceneSetup D_801E542C_994E9C = {
//     {
//         0,
//         func_8000AFFC,
//         func_8000ADA0,
//         &D_80229840,
//         0,
//         1,
//         1,
//         0x0000C000,
//         0x00002000,
//         0,
//         0,
//         0x00003000,
//         0x00020000,
//         0x00003000,
//         func_800A1A50,
//         contUpdate,
//     },
//     32,
//     0x00002000,
//     0x00000020,
//     0,
//     0x00000040,
//     0,
//     0x0000005C,
//     0x00000400,
//     0,
//     0,
//     0,
//     0x00000010,
//     0,
//     0x00000088,
//     0,
//     0x00000060,
//     0,
//     0x00000090,
//     func_801DCBF4_98C664
// };

extern Gfx D_801E53A0_994E10[];
extern ScreenSettings D_801E5410_994E80;
extern SceneSetup D_801E542C_994E9C;
extern s32 D_801E543C_994EAC;
extern Sprite D_801E5840_9952B0;
extern Sprite photo_check_frame_vertical_sprite;
extern Sprite photo_check_frame_horizontal_sprite;
extern Sprite photo_check_title_sprite;    // Prof. Oak's check
extern Sprite photo_check_new_sprite;      // NEW
extern Sprite photo_check_bg_sprite;       // blue diamond background
extern Sprite photo_check_score_bg_sprite; // evaluation background sprite
extern Sprite photo_check_scrim_sprite;    // black square
extern Sprite photo_check_frame_fill_sprite;
extern s32 D_801F3E28_9A3898;
extern s32 D_801F3E2C_9A389C;
extern s32 D_801F3E30_9A38A0;
extern s32 D_801F3E60_9A38D0;
extern s32 D_801F3E64_9A38D4;

typedef struct ObjPair {
    /* 0x00 */ GObj* gobj;
    /* 0x04 */ SObj* sobj;
} ObjPair; // size = 0x8

// BSS
ObjPair D_802290A0_9D8B10[6];
u8 D_801F70A0_9A6B10[0x32000];
UIFrame* D_802290D8_9D8B48;
UIElement* D_802290DC_9D8B4C;
UIElement* D_802290E0_9D8B50;
UIElement* D_802290E4_9D8B54;
char D_802290E8_9D8B58[0x80];
SObj* D_80229168_9D8BD8;
SObj* D_80229170_9D8BE0[4];
SObj* D_80229180_9D8BF0;
SObj* D_80229184_9D8BF4;
SObj* D_80229188_9D8BF8;
s32 D_8022918C_9D8BFC;
s32 D_80229190_9D8C00;
static s32 D_802291A0[2]; // padding?

void func_801E3FFC_993A6C(void);
s32 func_801E4428_993E98(void);
void func_801E5030_994AA0(void);

void func_801DC8C0_98C330(Gfx** gfx) {
    gSPDisplayList(++*gfx, &D_801E53A0_994E10);
}

void func_801DC904_98C374(s32 arg0, s32 arg1) {
    Gfx* gfx = gMainGfxPos[0];

    gSPDisplayList(gfx++, &D_801E53A0_994E10);
    gDPSetColorDither(gfx++, G_CD_MAGICSQ);
    gDPPipeSync(gfx++);
    gDPSetRenderMode(gfx++, AA_EN | Z_CMP | Z_UPD | IM_RD | CVG_DST_CLAMP | ZMODE_OPA | ALPHA_CVG_SEL | GBL_c1(G_BL_CLR_IN, G_BL_0, G_BL_CLR_MEM, G_BL_0),
                     AA_EN | Z_CMP | Z_UPD | IM_RD | CVG_DST_CLAMP | ZMODE_OPA | ALPHA_CVG_SEL | G_RM_NOOP2);
    gDPSetCombineMode(gfx++, G_CC_MODULATEIA, G_CC_PASS2);

    gMainGfxPos[0] = gfx;
}

void func_801DCA14_98C484(GObj* arg0) {
    UNUSED s32 pad;

    while (true) {
        ohWait(1);
    }
}

void func_801DCA48_98C4B8(void) {
    GObj* camObj;
    OMCamera* camera;
    char pad[0x10];

    camObj = ohCreateCamera(0x200, ohUpdateDefault, 5, 5, ren_func_800191D8, 0x14, 0x100000, 0x100000, 1, 0,
                            func_801DCA14_98C484, 0, 1);
    camObj->unk_38 = 0x100000;
    camera = camObj->data.cam;
    camera->flags |= CAMERA_FLAG_4 | CAMERA_FLAG_2;
    camera->flags &= ~(CAMERA_FLAG_2 | CAMERA_FLAG_1);
    func_800A844C(camera, 0, 0, SCREEN_WIDTH, SCREEN_HEIGHT);
    camera->viewMtx.lookAt.up.x = 0.0f;
    camera->viewMtx.lookAt.up.y = 0.0f;
    camera->viewMtx.lookAt.up.z = 1.0f;
    camera->viewMtx.lookAt.at = D_800AF0C4;
    camera->viewMtx.lookAt.eye = D_800AF094;
    camera->perspMtx.persp.fovy = 33.0f;
    camera->perspMtx.persp.far = 8000.0f;
    camera->perspMtx.persp.near = camera->perspMtx.persp.far / 128.0;
    camera->perspMtx.persp.scale = 1.0f;
    camera->bgColor = 1;
}

void func_801DCBF4_98C664(void) {
    UNUSED s32 pad;

    UIMem_CreateHeap(D_801F70A0_9A6B10, sizeof(D_801F70A0_9A6B10));
    func_800AAE28();
    func_801DCA48_98C4B8();
    func_80374D40_8484F0();
    func_800A7F68(1, 0x101);
    UIText_Initialize();
    auPlaySong(0, 0x10);
    auSetBGMVolume(0, AU_MAX_BGM_VOLUME);
    func_801E3FFC_993A6C();
}

#ifdef VERSION_GATEWAY
/* Up and down on the D-pad together pause the scene, left and right together resume it */
void photo_check_gatewayPauseHandler(void) {
    if (photo_check_gatewayRunning && (gContInputCurrentButtons & U_JPAD) && (gContInputCurrentButtons & D_JPAD)) {
        gatewayPause();
        photo_check_gatewayRunning = false;
    }
    if (!photo_check_gatewayRunning && (gContInputCurrentButtons & L_JPAD) && (gContInputCurrentButtons & R_JPAD)) {
        gatewayResume();
        photo_check_gatewayRunning = true;
    }
    if (photo_check_gatewayRunning) {
        omUpdateAll();
    }
}
#endif

s32 func_801DCC74_98C6E4(s32 arg0) {
    UNUSED s32 pad[3];

    viApplyScreenSettings(&D_801E5410_994E80);
    D_801E543C_994EAC = (s32) window_VRAM - (s32) photo_check_VRAM_END;
    gtlDisableNearClipping(1);
    omSetupScene(&D_801E542C_994E9C);
    return D_800AF3C0;
}
