#include "common.h"
#include "ld_addrs.h"
#include "app_render/gateway.h"

// Reset warning and A-button prompt, extracted as a single RGBA16 sprite.
#include "build/assets/rental_screen/rental_screen_notice.png.inc.h"

// The sprite renderer writes the notice's display list into this buffer.
Gfx rental_screen_notice_dl[NUM_DL(NUM_rental_screen_notice_BMS)];
// No references identify the purpose of these 16 bytes following the display list.
u8 rentalScreenUnknownBss[0x10];
GObj* rentalScreenNoticeObject;
s32 rentalScreenFrameCount;

ScreenSettings rentalScreenSettings = {
    D_803B5000,
    D_803DA800,
    NULL,
    NULL,
    SCREEN_WIDTH,
    SCREEN_HEIGHT,
    0x00016A99,
};

Lights1 rentalScreenLights = gdSPDefLights1(0x61, 0x61, 0x61, 0xCF, 0xCF, 0xCF, 0x1A, 0x4D, 0x7F);

Gfx rentalScreenSetupDL[] = {
    gsDPPipeSync(),
    gsDPSetCycleType(G_CYC_2CYCLE),
    gsDPSetRenderMode(G_RM_FOG_SHADE_A, G_RM_AA_ZB_OPA_SURF2),
    gsSPFogFactor(256, -512),
    gsDPSetFogColor(0x00, 0x00, 0x00, 0xFF),
    gsSPSetGeometryMode(G_FOG),
    gsSPSetGeometryMode(G_LIGHTING),
    gsSPSetLights1(rentalScreenLights),
    gsSPEndDisplayList(),
};

void rentalScreenPreRender(Gfx**);
void rentalScreenInit(void);
void rentalScreenUpdate(void);

s32 rentalScreenRunning = true;

SceneSetup rentalScreenSetup = {
    {
        0,
        rentalScreenUpdate,
        omDrawAll,
        rental_screen_VRAM_END,
        0,
        1,
        2,
        0x5000,
        0x2000,
        0,
        0,
        0xC800,
        0,
        0,
        rentalScreenPreRender,
        contUpdate,
    },
    0,
    0x400,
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
    0x58,
    0,
    sizeof(OMCamera),
    rentalScreenInit,
};

GObj* rentalScreenCreateNotice(void) {
    SObj* temp_v1;
    GObj* temp_v0;

    temp_v0 =
        ohCreateSprite(0xE, ohUpdateDefault, 0, 0x80000000, renDrawSprite, 1, 0x80000000, -1, &rental_screen_notice_sprite, 0, NULL, 1);
    temp_v1 = temp_v0->data.sobj;
    temp_v1->sprite.attr = SP_TEXSHUF | SP_TRANSPARENT;
    temp_v1->sprite.x = SCREEN_WIDTH / 2 - (temp_v1->sprite.width / 2);
    temp_v1->sprite.y = SCREEN_HEIGHT / 2 - (temp_v1->sprite.height / 2);
    return temp_v0;
}

void rentalScreenFadeOutNotice(SObj* sobj, u16 arg1) {
    u8 temp_lo;
    u16 temp_arg1;
    u8 temp;

    if (arg1) {
        temp_arg1 = arg1;
        for (arg1 = arg1 - 1; arg1 > 0; arg1--) {
            temp_lo = (arg1 * (temp = 0xFF)) / temp_arg1;
            sobj->sprite.blue = temp_lo;
            sobj->sprite.green = temp_lo;
            sobj->sprite.red = temp_lo;
            ohWait(1);
        }
        sobj->sprite.blue = 0;
        sobj->sprite.green = 0;
        sobj->sprite.red = 0;
        ohWait(1);
    }
}

void rentalScreenUpdateFrameCounter(s32 unused) {
    while (true) {
        rentalScreenFrameCount++;
        ohWait(1);
    }
}

void rentalScreenWaitForDismissal(s32 unused) {
    func_800ABB94();
    rentalScreenNoticeObject = rentalScreenCreateNotice();
    ohWait(1);
    while (true) {
        if (gContInputPressedButtons & A_BUTTON) {
            break;
        }
        ohWait(1);
    }
    rentalScreenFadeOutNotice(rentalScreenNoticeObject->data.sobj, 20);
    func_800067DC();
    while (true) {
        ohWait(1);
    }
}

void rentalScreenPreRender(Gfx** dlist) {
    gSPDisplayList((*dlist)++, &rentalScreenSetupDL);
}

void rentalScreenInit(void) {
    GObj* objE_Clone;
    GObj* objE;
    GObj* camera;

    rentalScreenSettings.zBuffer = gtlMalloc(0x25800, 0x40);
    viApplyScreenSettings(&rentalScreenSettings);
    ohCreateCameraWrapper(0, 0x80000000, 0x64, 3, 0);
    camera = ohCreateCamera(3, ohUpdateDefault, 0, 0x80000000, renSpriteCameraRender, 3, 2, -1, 1, 1, NULL, 1, 1);
    camera->data.cam->flags = CAMERA_FLAG_8;
    objE = omAddGObj(0xE, NULL, 0, 0x80000000);
    objE_Clone = objE;
    omCreateProcess(objE, (void*) rentalScreenWaitForDismissal, 0, 1);
    omCreateProcess(objE_Clone, (void*) rentalScreenUpdateFrameCounter, 0, 1);
    rentalScreenFrameCount = 0;
}

// Up and Down on the D-pad together pause the scene, Left and Right together resume it
void rentalScreenUpdate(void) {
    s32 running = rentalScreenRunning;

    if (running && (gContInputCurrentButtons & U_JPAD) && (gContInputCurrentButtons & D_JPAD)) {
        gatewayPause();
        running = false;
    }
    if (!running && (gContInputCurrentButtons & L_JPAD) && (gContInputCurrentButtons & R_JPAD)) {
        rentalScreenRunning = running;
        gatewayResume();
        running = true;
    }
    rentalScreenRunning = running;
    if (running) {
        omUpdateAll();
    }
}

void rentalScreenEntry(void) {
    // The rental screen can use memory up to the first framebuffer.
    rentalScreenSetup.gtlSetup.heapSize = 0x803B5000 - (uintptr_t) rental_screen_VRAM_END;
    gtlDisableNearClipping(1);
    omSetupScene(&rentalScreenSetup);
}
