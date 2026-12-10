#include "ov066/jugem.h"
#include "main/code_020119e8.h"
#include "ov066/unk_types.h"
#include "ov011/slot_player_state.h"
#include "ov010/code_02108bec.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/code_0204d23c.h"
#include "itcm/irq_wake.h"
#include "ov000/reactive_object.h"
#include "ov042/unk_types.h"
#include "ov042/togezo.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02025a44.h"
#include "main/code_02006b64.h"
#include "main/code_02009560.h"
#include "main/bounds_outside_view.h"
#include "main/code_020204d0.h"
#include "main/code_02022a50.h"
#include "ov000/code_020a0500.h"
#include "ov000/code_020bbbdc.h"
#include "ov066/jugem_creator.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

static inline BOOL func_ov066_02177260_inline(s32 value, s32 comparand) {
    if (value == comparand) {
        return TRUE;
    }
    return FALSE;
}

inline Vector::Vector() {}

inline JugemFn Jugem::GetCarryRiderForContactCheck() {
    return &Jugem::AdvanceCarryRider;
}
inline JugemFn Jugem::GetEmptyCloudAfterCarry() {
    return &Jugem::AdvanceEmptyCloud;
}
inline JugemFn Jugem::GetCarryRiderOnContact() {
    return &Jugem::AdvanceCarryRider;
}
inline JugemFn Jugem::GetEmptyCloudOnPlayerAttack() {
    return &Jugem::AdvanceEmptyCloud;
}
inline JugemFn Jugem::GetEmptyCloudOnEnemyContact() {
    return &Jugem::AdvanceEmptyCloud;
}
inline JugemFn Jugem::GetEmptyCloudOnBlueShellSlide() {
    return &Jugem::AdvanceEmptyCloud;
}
inline JugemFn Jugem::GetFollowPlayerAfterGrowIn() {
    return &Jugem::AdvanceFollowPlayer;
}
inline JugemFn Jugem::GetFlyOffFromFollowPlayer() {
    return &Jugem::AdvanceFlyOff;
}
inline JugemFn Jugem::GetCreateAndThrowFromFollowPlayer() {
    return &Jugem::AdvanceCreateAndThrow;
}
inline JugemFn Jugem::GetEmptyCloudOnProjectile() {
    return &Jugem::AdvanceEmptyCloud;
}
inline JugemFn Jugem::GetFollowPlayerAfterThrow() {
    return &Jugem::AdvanceFollowPlayer;
}
inline JugemFn Jugem::GetEmptyCloudFromCarryRider() {
    return &Jugem::AdvanceEmptyCloud;
}
inline JugemFn Jugem::GetInitialGrowInFunc() {
    return &Jugem::AdvanceGrowIn;
}
inline JugemFn Jugem::GetGrowInForContactCheck() {
    return &Jugem::AdvanceGrowIn;
}
inline JugemFn Jugem::GetInitialFollowPlayerFunc() {
    return &Jugem::AdvanceFollowPlayer;
}
inline JugemFn Jugem::GetEmptyCloudForContactCheck() {
    return &Jugem::AdvanceEmptyCloud;
}
inline JugemFn Jugem::GetFlyOffFromCreateAndThrow() {
    return &Jugem::AdvanceFlyOff;
}

Process *CreateJugem(void) {
    return new Jugem;
}

BOOL LoadJugemAndTogezoFiles(void) {
    AcquireHeapFileInActiveSlots(FILE_ENEMY_JUGEM_BODY_NSBMD, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_JUGEM_CLOUD_NSBMD, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_JUGEM_NSBCA, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_JUGEM_CLOUD_NSBCA, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_JUGEM_WAIT_NSBTP, 0);
    LoadTogezoPaipoAndShellFiles();
    return TRUE;
}

BOOL Jugem::TryCreateModelsOrLocateTexture() {
    NNSG3dResFileHeader *cloudModelFile = FindSlotFileData(FILE_ENEMY_JUGEM_CLOUD_NSBMD);
    NNSG3dResFileHeader *cloudAnimationFile = FindSlotFileData(FILE_ENEMY_JUGEM_CLOUD_NSBCA);
    if (mJugemCloudAndBodyNsbmdAndNsbca[0].TryInitModelAndAnm(cloudModelFile, cloudAnimationFile, 0, 0, 0) == 0) {
        return FALSE;
    }
    mJugemCloudAndBodyNsbmdAndNsbca[0].StartAnimation(0, 0, 0x800, 0);
    NNSG3dResFileHeader *bodyModelFile = FindSlotFileData(FILE_ENEMY_JUGEM_BODY_NSBMD);
    NNSG3dResFileHeader *bodyAnimationFile = FindSlotFileData(FILE_ENEMY_JUGEM_NSBCA);
    if (mJugemCloudAndBodyNsbmdAndNsbca[1].TryInitModelAndAnm(bodyModelFile, bodyAnimationFile, 0, 0, 0) == 0) {
        return FALSE;
    }
    void *texturePatternFile = FindSlotFileData(FILE_ENEMY_JUGEM_WAIT_NSBTP);
    return mJugemWaitNsbtp.InitAnimationObjectAndCounter(&mJugemCloudAndBodyNsbmdAndNsbca[1].mRenderObject,
                                                         texturePatternFile, 0,
                                                         mJugemCloudAndBodyNsbmdAndNsbca[1].mTextureResource) != 0;
}

BOOL Jugem::SetCurrentFunc(JugemFn newFunc, s32 funcArgument) {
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

void Jugem::AdvanceCurrentFunc(s32 funcArgument) {
    (this->*mCurrentFunc)(funcArgument);
}

BOOL Jugem::AdvanceFlyOff(s32 funcArgument) {
    s32 offsetToPlayer[2];
    if (mDefeatFlags & 2) {
        return TRUE;
    }
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mJugemCloudAndBodyNsbmdAndNsbca[1].StartAnimation(0, 0, 0x800, 0);
        mSpeedPerCall = 0x60;
        mTargetVelocity.x = 0x2000;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (step != -1) {
        SlotPlayer *player = FindFollowedPlayer(mFollowMode, &offsetToPlayer[0], &offsetToPlayer[1]);
        s8 playerSlot = player->mOwnerSlot;
        ApproachTargetVelocityX();
        AdvancePosByVelocity();
        Vector *slotDelta = &gSlotViewVelocity[playerSlot];
        mPos.x = mPos.x + slotDelta->x;
        mMainTileContact.RefreshTopContactFlags(0);
        ApproachTargetAngleByDivisorNoMin(
            &mRotation.mAngleY, ComputeAngleFromComponents(offsetToPlayer[0], -offsetToPlayer[1]), 0x10, 0x200);
        mJugemCloudAndBodyNsbmdAndNsbca[0].mFrameIndexCounter.AdvanceFrame();
        mJugemCloudAndBodyNsbmdAndNsbca[1].mFrameIndexCounter.AdvanceFrame();
        mJugemWaitNsbtp.AdvanceAnimationFrame();
    }
    return TRUE;
}

BOOL Jugem::AdvanceGrowIn(s32 funcArgument) {
    s32 offsetToPlayer[2];
    SlotPlayer *player = FindFollowedPlayer(mFollowMode, &offsetToPlayer[0], &offsetToPlayer[1]);
    s8 step = mCurrentFuncStep;
    s8 playerSlot = player->mOwnerSlot;
    if (step == 0) {
        mJugemCloudAndBodyNsbmdAndNsbca[1].StartAnimation(0, 0, 0x800, 0);
        mTargetReachedCount = 0;
        if (mPos.x > gViewLeft[playerSlot] + (gViewWidth[playerSlot] >> 1)) {
            mTargetVelocity.x = gJugemTargetVelocityX[1];
        } else {
            mTargetVelocity.x = gJugemTargetVelocityX[0];
        }
        mVelocity.x = -mTargetVelocity.x;
        mSpeedPerCall = 0x120;
        s32 startHorizontalScale = mScale.x;
        s32 startVerticalScale = mScale.y;
        mCollider.mParams.mOffsetX = ((s64) gJugemColliderParams.mOffsetX * startHorizontalScale + 0x800 >> 12);
        mCollider.mParams.mOffsetY = ((s64) gJugemColliderParams.mOffsetY * startVerticalScale + 0x800 >> 12);
        mCollider.mParams.mHalfWidth = ((s64) gJugemColliderParams.mHalfWidth * startHorizontalScale + 0x800 >> 12);
        mCollider.mParams.mHalfHeight = ((s64) gJugemColliderParams.mHalfHeight * startVerticalScale + 0x800 >> 12);
        mCollider.mParams.mCategoryMask = mCollider.mParams.mCategoryMask & ~0x93;
        StartSoundId(SE_EMY_JUGEM_APP, &mPos);
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (step != -1) {
        ApproachTargetVelocityX();
        AdvancePosByVelocity();
        Vector *slotDelta = &gSlotViewVelocity[playerSlot];
        mPos.x = mPos.x + slotDelta->x;
        if (mVelocity.x == mTargetVelocity.x) {
            if (mTargetReachedCount < 3) {
                mTargetReachedCount = mTargetReachedCount + 1;
            }
            if (mPos.x > gViewLeft[playerSlot] + (gViewWidth[playerSlot] >> 1)) {
                mTargetVelocity.x = gJugemTargetVelocityX[1];
            } else {
                mTargetVelocity.x = gJugemTargetVelocityX[0];
            }
            mSpeedPerCall = mSpeedPerCall - 0x60;
            if (mSpeedPerCall < 0x60) {
                mSpeedPerCall = 0x60;
            }
        }
        ApproachTargetAngleByDivisorNoMin(
            (&mRotation.mAngleY), ComputeAngleFromComponents(offsetToPlayer[0], -offsetToPlayer[1]), 0x10, 0x200);
        s32 nextScale = mScale.x + 0x20;
        if (nextScale > 0x1000) {
            nextScale = 0x1000;
            if (mTargetReachedCount == 3) {
                mScale.x = nextScale;
                mScale.y = nextScale;
                mScale.z = nextScale;
                s32 fullHorizontalScale = mScale.x;
                s32 fullVerticalScale = mScale.y;
                mCollider.mParams.mOffsetX = ((s64) gJugemColliderParams.mOffsetX * fullHorizontalScale + 0x800 >> 12);
                mCollider.mParams.mOffsetY = ((s64) gJugemColliderParams.mOffsetY * fullVerticalScale + 0x800 >> 12);
                mCollider.mParams.mHalfWidth =
                    (gJugemColliderParams.mHalfWidth * (s64) fullHorizontalScale + 0x800 >> 12);
                mCollider.mParams.mHalfHeight =
                    ((s64) gJugemColliderParams.mHalfHeight * fullVerticalScale + 0x800 >> 12);
                SetCurrentFunc(GetFollowPlayerAfterGrowIn(), 0);
                return TRUE;
            }
        } else if (nextScale > 0x800) {
            mCollider.mParams.mCategoryMask = mCollider.mParams.mCategoryMask | 0x93;
        }
        mScale.x = nextScale;
        mScale.y = nextScale;
        mScale.z = nextScale;
        s32 horizontalScale = mScale.x;
        s32 verticalScale = mScale.y;
        mCollider.mParams.mOffsetX = ((s64) gJugemColliderParams.mOffsetX * horizontalScale + 0x800 >> 12);
        mCollider.mParams.mOffsetY = ((s64) gJugemColliderParams.mOffsetY * verticalScale + 0x800 >> 12);
        mCollider.mParams.mHalfWidth = (gJugemColliderParams.mHalfWidth * (s64) horizontalScale + 0x800 >> 12);
        mCollider.mParams.mHalfHeight = ((s64) gJugemColliderParams.mHalfHeight * verticalScale + 0x800 >> 12);
        mJugemCloudAndBodyNsbmdAndNsbca[0].mFrameIndexCounter.AdvanceFrame();
        mJugemCloudAndBodyNsbmdAndNsbca[1].mFrameIndexCounter.AdvanceFrame();
        mJugemWaitNsbtp.AdvanceAnimationFrame();
    }
    return TRUE;
}

void Jugem::RefreshTargetVelocity(s32 slot) {
    SlotPlayer *player = GetObjectBySlot(slot);
    s32 viewCenter = ComputeViewCenterX(slot);
    s32 playerHorizontal = player->mPos.x;
    if (playerHorizontal <= viewCenter - 0x18000) {
        if (mPos.x > viewCenter + 0x18000) {
            mTargetVelocity.x = gJugemTargetVelocityX[1];
        } else {
            mTargetVelocity.x = gJugemTargetVelocityX[0];
        }
    } else if (playerHorizontal >= viewCenter + 0x18000) {
        if (mPos.x > viewCenter - 0x18000) {
            mTargetVelocity.x = gJugemTargetVelocityX[1];
        } else {
            mTargetVelocity.x = gJugemTargetVelocityX[0];
        }
    } else {
        if (mPos.x > viewCenter) {
            mTargetVelocity.x = gJugemTargetVelocityX[1];
        } else {
            mTargetVelocity.x = gJugemTargetVelocityX[0];
        }
    }
}

BOOL Jugem::AdvanceFollowPlayer(s32 funcArgument) {
    s32 offsetToPlayer[2];
    if (mDefeatFlags & 2) {
        return TRUE;
    }
    SlotPlayer *player = FindFollowedPlayer(mFollowMode, &offsetToPlayer[0], &offsetToPlayer[1]);
    s8 step = mCurrentFuncStep;
    s8 playerSlot = player->mOwnerSlot;
    if (step == 0) {
        mMainTileContact.SetBoundsFromObject(this, &gJugemFollowTileBounds, NULL, NULL, NULL);
        mJugemCloudAndBodyNsbmdAndNsbca[1].StartAnimation(0, 0, 0x800, 0);
        RefreshTargetVelocity(playerSlot);
        mSpeedPerCall = 0x60;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (step != -1) {
        ApproachTargetVelocityX();
        AdvancePosByVelocity();
        Vector *slotDelta = &gSlotViewVelocity[playerSlot];
        mPos.x = mPos.x + slotDelta->x;
        mMainTileContact.RefreshTopContactFlags(0);
        if (mVelocity.x == mTargetVelocity.x) {
            RefreshTargetVelocity(playerSlot);
        }
        ApproachTargetAngleByDivisorNoMin(
            &mRotation.mAngleY, ComputeAngleFromComponents(offsetToPlayer[0], -offsetToPlayer[1]), 0x10, 0x200);
        if ((mCreationParam & 0x10) && mUnk_2ca != 0) {
            SetCurrentFunc(GetFlyOffFromFollowPlayer(), 0);
            return TRUE;
        }
        if (mTimer != 0) {
            mTimer = mTimer - 1;
        } else {
            if (CountByRegisteredId(this, PROCESS_KIND_TOGEZO) < 4) {
                SetCurrentFunc(GetCreateAndThrowFromFollowPlayer(), 0);
                return TRUE;
            }
            mTimer = 0x8c;
        }
        mJugemCloudAndBodyNsbmdAndNsbca[0].mFrameIndexCounter.AdvanceFrame();
        mJugemCloudAndBodyNsbmdAndNsbca[1].mFrameIndexCounter.AdvanceFrame();
        mJugemWaitNsbtp.AdvanceAnimationFrame();
    }
    return TRUE;
}

void Jugem::SetThrownVelocity(ReactiveObject *togezo) {
    s32 offsetToPlayer;
    SlotPlayer *player = FindFollowedPlayer(mFollowMode, &offsetToPlayer, NULL);
    s32 velocityX = player->mVelocity.x >> 1;
    u8 isPlayerLeft = (offsetToPlayer & 0x80000000) >> 31;
    s32 distance = offsetToPlayer;
    if (distance < 0) {
        distance = -distance;
    }
    if (distance < 0x20) {
        if (isPlayerLeft != 0) {
            velocityX = velocityX - 0x200;
            if (velocityX < -0x2000) {
                velocityX = -0x2000;
            }
        } else {
            velocityX = velocityX + 0x200;
            if (velocityX > 0x2000) {
                velocityX = 0x2000;
            }
        }
    } else {
        if (isPlayerLeft != 0) {
            velocityX = velocityX - 0x800;
            if (velocityX < -0x2000) {
                velocityX = -0x2000;
            }
        } else {
            velocityX = velocityX + 0x800;
            if (velocityX > 0x2000) {
                velocityX = 0x2000;
            }
        }
    }
    togezo->mFacing = (velocityX & 0x80000000) >> 31;
    togezo->mVelocity.x = velocityX;
    togezo->mVelocity.y = 0x3000;
    togezo->mVelocity.z = 0;
}

BOOL Jugem::AdvanceCreateAndThrow(s32 funcArgument) {
    s32 offsetToPlayer[2];
    if (mDefeatFlags & 2) {
        return TRUE;
    }
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        Togezo *createdTogezo = (Togezo *) CreateWithMaskedParam(&mPos, ((mCreationParam & 1) << 4) | 1);
        if (createdTogezo != NULL) {
            createdTogezo->mFirstCarrierObjectId = mId;
            createdTogezo->mIsCarried = 1;
            mCarriedObjectId = createdTogezo->mId;
        }
        mJugemCloudAndBodyNsbmdAndNsbca[1].StartAnimation(1, 0x40000000, 0x800, 0);
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (step != -1) {
        SlotPlayer *player = FindFollowedPlayer(mFollowMode, &offsetToPlayer[0], &offsetToPlayer[1]);
        s32 playerSlot = player->mOwnerSlot;
        ApproachTargetVelocityX();
        AdvancePosByVelocity();
        Vector *slotDelta = &gSlotViewVelocity[playerSlot];
        mPos.x = mPos.x + slotDelta->x;
        mMainTileContact.RefreshTopContactFlags(0);
        if (mVelocity.x == mTargetVelocity.x) {
            RefreshTargetVelocity(playerSlot);
        }
        ApproachTargetAngleByDivisorNoMin(
            &mRotation.mAngleY, ComputeAngleFromComponents(offsetToPlayer[0], -offsetToPlayer[1]), 0x10, 0x200);
        if ((mCreationParam & 0x10) && mUnk_2ca != 0) {
            SetCurrentFunc(GetFlyOffFromCreateAndThrow(), 0);
            return TRUE;
        }
        if ((((u32) mJugemCloudAndBodyNsbmdAndNsbca[1].mFrameIndexCounter.mFramePosition << 4) >> 16) == 0x3b &&
            mCarriedObjectId != 0) {
            Togezo *thrownTogezo = (Togezo *) FindObjectById(mCarriedObjectId);
            if (thrownTogezo != NULL) {
                thrownTogezo->mIsCarried = 0;
                SetThrownVelocity(thrownTogezo);
            }
            mCarriedObjectId = 0;
        }
        if (mJugemCloudAndBodyNsbmdAndNsbca[1].mFrameIndexCounter.IsAtEnd() != 0) {
            SetCurrentFunc(GetFollowPlayerAfterThrow(), 0);
            return TRUE;
        }
        mJugemCloudAndBodyNsbmdAndNsbca[0].mFrameIndexCounter.AdvanceFrame();
        mJugemCloudAndBodyNsbmdAndNsbca[1].mFrameIndexCounter.AdvanceFrame();
        mJugemWaitNsbtp.AdvanceAnimationFrame();
    }
    return TRUE;
}

void Jugem::StartBodyFall() {
    mJugemCloudAndBodyNsbmdAndNsbca[1].StartAnimation(2, 0x40000000, 0x800, 0);
    mDefeatFlags = mDefeatFlags | 2;
    mBodyPos.x = mPos.x;
    mBodyPos.y = mPos.y;
    mBodyPos.z = mPos.z;
    mRotationAtBodyFall.mAngleX = mRotation.mAngleX;
    mRotationAtBodyFall.mAngleY = mRotation.mAngleY;
    mRotationAtBodyFall.mAngleZ = mRotation.mAngleZ;
    mBodyVelocityY = 0x1000;
    mCollider.RemoveFromColliderList();
}

static inline BOOL func_ov066_02176c28_inline(s32 value, s32 comparand) {
    if (value == comparand) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL func_ov066_02176c28_inlineB(JugemFn *valuePtr, JugemFn comparand) {
    return *valuePtr == comparand;
}

BOOL Jugem::UpdateCloudLifetime() {
    mLifetimeRemaining = mLifetimeRemaining - 0x5c;
    if (mLifetimeRemaining < 0x2280) {
        if (mBlinkFrames & 2) {
            mVisible = 1;
        } else {
            mVisible = 0;
        }
        mBlinkFrames = mBlinkFrames + 1;
        if (mLifetimeRemaining <= 0) {
            return TRUE;
        }
    }
    return FALSE;
}

BOOL Jugem::AdvanceEmptyCloud(s32 funcArgument) {
    s32 horizontalScale;
    s32 verticalScale;
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mFlags = mFlags | 0x120;
        mRiderSlot = -1;
        mTimer = 0x60;
        mFlags = mFlags | 0x80;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (step == -1) {
        mFlags = mFlags & ~0x80;
    } else {
        if (mLifetimeRemaining < 0x2280 && UpdateCloudLifetime() != 0) {
            RequestEndAndAdjustEntry(mDefeated);
            return TRUE;
        }
        if (mScale.x < 0x1000) {
            s32 nextScale = mScale.x + 0x40;
            if (nextScale > 0x1000) {
                nextScale = 0x1000;
            }
            mScale.x = nextScale;
            mScale.y = nextScale;
            mScale.z = nextScale;
            horizontalScale = mScale.x;
            verticalScale = mScale.y;
            horizontalScale = (s32) horizontalScale;
            mCollider.mParams.mOffsetX = ((s64) gJugemColliderParams.mOffsetX * horizontalScale + 0x800 >> 12);
            mCollider.mParams.mOffsetY = ((s64) gJugemColliderParams.mOffsetY * verticalScale + 0x800 >> 12);
            mCollider.mParams.mHalfWidth = ((s64) gJugemColliderParams.mHalfWidth * horizontalScale + 0x800 >> 12);
            mCollider.mParams.mHalfHeight = ((s64) gJugemColliderParams.mHalfHeight * verticalScale + 0x800 >> 12);
        }
        AdvancePosByVelocity();
        if (mTimer != 0) {
            mTimer = mTimer - 1;
        } else {
            ApproachTargetAngle((&mRotation.mAngleY), 0, 0xc0);
        }
        mJugemCloudAndBodyNsbmdAndNsbca[0].mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL Jugem::AdvanceCarryRider(s32 funcArgument) {
    s32 horizontalScale;
    s32 verticalScale;
    SlotPlayer *rider = GetObjectBySlot(mRiderSlot);
    TileContact *riderContact = &rider->mMainTileContact;
    rider->mUnk_780 = rider->mUnk_780 | 0x200000;
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        CreateEmitterAt(0xcb, &mPos);
        gIsAlternateFollowActive[rider->mOwnerSlot] = 1;
        Vector *riderPosStart = &rider->mPos;
        mPos.x = riderPosStart->x;
        mPos.y = riderPosStart->y;
        mPos.z = riderPosStart->z;
        Rotation *riderRotationStart = &rider->mRotation;
        mRotation.mAngleX = riderRotationStart->mAngleX;
        mRotation.mAngleY = riderRotationStart->mAngleY;
        mRotation.mAngleZ = riderRotationStart->mAngleZ;
        rider->mMoveSpeed = 0;
        mFacing = rider->mFacing;
        mVelocity.y = -0x1800;
        mFlags = mFlags | 0x80;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (step == -1) {
        mRiderSlot = -1;
        rider->mUnk_780 = rider->mUnk_780 & ~0x100000;
        rider->mRideId = 0;
        gIsAlternateFollowActive[rider->mOwnerSlot] = 0;
        mPos.z = 0x80000;
        mFlags = mFlags & ~0x80;
    } else {
        if (UpdateCloudLifetime() != 0) {
            mRiderSlot = -1;
            rider->mUnk_780 = rider->mUnk_780 & ~0x100000;
            rider->mRideId = 0;
            RequestEndAndAdjustEntry(mDefeated);
            return TRUE;
        }
        if (rider->mRideId != mId) {
            SetCurrentFunc(GetEmptyCloudFromCarryRider(), 0);
            return TRUE;
        }
        if (mScale.x < 0x1000) {
            s32 nextScale = mScale.x + 0x40;
            if (nextScale > 0x1000) {
                nextScale = 0x1000;
            }
            mScale.x = nextScale;
            mScale.y = nextScale;
            mScale.z = nextScale;
            horizontalScale = mScale.x;
            verticalScale = mScale.y;
            horizontalScale = (s32) horizontalScale;
            mCollider.mParams.mOffsetX = ((s64) gJugemColliderParams.mOffsetX * horizontalScale + 0x800 >> 12);
            mCollider.mParams.mOffsetY = ((s64) gJugemColliderParams.mOffsetY * verticalScale + 0x800 >> 12);
            mCollider.mParams.mHalfWidth = ((s64) gJugemColliderParams.mHalfWidth * horizontalScale + 0x800 >> 12);
            mCollider.mParams.mHalfHeight = ((s64) gJugemColliderParams.mHalfHeight * verticalScale + 0x800 >> 12);
        }
        if (riderContact->mContactFlags & TILE_CONTACT_TOP_MASK) {
            if (func_ov066_02177260_inline(rider->mPower, SLOT_PLAYER_STATE_POWER_GIANT) != 0) {
                SetCurrentFunc(GetEmptyCloudAfterCarry(), 0);
                return TRUE;
            }
            if (mVelocity.y < 0) {
                mVelocity.y = 0;
                if (riderContact->GetBestTileType() != 0x3000) {
                    mPos.y = rider->mPos.y;
                } else {
                    mPos.y = -((-rider->mPos.y) & -0x10000);
                }
            }
        }
        if (rider->mContactFlags & SLOT_PLAYER_STATE_CONTACT_X_BLOCKED_MASK) {
            mVelocity.x = 0;
            mPos.x = rider->mPos.x;
        }
        if (rider->mContactFlags & SLOT_PLAYER_STATE_CONTACT_FLAG_POSITIVE_Y_BLOCKED) {
            mVelocity.y = 0;
            mPos.y = rider->mPos.y;
        }
        if (rider->mDownBits != 0) {
            if (func_ov066_02177260_inline(rider->mPower, SLOT_PLAYER_STATE_POWER_GIANT) != 0) {
                mVerticalAcceleration = -0x100;
                mVerticalTarget = -0x1300;
            } else if (rider->IsUpKeyDown() != 0) {
                mVerticalAcceleration = -0x100;
                mVerticalTarget = 0xd00;
            } else if (rider->IsDownKeyDown() != 0) {
                mVerticalAcceleration = -0x100;
                mVerticalTarget = -0x1300;
            } else {
                mVerticalAcceleration = -0x80;
                mVerticalTarget = -0x300;
            }
            if (((ReactiveObject *) rider)->IsLeftKeyDown() != 0) {
                mFacing = FACING_LEFT;
                mSpeedPerCall = 0x100;
                mTargetVelocity.x = -0x1000;
            } else if (((ReactiveObject *) rider)->IsRightKeyDown() == 0) {
                mSpeedPerCall = 0x80;
                mTargetVelocity.x = 0;
            } else {
                mFacing = FACING_RIGHT;
                mSpeedPerCall = 0x100;
                mTargetVelocity.x = 0x1000;
            }
        } else {
            mSpeedPerCall = 0x80;
            mVerticalAcceleration = -0x80;
            mTargetVelocity.x = 0;
            mVerticalTarget = -0x300;
        }
        if (mFacing == FACING_LEFT) {
            mRotation.mAngleY = mRotation.mAngleY - 0x200;
            if (mRotation.mAngleY < -0x2000) {
                mRotation.mAngleY = -0x2000;
            }
        } else {
            mRotation.mAngleY = mRotation.mAngleY + 0x200;
            if (mRotation.mAngleY > 0x2000) {
                mRotation.mAngleY = 0x2000;
            }
        }
        ApproachTargetVelocityX();
        ApproachTargetVelocityY();
        AdvancePosByVelocity();
        s32 viewLeft = gViewLeft[mRiderSlot];
        if (viewLeft > mPos.x) {
            mPos.x = viewLeft;
            if (mVelocity.x < 0) {
                mVelocity.x = 0;
            }
        } else {
            s32 viewRight = viewLeft + gViewWidth[mRiderSlot];
            if (viewRight < mPos.x) {
                mPos.x = viewRight;
                if (mVelocity.x > 0) {
                    mVelocity.x = 0;
                }
            }
        }
        s32 horizontalLimit = gHorizontalLimit;
        if (horizontalLimit != 0 && mPos.x > horizontalLimit) {
            mPos.x = horizontalLimit;
            if (mVelocity.x > 0) {
                mVelocity.x = 0;
            }
        }
        s32 slot = mRiderSlot;
        if (-gViewTop[slot] < mPos.y + 0x10000) {
            mPos.y = -0x10000 - gSlotTopBounds[slot];
            if (mVelocity.y > 0) {
                mVelocity.y = 0;
            }
        }
        Vector *riderPosEnd = &rider->mPos;
        riderPosEnd->x = mPos.x;
        riderPosEnd->y = mPos.y;
        riderPosEnd->z = mPos.z;
        Rotation *riderRotationEnd = &rider->mRotation;
        riderRotationEnd->mAngleX = mRotation.mAngleX;
        riderRotationEnd->mAngleY = mRotation.mAngleY;
        riderRotationEnd->mAngleZ = mRotation.mAngleZ;
        rider->mFacing = mFacing;
        mJugemCloudAndBodyNsbmdAndNsbca[0].mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

s32 Jugem::TryInitOnCreate() {
    s32 offsetToPlayer[2];
    if (TryCreateFittedHeap(0xc0, gProcessHeap) == 0) {
        return FALSE;
    }
    mFollowMode = (mCreationParam & 0x3000) >> 12;
    SlotPlayer *player = FindFollowedPlayer(mFollowMode, &offsetToPlayer[0], NULL);
    mPos.z = 0x80000;
    mCenterOffset.x = 0;
    mCenterOffset.y = 0x8000;
    mCenterOffset.z = 0;
    mVelocity.x = 0;
    mVelocity.y = 0;
    mVelocity.z = 0;
    mScoreKind = 1;
    mLifetimeRemaining = 0x1e000;
    mBlinkFrames = 0;
    mColliderParams = *&gJugemColliderParams;
    mCollider.SetupCollider(this, &mColliderParams, 0);
    mCollider.AddToColliderList();
    if (mCreationParam & 0x100) {
        s32 slot = player->mOwnerSlot;
        mPos.x = gViewLeft[slot] + MUL_FIXED12_ROUNDED(gZoom[slot], 0x80000);
        mFacing = FACING_RIGHT;
        mScale.x = 1;
        mScale.y = 1;
        mScale.z = 1;
        mRotation.mAngleY = 0;
        SetCurrentFunc(GetInitialGrowInFunc(), 0);
    } else {
        mFacing = (offsetToPlayer[0] & 0x80000000) >> 31;
        mScale.x = 0x1000;
        mScale.y = 0x1000;
        mScale.z = 0x1000;
        mRotation.mAngleY = gJugemFacingAngleY[mFacing];
        SetCurrentFunc(GetInitialFollowPlayerFunc(), 0);
    }
    return TRUE;
}

BOOL Jugem::AdvanceNormalState() {
    AdvanceCurrentFunc(0);
    if (mDefeatFlags & 2) {
        mBodyVelocityY = mBodyVelocityY - 0x300;
        if (mBodyVelocityY < -0x4000) {
            mBodyVelocityY = -0x4000;
        }
        mBodyPos.y = mBodyPos.y + mBodyVelocityY;
        mJugemCloudAndBodyNsbmdAndNsbca[1].mFrameIndexCounter.AdvanceFrame();
        if (mDefeatFlags & 1) {
            mPos.x = mBodyPos.x;
            mPos.y = mBodyPos.y;
            mPos.z = mBodyPos.z;
        }
    }
    if (HideBodyAndIsEveryPartOutside() != 0) {
        RequestEndAndAdjustEntry(mDefeated);
    }
    return TRUE;
}

void Jugem::ResolveContactWithPlayer(Collider *collider, ReactiveObject *otherObject) {
    SlotPlayer *player = (SlotPlayer *) otherObject;
    if (func_ov066_02176c28_inline(player->mKind, 6)) {
        mSlotContactBlockRemaining[player->mOwnerSlot] = 0x20;
        return;
    }
    if (func_ov066_02176c28_inline(player->mPower, SLOT_PLAYER_STATE_POWER_GIANT)) {
        if (mScale.x < 0x1000) {
            return;
        }
        mOwnerSlot = player->mOwnerSlot;
        mContactSide = IsLeftOfOther(otherObject);
        ReactiveObject::ReactToPowerThreeContact();
        return;
    }
    if (func_ov066_02176c28_inlineB(&mCurrentFunc, GetEmptyCloudForContactCheck())) {
        mSlotContactBlockRemaining[player->mOwnerSlot] = 0;
        if (mPos.y + 0x2000 < player->mPos.y) {
            return;
        }
        if (player->mVelocity.y >= 0) {
            return;
        }
        if (player->mContactFlags & 1) {
            return;
        }
        if (player->IsFreeOfPinnedStates() == 0) {
            return;
        }
        if (player->mRideId != 0) {
            return;
        }
        player->mRideId = mId;
        player->mUnk_780 = player->mUnk_780 | 0x100000;
        mRiderSlot = player->mOwnerSlot;
        SetCurrentFunc(GetCarryRiderOnContact(), 0);
        return;
    }
    if (func_ov066_02176c28_inlineB(&mCurrentFunc, GetGrowInForContactCheck())) {
        if (player->mContactFlags & 1) {
            return;
        }
        if (mScale.x <= 0x800) {
            return;
        }
        s32 contactKind = ResolveStompContact(collider, 0x480, 1, 0);
        if (contactKind == 0) {
            return;
        }
        if (contactKind != 1) {
            return;
        }
        if (mDefeatFlags & 2) {
            return;
        }
        mOwnerSlot = player->mOwnerSlot;
        mPendingReactions = mPendingReactions | REACTIVE_OBJECT_REACTION_STOMP;
        return;
    }
    if (func_ov066_02176c28_inlineB(&mCurrentFunc, GetCarryRiderForContactCheck())) {
        return;
    }
    s32 contactKind = ResolveStompContact(collider, 0x480, 1, 0);
    if (contactKind != 0) {
        if (contactKind != 1) {
            return;
        }
        if (mDefeatFlags & 2) {
            return;
        }
        mOwnerSlot = player->mOwnerSlot;
        mPendingReactions = mPendingReactions | REACTIVE_OBJECT_REACTION_STOMP;
    } else {
        if (GetBlueShellSlideKind(otherObject) == 1) {
            return;
        }
        player->TryTakeDamage(this, 0, 0x4000, 0);
    }
}

s32 Jugem::DrawObject() {
    Vector drawPos;
    Rotation drawAngles;
    RefreshDrawScale();
    if ((mHiddenPartFlags & 1) == 0) {
        drawPos.x = mPos.x;
        drawPos.y = mPos.y;
        drawPos.z = mPos.z;
        drawAngles.mAngleX = mRotation.mAngleX;
        drawAngles.mAngleY = mRotation.mAngleY;
        drawAngles.mAngleZ = mRotation.mAngleZ;
        WriteTranslationMatrix(&gScratchMatrix, drawPos.x, drawPos.y, drawPos.z);
        ConcatRotationMatrixZ(&gScratchMatrix, drawAngles.mAngleZ);
        ConcatRotationMatrixY(&gScratchMatrix, drawAngles.mAngleY);
        ConcatRotationMatrixX(&gScratchMatrix, drawAngles.mAngleX);
        mJugemCloudAndBodyNsbmdAndNsbca[0].mDrawMatrix = gScratchMatrix;
        if (mOutsideViewFlags & 1) {
            mJugemCloudAndBodyNsbmdAndNsbca[0].mRenderObject.mFlag =
                mJugemCloudAndBodyNsbmdAndNsbca[0].mRenderObject.mFlag | 4;
        } else {
            mJugemCloudAndBodyNsbmdAndNsbca[0].mRenderObject.mFlag =
                mJugemCloudAndBodyNsbmdAndNsbca[0].mRenderObject.mFlag & ~4;
        }
        mJugemCloudAndBodyNsbmdAndNsbca[0].DrawWithScale(&mDrawScale);
    }
    if ((mHiddenPartFlags & 2) == 0) {
        if (mDefeatFlags & 2) {
            drawPos.x = mBodyPos.x;
            drawPos.y = mBodyPos.y;
            drawPos.z = mBodyPos.z;
        } else {
            drawPos.x = mPos.x;
            drawPos.y = mPos.y;
            drawPos.z = mPos.z;
        }
        drawAngles.mAngleX = mRotation.mAngleX;
        drawAngles.mAngleY = mRotation.mAngleY;
        drawAngles.mAngleZ = mRotation.mAngleZ;
        WriteTranslationMatrix(&gScratchMatrix, drawPos.x, drawPos.y, drawPos.z);
        ConcatRotationMatrixZ(&gScratchMatrix, drawAngles.mAngleZ);
        ConcatRotationMatrixY(&gScratchMatrix, drawAngles.mAngleY);
        ConcatRotationMatrixX(&gScratchMatrix, drawAngles.mAngleX);
        mJugemCloudAndBodyNsbmdAndNsbca[1].mDrawMatrix = gScratchMatrix;
        if (mOutsideViewFlags & 2) {
            mJugemCloudAndBodyNsbmdAndNsbca[1].mRenderObject.mFlag =
                mJugemCloudAndBodyNsbmdAndNsbca[1].mRenderObject.mFlag | 4;
        } else {
            mJugemCloudAndBodyNsbmdAndNsbca[1].mRenderObject.mFlag =
                mJugemCloudAndBodyNsbmdAndNsbca[1].mRenderObject.mFlag & ~4;
        }
        mJugemCloudAndBodyNsbmdAndNsbca[1].DrawWithScale(&mDrawScale);
        mJugemCloudAndBodyNsbmdAndNsbca[1].TryGetNodePosition(4, &mThrowNodePos);
    }
    return TRUE;
}

SlotPlayer *Jugem::FindFollowedPlayer(s32 followMode, s32 *horizontalOffset, s32 *verticalOffset) {
    switch (followMode) {
        case 0:
        case 1: {
            SlotPlayer *player = GetObjectBySlot(followMode);
            Vector *playerPos = &player->mPos;
            Vector *playerCenterOffset = &player->mCenterOffset;
            if (horizontalOffset != NULL) {
                *horizontalOffset = playerPos->x + playerCenterOffset->x - (mPos.x + mCenterOffset.x);
                *horizontalOffset = *horizontalOffset >> 12;
            }
            if (verticalOffset != NULL) {
                *verticalOffset = playerPos->y + playerCenterOffset->y - (mPos.y + mCenterOffset.y);
                *verticalOffset = *verticalOffset >> 12;
            }
            return player;
        }
        case JUGEM_FOLLOW_MODE_NEAREST_SLOT:
            break;
    }
    return FindNearestSlotObject(horizontalOffset, verticalOffset);
}

void Jugem::NotifyEndRequested() {}

s32 Jugem::Release() {
    if (mCreationParam & 0x10) {
        ReactiveObject *creator = (ReactiveObject *) FindObjectById(mCreatorObjectId);
        if (creator != NULL) {
            creator->mFirstTimer = 0xff;
        }
    }
    if (mCarriedObjectId != 0) {
        ReactiveObject *carriedTogezo = (ReactiveObject *) FindObjectById(mCarriedObjectId);
        if (carriedTogezo != NULL) {
            carriedTogezo->RequestEndAndAdjustEntry(0);
        }
    }
    if (mRiderSlot != -1) {
        SlotPlayer *rider = GetObjectBySlot(mRiderSlot);
        mRiderSlot = -1;
        rider->mUnk_780 = rider->mUnk_780 & ~0x100000;
        rider->mRideId = 0;
        gIsAlternateFollowActive[rider->mOwnerSlot] = 0;
    }
    return TRUE;
}

s32 Jugem::ReactToHazard() {
    StartSoundId(SE_EMY_KAME_KERU, &mPos);
    mFacing = mHazardSide;
    StartBodyFall();
    mDefeated = 1;
    mHiddenPartFlags = mHiddenPartFlags | 1;
    mDefeatFlags = mDefeatFlags | 1;
    CreateEmitterAt(0xca, &mPos);
}

void Jugem::ReactToStomp() {
    StartBodyFall();
    mDefeated = 1;
    mHiddenPartFlags = mHiddenPartFlags | 1;
    mDefeatFlags = mDefeatFlags | 1;
    CreateEmitterAt(0xca, &mPos);
}

void Jugem::ReactToEnemyContact() {
    StartBodyFall();
    mColliderParams = gJugemDefeatedColliderParams;
    mCollider.SetupCollider(this, &mColliderParams, 0);
    mCollider.AddToColliderList();
    mVelocity.x = 0;
    mVelocity.y = 0;
    mVelocity.z = 0;
    SetCurrentFunc(GetEmptyCloudOnEnemyContact(), 0);
}

void Jugem::ReactToProjectile() {
    CreateCoinAtCenter();
    AddScoreAtOffsetUnlessTwoSlots(4, 0, 0x18000, mOwnerSlot);
    StartSoundId(SE_EMY_KAME_KERU, &mPos);
    StartBodyFall();
    mColliderParams = gJugemDefeatedColliderParams;
    mCollider.SetupCollider(this, &mColliderParams, 0);
    mCollider.AddToColliderList();
    mVelocity.x = 0;
    mVelocity.y = 0;
    mVelocity.z = 0;
    SetCurrentFunc(GetEmptyCloudOnProjectile(), 0);
}

void Jugem::ReactToPlayerAttack() {
    SlotPlayer *player = GetObjectBySlot(mOwnerSlot);
    if (player->mAttackChainCount < SLOT_PLAYER_STATE_ATTACK_CHAIN_COUNT_INCREMENT_LIMIT) {
        player->mAttackChainCount = player->mAttackChainCount + 1;
    }
    if (player->mAttackChainCount > SLOT_PLAYER_STATE_ATTACK_CHAIN_COUNT_CLAMP) {
        player->mAttackChainCount = SLOT_PLAYER_STATE_ATTACK_CHAIN_COUNT_CLAMP;
    }
    s32 chainCount = player->mAttackChainCount;
    AddScoreAtOffset(chainCount, 0, 0x18000, mOwnerSlot);
    if ((u32) chainCount < 8) {
        StartSoundId(chainCount + 0x70, &mPos);
    } else {
        StartSoundId(SE_EMY_KAME_HIT_7, &mPos);
    }
    StartBodyFall();
    mColliderParams = gJugemDefeatedColliderParams;
    mCollider.SetupCollider(this, &mColliderParams, 0);
    mCollider.AddToColliderList();
    mVelocity.x = 0;
    mVelocity.y = 0;
    mVelocity.z = 0;
    SetCurrentFunc(GetEmptyCloudOnPlayerAttack(), 0);
}

void Jugem::ReactToBlueShellSlide() {
    GetObjectBySlot(mOwnerSlot);
    AddScoreAtOffsetUnlessTwoSlots(4, 0, 0x18000, mOwnerSlot);
    StartSoundId(SE_EMY_KAME_KERU, &mPos);
    StartBodyFall();
    mColliderParams = gJugemDefeatedColliderParams;
    mCollider.SetupCollider(this, &mColliderParams, 0);
    mCollider.AddToColliderList();
    mVelocity.x = 0;
    mVelocity.y = 0;
    mVelocity.z = 0;
    SetCurrentFunc(GetEmptyCloudOnBlueShellSlide(), 0);
}

BOOL Jugem::IsOutsideView() {
    BoundsRect partBounds;
    Vector bodyPos;
    mOutsideViewFlags = 0;
    if ((mHiddenPartFlags & 1) == 0) {
        partBounds.mOffsetX = gJugemPartBounds[0].mOffsetX;
        partBounds.mOffsetY = gJugemPartBounds[0].mOffsetY;
        partBounds.mHalfWidth = gJugemPartBounds[0].mHalfWidth;
        partBounds.mHalfHeight = gJugemPartBounds[0].mHalfHeight;
        if (IsBoundsOutsideView(&mPos, &partBounds, gCurrentSlot) != 0) {
            mOutsideViewFlags = mOutsideViewFlags | 1;
        }
    }
    if ((mHiddenPartFlags & 2) == 0) {
        partBounds.mOffsetX = gJugemPartBounds[1].mOffsetX;
        partBounds.mOffsetY = gJugemPartBounds[1].mOffsetY;
        partBounds.mHalfWidth = gJugemPartBounds[1].mHalfWidth;
        partBounds.mHalfHeight = gJugemPartBounds[1].mHalfHeight;
        if (mDefeatFlags & 2) {
            bodyPos.x = mBodyPos.x;
            bodyPos.y = mBodyPos.y;
            bodyPos.z = mBodyPos.z;
        } else {
            bodyPos.x = mPos.x;
            bodyPos.y = mPos.y;
            bodyPos.z = mPos.z;
        }
        if (IsBoundsOutsideView(&bodyPos, &partBounds, gCurrentSlot) != 0) {
            mOutsideViewFlags = mOutsideViewFlags | 2;
        }
    }
    return FALSE;
}

BOOL Jugem::HideBodyAndIsEveryPartOutside() {
    if (gCourseSetupFlags & 2) {
        return FALSE;
    }
    BoundsRect partBounds;
    Vector bodyPos;
    partBounds.mOffsetX = gJugemPartBounds[0].mOffsetX;
    partBounds.mOffsetY = gJugemPartBounds[0].mOffsetY;
    partBounds.mHalfWidth = gJugemPartBounds[0].mHalfWidth;
    partBounds.mHalfHeight = gJugemPartBounds[0].mHalfHeight;
    u8 outsideCount = 0;
    if (IsBoundsOutsideEverySlotView(&mPos, &partBounds, mContainingRectId) != 0 ||
        IsBoundsOutsideRectById(&mPos, &partBounds, mContainingRectId) != 0) {
        outsideCount++;
    }
    partBounds.mOffsetX = gJugemPartBounds[1].mOffsetX;
    partBounds.mOffsetY = gJugemPartBounds[1].mOffsetY;
    partBounds.mHalfWidth = gJugemPartBounds[1].mHalfWidth;
    partBounds.mHalfHeight = gJugemPartBounds[1].mHalfHeight;
    if (mDefeatFlags & 2) {
        bodyPos.x = mBodyPos.x;
        bodyPos.y = mBodyPos.y;
        bodyPos.z = mBodyPos.z;
    } else {
        bodyPos.x = mPos.x;
        bodyPos.y = mPos.y;
        bodyPos.z = mPos.z;
    }
    if (IsBoundsOutsideEverySlotView(&bodyPos, &partBounds, mContainingRectId) != 0 ||
        IsBoundsOutsideRectById(&bodyPos, &partBounds, mContainingRectId) != 0) {
        if (mDefeatFlags & 2) {
            mHiddenPartFlags = mHiddenPartFlags | 2;
        }
        outsideCount = outsideCount + 1;
    }
    if (outsideCount == 2) {
        return TRUE;
    }
    return FALSE;
}

const s16 gJugemFacingAngleY[2] = {0x4000, -0x4000};
const s32 gJugemTargetVelocityX[2] = {0x2000, -0x2000};
const TileBoundsRecord gJugemFollowTileBounds = {0x80000000, 0, 0};
const ColliderParams gJugemColliderParams = {0, 0x8000, 0x8000, 0x8000, 4,
                                             0, 0x93,   0xffde, 0,      ResolveEnemyOrPlayerContact};
const ColliderParams gJugemDefeatedColliderParams = {0, 0, 0xc000, 0xc000, 5, 0, 3, 0, 0, ResolveEnemyOrPlayerContact};
const BoundsRect gJugemPartBounds[2] = {{0, 0, 0x10000, 0x10000}, {0, 0x8000, 0x10000, 0x10000}};
ProcessKindRecord gJugemRecord = {{CreateJugem, 0x27, 0x35}, LoadJugemAndTogezoFiles};
