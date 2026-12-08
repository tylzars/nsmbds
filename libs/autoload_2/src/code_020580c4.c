#include "code_020580c4.h"
#include "code_01ff8f20.h"
#include "code_0205803c.h"

extern void MTX_Identity43_(MtxFx43 *dst);
extern void MTX_Identity44_(MtxFx44 *dst);
extern void MTX_Identity33_(MtxFx33 *dst);

BOOL NNSi_G3dAnmBlendVis(NNSG3dVisAnmResult *result, NNSG3dAnmObj *anmObj, u32 nodeId) {
    u32 d;
    BOOL e;
    u16 f;

    e = 0;
    result->mIsVisible = 0;
    do {
        f = anmObj->mMapData[nodeId];
        if ((f & 0x100) != 0) {
            anmObj->mFuncAnm(&d, anmObj, f & 0xff);
            result->mIsVisible |= d;
            e = 1;
        }
        anmObj = anmObj->mNext;
    } while (anmObj != 0);
    return e;
}

void NNS_G3dGlbInit(void) {
    NNS_G3dGlb.mCmd0 = 0x17101610;
    NNS_G3dGlb.mMtxModeProj = 0;
    NNS_G3dGlb.mMtxModePosVec = 2;
    NNS_G3dGlb.mCmd1 = 0x32323232;
    NNS_G3dGlb.mCmd2 = 0x60293130;
    NNS_G3dGlb.mCmd3 = 0x33333333;
    NNS_G3dGlb.mCmd4 = 0x002a1b19;
    MTX_Identity43_(&NNS_G3dGlb.mCameraMtx);
    MTX_Identity44_(&NNS_G3dGlb.mProjMtx);
    NNS_G3dGlb.mLightVec[0] = 0x2d8b62d8;
    NNS_G3dGlb.mLightVec[1] = 0x40000200;
    NNS_G3dGlb.mLightVec[2] = 0x800001ff;
    NNS_G3dGlb.mLightVec[3] = 0xc0080000;
    NNS_G3dGlb.mPrmMatColor0 = 0x4210c210;
    NNS_G3dGlb.mPrmMatColor1 = 0x4210c210;
    NNS_G3dGlb.mPrmPolygonAttr = 0x001f008f;
    NNS_G3dGlb.mPrmViewPort = 0xbfff0000;
    NNS_G3dGlb.mLightColor[0] = 0x00007fff;
    NNS_G3dGlb.mLightColor[1] = 0x4000001f;
    NNS_G3dGlb.mLightColor[2] = 0x800003e0;
    NNS_G3dGlb.mLightColor[3] = 0xc0007c00;
    NNS_G3dGlb.mPrmBaseTrans.x = 0;
    NNS_G3dGlb.mPrmBaseTrans.y = 0;
    NNS_G3dGlb.mPrmBaseTrans.z = 0;
    MTX_Identity33_(&NNS_G3dGlb.mPrmBaseRot);
    NNS_G3dGlb.mPrmBaseScale.x = 0x1000;
    NNS_G3dGlb.mPrmBaseScale.y = 0x1000;
    NNS_G3dGlb.mPrmBaseScale.z = 0x1000;
    NNS_G3dGlb.mPrmTexImageParam = 0;
    NNS_G3dGlb.mFlag = 0;
    NNS_G3dGlb.mCamPos.z = 0;
    NNS_G3dGlb.mCamPos.y = 0;
    NNS_G3dGlb.mCamPos.x = 0;
    NNS_G3dGlb.mCamUp.z = 0;
    NNS_G3dGlb.mCamUp.x = 0;
    NNS_G3dGlb.mCamUp.y = 0x1000;
    NNS_G3dGlb.mCamTarget.y = 0;
    NNS_G3dGlb.mCamTarget.x = 0;
    NNS_G3dGlb.mCamTarget.z = -0x1000;
}

void NNS_G3dGlbFlushP(void) {
    u32 *a;

    a = (u32 *) &NNS_G3dGlb;
    NNS_G3dGeBufferOP_N(*a++, a, 0x3e);
    NNS_G3dGlb.mFlag &= ~1;
    NNS_G3dGlb.mFlag &= ~2;
}

void NNS_G3dGlbSetBaseTrans(Vec3 *a) {
    NNS_G3dGlb.mPrmBaseTrans = *a;
    NNS_G3dGlb.mFlag &= ~0xa4;
}

void NNS_G3dGlbSetBaseScale(const Vec3 *a) {
    NNS_G3dGlb.mPrmBaseScale = *a;
    NNS_G3dGlb.mFlag &= ~0xa4;
}

void NNS_G3dGlbLightVector(u32 lightId, s16 vectorX, s16 vectorY, s16 vectorZ) {
    NNS_G3dGlb.mLightVec[lightId] = ((vectorX >> 3) & 0x3ff) | (((vectorY >> 3) & 0x3ff) << 10) |
                                    (((vectorZ >> 3) & 0x3ff) << 20) | (lightId << 30);
}
