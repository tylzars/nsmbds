#include "ov010/code_020f4734.h"
#include "ov010/code_020f51f0.h"
#include "ov010/code_020cc2e0_ov010.h"
#include "ov010/code_020f3860.h"
#include "code_02044cc8.h"

u16 gPartQuadBarLastPartKinds[26] = {2, 0, 2, 0, 1, 0, 0, 1, 2, 2, 2, 0, 1, 1, 0, 0, 0, 0, 1, 0, 1, 0, 1, 0, 0, 0};

u16 gPartQuadBarFirstPartKinds[26] = {0, 2, 2, 0, 0, 1, 0, 2, 1, 2, 0, 2, 1, 0, 1, 0, 0, 1, 0, 0, 1, 1, 0, 0, 0, 0};

Unk0212704c data_ov010_0212704c = {func_ov010_020f584c, 0x10100d3, 0};

s32 UnkStruct_021270c8::TryInitOnCreate() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return 0;
    }
    mFlags = 0x10;
    Unk020f4734A recordBits = *(Unk020f4734A *) &mUnk_08;
    mHalfTileBit = 0;
    mLengthInTiles = recordBits.mLengthInTiles;
    mSplitTileCount = recordBits.mSplitTileCount;
    mSetIndex = recordBits.mSetIndex;
    mKind = recordBits.mKind;
    mDirection = recordBits.mDirection;
    mSlotIndex = recordBits.mSlotIndex;
    mInitialPos.x = mPos.x;
    mInitialPos.y = mPos.y;
    mInitialPos.z = mPos.z;
    s32 v2;
    if ((mLengthInTiles & 1) == 0) {
        v2 = (mLengthInTiles >> 1) << 16;
    } else {
        v2 = ((mLengthInTiles >> 1) << 16) + 0x8000;
    }
    switch (mKind) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
        case 14:
        case 15:
        case 16:
            mPos.x += 0x10000;
            mPos.y -= v2;
            mBounds.func_ov000_020ab81c(this, -0x10000, v2, 0x10000, -v2, NopPartQuadBarBoundsCallback,
                                        (Unk020abcfcFn) func_ov010_020f5834, (Unk020abcfcFn) func_ov010_020f5830, 0, 0,
                                        0);
            v2 = (v2 >> 12) << 1;
            mEndBoundsSize.mUnk_04 = v2;
            mEndBoundsSize.mUnk_08 = v2;
            mViewBoundsSize.mUnk_04 = v2;
            mViewBoundsSize.mUnk_08 = v2;
            break;
        case 25:
        case 26:
        case 27:
        case 28:
        case 29:
        case 30:
        case 31:
        case 32:
        case 33:
        case 34:
        case 35:
        case 36:
        case 37:
        case 38:
        case 39:
        case 40:
        case 41:
            mPos.x += 0x8000;
            mPos.y -= v2;
            mBounds.func_ov000_020ab81c(this, -0x8000, v2, 0x8000, -v2, NopPartQuadBarBoundsCallback,
                                        (Unk020abcfcFn) func_ov010_020f5834, (Unk020abcfcFn) func_ov010_020f5830, 0, 0,
                                        0);
            mHalfTileBit = 0x100;
            v2 = (v2 >> 12) << 1;
            mEndBoundsSize.mUnk_04 = v2;
            mEndBoundsSize.mUnk_08 = v2;
            mViewBoundsSize.mUnk_04 = v2;
            mViewBoundsSize.mUnk_08 = v2;
            break;
        case 17:
        case 18:
        case 19:
        case 20:
        case 21:
        case 22:
        case 23:
        case 24:
            mPos.x += v2;
            mPos.y -= 0x10000;
            mBounds.func_ov000_020ab81c(this, -v2, 0x10000, v2, -0x10000, NopPartQuadBarBoundsCallback,
                                        (Unk020abcfcFn) func_ov010_020f5834, (Unk020abcfcFn) func_ov010_020f5830, 0, 0,
                                        0);
            v2 = (v2 >> 12) << 1;
            mEndBoundsSize.mUnk_04 = v2;
            mEndBoundsSize.mUnk_08 = v2;
            mViewBoundsSize.mUnk_04 = v2;
            mViewBoundsSize.mUnk_08 = v2;
            break;
        case 42:
        case 43:
        case 44:
        case 45:
        case 46:
        case 47:
        case 48:
        case 49:
            mPos.x += v2;
            mPos.y -= 0x8000;
            mBounds.func_ov000_020ab81c(this, -v2, 0x8000, v2, -0x8000, NopPartQuadBarBoundsCallback,
                                        (Unk020abcfcFn) func_ov010_020f5834, (Unk020abcfcFn) func_ov010_020f5830, 0, 0,
                                        0);
            mHalfTileBit = 0x100;
            v2 = (v2 >> 12) << 1;
            mEndBoundsSize.mUnk_04 = v2;
            mEndBoundsSize.mUnk_08 = v2;
            mViewBoundsSize.mUnk_04 = v2;
            mViewBoundsSize.mUnk_08 = v2;
            break;
    }
    mHomePos.x = mPos.x;
    mHomePos.y = mPos.y;
    mHomePos.z = mPos.z;
    mRotation.mUnk_08 = 0;
    u16 kindIndex = mKind;
    s32 shapeBits;
    if (kindIndex > 16) {
        if (kindIndex <= 24) {
            shapeBits = 1;
        } else if (kindIndex <= 41) {
            shapeBits = 2;
        } else {
            shapeBits = 3;
        }
    } else {
        shapeBits = 0;
    }
    if (kindIndex >= 25) {
        kindIndex -= 25;
    }
    mPartQuadBar.SetupLengthAndParts(mLengthInTiles << 16, mSetIndex, shapeBits, gPartQuadBarFirstPartKinds[kindIndex],
                                     gPartQuadBarLastPartKinds[kindIndex], 0);
    if (mKind == 21 || mKind == 46) {
        mPartQuadBar.mReversed = 1;
    }
    mDrawOffsetX = 0;
    switch (mKind) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 25:
        case 26:
        case 27:
        case 28:
            SetCurrentFunc(&UnkStruct_021270c8::AdvanceRotateAndAccelerate, 0);
            break;
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
        case 17:
        case 18:
        case 19:
        case 20:
        case 29:
        case 30:
        case 31:
        case 32:
        case 33:
        case 34:
        case 35:
        case 36:
        case 37:
        case 42:
        case 43:
        case 44:
        case 45:
            mBounds.func_ov000_020ab3b4();
            SetCurrentFunc(&UnkStruct_021270c8::AdvanceEndTimerAlternateOffset, 0);
            break;
        case 21:
        case 22:
        case 23:
        case 24:
        case 46:
        case 47:
        case 48:
        case 49:
            mBounds.mUnk_60 = 0x1000000;
            mBounds.func_ov000_020ab3b4();
            mBounds.mUnk_6b = 4;
            SetCurrentFunc(&UnkStruct_021270c8::AdvanceMoveAndShorten, 0);
            break;
        case 13:
        case 14:
        case 15:
        case 16:
        case 38:
        case 39:
        case 40:
        case 41:
            mBounds.mUnk_60 = 0x1000000;
            mBounds.func_ov000_020ab3b4();
            SetCurrentFunc(&UnkStruct_021270c8::AdvanceMoveAndShorten, 0);
            break;
    }
    return 1;
}

s32 UnkStruct_021270c8::Release() {
    mBounds.func_ov000_020ab350();
    mCollider.func_ov000_020a4658();
    return 1;
}

void UnkStruct_021270c8::RequestEndOnEvent(ReactiveObject *a) {
    mBounds.func_ov000_020ab350();
    mCollider.func_ov000_020a4658();
    this->RequestEnd();
}

inline UnkStruct_021270c8::~UnkStruct_021270c8() {}
