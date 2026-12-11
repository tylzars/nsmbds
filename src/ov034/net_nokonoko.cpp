#include "ov034/net_nokonoko.h"
#include "ov010/code_02108bec.h"
#include "main/code_020119e8.h"
#include "autoload_2/process_create_delete.h"
#include "ov034/unk_types.h"
#include "ov000/reactive_object.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02009560.h"
#include "main/code_020204d0.h"
#include "code_0205a050.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

inline Vector::Vector() {}

inline NetNokonokoFn NetNokonoko::RotateToOtherDepthFromMoveAlongX() {
    return &NetNokonoko::AdvanceRotateToOtherDepth;
}
inline NetNokonokoFn NetNokonoko::MoveAlongYFromJumpLand() {
    return &NetNokonoko::AdvanceMoveAlongYUntilNoFlaggedTile;
}
inline NetNokonokoFn NetNokonoko::MoveAlongXFromRotate() {
    return &NetNokonoko::AdvanceMoveAlongXUntilNoFlaggedTile;
}
inline NetNokonokoFn NetNokonoko::MoveAlongYFromRotate() {
    return &NetNokonoko::AdvanceMoveAlongYUntilNoFlaggedTile;
}
inline NetNokonokoFn NetNokonoko::MoveAlongYFromInit() {
    return &NetNokonoko::AdvanceMoveAlongYUntilNoFlaggedTile;
}
inline NetNokonokoFn NetNokonoko::FlipFacingFromMoveAlongY() {
    return &NetNokonoko::AdvanceFlipFacingAndAnimate;
}
inline NetNokonokoFn NetNokonoko::MoveAlongXFromInit() {
    return &NetNokonoko::AdvanceMoveAlongXUntilNoFlaggedTile;
}
inline NetNokonokoFn NetNokonoko::JumpFromFlipFacing() {
    return &NetNokonoko::AdvanceJumpRotateYawAndLand;
}

Process *CreateNetNokonoko(void) {
    return new NetNokonoko;
}

void LoadNetNokonokoNsbmdAndTexPlttBase(void) {
    NNSG3dResMdlSet *modelSet;
    NNSG3dResMdl *model;
    NNSG3dResMat *materialSet;
    NNSG3dResMatData *materialData;
    void *modelFileData = AcquireHeapFileInActiveSlots(FILE_ENEMY_NET_NOKONOKO_NSBMD, 0);
    if (modelFileData == NULL) {
        return;
    }
    modelSet = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) modelFileData);
    NNSG3dResDictEntryHeader *modelDictEntry =
        PTR_AT(NNSG3dResDictEntryHeader, &modelSet->mDict, modelSet->mDict.mOfsEntry);
    model = PTR_AT(NNSG3dResMdl, modelSet, modelDictEntry->mUnk_04);
    materialSet = PTR_AT(NNSG3dResMat, model, model->mOfsMat);
    NNSG3dResDictEntryHeader *materialDictEntry =
        PTR_AT(NNSG3dResDictEntryHeader, &materialSet->mDict, materialSet->mDict.mOfsEntry);
    materialData = PTR_AT(NNSG3dResMatData, materialSet, materialDictEntry->mUnk_04);
    gNetNokonokoTexPlttBase = materialData->mTexPlttBase;
}

BOOL LoadNetNokonokoFiles(void) {
    LoadNetNokonokoNsbmdAndTexPlttBase();
    AcquireHeapFileInActiveSlots(FILE_ENEMY_NET_NOKONOKO_NSBCA, 0);
    return TRUE;
}

BOOL NetNokonoko::TryCreateModelsOrLocateTexture() {
    NNSG3dResFileHeader *modelFileData = FindSlotFileData(FILE_ENEMY_NET_NOKONOKO_NSBMD);
    NNSG3dResFileHeader *animationFileData = FindSlotFileData(FILE_ENEMY_NET_NOKONOKO_NSBCA);
    if (mNetNokonokoNsbmdAndNsbca.TryInitModelAndAnm(modelFileData, animationFileData, 0, 0, 0) != 0) {
        return TRUE;
    }
    return FALSE;
}

BOOL NetNokonoko::SetCurrentFunc(NetNokonokoFn newFunc, s32 funcArgument) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(funcArgument);
        }
        mPrevFunc = mCurrentFunc;
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)(funcArgument);
    }
    return TRUE;
}

void NetNokonoko::AdvanceCurrentFunc(s32 funcArgument) {
    (this->*mCurrentFunc)(funcArgument);
}

BOOL NetNokonoko::AdvanceMoveAlongXUntilNoFlaggedTile(s32 funcArgument) {
    if (mCurrentFuncStep == 0) {
        mIsMovingAlongY = 0;
        if ((mCreationParam & 0x1000) != 0) {
            mNetNokonokoNsbmdAndNsbca.StartAnimation(1, 0, 0x1200, 0);
            mVelocity.x = gNetNokonokoFastVelocityByFacing[mFacing];
        } else {
            mNetNokonokoNsbmdAndNsbca.StartAnimation(1, 0, 0xc00, 0);
            mVelocity.x = gNetNokonokoVelocityByFacing[mFacing];
        }
        mCollider.mDepthFilter = gDepthFilterByIndex[mDepthIndex];
        mPos.z = gDepthPosZByIndex[mDepthIndex];
        mTravelledDistanceX = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        AdvancePosByVelocity();
        s32 absTravelledX = mTravelledDistanceX;
        if (absTravelledX < 0) {
            absTravelledX = -absTravelledX;
        }
        if (absTravelledX < 0x8000) {
            mTravelledDistanceX = mTravelledDistanceX + (mPos.x - mPrevPos.x);
        }
        mMainTileContact.RefreshSideContactFlags(NULL, 0);
        if ((mMainTileContact.mContactFlags & (TILE_CONTACT_SIDE_RIGHT_MASK << mFacing)) != 0) {
            mTravelledDistanceX = 0;
            mFacing = mFacing ^ 1;
            mVelocity.x = -mVelocity.x;
        } else {
            s32 absTravelledXRecheck = mTravelledDistanceX;
            if (absTravelledXRecheck < 0) {
                absTravelledXRecheck = -absTravelledXRecheck;
            }
            if (absTravelledXRecheck >= 0x8000) {
                if (GetFlaggedTileValueAtBounds(&gNetNokonokoSideBounds) == 0) {
                    mPos.x = mPrevPos.x;
                    SetCurrentFunc(RotateToOtherDepthFromMoveAlongX(), 0);
                    return TRUE;
                }
            }
        }
        mNetNokonokoNsbmdAndNsbca.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL NetNokonoko::AdvanceMoveAlongYUntilNoFlaggedTile(s32 funcArgument) {
    if (mCurrentFuncStep == 0) {
        mIsMovingAlongY = 1;
        if ((mCreationParam & 0x1000) != 0) {
            mNetNokonokoNsbmdAndNsbca.StartAnimation(0, 0, 0x1800, 0);
            mVelocity.y = gNetNokonokoFastVelocityByFacing[mFacing];
        } else {
            mNetNokonokoNsbmdAndNsbca.StartAnimation(0, 0, 0x1200, 0);
            mVelocity.y = gNetNokonokoVelocityByFacing[mFacing];
        }
        mCollider.mDepthFilter = gDepthFilterByIndex[mDepthIndex];
        mPos.z = gDepthPosZByIndex[mDepthIndex];
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        AdvancePosByVelocity();
        if (mMainTileContact.RefreshContactFlags(0) != 0) {
            mFacing = mFacing ^ 1;
            mPos.y = mPrevPos.y;
            mVelocity.y = -mVelocity.y;
        } else if (GetFlaggedTileValueAtBounds(&gNetNokonokoTopBounds) == 0) {
            mPos.y = mPrevPos.y;
            if (mFacing != FACING_RIGHT) {
                mFacing = mFacing ^ 1;
                mVelocity.y = -mVelocity.y;
            }
        } else if (GetFlaggedTileValueAtBounds(&gNetNokonokoUndersideBounds) == 0) {
            SetCurrentFunc(FlipFacingFromMoveAlongY(), 0);
            return TRUE;
        }
        mNetNokonokoNsbmdAndNsbca.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL NetNokonoko::AdvanceRotateToOtherDepth(s32 funcArgument) {
    if (mCurrentFuncStep == 0) {
        if ((mCreationParam & 0x1000) != 0) {
            mNetNokonokoNsbmdAndNsbca.StartAnimation(1, 0, 0x1800, 0);
        } else {
            mNetNokonokoNsbmdAndNsbca.StartAnimation(1, 0, 0x1200, 0);
        }
        mVelocity.x = 0;
        mFacing = mFacing ^ 1;
        mDepthIndex = mDepthIndex ^ 1;
        mCollider.mDepthFilter = gDepthFilterByIndex[mDepthIndex];
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        s32 rotationStep = gSignByDirection[mDepthIndex] * gRotateYawPerCallByFacing[mFacing];
        if ((mCreationParam & 0x1000) != 0) {
            rotationStep = rotationStep << 1;
        }
        mRotation.mAngleY = mRotation.mAngleY + rotationStep;
        if (mRotation.mAngleY == gAngleYByDepthIndex[mDepthIndex]) {
            if (mIsMovingAlongY == 0) {
                SetCurrentFunc(MoveAlongXFromRotate(), 0);
            } else {
                SetCurrentFunc(MoveAlongYFromRotate(), 0);
            }
            return TRUE;
        }
        s32 yaw = mRotation.mAngleY;
        if (yaw == 0x4000 || yaw == -0x4000) {
            mPos.z = gDepthPosZByIndex[mDepthIndex];
        }
        mNetNokonokoNsbmdAndNsbca.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL NetNokonoko::AdvanceFlipFacingAndAnimate(s32 funcArgument) {
    if (mCurrentFuncStep == 0) {
        if ((mCreationParam & 0x1000) != 0) {
            mNetNokonokoNsbmdAndNsbca.StartAnimation(2, 0x40000000, 0x1800, 0);
        } else {
            mNetNokonokoNsbmdAndNsbca.StartAnimation(2, 0x40000000, 0x1200, 0);
        }
        mNetNokonokoNsbmdAndNsbca.mFrameIndexCounter.mFramePosition = 0;
        mVelocity.x = 0;
        mFacing = mFacing ^ 1;
        mDepthIndex = mDepthIndex ^ 1;
        mCollider.mDepthFilter = gDepthFilterByIndex[mDepthIndex];
        mJumpStartY = mPos.y;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        mNetNokonokoNsbmdAndNsbca.mFrameIndexCounter.AdvanceFrame();
        if (mNetNokonokoNsbmdAndNsbca.mFrameIndexCounter.mFramePosition >= 0xf000) {
            SetCurrentFunc(JumpFromFlipFacing(), 0);
            return TRUE;
        }
    }
    return TRUE;
}

BOOL NetNokonoko::AdvanceJumpRotateYawAndLand(s32 funcArgument) {
    if (mCurrentFuncStep == 0) {
        if ((mCreationParam & 0x1000) != 0) {
            mNetNokonokoNsbmdAndNsbca.StartAnimation(3, 0x40000000, 0x1800, 0);
        } else {
            mNetNokonokoNsbmdAndNsbca.StartAnimation(3, 0x40000000, 0x1200, 0);
        }
        mNetNokonokoNsbmdAndNsbca.mFrameIndexCounter.mFramePosition = 0;
        mVelocity.y = 0x2000;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        s32 rotationStep = gSignByDirection[mDepthIndex] * gRotateYawPerCallByFacing[mFacing];
        if (mRotation.mAngleY != gAngleYByDepthIndex[mDepthIndex]) {
            if ((mCreationParam & 0x1000) != 0) {
                rotationStep = rotationStep << 1;
            }
            mRotation.mAngleY += rotationStep;
            s32 yaw = mRotation.mAngleY;
            if (yaw == 0x4000 || yaw == -0x4000) {
                mPos.z = gDepthPosZByIndex[mDepthIndex];
            }
        }
        AdvanceVelocityY();
        AdvancePosByVelocity();
        s32 startHeight = mJumpStartY;
        if (mPos.y < startHeight) {
            mPos.y = startHeight;
            mNetNokonokoNsbmdAndNsbca.mFrameIndexCounter.AdvanceFrame();
            if (mNetNokonokoNsbmdAndNsbca.mFrameIndexCounter.mFramePosition >= 0xd000) {
                SetCurrentFunc(MoveAlongYFromJumpLand(), 0);
                return TRUE;
            }
        }
    }
    return TRUE;
}

s32 NetNokonoko::TryInitOnCreate() {
    if (TryCreateFittedHeap(0xa0, gProcessHeap) == 0) {
        return FALSE;
    }
    mStompSoundId = 0x6f;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mCenterOffset.x = 0;
    mCenterOffset.y = 0x8000;
    mCenterOffset.z = 0;
    mMainTileContact.SetBoundsFromObject(this, &gNetNokonokoTopBounds, &gNetNokonokoUndersideBounds,
                                         &gNetNokonokoSideBounds, NULL);
    mCollider.SetupCollider(this, &gNetNokonokoColliderParams, 0);
    mCollider.AddToColliderList();
    mStompReachIndex = 4;
    mTravelledDistanceX = 0x10000;
    mIsMovingAlongY = (mCreationParam & 0x10) >> 4;
    mDepthIndex = (mCreationParam & 0x100) >> 8;
    mRotation.mAngleY = gAngleYByDepthIndex[mDepthIndex];
    if (mIsMovingAlongY == 0) {
        mFacing = GetNearestHorizontalSignBit(this, &mPos);
        SetCurrentFunc(MoveAlongXFromInit(), 0);
    } else {
        mFacing = GetNearestVerticalSignBit(this, &mPos);
        SetCurrentFunc(MoveAlongYFromInit(), 0);
    }
    return TRUE;
}

BOOL NetNokonoko::AdvanceNormalState() {
    if (gIsKaitenWakuTriggered != 0) {
        mNetNokonokoNsbmdAndNsbca.mFrameIndexCounter.AdvanceFrame();
        RequestEndIfOutOfBounds(0);
        return TRUE;
    }
    AdvanceCurrentFunc(0);
    RequestEndIfOutOfBounds(0);
    return TRUE;
}

void NetNokonoko::StartDefeatedFlight(s32 horizontalVelocity, s32 verticalVelocity, s32 verticalAcceleration, u8 d) {
    mTargetVelocity.y = -0x4000;
    ReactiveObject::StartDefeatedFlight(horizontalVelocity, verticalVelocity, verticalAcceleration, d);
    mRotation.mAngleY = 0;
    if (mDepthIndex != 0) {
        mPos.z = -0x100000;
    } else {
        mPos.z = 0x180000;
    }
}

void NetNokonoko::ReactToStomp() {
    mCollider.RemoveFromColliderList();
    mFacing = mContactSide;
    StartDefeatedFlight(0, 0, -0x300, 0);
}

void NetNokonoko::ResolveContactWithPlayer(Collider *collider, ReactiveObject *reactiveObject) {
    s32 firstHalfOverlapColumn = collider->mHalfOverlapColumns[0];
    s32 stompResult = ResolveStompContact(collider, 0x480, 1, 0);
    if (stompResult != 0) {
        if (stompResult == 1) {
            SetOwnerSlot(reactiveObject->mOwnerSlot);
            mContactSide = (firstHalfOverlapColumn & 0x80000000) >> 31;
            mPendingReactions = mPendingReactions | REACTIVE_OBJECT_REACTION_STOMP;
        }
    } else {
        reactiveObject->func_v25(this, 0, 0x4000, 0);
    }
}

s32 NetNokonoko::DrawObject() {
    mNetNokonokoNsbmdAndNsbca.SetNetNokonokoTexPlttBase(0, mCreationParam & 1);
    mNetNokonokoNsbmdAndNsbca.SetNetNokonokoTexPlttBase(1, mCreationParam & 1);
    Vector drawPos = mPos;
    Rotation drawRotation = mRotation;
    CallWrapPositionFunc(&drawPos, &drawRotation, 1);
    WriteTranslationMatrix(&gScratchMatrix, drawPos.x, drawPos.y, drawPos.z);
    RefreshDrawScale();
    ConcatRotationMatrixY(&gScratchMatrix, drawRotation.mAngleY);
    ConcatTranslationMatrix(&gScratchMatrix, 0, 0x8000, 0);
    ConcatRotationMatrixX(&gScratchMatrix, drawRotation.mAngleX);
    ConcatTranslationMatrix(&gScratchMatrix, 0, -0x8000, 0);
    ConcatRotationMatrixZ(&gScratchMatrix, drawRotation.mAngleZ);
    mNetNokonokoNsbmdAndNsbca.mDrawMatrix = gScratchMatrix;
    mNetNokonokoNsbmdAndNsbca.DrawWithScale(&mDrawScale);
    return TRUE;
}

void NetNokonoko::NotifyEndRequested() {}

s32 NetNokonoko::Release() {
    return TRUE;
}

s32 NetNokonoko::ReactToHazard() {
    StartSoundId(SE_EMY_KAME_KERU, &mPos);
    mCollider.RemoveFromColliderList();
    mFacing = mHazardSide;
    mTargetVelocity.y = -0x4000;
    StartDefeatedFlight(gSideVelocityX[mFacing], 0x3000, -0x300, 0);
}

s32 NetNokonoko::GetFlaggedTileValueAtBounds(const TileBoundsRecord *tileBounds) {
    u32 facing = mFacing;
    s32 directionSign = gSignByDirection[facing ^ 1];
    s32 tilePosX = tileBounds->mFirst * directionSign + mPos.x;
    s32 tilePosY;
    if (facing != 0) {
        tilePosX = tilePosX - 0x1000;
    }
    tilePosY = (s64) (mPos.y + tileBounds->mSecond);
    tilePosY = tilePosY + 0x1000;
    u32 tileValue = GetTileValueAtFixedPos(tilePosX, tilePosY);
    if (tileValue & 0x4000000) {
        if (tileValue >= 0x4000002) {
            return tileValue;
        }
    }
    return 0;
}

void ModelRenderAnimation::SetNetNokonokoTexPlttBase(u32 materialIndex, u32 paletteIndex) {
    NNSG3dResMatData *matData = GetMatData(materialIndex);
    u16 paletteOffset = gNetNokonokoPaletteOffsetByIndex[paletteIndex];
    u16 texPlttBase = gNetNokonokoTexPlttBase;
    matData->mTexPlttBase = paletteOffset + texPlttBase;
}

void ResolveNetNokonokoContact(Collider *ownCollider, Collider *otherCollider) {
    ReactiveObject *ownObject = (ReactiveObject *) ownCollider->mOwner;
    ReactiveObject *otherObject = (ReactiveObject *) otherCollider->mOwner;
    PlaneVector *ownBoxCenter = &ownCollider->mBoxCenter;
    PlaneVector *otherBoxCenter = &otherCollider->mBoxCenter;
    ownObject->mOwnContactPoint.mX = ownBoxCenter->mX;
    ownObject->mOwnContactPoint.mY = ownBoxCenter->mY;
    ownObject->mOtherContactPoint.mX = otherBoxCenter->mX;
    ownObject->mOtherContactPoint.mY = otherBoxCenter->mY;
    if (otherObject->mGroup == WORLD_OBJECT_GROUP_REACTIVE_OBJECT) {
        if ((u16) (ownCollider->mContactSecondCategoryBits & COLLIDER_NONZERO_SECOND_CATEGORY_BITS)) {
            ownCollider->mDisabledBits |= COLLIDER_DISABLED_UNTIL_CONTACTS_CLEARED;
            return;
        }
        ownObject->ResolveEnemyContact(ownCollider, otherObject);
        return;
    }
    if (otherObject->mGroup != 1) {
        return;
    }
    if (IsColliderOffViewTop(ownObject->mPos.y, ownCollider, otherObject->mOwnerSlot)) {
        return;
    }
    if (ownObject->mSlotContactBlockRemaining[otherObject->mOwnerSlot] != 0) {
        return;
    }
    ownObject->mSlotContactBlockRemaining[otherObject->mOwnerSlot] = 5;
    if (otherCollider->mParams.mSecondCategory != COLLIDER_SECOND_CATEGORY_NET_ATTACK) {
        u8 depthFilter = ownCollider->mDepthFilter;
        BOOL isHalfTurnAtZeroDepthFilter = FALSE;
        if (depthFilter == 0) {
            BOOL isRotationHalfTurn = ((SlotPlayer *) otherObject)->mRotationAngle == 0x8000;
            if (isRotationHalfTurn != 0) {
                isHalfTurnAtZeroDepthFilter = TRUE;
            }
        }
        if (!isHalfTurnAtZeroDepthFilter) {
            if (depthFilter != 1) {
                return;
            }
            BOOL isRotationZero = ((SlotPlayer *) otherObject)->mRotationAngle == 0;
            if (isRotationZero == 0) {
                return;
            }
        }
    }
    if (ownObject->TryClaimContactFromPlayer(ownCollider, otherCollider)) {
        ownCollider->mDisabledBits |= COLLIDER_DISABLED_UNTIL_CONTACTS_CLEARED;
        return;
    }
    if ((u16) (otherCollider->mContactCategoryBits & COLLIDER_CONTACT_CATEGORY_SLOT_PLAYER_SECOND)) {
        return;
    }
    ownObject->ResolveContactWithPlayer(ownCollider, otherObject);
}

const s16 gNetNokonokoFastVelocityByFacing[2] = {0xc00, -0xc00};
const s16 gAngleYByDepthIndex[2] = {-0x8000, 0};
const s16 gNetNokonokoVelocityByFacing[2] = {0x800, -0x800};
const u16 gNetNokonokoPaletteOffsetByIndex[2] = {0, 2};
const TileBoundsRecord gNetNokonokoSideBounds = {0, 0x3000, 0x6000};
const TileBoundsRecord gNetNokonokoUndersideBounds = {0, 0, 0xc000};
const TileBoundsRecord gNetNokonokoTopBounds = {0, 0, 0};
const ColliderParams gNetNokonokoColliderParams = {0, 0xb000, 0x8000, 0xb000, 4,
                                                   0, 0x93,   0xfffe, 0,      ResolveNetNokonokoContact};

ProcessKindRecord gNetNokonokoRecord = {{CreateNetNokonoko, 0x60, 0xf4}, LoadNetNokonokoFiles};

u16 gNetNokonokoTexPlttBase;
