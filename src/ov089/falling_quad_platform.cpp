#include "ov089/falling_quad_platform.h"
#include "ov010/code_020db4c0.h"
#include "ov000/reactive_object.h"
#include "ov012/code_02130e10.h"
#include "main/code_02003bf8.h"
#include "main/code_02006b64.h"
#include "code_01ff9010.h"
#include "code_02061d7c.h"
#include "ov089/unk_types.h"
#include "ov010/code_02108bec.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_3/data_02085b10.h"
#include "main/code_0201cd7c.h"

inline Vector::Vector() {}

inline AngleLine::~AngleLine() {}

inline ThreePartQuadObject::~ThreePartQuadObject() {}
inline ZIndexReactiveObject::~ZIndexReactiveObject() {}

ProcessKindRecord gFallingQuadPlatformRecord = {{CreateFallingQuadPlatform, 0xad, 0xd4}, LoadFileAndResetNextZIndex};

Process *CreateFallingQuadPlatform(void) {
    return new FallingQuadPlatform;
}

BOOL FallingQuadPlatform::SetCurrentFunc(FallingQuadPlatformFn newFunc, s32 funcArgument) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(funcArgument);
        }
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)(funcArgument);
    }
    return TRUE;
}

void FallingQuadPlatform::AdvanceCurrentFunc(s32 funcArgument) {
    (this->*mCurrentFunc)(funcArgument);
}

BOOL FallingQuadPlatform::IsPlayerOnLine() {
    LineAttachment *attachment = mLine.mFirstRider;
    while (attachment != NULL) {
        if (attachment->mOwner->mGroup == 1) {
            return TRUE;
        }
        attachment = attachment->mNextObject;
    }
    return FALSE;
}

BOOL FallingQuadPlatform::AdvanceUntilRiddenThenFall(s32 funcArgument) {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        if (IsPlayerOnLine() != 0) {
            SetCurrentFunc(&FallingQuadPlatform::AdvanceFall, 0);
        }
    }
    return TRUE;
}

BOOL FallingQuadPlatform::AdvanceFall(s32 funcArgument) {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mVelocity.x = 0;
        mVelocity.y = 0;
        mVelocity.z = 0;
        mTargetVelocity.x = 0;
        mTargetVelocity.y = -0x4000;
        mTargetVelocity.z = 0;
        mVerticalAcceleration = -0x200;
    } else if (mCurrentFuncStep != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
    }
    return TRUE;
}

s32 FallingQuadPlatform::TryInitOnCreate() {
    if (ThreePartQuadObject::TryInitOnCreate() == 0) {
        return 0;
    }
    s32 lengthUnits = ((mCreationParam & 3) + 1) * 2;
    mLength = lengthUnits << 16;
    mDrawOffset.x = -lengthUnits << 15;
    mDrawOffset.y = 0x8000;
    mDrawOffset.z = 0;
    mThreePartQuad.SetupWithFlipBits(0);
    s32 halfLength = lengthUnits << 15;
    mLine.SetupFromArgs(this, 0, 0, 0x8000, halfLength + 0x4000, -(halfLength + 0x4000), 0, 0, NULL);
    mLine.AddToList();
    mCurrentFunc = 0;
    SetCurrentFunc(&FallingQuadPlatform::AdvanceUntilRiddenThenFall, 0);
    return 1;
}

BOOL FallingQuadPlatform::AdvanceNormalState() {
    AdvanceCurrentFunc(0);
    mLine.RefreshPointsFromOwner();
    RequestEndIfOutOfBounds(0);
    return TRUE;
}

s32 FallingQuadPlatform::DrawObject() {
    Vector drawPos = mPos;
    drawPos.x = drawPos.x & -0x1000;
    drawPos.y = drawPos.y & -0x1000;
    NNS_G3dGeFlushBuffer();
    G3_LoadMtx43(&gViewMatrix);
    mThreePartQuad.DrawQuadsOfLength(&drawPos, &mDrawOffset, mLength, 0);
    return TRUE;
}

s32 FallingQuadPlatform::Release() {
    mLine.RemoveFromList();
    return TRUE;
}
