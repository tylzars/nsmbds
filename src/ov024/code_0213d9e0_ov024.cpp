#include "ov024/code_0213bf00_ov024.h"
#include "main/code_020119e8.h"
#include "ov010/code_02108bec.h"
#include "ov024/code_0213d9e0_ov024.h"
#include "ov024/code_0213e58c_ov024.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02009560.h"
#include "main/code_02022a50.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

inline ModelObject::~ModelObject() {}

Process *CreateDossun(void) {
    return new Dossun;
}

Process *CreateDossunBig(void) {
    return new DossunBig;
}

BOOL LoadDossunFiles(void) {
    AcquireHeapFileInActiveSlots(FILE_ENEMY_DOSSUN_NSBMD, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_DOSSUN_NSBTP, 0);
    return TRUE;
}

BOOL Dossun::SetCurrentFunc(Unk0213f6f0Fn *newFuncEntry) {
    if (mCurrentFuncEntry != newFuncEntry) {
        if (mCurrentFuncEntry != 0) {
            mCurrentFuncStep = -1;
            (this->*(*mCurrentFuncEntry))();
        }
        mCurrentFuncEntry = newFuncEntry;
        mCurrentFuncStep = 0;
        (this->*(*mCurrentFuncEntry))();
    }
    return TRUE;
}

void Dossun::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&gDossunDefaultFuncEntry);
    }
    (this->*(*mCurrentFuncEntry))();
}

void Dossun::ReactToPowerThreeContact() {
    ReactiveObject::ReactToPowerThreeContact();
    mRotation.mAngleY = 0;
}

void Dossun::func_v47() {
    ReactiveObject::func_v47();
    mRotation.mAngleY = 0;
}

void Dossun::ReactToPlayerAttack() {
    ReactiveObject::ReactToPlayerAttack();
    mRotation.mAngleY = 0;
}

void Dossun::ReactToBlueShellSlide() {
    ReactiveObject::ReactToBlueShellSlide();
    mRotation.mAngleY = 0;
}

s32 Dossun::ReactToHazard() {
    ReactiveObject::ReactToHazard();
    AddScoreAtOffsetUnlessTwoSlots(1, 0, 0x18000, mOwnerSlot);
    mRotation.mAngleY = 0;
    return 0;
}

BOOL Dossun::AdvanceDefeatedFlightState() {
    mRotation.mAngleY = 0;
    AdvanceVelocityY();
    AdvancePosByVelocity();
    RequestEndIfOutOfBounds((u32) ((mFlags & REACTIVE_OBJECT_FLAG_NO_END_OUT_OF_BOUNDS) << 15) >> 16);
    return TRUE;
}

BOOL Dossun::AdvanceSoundStartedFlightState() {
    mRotation.mAngleY = 0;
    AdvancePosByVelocity();
    AdvanceVelocityY();
    RequestEndIfOutOfBounds((u32) ((mFlags & REACTIVE_OBJECT_FLAG_NO_END_OUT_OF_BOUNDS) << 15) >> 16);
    return TRUE;
}

BOOL Dossun::AdvanceUntilPlayerNear() {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mWaitTimer = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
        if (mIsBig != 0) {
            mTopBounds.mFlags = 0x16002001;
        }
    } else if (step != -1) {
        u8 timer = mWaitTimer;
        if (timer != 0) {
            mWaitTimer = timer - 1;
        } else if (IsPlayerWithinXYDistance(gNearDistanceXByIsBig[mIsBig], 0x100000) != 0) {
            SetCurrentFunc(&gDossunTextureAnimationFuncEntry);
            mVelocity.y = 0;
        }
    }
    return TRUE;
}

BOOL Dossun::AdvanceTextureAnimationState() {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
        mDossunNsbtp.StartAnimation(0, 0x40000000, 0x800, 0);
    } else if (step != -1) {
        if (mDossunNsbtp.mFrameCounter.IsAtEnd() != 0) {
            SetCurrentFunc(&gDossunDrawOffsetFuncEntry);
        }
        mDossunNsbtp.AdvanceAnimationFrame();
    }
    return TRUE;
}

BOOL Dossun::AdvanceDrawOffsetState() {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
        mDrawOffsetTimer = 8;
        mDrawOffsetIndex = 0;
    } else if (step != -1) {
        if (mDrawOffsetTimer != 0) {
            mDrawOffsetTimer = mDrawOffsetTimer - 1;
            if (mDrawOffsetTimer & 2) {
                mDrawOffsetIndex = mDrawOffsetIndex ^ 1;
                mDrawOffset.mX = gDrawOffsetXByIndex[mDrawOffsetIndex];
            }
        } else {
            mDrawOffset.mX = 0;
            SetCurrentFunc(&gDossunFallFuncEntry);
        }
    }
    return TRUE;
}

void Dossun::CreateEmittersAtPosition() {
    if (mIsBig == 0) {
        CreateEmitterAt(0x1c, &mPos);
        CreateEmitterAt(0x1d, &mPos);
    } else {
        CreateEmitterAt(0x1e, &mPos);
        CreateEmitterAt(0x1f, &mPos);
        CreateEmitterAt(0x20, &mPos);
    }
}

BOOL Dossun::AdvanceFallState() {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
        mVelocity.y = 0;
    } else if (step != -1) {
        AdvanceVelocityY();
        AdvancePosByVelocity();
        u32 topContactBits = mMainTileContact.RefreshTopContactWithLine();
        if (topContactBits != 0) {
            if (mUnk_4e8 != 0) {
                if (topContactBits & TILE_CONTACT_FLAG_LINE_FOUND) {
                    mVelocity.y = 0;
                }
            }
            if (topContactBits & 0x10000000) {
                mTopBounds.mFlags = 1;
                mVelocity.y = 0;
                StartShakeOnMatchingSlots(3, mContainingRectId);
                CreateEmittersAtPosition();
                mMainTileContact.ResetResult();
            } else {
                SetCurrentFunc(&gDossunLandedFuncEntry);
                mWaitTimer = 0x40;
                mVelocity.y = 0;
                if (StartSoundId(SE_EMY_BATTAN_FALLDOWN, &mPos) != 0) {
                    StartShakeOnMatchingSlots(3, mContainingRectId);
                    CreateEmittersAtPosition();
                }
            }
        }
    }
    return TRUE;
}

BOOL Dossun::AdvanceLandedState() {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
    } else if (step != -1) {
        u8 timer = mWaitTimer;
        if (timer != 0) {
            mWaitTimer = timer - 1;
            if (mWaitTimer == 0x20) {
                mDossunNsbtp.mFrameCounter.mSpeedPerCall = -0x800;
            }
        } else {
            SetCurrentFunc(&gDossunRiseFuncEntry);
        }
        mDossunNsbtp.AdvanceAnimationFrame();
    }
    return TRUE;
}

BOOL Dossun::AdvanceRiseState() {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
        mMainTileContact.ResetResult();
    } else if (step != -1) {
        mVelocity.y = 0xe00;
        AdvancePosByVelocity();
        if (mMainTileContact.RefreshContactFlags(0) != 0) {
            SetCurrentFunc(&gDossunDefaultFuncEntry);
            mWaitTimer = 12;
        }
    }
    return TRUE;
}

s32 Dossun::TryCreateModelsOrLocateTexture() {
    NNSG3dResFileHeader *modelFileData = FindSlotFileData(FILE_ENEMY_DOSSUN_NSBMD);
    if (mModel.InitModelRenderObject(modelFileData, 0, 0) == 0) {
        return FALSE;
    }
    void *nsbtpFileData = FindSlotFileData(FILE_ENEMY_DOSSUN_NSBTP);
    if (mDossunNsbtp.InitAnimationObjectAndCounter(&mModel.mRenderObject, nsbtpFileData, 0, mModel.mTextureResource) !=
        0) {
        return TRUE;
    }
    return FALSE;
}

s32 Dossun::TryInitOnCreate() {
    if (TryCreateFittedHeap(0x60, gProcessHeap) == 0) {
        return FALSE;
    }
    mPos.y = mPos.y - 0x4000;
    mIsBig = 0;
    mUnk_4e8 = mCreationParam & 0xf;
    if (mKindNumber == PROCESS_KIND_DOSSUN) {
        mCollider.SetupCollider(this, &gDossunColliderParams, 0);
        mMainTileContact.SetBoundsFromObject(this, &gDossunTopBounds, &gDossunUndersideBounds, 0, 0);
        mScale.x = 0xb33;
        mScale.y = 0xb33;
        mScale.z = 0xb33;
        mCenterOffset.x = 0;
        mCenterOffset.y = 0x12000;
        mCenterOffset.z = 0;
        mEndBoundsSize.mX = 0x20;
        mEndBoundsSize.mY = 0x40;
        mBoundsOffset.mX = 0;
        mBoundsOffset.mY = 0;
        mViewBoundsSize.mX = 0x20;
        mViewBoundsSize.mY = 0x40;
    } else {
        mIsBig = 1;
        mTopBounds.mFlags = 0x16002001;
        mTopBounds.mFirst = -0x1f000;
        mTopBounds.mSecond = 0x1f000;
        mUnk_4dc = 0x1000;
        mCollider.SetupCollider(this, &gDossunBigColliderParams, 0);
        mMainTileContact.SetBoundsFromObject(this, &mTopBounds, &gDossunBigUndersideBounds, 0, 0);
        mScale.x = 0x1666;
        mScale.y = 0x1666;
        mScale.z = 0x1666;
        mCenterOffset.x = 0;
        mCenterOffset.y = 0x24000;
        mCenterOffset.z = 0;
    }
    mCollider.AddToColliderList();
    mAlpha = 0xff;
    mUnk_49c = 0;
    mRotationOffset.mX = 0;
    mRotationOffset.mY = 0;
    mDrawOffset.mX = 0;
    mDrawOffset.mY = 0;
    mTargetVelocity.x = 0;
    mTargetVelocity.y = -0x8000;
    mTargetVelocity.z = 0;
    mVerticalAcceleration = -0x400;
    SetCurrentFunc(&gDossunDefaultFuncEntry);
    return TRUE;
}

BOOL Dossun::AdvanceNormalState() {
    AdvanceCurrentFuncOrDefault();
    RequestEndIfOutOfBounds(0);
    return TRUE;
}

const ColliderParams gDossunBigColliderParams = {0, 0x23000, 0x18000, 0x1d000, 4,
                                                 0, 0x83,    4,       0,       ResolveEnemyOrPlayerContact};
Unk0213f6f0Fn gDossunDefaultFuncEntry;
Unk0213f6f0Fn gDossunRiseFuncEntry;
Unk0213f6f0Fn gDossunTextureAnimationFuncEntry;
Unk0213f6f0Fn gDossunFallFuncEntry;
const s32 gNearDistanceXByIsBig[2] = {0x30000, 0x50000};
const TileBoundsRecord gDossunUndersideBounds = {1, -0xf000, 0xf000, {0x24000}};
ProcessKindRecord gDossunBigRecord = {{CreateDossunBig, 0x26, 0x34}, LoadDossunFiles};
const ColliderParams gDossunColliderParams = {0, 0x12000, 0xd000, 0xf000, 4,
                                              0, 0x83,    4,      0,      ResolveEnemyOrPlayerContact};
const TileBoundsRecord gDossunBigUndersideBounds = {1, -0x1f000, 0x1f000, {0x48000}};
Unk0213f6f0Fn gDossunLandedFuncEntry;

struct Init {
    Init() {
        gDossunDefaultFuncEntry = &Dossun::AdvanceUntilPlayerNear;
        gDossunTextureAnimationFuncEntry = &Dossun::AdvanceTextureAnimationState;
        gDossunDrawOffsetFuncEntry = &Dossun::AdvanceDrawOffsetState;
        gDossunFallFuncEntry = &Dossun::AdvanceFallState;
        gDossunLandedFuncEntry = &Dossun::AdvanceLandedState;
        gDossunRiseFuncEntry = &Dossun::AdvanceRiseState;
    }
};

Unk0213f6f0Fn gDossunDrawOffsetFuncEntry;
const TileBoundsRecord gDossunTopBounds = {1, -0xf000, 0xf000, {0x1000}};
static Init sInit;
const s32 gDrawOffsetXByIndex[2] = {0x2000, 0};
ProcessKindRecord gDossunRecord = {{CreateDossun, 0x25, 0x33}, LoadDossunFiles};

s32 Dossun::Release() {
    return TRUE;
}
