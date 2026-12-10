#include "ov008/code_020ccc04.h"
#include "ov008/code_020cc2e0_ov008.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_3/data_02087630.h"
#include "autoload_3/data_02087650.h"
#include "main/code_02025a44.h"
#include "main/code_02006b64.h"
#include "main/code_02013c00.h"
#include "ov008/unk_types.h"
#include "code_01ffbcac.h"
#include "code_02062ac8.h"
#include "code_02055adc.h"
#include "code_0204430c.h"
#include "code_020580c4.h"
#include "code_02062f5c.h"
#include "code_01ff9010.h"
#include "main/code_0200a3d0.h"
#include "ov000/code_020a3a5c.h"

inline Vector::Vector() {}
inline CameraProcess::~CameraProcess() {}
inline CameraPose::~CameraPose() {}

Process *CreateWorldSelectCamera(void) {
    return new WorldSelectCamera();
}

s32 WorldSelectCamera::TryInitOnCreate() {
    gCameraZoom = 0x1000;
    MTX_Identity43_(&gCameraRotationMatrix);
    mCamUp.x = 0;
    mCamUp.y = 0x1000;
    mCamUp.z = 0;
    mRotation.mAngleX = 0;
    mRotation.mAngleY = 0;
    mRotation.mAngleZ = 0;
    mCamTarget.x = 0;
    mCamTarget.y = 0;
    mCamTarget.z = 0;
    mCamPos.x = 0;
    mCamPos.y = 0x40000;
    mCamPos.z = 0x100000;
    Vector v(-0x1000, -0x3a0, -0x1000);
    for (s32 i = 0; i < 4; i++) {
        {
            Vector w(v.x, v.y, v.z);
            NormalizeAndStoreLightVector(i, &w);
        }
        gLightColors[i] = 0x7fff;
    }
    NNS_G3dGlbLightVector(0, v.x, v.y, v.z);
    NNS_G3dGlbLightVector(1, v.x, v.y, v.z);
    NNS_G3dGlbLightVector(2, v.x, v.y, v.z);
    NNS_G3dGlbLightVector(3, v.x, v.y, v.z);
    NNS_G3dGlbLightColor(0, 0x7fff);
    NNS_G3dGlbLightColor(1, 0x7fff);
    NNS_G3dGlbLightColor(2, 0x7fff);
    NNS_G3dGlbLightColor(3, 0x7fff);
    NNS_G3dGlbMaterialColorDiffAmb(0x2954, 0x18c6, 0);
    NNS_G3dGlbMaterialColorSpecEmi(0x20a, 0x38c6, 0);
    NNS_G3dGlbPolygonAttr(0, 0, 2, 0, 0x1c, 0x800);
    gSwapBuffersBit0 = 0;
    gSwapBuffersBit1 = 1;
    mDistance = 0x113000;
    mPitchAngle = -0xb00;
    SetState(0);
    AdvanceOnExecute();
    return 1;
}

static inline Vec3 *func_ov008_020ccf6c_inline(Vector *p) {
    return p;
}

s32 WorldSelectCamera::DrawObject() {
    NNS_G3dGeFlushBuffer();
    G3i_LookAt_(func_ov008_020ccf6c_inline(&mCamPos), func_ov008_020ccf6c_inline(&mCamUp),
                func_ov008_020ccf6c_inline(&mCamTarget), 1, &mViewMatrix);
    Vec3 *c = func_ov008_020ccf6c_inline(&mCamTarget);
    Vec3 *b = func_ov008_020ccf6c_inline(&mCamUp);
    Vec3 *a = func_ov008_020ccf6c_inline(&mCamPos);
    NNS_G3dGlb.mCamPos = *a;
    NNS_G3dGlb.mCamUp = *b;
    NNS_G3dGlb.mCamTarget = *c;
    G3i_LookAt_(a, b, c, 0, &data_027e0114);
    NNS_G3dGlb.mFlag = NNS_G3dGlb.mFlag & ~0xe8;
    return CameraProcess::DrawObject();
}

static inline void func_ov008_020ccd7c_inline(Vector *v, s32 a, s32 b, s32 c) {
    v->x = a;
    v->y = b;
    v->z = c;
}

s32 WorldSelectCamera::AdvanceOnExecute() {
    Vector a;
    Vector b;
    NNS_G3dGeFlushBuffer();
    AdvanceState();
    if ((data_02087650[data_02087634].mDownBits & 0x100) != 0 ||
        (data_02087650[data_02087634].mDownBits & 0x200) != 0) {
        u16 j = data_02087650[data_02087634].mDownBits;
        if ((data_02087650[data_02087634].mDownBits & 0x200) != 0) {
            j = data_02087650[data_02087634].mPressedBits;
        }
        if ((j & 0x80) != 0) {
            mPitchAngle = mPitchAngle - 0x100;
        } else if ((j & 0x40) != 0) {
            mPitchAngle = mPitchAngle + 0x100;
        }
        if ((j & 0x400) != 0) {
            mDistance = mDistance - 0x1000;
        } else if ((j & 0x800) != 0) {
            mDistance = mDistance + 0x1000;
        }
    }
    a.x = 0;
    a.y = 0;
    a.z = 0;
    mCamTarget.x = 0;
    mCamTarget.y = 0;
    mCamTarget.z = 0;
    b.x = 0;
    b.y = 0;
    b.z = mDistance;
    mRotation.mAngleX = mPitchAngle;
    mRotation.mAngleY = 0;
    mRotation.mAngleZ = 0;
    func_02044774(&gScratchMatrix, mRotation.mAngleX, mRotation.mAngleY, mRotation.mAngleZ);
    MTX_MultVec43(&b, &gScratchMatrix, &b);
    func_ov000_020a0aac_inline(b, a);
    func_ov008_020ccd7c_inline(&mCamPos, b.x, b.y, b.z);
    func_02062f5c(0x2c7, 0xfc2, 0x1555, 0x1000, 0x800000, 0x1000, 1, 0);
    func_02062f5c(0x2c7, 0xfc2, 0x1555, 0x1000, 0x800000, 0x1000, 0, &data_027e00d0);
    NNS_G3dGlb.mFlag = NNS_G3dGlb.mFlag & ~0x50;
    return 1;
}

void WorldSelectCamera::NopEnterHandler() {}

void WorldSelectCamera::NopStateHandler() {}

void WorldSelectCamera::SetState(s32 a) {
    mState = a;
    mStateFunc = gWorldSelectCameraStateFuncs[a];
    mEnterPending = 1;
}

void WorldSelectCamera::AdvanceState() {
    if (mEnterPending != 0) {
        (this->*gWorldSelectCameraEnterFuncs[mState])();
        mEnterPending = 0;
    }
    (this->*mStateFunc)();
}

inline WorldSelectCamera::~WorldSelectCamera() {}

static inline void (WorldSelectCamera::*data_ov008_020e58e0_inline())() {
    return &WorldSelectCamera::NopStateHandler;
}
static inline void (WorldSelectCamera::*data_ov008_020e58d8_inline())() {
    return &WorldSelectCamera::NopEnterHandler;
}
ProcessKind gWorldSelectCameraRecord = {CreateWorldSelectCamera, 0x13e, 1};

void (WorldSelectCamera::*gWorldSelectCameraEnterFuncs[])() = {data_ov008_020e58d8_inline()};
void (WorldSelectCamera::*gWorldSelectCameraStateFuncs[])() = {data_ov008_020e58e0_inline()};
