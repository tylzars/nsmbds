#include "ov010/code_020cd7e0.h"
#include "ov010/code_02108bec.h"
#include "ov010/code_020cc2e0_ov010.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_3/data_0208b0f4.h"
#include "main/code_02025a44.h"
#include "main/code_02006b64.h"
#include "main/code_0201e64c.h"
#include "main/code_020204d0.h"
#include "ov000/code_020ac7bc.h"
#include "ov000/code_020adc74.h"
#include "code_01ffbcac.h"
#include "code_02062ac8.h"
#include "code_0204430c.h"
#include "code_01ff9010.h"
#include "code_01ffc968.h"
#include "ov000/code_020a12dc.h"
#include "ov000/code_020a3a5c.h"

static inline Vec3 *func_ov010_020ce46c_inline(Vector *p) {
    return p;
}

inline Vector::Vector() {}

ProcessKind gCourseCameraRecord = {CreateCourseCamera, 0x13c, 0x0};
s32 data_ov010_02129320;
s32 data_ov010_02129324;
Unk02123c88 gCameraLevelParams[4] = {{0x25555, 0x15000, -0xf00, 0x38},
                                     {0x25555, 0x15000, -0xf00, 0x38},
                                     {0x2e555, 0x1c000, -0xf00, 0x2e},
                                     {0x2e555, 0x1c000, -0xf00, 0x2e}};
void (CourseCamera::*gCamStateEnterFuncs[2])() = {&CourseCamera::NopHandler, &CourseCamera::EnterFollowState};
void (CourseCamera::*gCamStateUpdateFuncs[2])() = {&CourseCamera::AdvanceViewState, &CourseCamera::AdvanceFollowState};

inline CameraProcess::~CameraProcess() {}

inline UnkStruct_020e5940::~UnkStruct_020e5940() {}

Process *CreateCourseCamera(void) {
    return new CourseCamera();
}

void ApplyRectLightingIfCurrentSlot(u32 a) {
    if (a != gCurrentSlot) {
        return;
    }
    ApplyRectLighting(GetObjectBySlot(a)->mContainingRectId);
}

void ApplyRectLighting(u32 a) {
    SetLightAndMaterialFromTable(GetRectLightTableIndex(a));
}

s32 CourseCamera::TryInitOnCreate() {
    data_ov000_020caa3c = 0x1000;
    MTX_Identity43_(&data_ov000_020caa54);
    mCamUp.x = 0;
    mCamUp.y = 0x1000;
    mCamUp.z = 0;
    mRotation.mAngleX = 0;
    mRotation.mAngleY = 0;
    mRotation.mAngleZ = 0;
    data_ov010_02129320 = 0;
    data_ov010_02129324 = 0;
    NNS_G3dGlbPolygonAttr(0, 0, 2, 0, 0x1c, 0x800);
    SetState(0);
    data_02085a74 = 1;
    data_02085a78 = 0;
    AdvanceOnExecute();
    return 1;
}

s32 CourseCamera::DrawObject() {
    NNS_G3dGeFlushBuffer();
    G3i_LookAt_(func_ov010_020ce46c_inline(&mCamPos), func_ov010_020ce46c_inline(&mCamUp),
                func_ov010_020ce46c_inline(&mCamTarget), 1, &mViewMatrix);
    Vec3 *c = func_ov010_020ce46c_inline(&mCamTarget);
    Vec3 *b = func_ov010_020ce46c_inline(&mCamUp);
    Vec3 *a = func_ov010_020ce46c_inline(&mCamPos);
    NNS_G3dGlb.mCamPos = *a;
    NNS_G3dGlb.mCamUp = *b;
    NNS_G3dGlb.mCamTarget = *c;
    G3i_LookAt_(a, b, c, 0, &data_027e0114);
    NNS_G3dGlb.mFlag = NNS_G3dGlb.mFlag & ~0xe8;
    return CameraProcess::DrawObject();
}

s32 CourseCamera::AdvanceOnExecute() {
    NNS_G3dGeFlushBuffer();
    data_02085ab4 = gViewLeft[gCurrentSlot];
    AdvanceState();
    return 1;
}

void CourseCamera::NopHandler() {}

void CourseCamera::AdvanceViewState() {
    s32 slot = gCurrentSlot;
    s32 viewWidth = gViewWidth[slot];
    s32 viewHeight = gViewHeight[slot];
    s32 focusVertical = gViewTop[slot];
    focusVertical = (focusVertical + 0xfff) & -0x1000;
    s32 viewLeft = gViewLeft[slot];
    s32 alignedLeft = (viewLeft + 0xfff) & -0x1000;
    focusVertical = -(viewHeight + focusVertical);
    Vector focus = ComputeWrappedPosition(alignedLeft, focusVertical, 0);
    func_ov010_02105640_inline(mCamTarget, focus.x, focus.y, focus.z);
    Vector offset;
    offset.x = 0;
    offset.y = 0;
    offset.z = 0x400000;
    offset.x = offset.x + focus.x;
    offset.y = offset.y + focus.y;
    offset.z = offset.z + focus.z;
    func_ov010_02105640_inline(mCamPos, offset.x, offset.y, offset.z);
    SetOrthoProjection(viewHeight, 0, 0, viewWidth, gZoom[slot]);
}

void CourseCamera::EnterFollowState() {
    SlotPlayer *player = GetCurrentSlotObject();
    s32 scaleLevel = player->ComputeScaleLevel();
    mHalfWidth = gViewWidth[gCurrentSlot] >> 1;
    mGoalHalfWidth = gCameraLevelParams[scaleLevel].mHalfWidth;
    mFocusPos.x = gViewLeft[gCurrentSlot];
    mFocusPos.y = gViewTop[gCurrentSlot];
    mFocusPos.x = mFocusPos.x + mHalfWidth;
    mFocusPos.y = mFocusPos.y + (mHalfWidth * 3) / 4;
    mFocusPos.y = -mFocusPos.y;
    mFocusPos.z = player->mPos.z;
    mTiltAngle = 0;
}

void CourseCamera::AdvanceFollowState() {
    SlotPlayer *player = GetCurrentSlotObject();
    s32 scaleLevel = player->ComputeScaleLevel();
    if ((data_ov000_020ca8c0 & 0x2000) == 0) {
        Vector followPos;
        Vector *playerPosPtr = &player->mPos;
        followPos.x = playerPosPtr->x;
        followPos.y = playerPosPtr->y;
        followPos.z = playerPosPtr->z;
        s16 tiltTarget = gCameraLevelParams[scaleLevel].mTiltAngle;
        followPos.y = followPos.y + (gCameraLevelParams[scaleLevel].mHeightOffset - 0x1000);
        mFocusPos.ApproachTarget(&followPos, 0x110, 0x1000000, 0x100);
        ApproachTargetValueByFraction(&mHalfWidth, mGoalHalfWidth, 0x110, 0x1000000, 0x100);
        if ((data_ov000_020ca8c0 & 0x200) != 0) {
            ApproachTargetAngle((s16 *) &mTiltAngle, tiltTarget, 0x100);
        }
    }
    Vector focus = ComputeWrappedPosition(mFocusPos.x, mFocusPos.y, mFocusPos.z);
    func_ov010_02105640_inline(mCamTarget, focus.x, focus.y, focus.z);
    Vector offset;
    offset.x = 0;
    offset.y = 0;
    offset.z = 0x400000;
    mRotation.mAngleX = (s16) mTiltAngle;
    mRotation.mAngleY = 0;
    mRotation.mAngleZ = 0;
    func_02044774(&data_0208b6e8, mRotation.mAngleX, mRotation.mAngleY, mRotation.mAngleZ);
    MTX_MultVec43(&offset, &data_0208b6e8, &offset);
    data_ov000_020caa54 = data_0208b6e8;
    offset.x = offset.x + focus.x;
    offset.y = offset.y + focus.y;
    offset.z = offset.z + focus.z;
    func_ov010_02105640_inline(mCamPos, offset.x, offset.y, offset.z);
    s32 halfHeight = (mHalfWidth * 3) / 4;
    s32 halfWidth = mHalfWidth;
    SetOrthoProjection(halfHeight, -halfHeight, -halfWidth, halfWidth, FX_Div(halfWidth, 0x80000));
}

void CourseCamera::SetState(s32 a) {
    mState = a;
    mStateFunc = gCamStateUpdateFuncs[a];
    mEnterPending = 1;
}

void CourseCamera::AdvanceState() {
    if (mEnterPending != 0) {
        (this->*gCamStateEnterFuncs[mState])();
        mEnterPending = 0;
    }
    (this->*mStateFunc)();
}

Vector CourseCamera::ComputeWrappedPosition(s32 horizontal, s32 vertical, s32 depth) {
    Vector wrapped;
    if ((u8) (data_0208b168[0]->mBits & 0x20) != 0) {
        wrapped.x = horizontal & data_02085aa4;
        if (data_02085a98 == 2) {
            s32 wrapSize = data_ov000_020cae60[gCurrentSlot][1];
            if (wrapped.x < wrapSize / 2) {
                wrapped.x = wrapped.x + wrapSize;
            }
        }
        wrapped.y = vertical;
        wrapped.z = 0;
        data_02085ab0 = wrapped.x - data_ov000_020cae60[gCurrentSlot][1] / 2;
    } else {
        wrapped.x = horizontal;
        wrapped.y = vertical;
        wrapped.z = depth;
    }
    return wrapped;
}

void CourseCamera::SetOrthoProjection(s32 top, s32 bottom, s32 left, s32 right, s32 zoom) {
    G3i_OrthoW_(top, bottom, left, right, 0x1000, 0x800000, 0x80000, 1, 0);
    G3i_OrthoW_(top, bottom, left, right, 0x1000, 0x800000, 0x80000, 0, &data_027e00d0);
    NNS_G3dGlb.mFlag = NNS_G3dGlb.mFlag & ~0x50;
    data_ov000_020caa3c = zoom;
}
