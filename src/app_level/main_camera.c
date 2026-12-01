#include "common.h"
#include "world/world.h"
#include "app_level.h"

extern OMCamera* gMainCamera;
extern GObj* D_80382D10_523120;
extern Vec3f CameraEyePos;
extern Vec3f CameraAtPos;
extern s32 MainCameraViewport[4];
extern s32 MainCameraBorderXmin;
extern s32 MainCameraBorderYmin;
extern s32 MainCameraBorderXmax;
extern s32 MainCameraBorderYmax;
/* Japan defines these here, the other versions in player.c */
#ifdef VERSION_JP
s32 MainCameraBlinkTimeout = 0;
s32 D_80382DA4_5231B4 = 0;
s32 D_80382DA8_5231B8 = 0;
s32 D_80382DAC_5231BC = 0;
s32 D_80382DB0_5231C0 = 0;
#else
extern s32 MainCameraBlinkTimeout;
extern s32 D_80382DA4_5231B4;
extern s32 D_80382DA8_5231B8;
extern s32 D_80382DAC_5231BC;
extern s32 D_80382DB0_5231C0;
#endif

f32 isInScreenCenter(OMCamera* cam, f32 x, f32 y, f32 z) {
    Mtx4f viewMatrix;
    Mtx4f projMatrix;
    u16 sp5E;
    f32 outX, outY, outZ, outS;

    if (cam == NULL) {
        return -1.0f;
    }
    hal_look_at_f(viewMatrix,
                  cam->viewMtx.lookAt.eye.x, cam->viewMtx.lookAt.eye.y, cam->viewMtx.lookAt.eye.z,
                  cam->viewMtx.lookAt.at.x, cam->viewMtx.lookAt.at.y, cam->viewMtx.lookAt.at.z,
                  0.0f, 1.0f, 0.0f);
    hal_perspective_fast_f(projMatrix, &sp5E,
                           cam->perspMtx.persp.fovy,
                           cam->perspMtx.persp.aspect,
                           cam->perspMtx.persp.near,
                           cam->perspMtx.persp.far,
                           cam->perspMtx.persp.scale);
    guMtxCatF(viewMatrix, projMatrix, projMatrix);

    outX = projMatrix[0][0] * x + projMatrix[1][0] * y + projMatrix[2][0] * z + projMatrix[3][0];
    outY = projMatrix[0][1] * x + projMatrix[1][1] * y + projMatrix[2][1] * z + projMatrix[3][1];
    outZ = projMatrix[0][2] * x + projMatrix[1][2] * y + projMatrix[2][2] * z + projMatrix[3][2];
    outS = projMatrix[0][3] * x + projMatrix[1][3] * y + projMatrix[2][3] * z + projMatrix[3][3];
    outS = 1.0f / outS;
    outX *= outS;
    outY *= outS;
    outZ *= outS;

    if (ABS(outX) < 0.2f && ABS(outY) < 0.2f && outS > 0.0f && outZ > 0.0f) {
        return outZ;
    }
    return -1.0f;
}

f32 matrixDeterminant(Mtx3f m) {
    f32 det = m[0][0] * m[1][1] * m[2][2] + m[1][0] * m[2][1] * m[0][2] + m[2][0] * m[0][1] * m[1][2] - m[0][2] * m[1][1] * m[2][0] - m[1][2] * m[2][1] * m[0][0] - m[2][2] * m[0][1] * m[1][0];

    return det;
}

f32 worldCoorsToScreen(f32 x, f32 y, f32 z, f32* outX, f32* outY, f32* outZ) {
    Mtx4f viewMatrix;
    Mtx4f projMatrix;
    u16 perspNorm;
    f32 w;

    if (gMainCamera == NULL) {
        return -1.0f;
    }

    hal_look_at_f(viewMatrix,
                  gMainCamera->viewMtx.lookAt.eye.x, gMainCamera->viewMtx.lookAt.eye.y, gMainCamera->viewMtx.lookAt.eye.z,
                  gMainCamera->viewMtx.lookAt.at.x, gMainCamera->viewMtx.lookAt.at.y, gMainCamera->viewMtx.lookAt.at.z,
                  0.0f, 1.0f, 0.0f);
    hal_perspective_fast_f(projMatrix, &perspNorm,
                           gMainCamera->perspMtx.persp.fovy,
                           gMainCamera->perspMtx.persp.aspect,
                           gMainCamera->perspMtx.persp.near,
                           gMainCamera->perspMtx.persp.far,
                           gMainCamera->perspMtx.persp.scale);
    guMtxCatF(viewMatrix, projMatrix, projMatrix);

    *outX = projMatrix[0][0] * x + projMatrix[1][0] * y + projMatrix[2][0] * z + projMatrix[3][0];
    *outY = projMatrix[0][1] * x + projMatrix[1][1] * y + projMatrix[2][1] * z + projMatrix[3][1];
    *outZ = projMatrix[0][2] * x + projMatrix[1][2] * y + projMatrix[2][2] * z + projMatrix[3][2];
    w = projMatrix[0][3] * x + projMatrix[1][3] * y + projMatrix[2][3] * z + projMatrix[3][3];
    w = 1.0f / w;
    *outX *= w;
    *outY *= w;
    *outZ *= w;

    if (ABS(*outX) < 1.0f && ABS(*outY) < 1.0f && *outZ > 0.0f) {
        return *outZ;
    }

    return -1.0f;
}

void screenCoorsToWorld(f32* X, f32* Y, f32* Z) {
    Mtx4f viewMatrix;
    Mtx4f projMatrix;
    Mtx3f minor;
    Mtx4f invMatrix;
    s32 i, j, k, l, p;
    u16 perspNorm;
    s32 q;
    f32 f0, f2;
    f32 x1, y1, z1, w1;
    f32 invS;

    hal_look_at_f(viewMatrix,
                  gMainCamera->viewMtx.lookAt.eye.x, gMainCamera->viewMtx.lookAt.eye.y, gMainCamera->viewMtx.lookAt.eye.z,
                  gMainCamera->viewMtx.lookAt.at.x, gMainCamera->viewMtx.lookAt.at.y, gMainCamera->viewMtx.lookAt.at.z,
                  gMainCamera->viewMtx.lookAt.up.x, gMainCamera->viewMtx.lookAt.up.y, gMainCamera->viewMtx.lookAt.up.z);
    hal_perspective_fast_f(projMatrix, &perspNorm,
                           gMainCamera->perspMtx.persp.fovy,
                           gMainCamera->perspMtx.persp.aspect,
                           gMainCamera->perspMtx.persp.near,
                           gMainCamera->perspMtx.persp.far,
                           gMainCamera->perspMtx.persp.scale);
    guMtxCatF(viewMatrix, projMatrix, projMatrix);

    // calculate inverse matrix
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            for (l = 0, k = 0; k < 4; k++) {
                p = 0;
                if (k != i) {
                    for (q = 0; q < 4; q++) {
                        if (j != q) {
                            minor[l][p++] = projMatrix[k][q];
                        }
                    }
                    l++;
                }
            }

            f0 = matrixDeterminant(minor);
            if (((i + j) % 2) == 0) {
                f2 = 1.0f;
            } else {
                f2 = -1.0f;
            }
            invMatrix[j][i] = f2 * f0;
        }
    }

    x1 = invMatrix[0][0] * *X + invMatrix[1][0] * *Y + invMatrix[2][0] * *Z + invMatrix[3][0];
    y1 = invMatrix[0][1] * *X + invMatrix[1][1] * *Y + invMatrix[2][1] * *Z + invMatrix[3][1];
    z1 = invMatrix[0][2] * *X + invMatrix[1][2] * *Y + invMatrix[2][2] * *Z + invMatrix[3][2];
    w1 = invMatrix[0][3] * *X + invMatrix[1][3] * *Y + invMatrix[2][3] * *Z + invMatrix[3][3];
    w1 = 1.0f / w1;
    *X = x1 * w1;
    *Y = y1 * w1;
    *Z = z1 * w1;
}

void setMainCameraViewport(s32 xmin, s32 ymin, s32 xmax, s32 ymax) {
    MainCameraBorderXmin = xmin;
    MainCameraBorderYmin = ymin;
    MainCameraBorderXmax = xmax;
    MainCameraBorderYmax = ymax;

    if (MainCameraBorderXmin < viScreenWidth / SCREEN_WIDTH * D_80382DAC_5231BC) {
        MainCameraBorderXmin = viScreenWidth / SCREEN_WIDTH * D_80382DAC_5231BC;
    }
    if (MainCameraBorderYmin < viScreenHeight / SCREEN_HEIGHT * D_80382DA4_5231B4) {
        MainCameraBorderYmin = viScreenHeight / SCREEN_HEIGHT * D_80382DA4_5231B4;
    }
    if (MainCameraBorderXmax > viScreenWidth - viScreenWidth / SCREEN_WIDTH * D_80382DB0_5231C0) {
        MainCameraBorderXmax = viScreenWidth - viScreenWidth / SCREEN_WIDTH * D_80382DB0_5231C0;
    }
    if (MainCameraBorderYmax > viScreenHeight - viScreenHeight / SCREEN_HEIGHT * D_80382DA8_5231B8) {
        MainCameraBorderYmax = viScreenHeight - viScreenHeight / SCREEN_HEIGHT * D_80382DA8_5231B8;
    }
}

void mainCameraSetScissor(Gfx** gfxPtr) {
    Gfx* gfxPos = *gfxPtr;

    gDPSetScissor(gfxPos++, G_SC_NON_INTERLACE, MainCameraBorderXmin, MainCameraBorderYmin, MainCameraBorderXmax, MainCameraBorderYmax);

    *gfxPtr = gfxPos;
}

void mainCameraPreRender(OMCamera* cam, s32 mode) {
    mainCameraSetScissor(&gMainGfxPos[mode]);
}

void fillBorderBlack(Gfx** gfxPtr, s32 xmin, s32 ymin, s32 xmax, s32 ymax) {
    Gfx* gfxPos = *gfxPtr;

    gDPFillRectangle(gfxPos++, 0, 0, 319, ymin);
    gDPPipeSync(gfxPos++);
    gDPFillRectangle(gfxPos++, 0, ymax, 319, 239);
    gDPPipeSync(gfxPos++);
    gDPFillRectangle(gfxPos++, 0, ymin - 1, xmin, ymax);
    gDPPipeSync(gfxPos++);
    gDPFillRectangle(gfxPos++, xmax, ymin - 1, 319, ymax);
    gDPPipeSync(gfxPos++);

    *gfxPtr = gfxPos;
}

void func_80357FD4_4F83E4(GObj* obj) {
    OMCamera* cam = obj->data.cam;
    Vec3f sp20;
    f32 f2;

    sp20.x = cam->viewMtx.lookAt.eye.x - cam->viewMtx.lookAt.at.x;
    sp20.z = cam->viewMtx.lookAt.eye.z - cam->viewMtx.lookAt.at.z;
    f2 = 1.0f / sqrtf(SQ(sp20.x) + SQ(sp20.z));
    sp20.x *= f2;
    sp20.y = 1.0f;
    sp20.z *= f2;
    Vec3fNormalize(&sp20);
    func_800A1E6C(&sp20);
}

void mainCameraHandleCmd(GObjCmdData cmdData) {
    if (cmdData.cmd == CAMERA_CMD_BLINK) {
        MainCameraBlinkTimeout = 1;
    }
}

void mainCameraUpdate(GObj* arg0) {
    cmdProcessCommands(mainCameraHandleCmd);
}

void mainCameraRender(GObj* obj) {
    if (MainCameraBlinkTimeout > 0) {
        MainCameraBlinkTimeout--;
        renInitCamera(&gMainGfxPos[0], obj->data.cam, 0);
        gDPPipeSync(gMainGfxPos[0]++);
        gDPSetCycleType(gMainGfxPos[0]++, G_CYC_FILL);
        gDPSetRenderMode(gMainGfxPos[0]++, G_RM_NOOP, G_RM_NOOP2);
        gDPSetScissor(gMainGfxPos[0]++, G_SC_NON_INTERLACE, 0, 0, 320, 240);
        gDPSetFillColor(gMainGfxPos[0]++, (GPACK_RGBA5551(0, 0, 0, 1) << 16) | GPACK_RGBA5551(0, 0, 0, 1));
        gDPFillRectangle(gMainGfxPos[0]++, 0, 0, 319, 239);
        gDPPipeSync(gMainGfxPos[0]++);
        gDPSetCycleType(gMainGfxPos[0]++, G_CYC_1CYCLE);
        gDPSetRenderMode(gMainGfxPos[0]++, G_RM_AA_ZB_OPA_SURF, G_RM_AA_ZB_OPA_SURF2);
        gDPPipeSync(gMainGfxPos[0]++);
        renCameraPostRender(obj->data.cam);
        D_80382D10_523120->flags |= GOBJ_FLAG_HIDDEN;
        return;
    }

    D_80382D10_523120->flags &= ~GOBJ_FLAG_HIDDEN;

    if (MainCameraBorderXmin > 0) {
        gDPPipeSync(gMainGfxPos[0]++);
        gDPSetCycleType(gMainGfxPos[0]++, G_CYC_1CYCLE);
        gDPSetRenderMode(gMainGfxPos[0]++, G_RM_NOOP, G_RM_NOOP2);
        gDPSetScissor(gMainGfxPos[0]++, G_SC_NON_INTERLACE, 0, 0, 320, 240);
        gDPSetColorImage(gMainGfxPos[0]++, G_IM_FMT_RGBA, G_IM_SIZ_16b, viScreenWidth, viZBuffer);
        gDPSetFillColor(gMainGfxPos[0]++, GPACK_ZDZ(G_MAXFBZ, 0) << 16 | GPACK_ZDZ(G_MAXFBZ, 0));
        fillBorderBlack(&gMainGfxPos[0], MainCameraBorderXmin, MainCameraBorderYmin, MainCameraBorderXmax, MainCameraBorderYmax);
        gDPPipeSync(gMainGfxPos[0]++);
        gDPSetColorImage(gMainGfxPos[0]++, G_IM_FMT_RGBA, viBitDepth, viScreenWidth, 0x0F000000);
        gDPSetFillColor(gMainGfxPos[0]++, (GPACK_RGBA5551(0, 0, 0, 1) << 16) | GPACK_RGBA5551(0, 0, 0, 1));
        fillBorderBlack(&gMainGfxPos[0], MainCameraBorderXmin, MainCameraBorderYmin, MainCameraBorderXmax, MainCameraBorderYmax);
    }
    mainCameraSetScissor(&gMainGfxPos[0]);
    ren_func_800192DC(obj);
    PokemonDetector_ProcessImage();
}

GObj* createMainCameras(s32 bgColor) {
    GObj* camObj;
    OMCamera* cam;

    camObj = ohCreateCamera(OBJID_MAIN_CAMERA, mainCameraUpdate, LINK_0, 0x80000000, mainCameraRender, 5,
                            CAM_MASK_DL_LINK_3 | CAM_MASK_DL_LINK_4 | CAM_MASK_DL_LINK_5, -1, false, 1, NULL, 0, 0);
    if (camObj == NULL) {
        return NULL;
    }
    omCreateProcess(camObj, func_80357FD4_4F83E4, 1, 1);
    cam = camObj->data.cam;
    gMainCamera = cam;
    cam->flags |= CAMERA_FLAG_1 | CAMERA_FLAG_4;
    cam->bgColor = bgColor;
    MainCameraViewport[0] = 14;
    MainCameraViewport[1] = 12;
    MainCameraViewport[2] = 304;
    MainCameraViewport[3] = 232;
    syRdpSetViewport(&cam->vp, MainCameraViewport[0], MainCameraViewport[1], MainCameraViewport[2], MainCameraViewport[3]);
    setMainCameraViewport(cam->vp.vp.vtrans[0] / 4 - cam->vp.vp.vscale[0] / 4,
                          cam->vp.vp.vtrans[1] / 4 - cam->vp.vp.vscale[1] / 4,
                          cam->vp.vp.vtrans[0] / 4 + cam->vp.vp.vscale[0] / 4,
                          cam->vp.vp.vtrans[1] / 4 + cam->vp.vp.vscale[1] / 4);
    cam->fnPreRender = mainCameraPreRender;
    omCameraAddMtx(cam, MTX_TYPE_PERSP_FAST, 0);
    omCameraAddMtx(cam, MTX_TYPE_LOOKAT_REFLECT_ROLL, 0);
    cam->vp = cam->vp; // required to match
    cam->perspMtx.persp.fovy = 60.0f;
    cam->perspMtx.persp.near = 10.0f;
    cam->perspMtx.persp.far = 25600.0f;

    cam->viewMtx.lookAt.at.x = 0.0f;
    cam->viewMtx.lookAt.at.y = 1600.0f;
    cam->viewMtx.lookAt.eye.x = 0.0f;
    cam->viewMtx.lookAt.at.z = 0.0f;
    cam->viewMtx.lookAt.eye.y = 1600.0f;
    cam->viewMtx.lookAt.eye.z = 60.0f;
    cam->viewMtx.lookAt.up.x = 0.0f;
    cam->viewMtx.lookAt.up.y = 1.0f;
    cam->viewMtx.lookAt.up.z = 0.0f;

    CameraEyePos.x = cam->viewMtx.lookAt.eye.x;
    CameraEyePos.y = cam->viewMtx.lookAt.eye.y;
    CameraEyePos.z = cam->viewMtx.lookAt.eye.z;
    CameraAtPos.x = cam->viewMtx.lookAt.at.x;
    CameraAtPos.y = cam->viewMtx.lookAt.at.y;
    CameraAtPos.z = cam->viewMtx.lookAt.at.z;

    return ohCreateCamera(OBJID_UI_CAMERA, ohUpdateDefault, LINK_0, 0x80000000, renSpriteCameraRender, 3,
                          CAM_MASK_DL_LINK_1, -1, false, 0, NULL, 1, 0);
}

void removeMainCamera(void) {
    omDeleteGObj(gMainCamera->obj);
}

GObj* getMainCameraObj(void) {
    return gMainCamera->obj;
}

OMCamera* getMainCamera(void) {
    return gMainCamera;
}
