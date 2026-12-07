#include "ov010/code_020f51f0.h"
#include "main/code_020119e8.h"
#include "ov000/code_020a3e04.h"
#include "ov010/code_020e6320.h"
#include "ov010/code_020f3860.h"

const Unk020a47a0 data_ov010_02122568 = {0, 0, 0x10000, 0x10000, 4, 7, 2, 0x18, 0, func_ov000_02098c78};
const Unk020a47a0 data_ov010_02122584 = {0, 0, 0x8000, 0x8000, 4,
                                         0, 3, 0,      0,      UnkStruct_020a4820::ShiftPlayerAndFlagUpwardContact};

inline UnkStruct_02039208::UnkStruct_02039208() {}

UnkStruct_021270c8 *func_ov010_020f584c(void) {
    return new UnkStruct_021270c8;
}

s32 UnkStruct_021270c8::TryCreateModelsOrLocateTex() {
    return TryFillPartQuadBarTextureParams(mPartQuadBar.mTextureParams);
}

void NopPartQuadBarBoundsCallback(void) {}

void func_ov010_020f5834(void) {}

void func_ov010_020f5830(void) {}

BOOL UnkStruct_021270c8::SetCurrentFunc(Unk021270c8Fn newFunc, s32 handlerArg) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(handlerArg);
        }
        mCurrentFunc = newFunc;
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = 0;
            (this->*mCurrentFunc)(handlerArg);
        }
    }
    return 1;
}

BOOL UnkStruct_021270c8::AdvanceRotateAndAccelerate(s32 handlerArg) {
    if (mCurrentFuncStep == 0) {
        mVelocity.y = 0x6000;
        mAcceleration.y = 0x400;
        if (mDirection == 0) {
            mVelocity.x = 0x7000;
            mAcceleration.x = -0x100;
        } else {
            mVelocity.x = -0x7000;
            mAcceleration.x = 0x100;
        }
        if (mSlotIndex <= 1) {
            AddScore(mSlotIndex, 100);
        }
        UnkStruct_02039208 transientPos(mInitialPos);
        transientPos.x += 0x10000;
        s32 heightOffset = mLengthInTiles;
        if ((heightOffset & 1) == 0) {
            heightOffset = heightOffset << 16;
        } else {
            heightOffset = (heightOffset << 16) + 0x8000;
        }
        if (mKind != 1 && mKind != 26) {
            transientPos.y -= heightOffset;
        }
        AddTransientToPool(21, &transientPos, 0, mDirection, mSlotIndex, mHalfTileBit | mSetIndex);
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        if (mKind == 1 || mKind == 26) {
            if (mDirection == 0) {
                mRotation.mUnk_08 += 0x800;
            } else {
                mRotation.mUnk_08 -= 0x800;
            }
        } else {
            if (mDirection == 0) {
                mRotation.mUnk_08 -= 0x800;
            } else {
                mRotation.mUnk_08 += 0x800;
            }
        }
        mVelocity.x += mAcceleration.x;
        mVelocity.y -= mAcceleration.y;
        AdvancePositionByAngle();
    }
    RequestEndIfOutOfBounds(0);
    return 1;
}

BOOL UnkStruct_021270c8::AdvanceEndTimerAlternateOffset(s32 handlerArg) {
    if (mCurrentFuncStep == 0) {
        mCollider.func_ov000_020a47a0(this, &data_ov010_02122568, 0);
        mEndTimer = 0xb4;
        StartSoundId(0x89, &mPos);
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep == -1) {
        mCollider.func_ov000_020a4658();
    } else {
        mEndTimer = mEndTimer - 1;
        if (mEndTimer == 0) {
            func_ov000_020a4970(mInitialPos.x, mInitialPos.y, (u8) mLengthInTiles, mKind, mSetIndex);
            mPos.x = mHomePos.x;
            RequestEndAndAdjustEntry(1);
        } else if ((mEndTimer & 2) != 0) {
            mDrawOffsetX = 0x2000;
        } else {
            mDrawOffsetX = -0x2000;
        }
    }
    return 1;
}

BOOL UnkStruct_021270c8::AdvanceMoveAndShorten(s32 handlerArg) {
    s32 distance;
    if (mCurrentFuncStep == 0) {
        mOffsetTileCount = 1;
        mShortenAmount = 1;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep == -1) {
        mBounds.func_ov000_020ab350();
    } else {
        switch (mDirection) {
            case 0:
                distance = mPos.x - mHomePos.x;
                break;
            case 1:
                distance = mHomePos.x - mPos.x;
                break;
            case 2:
                distance = mHomePos.y - mPos.y;
                break;
            case 3:
                distance = mPos.y - mHomePos.y;
                break;
        }
        if (distance >= (mOffsetTileCount << 15)) {
            if ((u8) (mBounds.mUnk_6a & 1) == 0) {
                u8 remainingLength = mLengthInTiles - mOffsetTileCount;
                switch (mDirection) {
                    case 0:
                        func_ov000_020a4970(mInitialPos.x + (mOffsetTileCount << 16), mInitialPos.y, remainingLength,
                                            mKind, mSetIndex);
                        break;
                    case 1:
                        func_ov000_020a4970(mInitialPos.x - (mOffsetTileCount << 16), mInitialPos.y, remainingLength,
                                            mKind, mSetIndex);
                        break;
                    case 2:
                        func_ov000_020a4970(mInitialPos.x, mInitialPos.y - (mOffsetTileCount << 16), remainingLength,
                                            mKind, mSetIndex);
                        break;
                    case 3:
                        func_ov000_020a4970(mInitialPos.x, mInitialPos.y + (mOffsetTileCount << 16), remainingLength,
                                            mKind, mSetIndex);
                        break;
                }
                RequestEndAndAdjustEntry(1);
            } else {
                mOffsetTileCount = mOffsetTileCount + 1;
                if (mSplitTileCount <= mOffsetTileCount) {
                    func_ov000_020a4970(mInitialPos.x, mInitialPos.y - (mSplitTileCount << 16),
                                        (u8) (mLengthInTiles - mSplitTileCount), mKind, mSetIndex);
                    RequestEndAndAdjustEntry(1);
                }
            }
        } else {
            if ((u8) (mBounds.mUnk_6a & 1) == 0) {
                switch (mDirection) {
                    case 0:
                        mPos.x += 0x1000;
                        break;
                    case 1:
                        mPos.x -= 0x1000;
                        break;
                    case 2:
                        mPos.y -= 0x1000;
                        break;
                    case 3:
                        mPos.y += 0x1000;
                        break;
                }
                if (mDirection < 2) {
                    mShortenAmount = mShortenAmount + 1;
                    mPartQuadBar.mLength = (mLengthInTiles << 16) - (mShortenAmount << 12);
                } else {
                    mShortenAmount = mHomePos.y - mPos.y;
                    mPartQuadBar.mLength = (mLengthInTiles << 16) - mShortenAmount;
                }
            }
        }
        mBounds.func_ov000_020ab2cc();
    }
    return 1;
}
