#include "ov020/code_021329b0_ov020.h"
#include "ov020/unk_types.h"
#include "autoload_2/code_0204c568.h"
#include "ov010/code_020db4c0.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "main/code_020119e8.h"
#include "autoload_3/data_02085b10.h"
#include "ov020/code_02132744_ov020.h"
#include "code_02061d7c.h"
#include "code_01ff9010.h"

inline AngleLine::~AngleLine() {}

inline ThreePartQuadObject::~ThreePartQuadObject() {}
inline UnkStruct_021256bc::~UnkStruct_021256bc() {}

inline Vector::Vector() {}

ProcessKindRecord gStraightQuadPlatformRecord = {{CreateStraightQuadPlatform, 0xb2, 0xd9}, LoadFileAndResetNextZIndex};

Process *CreateStraightQuadPlatform() {
    return new StraightQuadPlatform;
}

s32 StraightQuadPlatform::TryInitOnCreate() {
    if (ThreePartQuadObject::TryInitOnCreate() == 0) {
        return FALSE;
    }
    u32 creationValue = mUnk_08;
    mIsEndIfOutOfBoundsSkipped = (creationValue & 0x10000000) >> 28;
    const PlatformVelocityRecord *tableRow = &gPlatformVelocityRecords[creationValue & 3];
    mPos.x = mPos.x + tableRow->mStartOffsetX;
    mPos.y = mPos.y + tableRow->mStartOffsetY;
    mThreePartQuad.SetupWithFlipBits(0);
    mEndBoundsSize.mX = 0x40;
    mEndBoundsSize.mY = 0x180;
    mBoundsOffset.mX = 0x20;
    mBoundsOffset.mY = -8;
    mViewBoundsSize.mX = 0x40;
    mViewBoundsSize.mY = 0x10;
    mLine.SetupFromArgs(this, 0, 0, 0, 0x44000, -0x4000, 0, 0, 0);
    mLine.AddToList();
    s32 c = tableRow->mVelocityY;
    s32 d = tableRow->mVelocityX;
    mVelocity.x = d;
    mVelocity.y = c;
    mVelocity.z = 0;
    c = tableRow->mVelocityY;
    d = tableRow->mVelocityX;
    mTargetVelocity.x = d;
    mTargetVelocity.y = c;
    mTargetVelocity.z = 0;
    mVerticalAcceleration = 0;
    return TRUE;
}

BOOL StraightQuadPlatform::AdvanceNormalState() {
    if (mIsEndIfOutOfBoundsSkipped == 0) {
        if (RequestEndIfOutOfBounds(0)) {
            return TRUE;
        }
    }
    AdvanceVelocityY();
    AdvancePosByVelocity();
    mLine.RefreshPointsFromOwner();
    if (mVelocity.y > 0) {
        s32 a = 0x7fffffff;
        u32 b = GetSlotMask();
        for (s32 c = 0; c < 2; c++) {
            if (b & 1) {
                s32 d = data_ov000_020cad74[c];
                if (d < a) {
                    a = d;
                }
            }
            b = b >> 1;
        }
        a = -a;
        if (mPos.y >= a + 0x20000) {
            RequestEnd();
            return TRUE;
        }
    }
    BoundsRect v1;
    v1.mOffsetX = mBoundsOffset.mX << 12;
    v1.mOffsetY = mBoundsOffset.mY << 12;
    v1.mHalfWidth = 0x20000;
    v1.mHalfHeight = 0x8000;
    if (IsBoundsOutsideRectById(&mPos, &v1, mContainingRectId)) {
        RequestEnd();
    }
    return TRUE;
}

s32 StraightQuadPlatform::DrawObject() {
    static Vector v1(0, 0, 0);
    NNS_G3dGeFlushBuffer();
    Vector v2(mPos);
    CallWrapPositionFunc(&v2, 0, 1);
    v2.x = v2.x & -0x1000;
    v2.y = v2.y & -0x1000;
    G3_LoadMtx43(&gViewMatrix);
    mThreePartQuad.DrawQuadsOfLength(&v2, &v1, 0x40000, 0);
    return TRUE;
}

s32 StraightQuadPlatform::Release() {
    mLine.RemoveFromList();
    return TRUE;
}
