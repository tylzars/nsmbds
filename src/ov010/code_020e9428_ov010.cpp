#include "ov010/code_020e8168.h"
#include "main/code_020119e8.h"
#include "ov010/code_02108bec.h"
#include "ov010/code_020e9620.h"
#include "autoload_3/data_02085b10.h"
#include "main/code_0201a834.h"
#include "code_02061d7c.h"
#include "code_02044cc8.h"
#include "code_01ff9010.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

s32 RiderPlatform::TryCreateModelsOrLocateTex() {
    return mThreePartQuad.TryLocateTextureById(0xc70b0596);
}

void RiderPlatform::FlushAndDraw() {
    UnkStruct_02039208 roundedPos(mPos);
    roundedPos.x &= -0x1000;
    roundedPos.y &= -0x1000;
    NNS_G3dGeFlushBuffer();
    G3_LoadMtx43(&data_02085b20);
    mThreePartQuad.DrawQuadsOfLength(&roundedPos, &mDrawOffset, mLength, mRotation.mUnk_08);
}

s32 RiderPlatform::SetCurrentFunc(Unk02126d18FnA newFunc, s32 argument) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(argument);
        }
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)(argument);
    }
    return 1;
}

void RiderPlatform::AdvanceCurrentFunc(s32 argument) {
    (this->*mCurrentFunc)(argument);
}

void RiderPlatform::UpdateRiders() {
    s32 offset;
    mRiderOffsetSum = 0;
    u8 *p = mRiderFlags;
    p[0] = 0;
    p[1] = 0;
    Unk0201b0e8B *entry = mLine.mUnk_10;
    if (entry != 0) {
        do {
            ReactiveObject *carried = ((ReactiveObject **) entry)[1];
            if (carried->mGroup == 1) {
                s32 index = carried->mOwnerSlot;
                if ((u32) index < 2) {
                    mRiderFlags[index] = 1;
                    offset = entry->mUnk_28 - mLineHalfLength;
                    offset = (u32) offset;
                    mRiderOffsetSum += offset;
                }
            }
            entry = entry->mUnk_0c;
        } while (entry != 0);
    }
}

s32 RiderPlatform::AdvanceLineAndRiders() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep++;
        mDrawFunc = &RiderPlatform::FlushAndDraw;
        mLine.AddToList();
        u8 *flags = mRiderFlags;
        flags[0] = 0;
        flags[1] = 0;
    } else if (mCurrentFuncStep != -1) {
        UpdateRiders();
        mLine.mAngle = mRotation.mUnk_08;
        ((UnkStruct_0201c0f4 *) &mLine)->RefreshPointsFromOwner();
    }
    return 1;
}

s32 RiderPlatform::TryInitOnCreate() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return 0;
    }
    mPendingReactions = 1;
    mRotation.mUnk_08 = 0;
    mRiderOffsetSum = 0;
    mRemoveFromListPending = 1;
    u8 *flags = mRiderFlags;
    flags[0] = 0;
    flags[1] = 0;
    s32 size = mUnk_08 & 7;
    mLength = size << 16;
    mDrawOffset.x = -size << 15;
    mDrawOffset.y = 0x8000;
    mDrawOffset.z = 0;
    mThreePartQuad.SetupWithFlipBits(0);
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    s32 scaledSize = size << 3;
    s32 lineHalfLength = (scaledSize << 12) + 0x4000;
    mLineHalfLength = lineHalfLength;
    mLine.SetupFromArgs(this, 0, 0, 0x8000, lineHalfLength, -lineHalfLength, mRotation.mUnk_08, 0, 0);
    mBoundsOffset.mUnk_04 = 0;
    mBoundsOffset.mUnk_08 = 0;
    mEndBoundsSize.mUnk_04 = (scaledSize << 1) + 0x10;
    mEndBoundsSize.mUnk_08 = (scaledSize << 1) + 0x10;
    mViewBoundsSize.mUnk_04 = (scaledSize << 1) + 0x10;
    mViewBoundsSize.mUnk_08 = (scaledSize << 1) + 0x10;
    mCurrentFunc = 0;
    SetCurrentFunc((Unk02126d18FnA) &RiderPlatform::AdvanceLineAndRiders, 0);
    return 1;
}

BOOL RiderPlatform::AdvanceNormalState() {
    AdvanceCurrentFunc(0);
    return 1;
}

s32 RiderPlatform::DrawObject() {
    (this->*mDrawFunc)();
    return 1;
}

s32 RiderPlatform::Release() {
    if (mRemoveFromListPending == 0) {
        return 1;
    }
    mLine.RemoveFromList();
    mRemoveFromListPending = 0;
    return 0;
}

u32 RiderPlatform::IsAnyRiderOn() {
    u8 *flagCursor = mRiderFlags;
    u8 *flagEnd = mRiderFlags + 2;
    u32 anyFlag = 0;
    do {
        anyFlag |= *flagCursor;
        flagCursor++;
    } while (flagCursor < flagEnd);
    return anyFlag;
}

RiderPlatform::~RiderPlatform() {}
