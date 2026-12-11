#include "ov008/world_select_camera.h"
#include "ov008/save_slot_scene.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_3/scratch_matrix.h"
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
#include "main/input_repeat.h"
#include "ov000/camera_process.h"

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
    Vector lightVector(-0x1000, -0x3a0, -0x1000);
    for (s32 i = 0; i < 4; i++) {
        {
            Vector lightVectorCopy(lightVector.x, lightVector.y, lightVector.z);
            NormalizeAndStoreLightVector(i, &lightVectorCopy);
        }
        gLightColors[i] = 0x7fff;
    }
    NNS_G3dGlbLightVector(0, lightVector.x, lightVector.y, lightVector.z);
    NNS_G3dGlbLightVector(1, lightVector.x, lightVector.y, lightVector.z);
    NNS_G3dGlbLightVector(2, lightVector.x, lightVector.y, lightVector.z);
    NNS_G3dGlbLightVector(3, lightVector.x, lightVector.y, lightVector.z);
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

static inline Vec3 *func_ov008_020ccf6c_inline(Vector *vector) {
    return vector;
}

s32 WorldSelectCamera::DrawObject() {
    NNS_G3dGeFlushBuffer();
    G3i_LookAt_(func_ov008_020ccf6c_inline(&mCamPos), func_ov008_020ccf6c_inline(&mCamUp),
                func_ov008_020ccf6c_inline(&mCamTarget), 1, &mViewMatrix);
    Vec3 *camTarget = func_ov008_020ccf6c_inline(&mCamTarget);
    Vec3 *camUp = func_ov008_020ccf6c_inline(&mCamUp);
    Vec3 *camPos = func_ov008_020ccf6c_inline(&mCamPos);
    NNS_G3dGlb.mCamPos = *camPos;
    NNS_G3dGlb.mCamUp = *camUp;
    NNS_G3dGlb.mCamTarget = *camTarget;
    G3i_LookAt_(camPos, camUp, camTarget, 0, &gCameraMatrix);
    NNS_G3dGlb.mFlag = NNS_G3dGlb.mFlag & ~0xe8;
    return CameraProcess::DrawObject();
}

static inline void func_ov008_020ccd7c_inline(Vector *vector, s32 xValue, s32 yValue, s32 zValue) {
    vector->x = xValue;
    vector->y = yValue;
    vector->z = zValue;
}

s32 WorldSelectCamera::AdvanceOnExecute() {
    Vector zeroTarget;
    Vector rotatedDistance;
    NNS_G3dGeFlushBuffer();
    AdvanceState();
    if ((gParticipantInputBits[gOwnParticipantInputIndex].mDownBits & DOWN_AND_PRESSED_BITS_R) != 0 ||
        (gParticipantInputBits[gOwnParticipantInputIndex].mDownBits & DOWN_AND_PRESSED_BITS_L) != 0) {
        u16 inputBits = gParticipantInputBits[gOwnParticipantInputIndex].mDownBits;
        if ((gParticipantInputBits[gOwnParticipantInputIndex].mDownBits & DOWN_AND_PRESSED_BITS_L) != 0) {
            inputBits = gParticipantInputBits[gOwnParticipantInputIndex].mPressedBits;
        }
        if ((inputBits & 0x80) != 0) {
            mPitchAngle = mPitchAngle - 0x100;
        } else if ((inputBits & 0x40) != 0) {
            mPitchAngle = mPitchAngle + 0x100;
        }
        if ((inputBits & 0x400) != 0) {
            mDistance = mDistance - 0x1000;
        } else if ((inputBits & 0x800) != 0) {
            mDistance = mDistance + 0x1000;
        }
    }
    zeroTarget.x = 0;
    zeroTarget.y = 0;
    zeroTarget.z = 0;
    mCamTarget.x = 0;
    mCamTarget.y = 0;
    mCamTarget.z = 0;
    rotatedDistance.x = 0;
    rotatedDistance.y = 0;
    rotatedDistance.z = mDistance;
    mRotation.mAngleX = mPitchAngle;
    mRotation.mAngleY = 0;
    mRotation.mAngleZ = 0;
    WriteRotationsYXZ(&gScratchMatrix, mRotation.mAngleX, mRotation.mAngleY, mRotation.mAngleZ);
    MTX_MultVec43(&rotatedDistance, &gScratchMatrix, &rotatedDistance);
    rotatedDistance += zeroTarget;
    func_ov008_020ccd7c_inline(&mCamPos, rotatedDistance.x, rotatedDistance.y, rotatedDistance.z);
    LoadOrWriteMatrix44(0x2c7, 0xfc2, 0x1555, 0x1000, 0x800000, 0x1000, 1, NULL);
    LoadOrWriteMatrix44(0x2c7, 0xfc2, 0x1555, 0x1000, 0x800000, 0x1000, 0, &gProjectionMatrix);
    NNS_G3dGlb.mFlag = NNS_G3dGlb.mFlag & ~0x50;
    return 1;
}

void WorldSelectCamera::NopEnterHandler() {}

void WorldSelectCamera::NopStateHandler() {}

void WorldSelectCamera::SetState(s32 newState) {
    mState = newState;
    mStateFunc = gWorldSelectCameraStateFuncs[newState];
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

static inline void (WorldSelectCamera::*GetSelectCameraNopStateHandler())() {
    return &WorldSelectCamera::NopStateHandler;
}
static inline void (WorldSelectCamera::*GetNopEnterHandler())() {
    return &WorldSelectCamera::NopEnterHandler;
}
ProcessKind gWorldSelectCameraRecord = {CreateWorldSelectCamera, 0x13e, 1};

void (WorldSelectCamera::*gWorldSelectCameraEnterFuncs[])() = {GetNopEnterHandler()};
void (WorldSelectCamera::*gWorldSelectCameraStateFuncs[])() = {GetSelectCameraNopStateHandler()};
