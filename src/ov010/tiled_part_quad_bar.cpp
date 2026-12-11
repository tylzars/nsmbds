#include "ov010/tiled_part_quad_bar.h"
#include "autoload_3/data_02085b10.h"
#include "ov010/quad_grid.h"
#include "code_02061d7c.h"
#include "code_01ff9010.h"
#include "ov010/curve_weight.h"
#include "ov010/code_020f51f0.h"
#include "ov010/hanging_strip.h"
#include "code_02044cc8.h"

BOOL TiledPartQuadBar::AdvanceNormalState() {
    (this->*mCurrentFunc)(0);
    return TRUE;
}

s32 TiledPartQuadBar::DrawObject() {
    NNS_G3dGeFlushBuffer();
    G3_LoadMtx43(&gViewMatrix);
    Vector drawPos(mPos);
    drawPos.x += mDrawOffsetX;
    drawPos.z += 0x1000;
    DrawAtSnappedPos(&mPartQuadBar, &drawPos, mRotation.mAngleZ);
    return 1;
}

u16 gPartQuadBarLastPartKinds[26] = {2, 0, 2, 0, 1, 0, 0, 1, 2, 2, 2, 0, 1, 1, 0, 0, 0, 0, 1, 0, 1, 0, 1, 0, 0, 0};

u16 gPartQuadBarFirstPartKinds[26] = {0, 2, 2, 0, 0, 1, 0, 2, 1, 2, 0, 2, 1, 0, 1, 0, 0, 1, 0, 0, 1, 1, 0, 0, 0, 0};

ProcessKindRecord gKindRecord211 = {{CreateTiledPartQuadBar, 0xd3, 0x101}, NULL};

static inline void SetBoundsSizesFromLength(TiledPartQuadBar *bar, s32 length) {
    length = (length >> 12) << 1;
    bar->mEndBoundsSize.mX = length;
    bar->mEndBoundsSize.mY = length;
    bar->mViewBoundsSize.mX = length;
    bar->mViewBoundsSize.mY = length;
}

s32 TiledPartQuadBar::TryInitOnCreate() {
    if (TryCreateFittedHeap(0x40, gProcessHeap) == 0) {
        return 0;
    }
    mFlags = 0x10;
    TiledPartQuadBarCreationView recordBits;
    recordBits.mWord = mCreationParam;
    mHalfTileBit = 0;
    mLengthInTiles = recordBits.mFields.mLengthInTiles;
    mSplitTileCount = recordBits.mFields.mSplitTileCount;
    mSetIndex = recordBits.mFields.mSetIndex;
    mKind = recordBits.mFields.mKind;
    mDirection = recordBits.mFields.mDirection;
    mSlotIndex = recordBits.mFields.mSlotIndex;
    mInitialPos.x = mPos.x;
    mInitialPos.y = mPos.y;
    mInitialPos.z = mPos.z;
    s32 halfLengthOrBoundsSize;
    if ((mLengthInTiles & 1) == 0) {
        halfLengthOrBoundsSize = (mLengthInTiles >> 1) << 16;
    } else {
        halfLengthOrBoundsSize = ((mLengthInTiles >> 1) << 16) + 0x8000;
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
            mPos.y -= halfLengthOrBoundsSize;
            mBounds.InitWithBounds(this, -0x10000, halfLengthOrBoundsSize, 0x10000, -halfLengthOrBoundsSize,
                                   NopPartQuadBarBoundsCallback, (BoundsContactFn) NopPartQuadBarUndersideContact,
                                   (BoundsContactFn) NopPartQuadBarSideContact, 0, 0, NULL);
            SetBoundsSizesFromLength(this, halfLengthOrBoundsSize);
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
            mPos.y -= halfLengthOrBoundsSize;
            mBounds.InitWithBounds(this, -0x8000, halfLengthOrBoundsSize, 0x8000, -halfLengthOrBoundsSize,
                                   NopPartQuadBarBoundsCallback, (BoundsContactFn) NopPartQuadBarUndersideContact,
                                   (BoundsContactFn) NopPartQuadBarSideContact, 0, 0, NULL);
            mHalfTileBit = 0x100;
            SetBoundsSizesFromLength(this, halfLengthOrBoundsSize);
            break;
        case 17:
        case 18:
        case 19:
        case 20:
        case 21:
        case 22:
        case 23:
        case 24:
            mPos.x += halfLengthOrBoundsSize;
            mPos.y -= 0x10000;
            mBounds.InitWithBounds(this, -halfLengthOrBoundsSize, 0x10000, halfLengthOrBoundsSize, -0x10000,
                                   NopPartQuadBarBoundsCallback, (BoundsContactFn) NopPartQuadBarUndersideContact,
                                   (BoundsContactFn) NopPartQuadBarSideContact, 0, 0, NULL);
            SetBoundsSizesFromLength(this, halfLengthOrBoundsSize);
            break;
        case 42:
        case 43:
        case 44:
        case 45:
        case 46:
        case 47:
        case 48:
        case 49:
            mPos.x += halfLengthOrBoundsSize;
            mPos.y -= 0x8000;
            mBounds.InitWithBounds(this, -halfLengthOrBoundsSize, 0x8000, halfLengthOrBoundsSize, -0x8000,
                                   NopPartQuadBarBoundsCallback, (BoundsContactFn) NopPartQuadBarUndersideContact,
                                   (BoundsContactFn) NopPartQuadBarSideContact, 0, 0, NULL);
            mHalfTileBit = 0x100;
            SetBoundsSizesFromLength(this, halfLengthOrBoundsSize);
            break;
    }
    mHomePos.x = mPos.x;
    mHomePos.y = mPos.y;
    mHomePos.z = mPos.z;
    mRotation.mAngleZ = 0;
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
            SetCurrentFunc(&TiledPartQuadBar::AdvanceRotateAndAccelerate, 0);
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
            mBounds.AddToList();
            SetCurrentFunc(&TiledPartQuadBar::AdvanceEndTimerAlternateOffset, 0);
            break;
        case 21:
        case 22:
        case 23:
        case 24:
        case 46:
        case 47:
        case 48:
        case 49:
            mBounds.mTileValue = 0x1000000;
            mBounds.AddToList();
            mBounds.mOptionFlags = BOUNDS_OPTION_FLAG_NO_ATTACHED_X_SHIFT;
            SetCurrentFunc(&TiledPartQuadBar::AdvanceMoveAndShorten, 0);
            break;
        case 13:
        case 14:
        case 15:
        case 16:
        case 38:
        case 39:
        case 40:
        case 41:
            mBounds.mTileValue = 0x1000000;
            mBounds.AddToList();
            SetCurrentFunc(&TiledPartQuadBar::AdvanceMoveAndShorten, 0);
            break;
    }
    return 1;
}

s32 TiledPartQuadBar::Release() {
    mBounds.RemoveFromList();
    mCollider.RemoveFromColliderList();
    return 1;
}

void TiledPartQuadBar::RequestEndOnEvent(ReactiveObject *other) {
    mBounds.RemoveFromList();
    mCollider.RemoveFromColliderList();
    this->RequestEnd();
}

inline TiledPartQuadBar::~TiledPartQuadBar() {}
