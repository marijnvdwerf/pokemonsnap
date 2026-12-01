#include "common.h"
#include "ld_addrs.h"
#include "window/window.h"
#ifdef VERSION_GATEWAY
#include "app_render/gateway.h"
#endif

u8 album_Heap[0x46000];

void album_CreateUI(void);
void func_801DCC74_9A6EC4(void* arg0);
void album_Init(void);

Gfx D_801E41E0_9AE430[] = {
    gsDPPipeSync(),
    gsDPPipelineMode(G_PM_NPRIMITIVE),
    gsSPClearGeometryMode(G_LIGHTING),
    gsDPSetTextureLOD(G_TL_TILE),
    gsDPSetTextureDetail(G_TD_CLAMP),
    gsDPSetTexturePersp(G_TP_PERSP),
    gsDPSetTextureLUT(G_TT_NONE),
    gsDPSetTextureFilter(G_TF_BILERP),
    gsDPSetTextureConvert(G_TC_FILT),
    gsSPClipRatio(FRUSTRATIO_6),
    gsSPEndDisplayList(),
};

ScreenSettings album_ScreenSettings = {
    D_803B5000,
    D_803DA800,
    NULL,
    NULL,
    SCREEN_WIDTH,
    SCREEN_HEIGHT,
    0x16A99,
};

#ifdef VERSION_GATEWAY
/* The rental Gateway 64 can pause the game: up and down on the D-pad together pause it, left and right resume it */
void album_gatewayPauseHandler(void);
s32 album_gatewayRunning = 1;
#endif

SceneSetup album_SceneSetup = {
    {
        0,
#ifdef VERSION_GATEWAY
        album_gatewayPauseHandler,
#else
        omUpdateAll,
#endif
        omDrawAll,
        pokemon_album_VRAM_END,
        0,
        0x2,
        0x1,
        0xC000,
        0x2000,
        0,
        0,
        0x3000,
        0x2,
        0x2000,
        func_800A1A50,
        contUpdate,
    },
    0x20,
    0x2000,
    0x20,
    0,
    0x40,
    0,
    sizeof(GObj),
    0x400,
    0,
    func_801DCC74_9A6EC4,
    0,
    0x10,
    0,
    sizeof(DObj),
    0,
    0x60,
    0,
    sizeof(OMCamera),
    album_Init,
};

void func_801DC8C0_9A6B10(Gfx** arg0) {
    gSPDisplayList(++(*arg0), &D_801E41E0_9AE430);
}

void func_801DC904_9A6B54(s32 arg0, s32 arg1) {
    Gfx* gfx = gMainGfxPos[0];

    gSPDisplayList(gfx++, D_801E41E0_9AE430);
    gDPSetColorDither(gfx++, G_CD_MAGICSQ);
    gDPPipeSync(gfx++);
    gDPSetRenderMode(
        gfx++,
        AA_EN | Z_CMP | Z_UPD | IM_RD | CVG_DST_CLAMP | ZMODE_OPA | ALPHA_CVG_SEL | GBL_c1(G_BL_CLR_IN, G_BL_0, G_BL_CLR_MEM, G_BL_0),
        AA_EN | Z_CMP | Z_UPD | IM_RD | CVG_DST_CLAMP | ZMODE_OPA | ALPHA_CVG_SEL | G_RM_NOOP2);
    gDPSetCombineMode(gfx++, G_CC_MODULATEIA, G_CC_PASS2);

    gMainGfxPos[0] = gfx;
}

void func_801DCA14_9A6C64(GObj* obj) {
    UNUSED s32 pad[2];

    while (true) {
        ohWait(1);
    }
}

void album_InitCamera(void) {
    GObj* sp54;
    struct OMCamera* cam;
    UNUSED s32 pad[4];

    sp54 = ohCreateCamera(0x200, ohUpdateDefault, 5, 5, ren_func_800191D8, 0x14, 0x100000, 0x100000, 1, 0, func_801DCA14_9A6C64, 0, 1);
    sp54->unk_38 = 0x100000;

    cam = sp54->data.cam;
    cam->flags |= CAMERA_FLAG_4 | CAMERA_FLAG_2;
    cam->flags &= ~(CAMERA_FLAG_1 | CAMERA_FLAG_2);
    func_800A844C(cam, 0, 0, SCREEN_WIDTH, SCREEN_HEIGHT);
    cam->viewMtx.lookAt.up.x = 0.0f;
    cam->viewMtx.lookAt.up.y = 0.0f;
    cam->viewMtx.lookAt.up.z = 1.0f;
    cam->viewMtx.lookAt.at = D_800AF0C4;
    cam->viewMtx.lookAt.eye = D_800AF094;
    cam->perspMtx.persp.fovy = 33.0f;
    cam->perspMtx.persp.far = 8000.0f;
    cam->perspMtx.persp.near = (cam->perspMtx.persp.far / 128.0);
    cam->perspMtx.persp.scale = 1.0f;
    cam->bgColor = 1;
}

void album_Init(void) {
    UNUSED s32 pad[2];

    UIMem_CreateHeap(album_Heap, sizeof(album_Heap));
    func_800AAE28();
    album_InitCamera();
    func_80374D40_8484F0();
    func_800A7F68(1, 0x101);
    UIText_Initialize();
    auPlaySong(BGM_PLAYER_MAIN, SONG_ID_10);
    auSetBGMVolume(0, AU_MAX_BGM_VOLUME);
    album_CreateUI();
}

void func_801DCC74_9A6EC4(void* arg0) {
    UIMem_Deallocate(arg0);
}

#ifdef VERSION_GATEWAY
void album_gatewayPauseHandler(void) {
    if (album_gatewayRunning && (gContInputCurrentButtons & U_JPAD) && (gContInputCurrentButtons & D_JPAD)) {
        gatewayPause();
        album_gatewayRunning = false;
    }
    if (!album_gatewayRunning && (gContInputCurrentButtons & L_JPAD) && (gContInputCurrentButtons & R_JPAD)) {
        gatewayResume();
        album_gatewayRunning = true;
    }
    if (album_gatewayRunning) {
        omUpdateAll();
    }
}
#endif

s32 album_Start(s32 sceneId) {
    UNUSED s32 pad[3];

    viApplyScreenSettings(&album_ScreenSettings);
    album_SceneSetup.gtlSetup.heapSize = (uintptr_t) window_VRAM - (uintptr_t) pokemon_album_VRAM_END;
    gtlDisableNearClipping(1);
    omSetupScene(&album_SceneSetup);
    func_800AAED0(0x100000);

    return D_800AF3C0;
}
