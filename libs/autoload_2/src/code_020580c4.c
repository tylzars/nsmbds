#include "code_020580c4.h"

extern void func_01ff8f20(u32 a, const void *b, u32 c);
extern void func_01ffbbe0(MtxFx43 *a);
extern void func_01ffc378(MtxFx44 *a);
extern void func_01ffb6fc(MtxFx33 *a);

extern NNSG3dGlb data_027e00c8;

BOOL func_020582ec(u32 *a, NNSG3dAnmObj *b, u32 c) {
    u32 d;
    BOOL e;
    u16 f;

    e = 0;
    *a = 0;
    do {
        f = b->mMapData[c];
        if ((f & 0x100) != 0) {
            b->mFuncAnm(&d, b, f & 0xff);
            *a |= d;
            e = 1;
        }
        b = b->mNext;
    } while (b != 0);
    return e;
}

void func_02058184(void) {
    data_027e00c8.mCmd0 = 0x17101610;
    data_027e00c8.mMtxModeProj = 0;
    data_027e00c8.mMtxModePosVec = 2;
    data_027e00c8.mCmd1 = 0x32323232;
    data_027e00c8.mCmd2 = 0x60293130;
    data_027e00c8.mCmd3 = 0x33333333;
    data_027e00c8.mCmd4 = 0x002a1b19;
    func_01ffbbe0(&data_027e00c8.mCameraMtx);
    func_01ffc378(&data_027e00c8.mProjMtx);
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
    func_01ffb6fc(&data_027e00c8.mPrmBaseRot);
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

void func_02058148(void) {
    u32 *a;

    a = (u32 *) &data_027e00c8;
    func_01ff8f20(*a++, a, 0x3e);
    data_027e00c8.mFlag &= ~1;
    data_027e00c8.mFlag &= ~2;
}

void func_02058120(Vec3 *a) {
    data_027e00c8.mPrmBaseTrans = *a;
    data_027e00c8.mFlag &= ~0xa4;
}

void func_020580f8(Vec3 *a) {
    data_027e00c8.mPrmBaseScale = *a;
    data_027e00c8.mFlag &= ~0xa4;
}

void func_020580c4(u32 a, s32 b, s32 c, s32 d) {
    data_027e00c8.mLightVec[a] = ((b >> 3) & 0x3ff) | (((c >> 3) & 0x3ff) << 10) | (((d >> 3) & 0x3ff) << 20) | (a << 30);
}
