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

Process *func_ov024_0213e400(void) {
    return new Dossun;
}

Process *func_ov024_0213e398(void) {
    return new UnkStruct_0213f80c;
}

BOOL LoadDossunFiles(void) {
    func_02009c64(FILE_ENEMY_DOSSUN_NSBMD, 0);
    func_02009c64(FILE_ENEMY_DOSSUN_NSBTP, 0);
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
        SetCurrentFunc(&data_ov024_0213faa0);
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
    RequestEndIfOutOfBounds((u32) ((mFlags & 2) << 15) >> 16);
    return TRUE;
}

BOOL Dossun::AdvanceSoundStartedFlightState() {
    mRotation.mAngleY = 0;
    AdvancePosByVelocity();
    AdvanceVelocityY();
    RequestEndIfOutOfBounds((u32) ((mFlags & 2) << 15) >> 16);
    return TRUE;
}

BOOL Dossun::AdvanceUntilPlayerNear() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mWaitTimer = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
        if (mUnk_4e4 != 0) {
            mUnk_4d0.mFlags = 0x16002001;
        }
    } else if (v1 != -1) {
        u8 v2 = mWaitTimer;
        if (v2 != 0) {
            mWaitTimer = v2 - 1;
        } else if (IsPlayerWithinXYDistance(data_ov024_0213f1b8[mUnk_4e4], 0x100000) != 0) {
            SetCurrentFunc(&data_ov024_0213faa8);
            mVelocity.y = 0;
        }
    }
    return TRUE;
}

BOOL Dossun::AdvanceTextureAnimationState() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mDossunNsbtp.StartAnimation(0, 0x40000000, 0x800, 0);
    } else if (v1 != -1) {
        if (mDossunNsbtp.mFrameCounter.IsAtEnd() != 0) {
            SetCurrentFunc(&data_ov024_0213fa98);
        }
        mDossunNsbtp.AdvanceAnimationFrame();
    }
    return TRUE;
}

BOOL Dossun::AdvanceDrawOffsetState() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mDrawOffsetTimer = 8;
        mUnk_4ee = 0;
    } else if (v1 != -1) {
        if (mDrawOffsetTimer != 0) {
            mDrawOffsetTimer = mDrawOffsetTimer - 1;
            if (mDrawOffsetTimer & 2) {
                mUnk_4ee = mUnk_4ee ^ 1;
                mDrawOffset.mX = data_ov024_0213f1c0[mUnk_4ee];
            }
        } else {
            mDrawOffset.mX = 0;
            SetCurrentFunc(&data_ov024_0213fa90);
        }
    }
    return TRUE;
}

void Dossun::CreateEmittersAtPosition() {
    if (mUnk_4e4 == 0) {
        CreateEmitterAt(0x1c, &mPos);
        CreateEmitterAt(0x1d, &mPos);
    } else {
        CreateEmitterAt(0x1e, &mPos);
        CreateEmitterAt(0x1f, &mPos);
        CreateEmitterAt(0x20, &mPos);
    }
}

BOOL Dossun::AdvanceFallState() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mVelocity.y = 0;
    } else if (v1 != -1) {
        AdvanceVelocityY();
        AdvancePosByVelocity();
        u32 v2 = mMainTileContact.RefreshTopContactWithLine();
        if (v2 != 0) {
            if (mUnk_4e8 != 0) {
                if (v2 & 0x400) {
                    mVelocity.y = 0;
                }
            }
            if (v2 & 0x10000000) {
                mUnk_4d0.mFlags = 1;
                mVelocity.y = 0;
                StartShakeOnMatchingSlots(3, mContainingRectId);
                CreateEmittersAtPosition();
                mMainTileContact.ResetResult();
            } else {
                SetCurrentFunc(&data_ov024_0213fab8);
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
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 != -1) {
        u8 v2 = mWaitTimer;
        if (v2 != 0) {
            mWaitTimer = v2 - 1;
            if (mWaitTimer == 0x20) {
                mDossunNsbtp.mFrameCounter.mSpeedPerCall = -0x800;
            }
        } else {
            SetCurrentFunc(&data_ov024_0213fab0);
        }
        mDossunNsbtp.AdvanceAnimationFrame();
    }
    return TRUE;
}

BOOL Dossun::AdvanceRiseState() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mMainTileContact.ResetResult();
    } else if (v1 != -1) {
        mVelocity.y = 0xe00;
        AdvancePosByVelocity();
        if (mMainTileContact.RefreshContactFlags(0) != 0) {
            SetCurrentFunc(&data_ov024_0213faa0);
            mWaitTimer = 12;
        }
    }
    return TRUE;
}

s32 Dossun::TryCreateModelsOrLocateTexture() {
    NNSG3dResFileHeader *v1 = FindSlotFileData(FILE_ENEMY_DOSSUN_NSBMD);
    if (mModel.InitModelRenderObject(v1, 0, 0) == 0) {
        return FALSE;
    }
    void *v2 = FindSlotFileData(FILE_ENEMY_DOSSUN_NSBTP);
    if (mDossunNsbtp.InitAnimationObjectAndCounter(&mModel.mRenderObject, v2, 0, mModel.mTextureResource) != 0) {
        return TRUE;
    }
    return FALSE;
}

s32 Dossun::TryInitOnCreate() {
    if (TryCreateFittedHeap(0x60, data_0208b720) == 0) {
        return FALSE;
    }
    mPos.y = mPos.y - 0x4000;
    mUnk_4e4 = 0;
    mUnk_4e8 = mUnk_08 & 0xf;
    if (mKindNumber == 0x25) {
        mCollider.SetupCollider(this, &data_ov024_0213f1f8, 0);
        mMainTileContact.SetBoundsFromObject(this, &data_ov024_0213f1d8, &data_ov024_0213f1e8, 0, 0);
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
        mUnk_4e4 = 1;
        mUnk_4d0.mFlags = 0x16002001;
        mUnk_4d0.mFirst = -0x1f000;
        mUnk_4d0.mSecond = 0x1f000;
        mUnk_4dc = 0x1000;
        mCollider.SetupCollider(this, &data_ov024_0213f214, 0);
        mMainTileContact.SetBoundsFromObject(this, &mUnk_4d0, &data_ov024_0213f1c8, 0, 0);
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
    SetCurrentFunc(&data_ov024_0213faa0);
    return TRUE;
}

BOOL Dossun::AdvanceNormalState() {
    AdvanceCurrentFuncOrDefault();
    RequestEndIfOutOfBounds(0);
    return TRUE;
}

const ColliderParams data_ov024_0213f214 = {0, 0x23000, 0x18000, 0x1d000, 4,
                                            0, 0x83,    4,       0,       ResolveEnemyOrPlayerContact};
Unk0213f6f0Fn data_ov024_0213faa0;
Unk0213f6f0Fn data_ov024_0213fab0;
Unk0213f6f0Fn data_ov024_0213faa8;
Unk0213f6f0Fn data_ov024_0213fa90;
const s32 data_ov024_0213f1b8[2] = {0x30000, 0x50000};
const TileBoundsRecord data_ov024_0213f1e8 = {1, -0xf000, 0xf000, {0x24000}};
ProcessKindRecord data_ov024_0213f6dc = {{func_ov024_0213e398, 0x26, 0x34}, LoadDossunFiles};
const ColliderParams data_ov024_0213f1f8 = {0, 0x12000, 0xd000, 0xf000, 4, 0, 0x83, 4, 0, ResolveEnemyOrPlayerContact};
const TileBoundsRecord data_ov024_0213f1c8 = {1, -0x1f000, 0x1f000, {0x48000}};
Unk0213f6f0Fn data_ov024_0213fab8;

struct Init {
    Init() {
        data_ov024_0213faa0 = &Dossun::AdvanceUntilPlayerNear;
        data_ov024_0213faa8 = &Dossun::AdvanceTextureAnimationState;
        data_ov024_0213fa98 = &Dossun::AdvanceDrawOffsetState;
        data_ov024_0213fa90 = &Dossun::AdvanceFallState;
        data_ov024_0213fab8 = &Dossun::AdvanceLandedState;
        data_ov024_0213fab0 = &Dossun::AdvanceRiseState;
    }
};

Unk0213f6f0Fn data_ov024_0213fa98;
const TileBoundsRecord data_ov024_0213f1d8 = {1, -0xf000, 0xf000, {0x1000}};
static Init sInit;
const s32 data_ov024_0213f1c0[2] = {0x2000, 0};
ProcessKindRecord data_ov024_0213f6d0 = {{func_ov024_0213e400, 0x25, 0x33}, LoadDossunFiles};

s32 Dossun::Release() {
    return TRUE;
}
