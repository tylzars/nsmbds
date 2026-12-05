#include "code_020580c4.h"
#include "code_01ff8f20.h"

extern void MTX_Identity43_(MtxFx43 *dst);
extern void MTX_Identity44_(MtxFx44 *dst);
extern void MTX_Identity33_(MtxFx33 *dst);

BOOL NNSi_G3dAnmBlendVis(u32 *result, NNSG3dAnmObj *anmObj, u32 nodeId) {
    u32 d;
    BOOL e;
    u16 f;

    e = 0;
    *result = 0;
    do {
        f = anmObj->mMapData[nodeId];
        if ((f & 0x100) != 0) {
            anmObj->mFuncAnm(&d, anmObj, f & 0xff);
            *result |= d;
            e = 1;
        }
        anmObj = anmObj->mNext;
    } while (anmObj != 0);
    return e;
}

void NNS_G3dGlbInit(void) {
    data_027e00c8.mCmd0 = 0x17101610;
    data_027e00c8.mMtxModeProj = 0;
    data_027e00c8.mMtxModePosVec = 2;
    data_027e00c8.mCmd1 = 0x32323232;
    data_027e00c8.mCmd2 = 0x60293130;
    data_027e00c8.mCmd3 = 0x33333333;
    data_027e00c8.mCmd4 = 0x002a1b19;
    MTX_Identity43_(&data_027e00c8.mCameraMtx);
    MTX_Identity44_(&data_027e00c8.mProjMtx);
    data_027e00c8.mLightVec[0] = 0x2d8b62d8;
    data_027e00c8.mLightVec[1] = 0x40000200;
    data_027e00c8.mLightVec[2] = 0x800001ff;
    data_027e00c8.mLightVec[3] = 0xc0080000;
    data_027e00c8.mPrmMatColor0 = 0x4210c210;
    data_027e00c8.mPrmMatColor1 = 0x4210c210;
    data_027e00c8.mPrmPolygonAttr = 0x001f008f;
    data_027e00c8.mPrmViewPort = 0xbfff0000;
    data_027e00c8.mLightColor[0] = 0x00007fff;
    data_027e00c8.mLightColor[1] = 0x4000001f;
    data_027e00c8.mLightColor[2] = 0x800003e0;
    data_027e00c8.mLightColor[3] = 0xc0007c00;
    data_027e00c8.mPrmBaseTrans.x = 0;
    data_027e00c8.mPrmBaseTrans.y = 0;
    data_027e00c8.mPrmBaseTrans.z = 0;
    MTX_Identity33_(&data_027e00c8.mPrmBaseRot);
    data_027e00c8.mPrmBaseScale.x = 0x1000;
    data_027e00c8.mPrmBaseScale.y = 0x1000;
    data_027e00c8.mPrmBaseScale.z = 0x1000;
    data_027e00c8.mPrmTexImageParam = 0;
    data_027e00c8.mFlag = 0;
    data_027e00c8.mCamPos.z = 0;
    data_027e00c8.mCamPos.y = 0;
    data_027e00c8.mCamPos.x = 0;
    data_027e00c8.mCamUp.z = 0;
    data_027e00c8.mCamUp.x = 0;
    data_027e00c8.mCamUp.y = 0x1000;
    data_027e00c8.mCamTarget.y = 0;
    data_027e00c8.mCamTarget.x = 0;
    data_027e00c8.mCamTarget.z = -0x1000;
}

void NNS_G3dGlbFlushP(void) {
    u32 *a;

    a = (u32 *) &data_027e00c8;
    NNS_G3dGeBufferOP_N(*a++, a, 0x3e);
    data_027e00c8.mFlag &= ~1;
    data_027e00c8.mFlag &= ~2;
}

void NNS_G3dGlbSetBaseTrans(Vec3 *a) {
    data_027e00c8.mPrmBaseTrans = *a;
    data_027e00c8.mFlag &= ~0xa4;
}

void NNS_G3dGlbSetBaseScale(const Vec3 *a) {
    data_027e00c8.mPrmBaseScale = *a;
    data_027e00c8.mFlag &= ~0xa4;
}

void NNS_G3dGlbLightVector(u32 lightId, s16 vectorX, s16 vectorY, s16 vectorZ) {
    data_027e00c8.mLightVec[lightId] = ((vectorX >> 3) & 0x3ff) | (((vectorY >> 3) & 0x3ff) << 10) |
                                       (((vectorZ >> 3) & 0x3ff) << 20) | (lightId << 30);
}
