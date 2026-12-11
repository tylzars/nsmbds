#include "ov033/wiggler.h"
#include "main/code_020119e8.h"
#include "ov000/reactive_object.h"
#include "ov011/slot_player_state.h"
#include "ov010/code_02108bec.h"
#include "ov033/code_021433c4_ov033.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02009560.h"
#include "main/code_020204d0.h"
#include "main/code_02021d78.h"
#include "main/code_02022a50.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"
#include "main/file_ids.h"

inline WigglerFn Wiggler::MoveAlongGroundFromResolveEnemyContact() {
    return &Wiggler::AdvanceMoveAlongGround;
}

inline WigglerFn Wiggler::MoveAlongGroundFromResolveContactWithPlayerShellSlide() {
    return &Wiggler::AdvanceMoveAlongGround;
}

inline WigglerFn Wiggler::FlipOverFromReactToGroundPoundDive() {
    return &Wiggler::AdvanceFlipOver;
}

inline WigglerFn Wiggler::FlipOverFromUpdateSegments() {
    return &Wiggler::AdvanceFlipOver;
}

inline WigglerFn Wiggler::FlipBackFromUpdateSegments() {
    return &Wiggler::AdvanceFlipBack;
}

inline WigglerFn Wiggler::AfterStompFromResolveContactWithPlayer() {
    return &Wiggler::AdvanceAfterStomp;
}

inline WigglerFn Wiggler::ReverseFromResolveContactWithPlayerShellSlide() {
    return &Wiggler::AdvanceReverse;
}

inline WigglerFn Wiggler::ReverseFromResolveContactWithPlayerShellSlideCheck() {
    return &Wiggler::AdvanceReverse;
}

inline WigglerFn Wiggler::ReverseFromResolveEnemyContactCheck() {
    return &Wiggler::AdvanceReverse;
}

inline WigglerFn Wiggler::ReverseFromMoveAlongGroundTopContactLost() {
    return &Wiggler::AdvanceReverse;
}

inline WigglerFn Wiggler::MoveAlongGroundFromResolveContactWithPlayer() {
    return &Wiggler::AdvanceMoveAlongGround;
}

inline WigglerFn Wiggler::ReverseFromResolveContactWithPlayer() {
    return &Wiggler::AdvanceReverse;
}

inline WigglerFn Wiggler::AfterStompFromUpdateSegments() {
    return &Wiggler::AdvanceAfterStomp;
}

inline WigglerFn Wiggler::ReverseFromMoveAlongGroundSideContact() {
    return &Wiggler::AdvanceReverse;
}

inline WigglerFn Wiggler::ReverseFromMoveAlongGroundReverseTimerZero() {
    return &Wiggler::AdvanceReverse;
}

inline WigglerFn Wiggler::FlipBackFromFlipOver() {
    return &Wiggler::AdvanceFlipBack;
}

inline WigglerFn Wiggler::MoveAlongGroundFromFlipBack() {
    return &Wiggler::AdvanceMoveAlongGround;
}

inline WigglerFn Wiggler::MoveAlongGroundFromTryInitOnCreate() {
    return &Wiggler::AdvanceMoveAlongGround;
}

inline WigglerFn Wiggler::MoveAlongGroundFromReverse() {
    return &Wiggler::AdvanceMoveAlongGround;
}

inline WigglerFn Wiggler::ReverseFromResolveEnemyContact() {
    return &Wiggler::AdvanceReverse;
}

inline WigglerFn Wiggler::MoveAlongGroundFromAfterStomp() {
    return &Wiggler::AdvanceMoveAlongGround;
}

inline WigglerFn Wiggler::FlipOverFromResolveContactWithPlayer() {
    return &Wiggler::AdvanceFlipOver;
}

static inline BOOL func_ov033_02142714_inline(WigglerFn *currentFuncEntry, WigglerFn expectedFunc) {
    return *currentFuncEntry == expectedFunc;
}

const s16 gFacingAnglesY[2] = {0x1000, -0x1000};
const s16 gReverseAngleSteps[2] = {0x400, -0x400};
const s32 gDrawCenterOffsets[2] = {0xa000, 0x14000};
const s16 gMoveSpeeds[2][2] = {{0x800, -0x800}, {0x1000, -0x1000}};
const TileBoundsRecord gZeroTileBounds = {0, 0, 0};
const FixedTileBoundsRecord gSegmentSpanBounds = {0x80000001, -0x8000, 0x7000, 0};
const u32 gAnimationFileIds[5] = {FILE_ENEMY_HANACHAN_NSBCA, FILE_ENEMY_HANACHAN_B1_NSBCA, FILE_ENEMY_HANACHAN_B2_NSBCA,
                                  FILE_ENEMY_HANACHAN_B3_NSBCA, FILE_ENEMY_HANACHAN_B4_NSBCA};
const u32 gTexturePatternAnimationFileIds[5] = {FILE_ENEMY_HEAD_NSBTP, FILE_ENEMY_BODY01_NSBTP, FILE_ENEMY_BODY02_NSBTP,
                                                FILE_ENEMY_BODY03_NSBTP, FILE_ENEMY_BODY04_NSBTP};
const u32 gWigglerModelFileIds[5] = {FILE_ENEMY_HEAD_NSBMD, FILE_ENEMY_BODY01_NSBMD, FILE_ENEMY_BODY02_NSBMD,
                                     FILE_ENEMY_BODY03_NSBMD, FILE_ENEMY_BODY04_NSBMD};
const s32 gTileBoundsBySize[2][3] = {{0, 0x8000, 0x8000}, {0, 0x10000, 0x10000}};
const ColliderParams gWigglerColliderParams = {0, 0xe000, 0xe000, 0xe000, 4,
                                               0, 0x93,   -4,     2,      ResolveEnemyOrPlayerContact};
const s32 gSegmentSpacings[2][5] = {{0, 0xd, 0x22, 0x34, 0x48}, {0, 6, 0x11, 0x1a, 0x24}};
const SegmentColliderRow gSegmentColliderRows[5] = {{0x4000, 0x8000, 0x6000, 0x8000},
                                                    {0, 0x8000, 0x6000, 0x8000},
                                                    {0, 0x8000, 0x6000, 0x8000},
                                                    {0, 0x8000, 0x6000, 0x8000},
                                                    {0, 0x8000, 0x6000, 0x8000}};

ProcessKindRecord gWigglerRecord = {{CreateWiggler, 0x6f, 0x81}, LoadWigglerFiles};

Process *CreateWiggler(void) {
    return new Wiggler;
}

BOOL Wiggler::TryCreateModelsOrLocateTexture() {
    for (s32 i = 0; i < 5; i++) {
        ModelRenderAnimation *segment = &mSegmentModels[i];
        NNSG3dResFileHeader *modelFile = FindSlotFileData(gWigglerModelFileIds[i]);
        NNSG3dResFileHeader *animationFile = FindSlotFileData(gAnimationFileIds[i]);
        if (mSegmentModels[i].TryInitModelAndAnm(modelFile, animationFile, 0, 0, 0) == 0) {
            return FALSE;
        }
        void *texturePatternFile = FindSlotFileData(gTexturePatternAnimationFileIds[i]);
        if (((AnimationHolder *) &mTexturePatternAnimations[i])
                ->InitAnimationObject(&segment->mRenderObject, texturePatternFile, 0,
                                      mSegmentModels[i].mTextureResource) == 0) {
            return FALSE;
        }
        mSegmentModels[i].StartAnimation(0, 0, 0x800, 0);
        *mTexturePatternAnimations[i].mAnimationObject = 0;
    }
    return TRUE;
}

BOOL LoadWigglerFiles(void) {
    for (s32 i = 0; i < 5; i++) {
        AcquireHeapFileInActiveSlots(gWigglerModelFileIds[i], 0);
        AcquireHeapFileInActiveSlots(gAnimationFileIds[i], 0);
        AcquireHeapFileInActiveSlots(gTexturePatternAnimationFileIds[i], 0);
    }
    return TRUE;
}

BOOL Wiggler::SetCurrentFunc(WigglerFn newFunc) {
    if (mCurrentFunc != 0) {
        mCurrentFuncStep = -1;
        (this->*mCurrentFunc)();
    }
    mCurrentFunc = newFunc;
    mCurrentFuncStep = 0;
    (this->*mCurrentFunc)();
    return TRUE;
}

void Wiggler::AdvanceCurrentFunc() {
    (this->*mCurrentFunc)();
}

BOOL Wiggler::AdvanceMoveAlongGround() {
    if (mCurrentFuncStep == 0) {
        if (mSpeedLevel != 0) {
            mSegmentModels[0].StartAnimation(2, 0, 0x800, 0);
        }
        mRotation.mAngleY = gFacingAnglesY[mFacing];
        mVelocity.x = gMoveSpeeds[mSpeedLevel][mFacing];
        mTargetVelocity.x = 0;
        mTargetVelocity.y = -0x4000;
        mTargetVelocity.z = 0;
        mReverseTimer = 0x28;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mMainTileContact.RefreshTopContactWithLine() != 0) {
            mSegmentContact.RefreshTopContactFlags(0);
            mIsOnGround = 1;
            mVelocity.y = 0;
        } else if (mIsOnGround != 0) {
            mPos.x = mPrevPos.x;
            mPos.y = mPrevPos.y;
            mPos.z = mPrevPos.z;
            mMainTileContact.RefreshTopContactWithLine();
            SetCurrentFunc(ReverseFromMoveAlongGroundTopContactLost());
            return TRUE;
        } else {
            mIsOnGround = 0;
        }
        if (mMainTileContact.RefreshSideContactFlags(NULL, 0) != 0) {
            SetCurrentFunc(ReverseFromMoveAlongGroundSideContact());
            return TRUE;
        }
        if (mSpeedLevel != 0) {
            u8 playerSide = GetNearestHorizontalSignBit(this, &mPos);
            if (playerSide == mFacing) {
                mReverseTimer = 0x28;
            } else {
                mReverseTimer = mReverseTimer - 1;
                if (mReverseTimer == 0) {
                    SetCurrentFunc(ReverseFromMoveAlongGroundReverseTimerZero());
                    return TRUE;
                }
            }
            mAnimationSpeed = mAnimationSpeed + 0x40;
            if (mAnimationSpeed > 0x2000) {
                mAnimationSpeed = 0x2000;
            }
            mSegmentModels[0].mFrameIndexCounter.mSpeedPerCall = mAnimationSpeed;
        }
        mSegmentModels[0].mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL Wiggler::AdvanceFlipOver() {
    if (mCurrentFuncStep == 0) {
        mSegmentModels[0].StartAnimation(1, 0, 0x800, 0);
        CreateEmitterAt(0xae, &mPos);
        u32 sizeFlag = mCreationParam & 1;
        mHeightRingIndex = mSegmentRingIndices[0];
        for (s32 i = 0; i < 120; i++) {
            mHeightRing[i] = mPositionRing[i].y;
        }
        mStateCounter = 0x20;
        mRotation.mAngleY = gFacingAnglesY[mFacing];
        mVelocity.x = 0;
        mVelocity.y = 0x3000 << sizeFlag;
        mVelocity.z = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mMainTileContact.RefreshTopContactWithLine() == 0) {
            mIsOnGround = 0;
        } else {
            mSegmentContact.RefreshTopContactFlags(0);
            mVelocity.y = 0;
            mIsOnGround = 1;
        }
        u16 flipAngle = (u16) mRotation.mAngleZ + 0x800;
        if (flipAngle >= 0x8000) {
            flipAngle = 0x8000;
        }
        mRotation.mAngleZ = flipAngle;
        if ((mMainTileContact.mContactFlags & TILE_CONTACT_TOP_MASK) != 0) {
            if (mStateCounter != 0) {
                mStateCounter = mStateCounter - 1;
            } else if (flipAngle == 0x8000) {
                SetCurrentFunc(FlipBackFromFlipOver());
                return TRUE;
            }
        }
        mSegmentModels[0].mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL Wiggler::AdvanceFlipBack() {
    if (mCurrentFuncStep == 0) {
        mStateCounter = 0x30;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mMainTileContact.RefreshTopContactWithLine() == 0) {
            mIsOnGround = 0;
        } else {
            mSegmentContact.RefreshTopContactFlags(0);
            mVelocity.y = 0;
            mIsOnGround = 1;
        }
        if (mStateCounter != 0) {
            mStateCounter = mStateCounter - 1;
        } else {
            u16 flipAngle = (u16) mRotation.mAngleZ + 0x800;
            mRotation.mAngleZ = flipAngle;
            if (flipAngle == 0) {
                SetCurrentFunc(MoveAlongGroundFromFlipBack());
                return TRUE;
            }
        }
        mAnimationSpeed = mAnimationSpeed + 0x40;
        if (mAnimationSpeed > 0x2000) {
            mAnimationSpeed = 0x2000;
        }
        mSegmentModels[0].mFrameIndexCounter.mSpeedPerCall = mAnimationSpeed;
        mSegmentModels[0].mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL Wiggler::AdvanceAfterStomp() {
    if (mCurrentFuncStep == 0) {
        mSegmentModels[0].StartAnimation(1, 0, 0x800, 0);
        CreateEmitterAt(0xae, &mPos);
        mStateCounter = 0;
        mVelocity.x = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep == -1) {
        mAnimationSpeed = 0x2000;
    } else {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mMainTileContact.RefreshTopContactWithLine() == 0) {
            mIsOnGround = 0;
        } else {
            mSegmentContact.RefreshTopContactFlags(0);
            mVelocity.y = 0;
            mIsOnGround = 1;
        }
        mStateCounter = mStateCounter + 1;
        s32 segmentIndex = mStateCounter >> 1;
        if (segmentIndex < 5) {
            *mTexturePatternAnimations[segmentIndex].mAnimationObject = 0x2000;
        }
        if (mStateCounter > 0x60) {
            SetCurrentFunc(MoveAlongGroundFromAfterStomp());
            return TRUE;
        }
        if (mStateCounter >= 0x4c && mStateCounter <= 0x5d) {
            Vector emitterPos(mPos);
            Vector emitterOffset;
            emitterOffset.x = 0;
            emitterOffset.y = 0;
            emitterOffset.z = 0xd000;
            emitterOffset.RotateXZ(mRotation.mAngleY);
            emitterPos += emitterOffset;
            mEmitterHandle = KeepOrAddEmitterEntry(mEmitterHandle, 0xb5, emitterPos, NULL, NULL, NULL, NULL);
        }
        mSegmentModels[0].mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL Wiggler::AdvanceReverse() {
    if (mCurrentFuncStep == 0) {
        mVelocity.x = 0;
        mFacing = mFacing ^ 1;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mMainTileContact.RefreshTopContactWithLine() == 0) {
            mIsOnGround = 0;
        } else {
            mSegmentContact.RefreshTopContactFlags(0);
            mVelocity.y = 0;
            mIsOnGround = 1;
        }
        mRotation.mAngleY = mRotation.mAngleY + gReverseAngleSteps[mFacing];
        if (gFacingAnglesY[0] <= mRotation.mAngleY || mRotation.mAngleY <= gFacingAnglesY[1]) {
            mRotation.mAngleY = gFacingAnglesY[mFacing];
        }
        if (mRotation.mAngleY == gFacingAnglesY[mFacing]) {
            SetCurrentFunc(MoveAlongGroundFromReverse());
            return TRUE;
        }
        if (mSpeedLevel != 0) {
            mAnimationSpeed = mAnimationSpeed + 0x40;
            if (mAnimationSpeed > 0x2000) {
                mAnimationSpeed = 0x2000;
            }
            mSegmentModels[0].mFrameIndexCounter.mSpeedPerCall = mAnimationSpeed;
        }
        mSegmentModels[0].mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

s32 Wiggler::TryInitOnCreate() {
    u32 sizeFlag = mCreationParam & 1;
    if (TryCreateFittedHeap(0x1c0, gProcessHeap) == 0) {
        return FALSE;
    }
    mCenterOffset.x = 0;
    mCenterOffset.y = 0x8000;
    mCenterOffset.z = 0;
    mScale.x = 0x1000 << sizeFlag;
    mScale.y = 0x1000 << sizeFlag;
    mScale.z = 0x1000 << sizeFlag;
    mFacing = GetNearestHorizontalSignBit(this, &mPos);
    mRotation.mAngleY = gFacingAnglesY[mFacing];
    mIsOnGround = 0;
    if ((mCreationParam & 0x10000000) != 0) {
        mEndBoundsSize.mX = 0x1e0;
        mEndBoundsSize.mY = 0xc0;
        mBoundsOffset.mX = 0;
        mBoundsOffset.mY = 0x10;
        mViewBoundsSize.mX = 0x70;
        mViewBoundsSize.mY = 0x20;
    } else {
        mEndBoundsSize.mX = 0x70;
        mEndBoundsSize.mY = 0xc0;
        mBoundsOffset.mX = 0;
        mBoundsOffset.mY = 0x10;
        mViewBoundsSize.mX = 0x70;
        mViewBoundsSize.mY = 0x20;
    }
    mTargetVelocity.x = 0;
    mTargetVelocity.y = -0x4000;
    mTargetVelocity.z = 0;
    mMainTileContact.SetBoundsFromObject(this, &gZeroTileBounds, NULL,
                                         (const TileBoundsRecord *) gTileBoundsBySize[sizeFlag], NULL);
    mSegmentSpanBounds = gSegmentSpanBounds;
    mSegmentContact.SetBoundsFromObject(this, (TileBoundsRecord *) &mSegmentSpanBounds, NULL, NULL, NULL);
    for (s32 i = 0; i < 120; i++) {
        mPositionRing[i].x = mPos.x;
        mPositionRing[i].y = mPos.y;
        mPositionRing[i].z = mPos.z;
        mAngleYRing[i] = mRotation.mAngleY;
    }
    for (s32 i = 0; i < 31; i++) {
        mAngleZRing[i] = mRotation.mAngleZ;
    }
    for (s32 i = 0; i < 16; i++) {
        mAnimationFrameRing[i] = 0;
        mAnimationIndexRing[i] = 0;
    }
    Collider *segmentCollider = mSegmentColliders;
    s32 paramOffsetHorizontal = gWigglerColliderParams.mOffsetX;
    s32 paramOffsetVertical = gWigglerColliderParams.mOffsetY;
    s32 paramHalfWidth = gWigglerColliderParams.mHalfWidth;
    s32 paramHalfHeight = gWigglerColliderParams.mHalfHeight;
    u8 paramCategory = gWigglerColliderParams.mCategory;
    u8 paramSecondCategory = gWigglerColliderParams.mSecondCategory;
    u16 paramCategoryMask = gWigglerColliderParams.mCategoryMask;
    u16 paramSecondCategoryMask = gWigglerColliderParams.mSecondCategoryMask;
    u16 paramExtraField = gWigglerColliderParams.mFlags;
    void (*paramContactCallback)(Collider *, Collider *) = gWigglerColliderParams.mContactCallback;
    for (s32 i = 0; i < 5; segmentCollider++, i++) {
        s32 spacing = gSegmentSpacings[mSpeedLevel][i];
        if (sizeFlag != 0) {
            spacing = spacing << 1;
        }
        u8 ringIndex = mSegmentRingIndices[0] - spacing;
        if (ringIndex >= 0x78) {
            ringIndex = ringIndex + 0x78;
        }
        mSegmentRingIndices[i] = ringIndex;
        mSegmentPositions[i].x = mPos.x;
        mSegmentPositions[i].y = mPos.y;
        mSegmentPositions[i].z = mPos.z;
        mSegmentAnglesY[i] = mRotation.mAngleY;
        mSegmentAnglesZ[i] = mRotation.mAngleZ;
        mColliderParams.mOffsetX = paramOffsetHorizontal;
        mColliderParams.mOffsetY = paramOffsetVertical;
        mColliderParams.mHalfWidth = paramHalfWidth;
        mColliderParams.mHalfHeight = paramHalfHeight;
        mColliderParams.mCategory = paramCategory;
        mColliderParams.mSecondCategory = paramSecondCategory;
        mColliderParams.mCategoryMask = paramCategoryMask;
        mColliderParams.mSecondCategoryMask = paramSecondCategoryMask;
        mColliderParams.mFlags = paramExtraField;
        mColliderParams.mContactCallback = paramContactCallback;
        s32 facingSign = gSignByDirection[mFacing];
        mColliderParams.mOffsetX = mSegmentPositions[i].x +
                                   ((facingSign * gSegmentColliderRows[i].mOffsetX) << sizeFlag) -
                                   mSegmentPositions[0].x;
        mColliderParams.mOffsetY =
            (gSegmentColliderRows[i].mOffsetY << sizeFlag) + mSegmentPositions[i].y - mSegmentPositions[0].y;
        mColliderParams.mHalfWidth = gSegmentColliderRows[i].mHalfWidth << sizeFlag;
        mColliderParams.mHalfHeight = gSegmentColliderRows[i].mHalfHeight << sizeFlag;
        segmentCollider->SetupCollider(this, &mColliderParams, 0);
        segmentCollider->AddToColliderList();
    }
    mAnimationSpeed = 0x800;
    SetCurrentFunc(MoveAlongGroundFromTryInitOnCreate());
    return TRUE;
}

void Wiggler::UpdateSegmentAnglesZ() {
    mAngleZRing[mAngleRingIndex] = mRotation.mAngleZ;
    s32 i = 0;
    s32 delayEntries = 0;
    for (; i < 5; i++) {
        u8 ringIndex = mAngleRingIndex - delayEntries;
        if (ringIndex >= 0x1f) {
            ringIndex = ringIndex + 0x1f;
        }
        mSegmentAnglesZ[i] = mAngleZRing[ringIndex];
        delayEntries += 6;
    }
    mAngleRingIndex = mAngleRingIndex + 1;
    if (mAngleRingIndex >= 0x1f) {
        mAngleRingIndex = 0;
    }
}

void Wiggler::UpdateSegmentAnimations() {
    s32 animationIndex = mSegmentModels[0].mAnimationIndex;
    if (animationIndex == 2) {
        mAnimationIndexRing[mAnimationRingIndex] = 0;
    } else {
        mAnimationIndexRing[mAnimationRingIndex] = animationIndex;
    }
    mAnimationFrameRing[mAnimationRingIndex] = mSegmentModels[0].mFrameIndexCounter.mFramePosition;
    for (s32 i = 1, delayEntries = 3; i < 5; delayEntries += 3, i++) {
        u32 ringIndex = mAnimationRingIndex - delayEntries & 15;
        if (mAnimationIndexRing[ringIndex] != mSegmentModels[i].mAnimationIndex) {
            mSegmentModels[i].StartAnimation(mAnimationIndexRing[ringIndex], 0, 0x1000, 0);
        }
        mSegmentModels[i].mFrameIndexCounter.mFramePosition = mAnimationFrameRing[ringIndex];
    }

    mAnimationRingIndex = mAnimationRingIndex + 1;
    mAnimationRingIndex = mAnimationRingIndex & 15;
}

void Wiggler::UpdateSegmentPositions() {
    u32 sizeFlag = mCreationParam & 1;
    mPositionRing[mSegmentRingIndices[0]] = mPos;
    mAngleYRing[mSegmentRingIndices[0]] = mRotation.mAngleY;
    for (s32 i = 0; i < 5; i++) {
        mSegmentPositions[i] = mPositionRing[mSegmentRingIndices[i]];
        mSegmentAnglesY[i] = mAngleYRing[mSegmentRingIndices[i]];
        if (mBehaviorState == 0) {
            if (i == 0) {
                s32 headColliderOffset =
                    MUL_FIXED12_ROUNDED(gSegmentColliderRows[i].mOffsetX,
                                        data_02080304[(((u16) (mSegmentAnglesY[0] - 0x4000)) >> 4) * 2 + 1]);
                mSegmentColliders[i].mParams.mOffsetX = headColliderOffset << sizeFlag;
                mSegmentColliders[i].mParams.mOffsetY = gSegmentColliderRows[i].mOffsetY << sizeFlag;
            } else {
                s32 rowOffset = gSegmentColliderRows[i].mOffsetX;
                s32 x = mSegmentPositions[i].x + ((gSignByDirection[mFacing] * rowOffset) << sizeFlag) -
                        mSegmentPositions[0].x;
                s32 y =
                    (gSegmentColliderRows[i].mOffsetY << sizeFlag) + mSegmentPositions[i].y - mSegmentPositions[0].y;
                mSegmentColliders[i].mParams.mOffsetX = x;
                mSegmentColliders[i].mParams.mOffsetY = y;
            }
        }
    }
}

void Wiggler::UpdateSegmentHeights() {
    u32 sizeFlag = mCreationParam & 1;
    s32 i = 0;
    mHeightRing[mHeightRingIndex] = mPos.y;
    u32 bodyOffsetY;
    s32 delayEntries = 0;
    const SegmentColliderRow *row;
    while (i < 5) {
        u8 ringIndex = mHeightRingIndex - delayEntries;
        if (ringIndex >= 0x78) {
            ringIndex = ringIndex + 0x78;
        }
        mSegmentPositions[i].y = mHeightRing[ringIndex];
        if (i == 0) {
            s32 sineValue = data_02080304[((u16) (mSegmentAnglesY[0] - 0x4000) >> 4) * 2 + 1];
            row = &gSegmentColliderRows[i];
            s32 headColliderOffset = ((s64) row->mOffsetX * sineValue + 0x800 >> 12);
            mSegmentColliders[i].mParams.mOffsetX = headColliderOffset << sizeFlag;
            mSegmentColliders[i].mParams.mOffsetY = gSegmentColliderRows[i].mOffsetY << sizeFlag;
        } else {
            s32 facingSign = gSignByDirection[mFacing];
            bodyOffsetY = (s64) ((gSegmentColliderRows[i].mOffsetY << sizeFlag) + mSegmentPositions[i].y);
            bodyOffsetY -= mSegmentPositions[0].y;
            mSegmentColliders[i].mParams.mOffsetX = mSegmentPositions[i].x +
                                                    (facingSign * gSegmentColliderRows[i].mOffsetX << sizeFlag) -
                                                    mSegmentPositions[0].x;
            mSegmentColliders[i].mParams.mOffsetY = bodyOffsetY;
        }
        delayEntries += 6;
        i++;
    }

    mHeightRingIndex = mHeightRingIndex + 1;
    if (mHeightRingIndex >= 0x78) {
        mHeightRingIndex = 0;
    }
}

void Wiggler::AdvanceSegmentIndices() {
    u32 sizeFlag = mCreationParam & 1;
    for (s32 i = 0; i < 5; i++) {
        s32 spacing = gSegmentSpacings[mSpeedLevel][i];
        if (mBehaviorState != 0) {
            spacing = gSegmentSpacings[1][i];
        }
        if (sizeFlag != 0) {
            spacing = spacing << 1;
        }
        u8 targetIndex = mSegmentRingIndices[0] - spacing;
        if (targetIndex >= 0x78) {
            targetIndex = targetIndex + 0x78;
        }
        u8 currentIndex = mSegmentRingIndices[i];
        if (targetIndex != currentIndex) {
            mSegmentRingIndices[i] = currentIndex + 1;
            if (mSegmentRingIndices[i] >= 0x78) {
                mSegmentRingIndices[i] = mSegmentRingIndices[i] - 0x78;
            }
        }
        mSegmentRingIndices[i] = mSegmentRingIndices[i] + 1;
        if (mSegmentRingIndices[i] >= 0x78) {
            mSegmentRingIndices[i] = 0;
        }
    }
}

void Wiggler::UpdateSegments() {
    if (mBehaviorState != 0) {
        UpdateSegmentPositions();
        AdvanceSegmentIndices();
        UpdateSegmentAnimations();
        return;
    }
    if (func_ov033_02142714_inline(&mCurrentFunc, FlipOverFromUpdateSegments()) ||
        func_ov033_02142714_inline(&mCurrentFunc, FlipBackFromUpdateSegments())) {
        UpdateSegmentHeights();
    } else if (func_ov033_02142714_inline(&mCurrentFunc, AfterStompFromUpdateSegments())) {
        if ((mMainTileContact.mContactFlags & TILE_CONTACT_TOP_MASK) == 0) {
            UpdateSegmentPositions();
            AdvanceSegmentIndices();
        }
    } else {
        UpdateSegmentPositions();
        AdvanceSegmentIndices();
    }
    UpdateSegmentAnglesZ();
    UpdateSegmentAnimations();
}

BOOL Wiggler::AdvanceNormalState() {
    mSegmentSpanBounds.mFirst = 0;
    mSegmentSpanBounds.mSecond = mSegmentPositions[4].x - mSegmentPositions[0].x;
    for (s32 i = 0; i < 5; i++) {
        s32 leftDistance = mSegmentPositions[i].x - mSegmentPositions[0].x;
        if (leftDistance < mSegmentSpanBounds.mFirst) {
            mSegmentSpanBounds.mFirst = leftDistance;
        }
        s32 rightDistance = mSegmentPositions[i].x - mSegmentPositions[0].x;
        if (rightDistance > mSegmentSpanBounds.mSecond) {
            mSegmentSpanBounds.mSecond = rightDistance;
        }
    }
    AdvanceCurrentFunc();
    UpdateSegments();
    RequestEndIfOutOfBounds(0);
    for (s32 i = 0; i < 5; i++) {
        mSegmentColliders[i].ResetContactsKeepPrevBits();
    }
    return TRUE;
}

void Wiggler::StartDefeatedFlightWithSound(s32 horizontalVelocity, s32 verticalVelocity, s32 verticalAcceleration) {
    for (s32 i = 0; i < 5; i++) {
        mSegmentColliders[i].RemoveFromColliderList();
    }
    ReactiveObject::StartDefeatedFlightWithSound(horizontalVelocity, verticalVelocity, verticalAcceleration);
}

void Wiggler::StartDefeatedFlight(s32 horizontalVelocity, s32 verticalVelocity, s32 verticalAcceleration, u8 d) {
    for (s32 i = 0; i < 5; i++) {
        mSegmentColliders[i].RemoveFromColliderList();
    }
    ReactiveObject::StartDefeatedFlight(horizontalVelocity, verticalVelocity, verticalAcceleration, d);
}

BOOL Wiggler::AdvanceDefeatedFlightState() {
    mRotation.mAngleY = mRotation.mAngleY + 0x600;
    AdvanceVelocityY();
    AdvancePosByVelocity();
    AdvanceVisualsAfterMove();
    RequestEndIfOutOfBounds(0);
    return TRUE;
}

BOOL Wiggler::AdvanceSoundStartedFlightState() {
    AdvanceVelocityY();
    AdvancePosByVelocity();
    AdvanceVisualsAfterMove();
    RequestEndIfOutOfBounds(0);
    return TRUE;
}

void Wiggler::ResolveContactWithPlayer(Collider *collider, ReactiveObject *other) {
    SlotPlayer *player = (SlotPlayer *) other;
    s32 jumpSpeed = player->mPowerRecord->mJumpSpeed + 0x480;
    if (func_ov033_02142714_inline(&mCurrentFunc, MoveAlongGroundFromResolveContactWithPlayer()) ||
        func_ov033_02142714_inline(&mCurrentFunc, ReverseFromResolveContactWithPlayer())) {
        s32 stompResult = ResolveStompContact(collider, 0x480, 1, 1);
        if (stompResult != 0) {
            if (stompResult == 1) {
                mScalePulseRemaining = 0x30;
                mScalePulse = 0x1000;
                mIsPulsing = 1;
                if (mSpeedLevel < 1) {
                    mSpeedLevel = mSpeedLevel + 1;
                    SetCurrentFunc(AfterStompFromResolveContactWithPlayer());
                }
            }
        } else if (GetBlueShellSlideKind(other) == 1) {
            u8 contactSide = (collider->mHalfOverlapColumns[0] & 0x80000000) >> 31;
            if (!func_ov033_02142714_inline(&mCurrentFunc, MoveAlongGroundFromResolveContactWithPlayerShellSlide()) &&
                !func_ov033_02142714_inline(&mCurrentFunc, ReverseFromResolveContactWithPlayerShellSlideCheck())) {
                return;
            }
            if ((contactSide == 0 && other->mMoveSpeed > 0) || (contactSide != 0 && other->mMoveSpeed < 0)) {
                other->mMoveSpeed = 0;
            }
            if (mFacing == contactSide) {
                return;
            }
            SetCurrentFunc(ReverseFromResolveContactWithPlayerShellSlide());
        } else {
            other->TryTakeDamage(this, 0, 0x4000, 0);
        }
    } else if (func_ov033_02142714_inline(&mCurrentFunc, FlipOverFromResolveContactWithPlayer())) {
        player->TryJumpWithSpeed(jumpSpeed, 0, 1, 1, 0);
        StartSoundId(mStompSoundId, &mPos);
    } else {
        if (ResolveStompContact(collider, 0x480, 1, 1) != 0) {
            mScalePulseRemaining = 0x18;
            mScalePulse = 0x1000;
            return;
        }
        if (GetBlueShellSlideKind(other) == 1) {
            return;
        }
        other->TryTakeDamage(this, 0, 0x4000, 0);
    }
}

void Wiggler::ResolveEnemyContact(Collider *collider, ReactiveObject *other) {
    s32 otherSpeed = collider->mHalfOverlapColumns[4];
    if (!func_ov033_02142714_inline(&mCurrentFunc, MoveAlongGroundFromResolveEnemyContact()) &&
        !func_ov033_02142714_inline(&mCurrentFunc, ReverseFromResolveEnemyContactCheck())) {
        return;
    }
    u8 facing = mFacing;
    if (!(facing == 1 && otherSpeed > 0)) {
        if (facing != 0) {
            return;
        }
        if (otherSpeed >= 0) {
            return;
        }
    }
    SetCurrentFunc(ReverseFromResolveEnemyContact());
}

void Wiggler::AdvanceVisualsAfterMove() {
    mSegmentModels[0].mFrameIndexCounter.AdvanceFrame();
    UpdateSegments();
}

void Wiggler::UpdateScalePulse() {
    s32 i;
    for (i = 0; i < 5; i++) {
        if ((u16) (mSegmentColliders[i].mContactCategoryBits & COLLIDER_CONTACT_CATEGORY_SCALE_PULSE) != 0) {
            mScalePulseRemaining = 0x18;
            mScalePulse = 0x1000;
            break;
        }
    }
    if (mScalePulseRemaining == 0) {
        mIsPulsing = 0;
        mScalePulse = 0x1000;
        return;
    }
    mScalePulseRemaining = mScalePulseRemaining - 1;
    if ((mScalePulseRemaining & 4) != 0) {
        mScalePulse = mScalePulse + 0x100;
    } else {
        mScalePulse = mScalePulse - 0x100;
    }
}

s32 Wiggler::DrawObject() {
    Vector segmentPos;
    Rotation segmentRotation;
    u32 sizeFlag = mCreationParam & 1;
    RefreshDrawScale();
    s32 fullScale = 0x1000 << sizeFlag;
    s32 i = 0;
    s32 depthOffset = 0;
    s32 zeroWithPositiveY = 0;
    s32 zeroWithNegativeY = 0;
    for (; i < 5; i++) {
        if ((mHiddenSegmentMask & (1 << i)) == 0) {
            segmentPos.x = mSegmentPositions[i].x;
            segmentPos.y = mSegmentPositions[i].y;
            segmentPos.z = mSegmentPositions[i].z;
            segmentRotation.mAngleX = mRotation.mAngleX;
            segmentRotation.mAngleY = mSegmentAnglesY[i];
            segmentRotation.mAngleZ = mSegmentAnglesZ[i];
            segmentPos.y = segmentPos.y - 0x1000;
            segmentPos.z = segmentPos.z - depthOffset;
            CallWrapPositionFunc(&segmentPos, &segmentRotation, 1);
            WriteTranslationMatrix(&gScratchMatrix, segmentPos.x, segmentPos.y, segmentPos.z);
            ConcatRotationMatrixY(&gScratchMatrix, segmentRotation.mAngleY);
            ConcatRotationMatrixX(&gScratchMatrix, segmentRotation.mAngleX);
            s32 centerOffset = gDrawCenterOffsets[sizeFlag];
            ConcatTranslationMatrix(&gScratchMatrix, zeroWithPositiveY, centerOffset, zeroWithPositiveY);
            ConcatRotationMatrixZ(&gScratchMatrix, segmentRotation.mAngleZ);
            ConcatTranslationMatrix(&gScratchMatrix, zeroWithNegativeY, -centerOffset, zeroWithNegativeY);
            mSegmentModels[i].mDrawMatrix = gScratchMatrix;
            if (mIsPulsing != 0) {
                mDrawScale.x = fullScale;
                mDrawScale.z = fullScale;
            }
            mSegmentModels[i].DrawWithScale(&mDrawScale);
        }
        depthOffset += 0x20000;
    }
    return TRUE;
}

void Wiggler::NotifyEndRequested() {}

s32 Wiggler::Release() {
    for (s32 i = 0; i < 5; i++) {
        mSegmentColliders[i].RemoveFromColliderList();
    }
    return TRUE;
}

void Wiggler::ReactToEnemyContact() {
    mFacing = mContactSide;
    mTargetVelocity.y = -0x4000;
    StartDefeatedFlight(0, 0x5000, -0x300, 0);
}

void Wiggler::ReactToProjectile() {
    mFacing = mContactSide;
    AddScoreAtOffsetUnlessTwoSlots(1, 0, 0x18000, mOwnerSlot);
    StartSoundId(SE_EMY_KAME_KERU, &mPos);
    mTargetVelocity.y = -0x4000;
    StartDefeatedFlight(gSideVelocityX[mFacing], 0x3000, -0x300, 0);
}

void Wiggler::ReactToPlayerAttack() {
    SlotPlayer *player = GetObjectBySlot(mOwnerSlot);
    Vector *centerOffset = &mCenterOffset;
    Vector scorePos(mPos);
    scorePos.x = scorePos.x + centerOffset->x;
    scorePos.y = scorePos.y + centerOffset->y;
    if (player->mAttackChainCount < SLOT_PLAYER_STATE_ATTACK_CHAIN_COUNT_INCREMENT_LIMIT) {
        player->mAttackChainCount = player->mAttackChainCount + 1;
    }
    if (player->mAttackChainCount > SLOT_PLAYER_STATE_ATTACK_CHAIN_COUNT_CLAMP) {
        player->mAttackChainCount = SLOT_PLAYER_STATE_ATTACK_CHAIN_COUNT_CLAMP;
    }
    AddScoreAtOffsetUnlessTwoSlots(player->mAttackChainCount, centerOffset->x, centerOffset->y, mOwnerSlot);
    StartSoundId(SE_EMY_KAME_KERU, &scorePos);
    StartDefeatedFlight(0, 0x5000, -0x300, 0);
}

void Wiggler::ReactToPowerThreeContact() {
    SlotPlayer *player = GetObjectBySlot(mOwnerSlot);
    AddScoreAtOffsetUnlessTwoSlots(1, 0, 0x18000, mOwnerSlot);
    AddGaugeValueClamped(mOwnerSlot, 10);
    mFacing = mContactSide;
    s32 launchSpeed = (player)->mVelocity.x - mVelocity.x + (gSignByDirection[mFacing] << 12);
    if (launchSpeed > 0x6000) {
        launchSpeed = 0x6000;
    } else if (launchSpeed < -0x6000) {
        launchSpeed = -0x6000;
    }
    StartDefeatedFlightWithSound(launchSpeed, 0x3000, -0x300);
}

void Wiggler::ReactToGroundPoundDive() {
    SlotPlayer *player = GetObjectBySlot(mOwnerSlot);
    s32 jumpSpeed = player->mPowerRecord->mJumpSpeed + 0x480;
    if (mSpeedLevel < 1) {
        mSpeedLevel = mSpeedLevel + 1;
        for (s32 i = 0; i < 5; i++) {
            *mTexturePatternAnimations[i].mAnimationObject = 0x2000;
        }
        SetCurrentFunc(FlipOverFromReactToGroundPoundDive());
    }
    player->TryJumpWithSpeed(jumpSpeed, 0, 1, 1, 0);
    StartSoundId(mStompSoundId, &mPos);
    mScalePulseRemaining = 0x30;
    mScalePulse = 0x1000;
    mIsPulsing = 1;
}

BOOL Wiggler::IsOutsideView() {
    if (mBehaviorState == 0) {
        return ReactiveObject::IsOutsideView();
    }
    return mHiddenSegmentMask == 0x1f;
}

s32 Wiggler::ReactToHazard() {
    if (mSpeedLevel < 1) {
        mSpeedLevel = mSpeedLevel + 1;
        for (s32 i = 0; i < 5; i++) {
            *mTexturePatternAnimations[i].mAnimationObject = 0x2000;
        }
    }
    mAnimationSpeed = 0x2000;
}
