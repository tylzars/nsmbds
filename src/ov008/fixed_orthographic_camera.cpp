#include "ov008/code_020ddd50.h"
#include "main/code_020119e8.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_3/data_0208b4c4.h"
#include "main/code_02025a44.h"
#include "main/code_02006b64.h"
#include "main/code_02013c00.h"
#include "main/code_0201b518.h"
#include "main/textured_strip.h"
#include "ov008/save_slot_scene.h"
#include "ov008/unk_types.h"
#include "code_02062ac8.h"
#include "code_020580c4.h"
#include "code_01ff9010.h"
#include "code_01ffcedc.h"
#include "ov000/camera_process.h"

static inline Vec3 *func_ov008_020de424_inline(Vector *vector) {
    return vector;
}
inline Vector::Vector() {}

inline CameraProcess::~CameraProcess() {}

inline CameraPose::~CameraPose() {}

inline FixedOrthographicCamera::~FixedOrthographicCamera() {}

ProcessKind gFixedOrthographicCameraRecord = {CreateFixedOrthographicCamera, 0x144, 4};

Process *CreateFixedOrthographicCamera(void) {
    return new FixedOrthographicCamera();
}

s32 FixedOrthographicCamera::TryInitOnCreate() {
    gCameraZoom = 0x1000;
    MTX_Identity43_(&gCameraRotationMatrix);
    mCamUp.x = 0;
    mCamUp.y = 0x1000;
    mCamUp.z = 0;
    mRotation.mAngleX = 0;
    mRotation.mAngleY = 0;
    mRotation.mAngleZ = 0;
    Vector lightVector(0, -0x1000, -0x1000);
    { Vector normalizedLightVector = lightVector.Normalize(); }
    for (s32 i = 0; i < 4; i++) {
        {
            Vector lightVectorCopy(lightVector.x, lightVector.y, lightVector.z);
            NormalizeAndStoreLightVector(i, &lightVectorCopy);
        }
        gLightColors[i] = 0x7fff;
    }
    NNS_G3dGlbLightVector(0, lightVector.x, lightVector.y, lightVector.z);
    NNS_G3dGlbLightColor(0, 0x7fff);
    NNS_G3dGlbMaterialColorDiffAmb(0x2954, 0x18c6, 0);
    NNS_G3dGlbMaterialColorSpecEmi(0x20a, 0x38c6, 0);
    NNS_G3dGlbPolygonAttr(0, 0, 2, 0, 0x1c, 0x800);
    SetState(0);
    gSwapBuffersBit0 = 1;
    gSwapBuffersBit1 = 0;
    AdvanceOnExecute();
    return 1;
}

s32 FixedOrthographicCamera::DrawObject() {
    NNS_G3dGeFlushBuffer();
    G3i_LookAt_(func_ov008_020de424_inline(&mCamPos), func_ov008_020de424_inline(&mCamUp),
                func_ov008_020de424_inline(&mCamTarget), 1, &mViewMatrix);
    Vec3 *cameraTargetPtr = func_ov008_020de424_inline(&mCamTarget);
    Vec3 *cameraUpPtr = func_ov008_020de424_inline(&mCamUp);
    Vec3 *cameraPosPtr = func_ov008_020de424_inline(&mCamPos);
    NNS_G3dGlb.mCamPos = *cameraPosPtr;
    NNS_G3dGlb.mCamUp = *cameraUpPtr;
    NNS_G3dGlb.mCamTarget = *cameraTargetPtr;
    G3i_LookAt_(cameraPosPtr, cameraUpPtr, cameraTargetPtr, 0, &data_027e0114);
    NNS_G3dGlb.mFlag = NNS_G3dGlb.mFlag & ~0xe8;
    return CameraProcess::DrawObject();
}

s32 FixedOrthographicCamera::AdvanceOnExecute() {
    NNS_G3dGeFlushBuffer();
    AdvanceState();
    return 1;
}

void FixedOrthographicCamera::NopStateHandler() {}

void FixedOrthographicCamera::AdvanceOrthoView() {
    Vector targetPos = VectorWrapper(0, -0xc0000, 0);
    s32 targetX = targetPos.x;
    s32 targetZ = targetPos.z;
    s32 targetY = targetPos.y;
    mCamTarget.x = targetX;
    mCamTarget.y = targetY;
    mCamTarget.z = targetZ;
    Vector w(0, 0, 0x400000);
    s32 cameraPosX = targetPos.x + w.x;
    s32 cameraPosY = targetPos.y + w.y;
    s32 cameraPosZ = targetPos.z + w.z;
    w.x = cameraPosX;
    w.y = cameraPosY;
    w.z = cameraPosZ;
    mCamPos.x = cameraPosX;
    mCamPos.y = cameraPosY;
    mCamPos.z = cameraPosZ;
    SetOrthoProjection(0xc0000, 0, 0, 0x100000);
}

void FixedOrthographicCamera::SetState(s32 stateIndex) {
    mState = stateIndex;
    mStateFunc = gFixedOrthographicCameraStateFuncs[stateIndex];
    mEnterPending = 1;
}

void FixedOrthographicCamera::AdvanceState() {
    if (mEnterPending != 0) {
        (this->*gFixedOrthographicCameraEnterFuncs[mState])();
        mEnterPending = 0;
    }
    (this->*mStateFunc)();
}

Vector FixedOrthographicCamera::VectorWrapper(s32 valueX, s32 valueY, s32 valueZ) {
    return Vector(valueX, valueY, valueZ);
}

void FixedOrthographicCamera::SetOrthoProjection(s32 top, s32 bottom, s32 left, s32 right) {
    G3i_OrthoW_(top, bottom, left, right, 0x1000, 0x800000, 0x80000, 1, NULL);
    G3i_OrthoW_(top, bottom, left, right, 0x1000, 0x800000, 0x80000, 0, &gProjectionMatrix);
    NNS_G3dGlb.mFlag = NNS_G3dGlb.mFlag & ~0x50;
}

void (FixedOrthographicCamera::*gFixedOrthographicCameraEnterFuncs[])() = {&FixedOrthographicCamera::NopStateHandler};
void (FixedOrthographicCamera::*gFixedOrthographicCameraStateFuncs[])() = {&FixedOrthographicCamera::AdvanceOrthoView};
