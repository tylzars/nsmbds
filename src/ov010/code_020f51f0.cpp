#include "ov010/code_020f51f0.h"
#include "main/code_020119e8.h"
#include "ov000/code_020a3e04.h"
#include "ov010/code_020e6320.h"
#include "ov010/tile_follower_quad_grid.h"

const ColliderParams gTiledPartQuadBarColliderParams = {0, 0, 0x10000, 0x10000, 4,
                                                        7, 2, 0x18,    0,       ResolveEnemyOrPlayerContact};
const ColliderParams gHiddenBlockColliderParams = {0, 0, 0x8000, 0x8000, 4,
                                                   0, 3, 0,      0,      Collider::ShiftPlayerAndFlagUpwardContact};

inline Vector::Vector() {}

Process *func_ov010_020f584c(void) {
    return new TiledPartQuadBar;
}

BOOL TiledPartQuadBar::TryCreateModelsOrLocateTexture() {
    return TryFillPartQuadBarTextureParams(mPartQuadBar.mTextureParams);
}

void NopPartQuadBarBoundsCallback(void) {}

void NopPartQuadBarUndersideContact(void) {}

void NopPartQuadBarSideContact(void) {}

BOOL TiledPartQuadBar::SetCurrentFunc(TiledPartQuadBarFn newFunc, s32 funcArgument) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(funcArgument);
        }
        mCurrentFunc = newFunc;
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = 0;
            (this->*mCurrentFunc)(funcArgument);
        }
    }
    return TRUE;
}

BOOL TiledPartQuadBar::AdvanceRotateAndAccelerate(s32 handlerArg) {
    if (mCurrentFuncStep == 0) {
        mVelocity.y = 0x6000;
        mAcceleration.y = 0x400;
        if (mDirection == TILED_PART_QUAD_BAR_DIRECTION_POSITIVE_X) {
            mVelocity.x = 0x7000;
            mAcceleration.x = -0x100;
        } else {
            mVelocity.x = -0x7000;
            mAcceleration.x = 0x100;
        }
        if (mSlotIndex <= 1) {
            AddScore(mSlotIndex, 100);
        }
        Vector transientPos(mInitialPos);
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
            if (mDirection == TILED_PART_QUAD_BAR_DIRECTION_POSITIVE_X) {
                mRotation.mAngleZ += 0x800;
            } else {
                mRotation.mAngleZ -= 0x800;
            }
        } else {
            if (mDirection == TILED_PART_QUAD_BAR_DIRECTION_POSITIVE_X) {
                mRotation.mAngleZ -= 0x800;
            } else {
                mRotation.mAngleZ += 0x800;
            }
        }
        mVelocity.x += mAcceleration.x;
        mVelocity.y -= mAcceleration.y;
        AdvancePositionByAngle();
    }
    RequestEndIfOutOfBounds(0);
    return TRUE;
}

BOOL TiledPartQuadBar::AdvanceEndTimerAlternateOffset(s32 handlerArg) {
    if (mCurrentFuncStep == 0) {
        mCollider.SetupCollider(this, &gTiledPartQuadBarColliderParams, 0);
        mEndTimer = 0xb4;
        StartSoundId(SE_EMY_BATTAN_WALK, &mPos);
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep == -1) {
        mCollider.RemoveFromColliderList();
    } else {
        mEndTimer = mEndTimer - 1;
        if (mEndTimer == 0) {
            WriteTileRun(mInitialPos.x, mInitialPos.y, (u8) mLengthInTiles, mKind, mSetIndex);
            mPos.x = mHomePos.x;
            RequestEndAndAdjustEntry(1);
        } else if ((mEndTimer & 2) != 0) {
            mDrawOffsetX = 0x2000;
        } else {
            mDrawOffsetX = -0x2000;
        }
    }
    return TRUE;
}

BOOL TiledPartQuadBar::AdvanceMoveAndShorten(s32 handlerArg) {
    s32 distance;
    if (mCurrentFuncStep == 0) {
        mOffsetTileCount = 1;
        mShortenAmount = 1;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep == -1) {
        mBounds.RemoveFromList();
    } else {
        switch (mDirection) {
            case TILED_PART_QUAD_BAR_DIRECTION_POSITIVE_X:
                distance = mPos.x - mHomePos.x;
                break;
            case TILED_PART_QUAD_BAR_DIRECTION_NEGATIVE_X:
                distance = mHomePos.x - mPos.x;
                break;
            case TILED_PART_QUAD_BAR_DIRECTION_NEGATIVE_Y:
                distance = mHomePos.y - mPos.y;
                break;
            case TILED_PART_QUAD_BAR_DIRECTION_POSITIVE_Y:
                distance = mPos.y - mHomePos.y;
                break;
        }
        if (distance >= (mOffsetTileCount << 15)) {
            if ((u8) (mBounds.mScanFlags & 1) == 0) {
                u8 remainingLength = mLengthInTiles - mOffsetTileCount;
                switch (mDirection) {
                    case TILED_PART_QUAD_BAR_DIRECTION_POSITIVE_X:
                        WriteTileRun(mInitialPos.x + (mOffsetTileCount << 16), mInitialPos.y, remainingLength, mKind,
                                     mSetIndex);
                        break;
                    case TILED_PART_QUAD_BAR_DIRECTION_NEGATIVE_X:
                        WriteTileRun(mInitialPos.x - (mOffsetTileCount << 16), mInitialPos.y, remainingLength, mKind,
                                     mSetIndex);
                        break;
                    case TILED_PART_QUAD_BAR_DIRECTION_NEGATIVE_Y:
                        WriteTileRun(mInitialPos.x, mInitialPos.y - (mOffsetTileCount << 16), remainingLength, mKind,
                                     mSetIndex);
                        break;
                    case TILED_PART_QUAD_BAR_DIRECTION_POSITIVE_Y:
                        WriteTileRun(mInitialPos.x, mInitialPos.y + (mOffsetTileCount << 16), remainingLength, mKind,
                                     mSetIndex);
                        break;
                }
                RequestEndAndAdjustEntry(1);
            } else {
                mOffsetTileCount = mOffsetTileCount + 1;
                if (mSplitTileCount <= mOffsetTileCount) {
                    WriteTileRun(mInitialPos.x, mInitialPos.y - (mSplitTileCount << 16),
                                 (u8) (mLengthInTiles - mSplitTileCount), mKind, mSetIndex);
                    RequestEndAndAdjustEntry(1);
                }
            }
        } else {
            if ((u8) (mBounds.mScanFlags & 1) == 0) {
                switch (mDirection) {
                    case TILED_PART_QUAD_BAR_DIRECTION_POSITIVE_X:
                        mPos.x += 0x1000;
                        break;
                    case TILED_PART_QUAD_BAR_DIRECTION_NEGATIVE_X:
                        mPos.x -= 0x1000;
                        break;
                    case TILED_PART_QUAD_BAR_DIRECTION_NEGATIVE_Y:
                        mPos.y -= 0x1000;
                        break;
                    case TILED_PART_QUAD_BAR_DIRECTION_POSITIVE_Y:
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
        mBounds.RefreshBounds();
    }
    return TRUE;
}
