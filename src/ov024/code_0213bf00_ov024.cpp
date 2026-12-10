#include "ov024/code_0213bf00_ov024.h"
#include "main/code_020119e8.h"
#include "ov010/code_02108bec.h"
#include "ov024/code_0213d9e0_ov024.h"
#include "ov024/code_0213e58c_ov024.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02025a44.h"
#include "autoload_2/code_02045760.h"
#include "main/code_02006b64.h"
#include "main/code_02009560.h"
#include "main/code_0200aed8.h"
#include "main/code_020204d0.h"
#include "ov000/code_020ab18c.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"
#include "ov000/code_020a03ac.h"

static inline BOOL func_ov024_0213c1c4_inline(Unk0213f470Fn *a, Unk0213f470Fn *b) {
    if (a == b) {
        return TRUE;
    }
    return FALSE;
}

inline Vector::Vector() {}

Process *CreateKaron(void) {
    return new Karon;
}

Process *CreateLargeKaron(void) {
    return new LargeKaron;
}

BOOL LoadKaronFiles(void) {
    AcquireHeapFileInActiveSlots(FILE_ENEMY_KARON_BODY_NSBMD, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_KARON_HEAD_NSBMD, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_KARON_NSBCA, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_KARON_HEAD_NSBCA, 0);
    return TRUE;
}

BOOL Karon::SetCurrentFunc(Unk0213f470Fn *newFuncEntry) {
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

void Karon::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&gKaronDefaultFuncEntry);
    }
    (this->*(*mCurrentFuncEntry))();
}

void Karon::ResolveEnemyContact(Collider *a, ReactiveObject *b) {
    s32 v2 = mCollider.mHalfOverlapColumns[4];
    u8 v1 = mFacing;
    if ((v1 == 1 && v2 > 0) || (v1 == 0 && v2 < 0)) {
        if (func_ov024_0213c1c4_inline(mCurrentFuncEntry, &gKaronDefaultFuncEntry)) {
            SetCurrentFunc(&gKaronFlipFacingFuncEntry);
        }
    }
}

void Karon::ResolveContactWithPlayer(Collider *a, ReactiveObject *b) {
    if (!func_ov024_0213c1c4_inline(mCurrentFuncEntry, &gKaronDefaultFuncEntry) &&
        !func_ov024_0213c1c4_inline(mCurrentFuncEntry, &gKaronNodeAngleOscillationFuncEntry) &&
        !func_ov024_0213c1c4_inline(mCurrentFuncEntry, &gKaronFlipFacingFuncEntry)) {
        return;
    }
    u8 v1 = 0;
    if (mIsLarge != 0) {
        s32 v2 = ResolveStompContact(a, 0x480, 1, 1);
        if (v2 != 0) {
            if (v2 != 2) {
                Unk0213f470Fn *v3 = mCurrentFuncEntry;
                if (func_ov024_0213c1c4_inline(v3, &gKaronNodeAngleOscillationFuncEntry)) {
                    mNodeAngleIndex = 0;
                } else {
                    mSavedFuncEntry = v3;
                    SetCurrentFunc(&gKaronNodeAngleOscillationFuncEntry);
                }
            }
        } else {
            v1 += 1;
        }
    } else {
        s32 v2 = ResolveStompContact(a, 0x480, 1, 0);
        if (v2 != 0) {
            if (v2 != 2) {
                mSavedFuncEntry = mCurrentFuncEntry;
                SetCurrentFunc(&gKaronDetachAnimationFuncEntry);
                mHoldTimerSelector = 0;
                StartSoundId(SE_EMY_KALON, &mPos);
            }
        } else {
            v1 += 1;
        }
    }
    if (v1 == 0) {
        return;
    }
    if (ResolveBlueShellSlideContact(a, b) != 0) {
        SetCurrentFunc(&gKaronFlipFacingFuncEntry);
        return;
    }
    if (b->func_v25(this, 0, 0x4000, 0) == 0) {
        return;
    }
    mFacing = IsRightOfOther(b);
    if (func_ov024_0213c1c4_inline(mCurrentFuncEntry, &gKaronFlipFacingFuncEntry)) {
        SetCurrentFunc(&gKaronDefaultFuncEntry);
    }
    mRotation.mAngleY = gKaronAngleYByFacing[mFacing];
    mVelocity.x = gKaronVelocityXByFacing[mFacing];
}

void Karon::ReactToGroundPoundDive() {
    if (!func_ov024_0213c1c4_inline(mCurrentFuncEntry, &gKaronDefaultFuncEntry) &&
        !func_ov024_0213c1c4_inline(mCurrentFuncEntry, &gKaronNodeAngleOscillationFuncEntry) &&
        !func_ov024_0213c1c4_inline(mCurrentFuncEntry, &gKaronFlipFacingFuncEntry)) {
        return;
    }
    SlotPlayer *v1 = GetObjectBySlot(mOwnerSlot);
    Vector a = mPos;
    Vector &v2 = mCenterOffset;
    if (v1->mStompChainCount < SLOT_PLAYER_STATE_STOMP_CHAIN_COUNT_INCREMENT_LIMIT) {
        v1->mStompChainCount = v1->mStompChainCount + 1;
    }
    v1->mStompJumpKind = v1->mStompJumpKind + 1;
    v1->mStompJumpKind = v1->mStompJumpKind % 4;
    if (v1->mStompChainCount > SLOT_PLAYER_STATE_STOMP_CHAIN_COUNT_CLAMP) {
        v1->mStompChainCount = SLOT_PLAYER_STATE_STOMP_CHAIN_COUNT_CLAMP;
    }
    AddScoreAtOffsetUnlessTwoSlots(v1->mStompChainCount, 0, 0x18000, v1->mOwnerSlot);
    func_ov000_020a0aac_inline(a, v2);
    StartSoundId(SE_EMY_KAME_KERU, &a);
    mSavedFuncEntry = mCurrentFuncEntry;
    if (mIsLarge == 0) {
        mHoldTimerSelector = 1;
    }
    SetCurrentFunc(&gKaronDetachAnimationFuncEntry);
    StartSoundId(SE_EMY_KALON, &a);
}

void Karon::ReactToPlayerAttack() {
    ReactiveObject::ReactToPlayerAttack();
}

void Karon::ReactToStomp() {}

u32 Karon::RefreshContactBits() {
    u32 contactBits = 0;
    if (RefreshSurfaceVelocity() != 0) {
        mVelocity.y = 0;
        contactBits |= 1;
    }
    if (mMainTileContact.RefreshContactFlags(0) != 0) {
        contactBits |= 2;
    }
    s32 a = 0;
    s32 b = 0;
    if (mPos.x < mPrevPos.x) {
        a = -1;
    } else {
        b = -1;
    }
    if (mMainTileContact.RefreshSideContactFlags((u32 *) &a, 0) != 0) {
        contactBits |= 4;
    }
    mMainTileContact.RefreshSideContactFlags((u32 *) &b, 0);
    return contactBits;
}

BOOL Karon::AdvanceMoveByFacing() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mModel.StartAnimation(2, 0, 0x800, 0);
        mKaronHeadNsbmdAndNsbca.StartAnimation(0, 0, 0x800, 0);
        mVelocity.x = gKaronVelocityXByFacing[mFacing];
        mLastSurfaceVelocityX = 0;
    } else if (v1 != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        u32 v2 = RefreshContactBits();
        if (v2 & 1) {
            mWasOnSurface = 1;
            mWasOnMovingSurface = 0;
            mVelocity.x = gKaronVelocityXByFacing[mFacing];
            if (mSurfaceVelocity.x != 0) {
                mWasOnMovingSurface = 1;
                mLastSurfaceVelocityX = mSurfaceVelocity.x;
            }
        } else if (mWasOnSurface != 0) {
            mWasOnSurface = 0;
            if (mWasOnMovingSurface != 0) {
                mVelocity.x = mLastSurfaceVelocityX;
            } else {
                mPos.x = mPrevPos.x;
                mMainTileContact.RefreshTopContactWithLine();
                SetCurrentFunc(&gKaronFlipFacingFuncEntry);
            }
            mWasOnMovingSurface = 0;
        }
        if (v2 & 4) {
            if (mVelocity.x != 0) {
                SetCurrentFunc(&gKaronFlipFacingFuncEntry);
            }
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL Karon::AdvanceFlipFacingAndRotateYaw() {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
        mVelocity.x = 0;
        mRotation.mAngleY = data_ov011_0212e224[mFacing];
        mFacing = mFacing ^ 1;
    } else if (step != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        RefreshContactBits();
        if (AdvanceRotationToLimit(gKaronAngleYByFacing, gKaronRotateYawPerCallByFacing) != 0) {
            SetCurrentFunc(&gKaronDefaultFuncEntry);
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL Karon::AdvanceNodeAngleOscillation() {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
        mVelocity.x = 0;
        mVelocity.y = 0;
        mIsNodeAngleActive = 1;
        mNodeAngleIndex = 0;
    } else if (step != -1) {
        mVelocity.x = 0;
        AdvanceVelocityY();
        AdvancePositionByAngle();
        RefreshContactBits();
        mNodeAngle = mNodeAngle + gKaronNodeAngleStepsPerCall[mNodeAngleIndex];
        u8 v2 = 0;
        if ((mNodeAngleIndex & 1) == 0) {
            s16 limit = gKaronNodeAngleLimits[mNodeAngleIndex];
            if (mNodeAngle <= limit) {
                v2++;
                mNodeAngle = limit;
            }
        } else {
            s16 limit = gKaronNodeAngleLimits[mNodeAngleIndex];
            if (mNodeAngle >= limit) {
                v2++;
                mNodeAngle = limit;
            }
        }
        if (v2 != 0) {
            mNodeAngleIndex = mNodeAngleIndex + 1;
            if (mNodeAngleIndex >= 0xc) {
                SetCurrentFunc(mSavedFuncEntry);
            }
        }
    }
    return TRUE;
}

void Karon::AdvanceHeadFall() {
    mHeadVelocity.y = mHeadVelocity.y - 0x300;
    if (mHeadVelocity.y <= -0x4000) {
        mHeadVelocity.y = -0x4000;
    }
    {
        Vector a = ComputeVectorSum(mHeadPos, mHeadVelocity);
        Vector newPos = ComputeVectorSum(a, mHeadSurfaceVelocity);
        mHeadPos.x = newPos.x;
        mHeadPos.y = newPos.y;
        mHeadPos.z = newPos.z;
    }
    mHeadTileContact.RefreshTopContactWithLine();
    if ((mHeadTileContact.mContactFlags & TILE_CONTACT_TOP_MASK) != 0) {
        mHeadVelocity.y = 0;
        if (mHeadContactCount >= 2) {
            mHeadVelocity.x = 0;
            mHeadAnglePerCall = 0;
        } else {
            mHeadVelocity.y = 0x1000;
            mHeadContactCount = mHeadContactCount + 1;
            mHeadAnglePerCall = mHeadAnglePerCall - 0x100;
        }
        Vector *surfaceVelocity = &mHeadTileContact.mSurfaceVelocity;
        mHeadSurfaceVelocity.x = surfaceVelocity->x;
        mHeadSurfaceVelocity.y = surfaceVelocity->y;
        mHeadSurfaceVelocity.z = surfaceVelocity->z;
    } else {
        mHeadSurfaceVelocity.x = 0;
        mHeadSurfaceVelocity.y = 0;
        mHeadSurfaceVelocity.z = 0;
    }
    mHeadTileContact.RefreshContactFlags(0);
    if (mHeadTileContact.RefreshSideContactFlags(0, 0) != 0) {
        mHeadVelocity.x = -mHeadVelocity.x;
    }
}

void Karon::AdvanceHeadDetachAndFall() {
    mHeadTileContact.mContactFlags = 0;
    if (mHasStartedDetach == 0) {
        return;
    }
    u32 frameIndex = (u32) (mModel.mFrameIndexCounter.mFramePosition << 4) >> 16;
    if (frameIndex == 7) {
        mIsHeadDetached = 1;
        mHeadPos.x = mHeadNodePos.x;
        mHeadPos.y = mHeadNodePos.y;
        mHeadPos.z = mHeadNodePos.z;
        mHeadPos.x = mHeadPos.x + gKaronHeadStartOffsetXByFacing[mFacing];
        mHeadPos.y = mHeadPos.y - 0x8000;
        mHeadVelocity.x = gKaronHeadVelocityXByFacing[mFacing];
        mHeadVelocity.y = 0x2000;
        mHeadRotation.mAngleY = mRotation.mAngleY;
        mHeadContactCount = 0;
        mHeadAnglePerCall = gKaronHeadAnglePerCall[0];
    } else if (frameIndex > 7) {
        AdvanceHeadFall();
        mHeadRotation.mAngleX = mHeadRotation.mAngleX + mHeadAnglePerCall;
    }
}

BOOL Karon::AdvanceDetachAnimation() {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
        mVelocity.x = 0;
        mVelocity.y = 0;
        mVelocity.z = 0;
        mModel.StartAnimation(0, 0x40000000, 0x800, 0);
        mAlwaysInView = 1;
        mHasStartedDetach = 1;
        mCollider.mParams.mSecondCategoryMask = mCollider.mParams.mSecondCategoryMask & ~0x400;
        mCollider.mParams.mFlags = mCollider.mParams.mFlags | 0x8000;
    } else if (step != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        RefreshContactBits();
        AdvanceHeadDetachAndFall();
        if (mModel.mFrameIndexCounter.IsAtEnd() == 1) {
            SetCurrentFunc(&gKaronHoldDetachedFuncEntry);
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL Karon::AdvanceHoldDetached() {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
        if (mHoldTimerSelector != 0) {
            mDetachedHoldTimer = 0xc0;
        } else {
            mDetachedHoldTimer = 0x80;
        }
    } else if (step != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        RefreshContactBits();
        AdvanceHeadDetachAndFall();
        if (mDetachedHoldTimer != 0) {
            mDetachedHoldTimer = mDetachedHoldTimer - 1;
        } else {
            SetCurrentFunc(&gKaronHeadReattachFuncEntry);
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL Karon::AdvanceHeadReattach() {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
        mIsHeadAtNode = 0;
        mUnk_6bf = 0;
        mIsHeadAnimationPaused = 1;
        mFirstTimer = 0x20;
        mHeadAngleToggleFrames = 0;
        mHasStartedReattachAnimation = 0;
    } else if (step == -1) {
        mHoldTimerSelector = 0;
        mCollider.mParams.mSecondCategoryMask = mCollider.mParams.mSecondCategoryMask | 0x400;
        mCollider.mParams.mFlags = mCollider.mParams.mFlags & ~0x8000;
    } else {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        RefreshContactBits();
        if (mFirstTimer == 0) {
            mIsHeadAnimationPaused = 0;
            if (mIsHeadAtNode != 0) {
                mHeadPos.x = mHeadNodePos.x;
                mHeadPos.y = mHeadNodePos.y;
                mHeadPos.z = mHeadNodePos.z;
            } else {
                Vector a = ComputeVectorDifference(mHeadNodePos, mHeadPos);
                a.z = 0;
                {
                    Vector b = NormalizeUnlessZero(a);
                    a.x = b.x;
                    a.y = b.y;
                    a.z = b.z;
                }
                a.MultiplyInPlace(0x2000);
                mHeadPos.x = mHeadPos.x + a.x;
                mHeadPos.y = mHeadPos.y + a.y;
                s32 c = mHeadNodePos.x - mHeadPos.x;
                if (c < 0) {
                    c = -c;
                }
                s32 d = mHeadNodePos.y - mHeadPos.y;
                if (d < 0) {
                    d = -d;
                }
                if (c < 0x4000 && d < 0x4000) {
                    mIsHeadAtNode = 1;
                }
            }
            if (mHeadRotation.mAngleX != 0) {
                mHeadRotation.mAngleX = mHeadRotation.mAngleX + 0x800;
                if (mHeadRotation.mAngleX >= -0x400 && mHeadRotation.mAngleX < 0x400) {
                    mHeadRotation.mAngleX = 0;
                }
            }
        } else if (mFirstTimer != 0) {
            mHeadAngleToggleFrames = mHeadAngleToggleFrames + 1;
            AdvanceHeadFall();
            mHeadRotation.mAngleX = mHeadRotation.mAngleX + gKaronHeadAnglePerCall[(mHeadAngleToggleFrames >> 2) & 1];
        }
        BOOL v2;
        if (mPos.y - mHeadPos.y < 0x10000) {
            v2 = FALSE;
            if (mIsHeadAtNode == 0) {
                if (((u32) (mModel.mFrameIndexCounter.mFramePosition << 4) >> 16) == 0x37) {
                    v2 = TRUE;
                }
            }
        } else {
            v2 = TRUE;
        }
        if (v2 == 0 && mHasStartedReattachAnimation == 0) {
            mHasStartedReattachAnimation = 1;
            StartSoundId(SE_EMY_KALON_REVIVAL, &mPos);
            mModel.StartAnimation(1, 0x40000000, 0x800, 0);
        }
        if (((u32) (mModel.mFrameIndexCounter.mFramePosition << 4) >> 16) >= 0x38) {
            mIsHeadDetached = 0;
        }
        if (mHasStartedReattachAnimation != 0 && mModel.mFrameIndexCounter.IsAtEnd() == 1) {
            if (mSavedFuncEntry == &gKaronFlipFacingFuncEntry) {
                SetCurrentFunc(mSavedFuncEntry);
            } else if (mSavedFuncEntry == &gKaronNodeAngleOscillationFuncEntry) {
                if (mFacing == GetNearestHorizontalSignBit(this, &mPos)) {
                    SetCurrentFunc(&gKaronDefaultFuncEntry);
                } else {
                    SetCurrentFunc(&gKaronFlipFacingFuncEntry);
                }
            } else if (mFacing == GetNearestHorizontalSignBit(this, &mPos)) {
                SetCurrentFunc(mSavedFuncEntry);
            } else {
                SetCurrentFunc(&gKaronFlipFacingFuncEntry);
            }
            mAlwaysInView = 0;
        }
        if (v2 == 0 && mHasStartedReattachAnimation != 0) {
            mModel.mFrameIndexCounter.AdvanceFrame();
        }
        if (mIsHeadAnimationPaused == 0) {
            mKaronHeadNsbmdAndNsbca.mFrameIndexCounter.AdvanceFrame();
        }
    }
    return TRUE;
}

BOOL Karon::func_ov024_0213c664() {
    if (gCourseSetupFlags & 2) {
        return FALSE;
    }
    if (func_ov000_020a6c9c(&mHeadTileContact) != 0) {
        return FALSE;
    }
    BoundsRect a;
    a.mOffsetX = 0;
    a.mOffsetY = 0x8000;
    a.mHalfWidth = 0x10000;
    a.mHalfHeight = 0x10000;
    if (IsBoundsOutsideEverySlotView(&mHeadPos, &a, mContainingRectId) != 0 ||
        IsBoundsOutsideRectById(&mHeadPos, &a, mContainingRectId) != 0) {
        return TRUE;
    }
    return FALSE;
}

s32 Karon::TryCreateModelsOrLocateTexture() {
    NNSG3dResFileHeader *v1 = FindSlotFileData(FILE_ENEMY_KARON_BODY_NSBMD);
    NNSG3dResFileHeader *v2 = FindSlotFileData(FILE_ENEMY_KARON_NSBCA);
    if (mModel.TryInitModelAndAnm(v1, v2, 0, 0, 0) == 0) {
        return FALSE;
    }
    NNSG3dResFileHeader *v3 = FindSlotFileData(FILE_ENEMY_KARON_HEAD_NSBMD);
    NNSG3dResFileHeader *v4 = FindSlotFileData(FILE_ENEMY_KARON_HEAD_NSBCA);
    if (mKaronHeadNsbmdAndNsbca.TryInitModelAndAnm(v3, v4, 0, 0, 0) != 0) {
        return TRUE;
    }
    return FALSE;
}

void Karon::SetRenderObjectUser(void *user) {
    mModel.mRenderObject.mPtrUser = user;
}

void WriteKaronNodeRotationZ(NNSG3dRS *a) {
    if (a->mC[1] != 3) {
        return;
    }
    Karon *v1 = (Karon *) a->mRenderObj->mPtrUser;
    if (v1 == 0) {
        return;
    }
    if (v1->mIsNodeAngleActive == 0) {
        return;
    }
    a->mJntAnmResult->mFlag = a->mJntAnmResult->mFlag & ~2;
    WriteRotationMatrixZ(&gScratchMatrix, v1->mNodeAngle);
    CopyMatrix(gScratchMatrix.mAxes.mElements, a->mJntAnmResult->mRot.mElements);
}

void Karon::SetRenderObjectCallback(NNSG3dSbcCallBackFunc a) {
    mModel.SetRenderObjectCallback(a, 0, 6, 2);
}

s32 Karon::TryInitOnCreate() {
    if (TryCreateFittedHeap(0xa0, gProcessHeap) == 0) {
        return FALSE;
    }
    if (mKindNumber == PROCESS_KIND_KARON) {
        mScale.x = 0x1e00;
        mScale.y = 0x1e00;
        mScale.z = 0x1e00;
        mCollider.SetupCollider(this, &gKaronColliderParams, 0);
        mMainTileContact.SetBoundsFromObject(this, &data_ov024_0213f0fc, 0, &data_ov024_0213f108, 0);
        mHeadRotationOffsetY = 0x8000;
        mIsLarge = 0;
        mCenterOffset.x = 0;
        mCenterOffset.y = 0x8000;
        mCenterOffset.z = 0;
        mEndBoundsSize.mX = 0x30;
        mEndBoundsSize.mY = 0x30;
        mBoundsOffset.mX = 0;
        mBoundsOffset.mY = 8;
        mViewBoundsSize.mX = 0x30;
        mViewBoundsSize.mY = 0x30;
    } else {
        SetRenderObjectCallback(WriteKaronNodeRotationZ);
        SetRenderObjectUser(this);
        mScale.x = 0x3000;
        mScale.y = 0x3000;
        mScale.z = 0x3000;
        mCollider.SetupCollider(this, &gLargeKaronColliderParams, 0);
        mMainTileContact.SetBoundsFromObject(this, &data_ov024_0213f0fc, 0, &data_ov024_0213f114, 0);
        mHeadRotationOffsetY = 0xa000;
        mIsLarge = 1;
        mCenterOffset.x = 0;
        mCenterOffset.y = 0xc000;
        mCenterOffset.z = 0;
        mEndBoundsSize.mX = 0x30;
        mEndBoundsSize.mY = 0x40;
        mBoundsOffset.mX = 0;
        mBoundsOffset.mY = 0xc;
        mViewBoundsSize.mX = 0x30;
        mViewBoundsSize.mY = 0x40;
    }
    mMainTileContact.mPrevPos.mX = mPos.x;
    mCollider.AddToColliderList();
    mHeadTileContact.SetBoundsFromPointers(&mHeadPos, &mHeadVelocity, &mOwnerSlot, &data_ov024_0213f120,
                                           &data_ov024_0213f12c, &data_ov024_0213f138, 0);
    mHeadTileContact.mOwner = this;
    mHeadTileContact.mLineAttachment = &mHeadLineAttachment;
    mHeadLineAttachment.SetupPosition(&mHeadPos, 0);
    mHeadLineAttachment.mTileContact = &mHeadTileContact;
    mFacing = GetNearestHorizontalSignBit(this, &mPos);
    mRotation.mAngleY = gKaronAngleYByFacing[mFacing];
    mRotationOffset.mX = 0;
    mRotationOffset.mY = 0x8000;
    mDrawOffset.mX = 0;
    mDrawOffset.mY = 0;
    mVerticalAcceleration = -0x300;
    mAlpha = 0xff;
    mIsFogEnabled = 0;
    mUnk_49c = -1;
    mIsHeadDetached = 0;
    mWasOnMovingSurface = 0;
    mHoldTimerSelector = 0;
    mHeadSurfaceVelocity.x = 0;
    mHeadSurfaceVelocity.y = 0;
    mHeadSurfaceVelocity.z = 0;
    mVelocity.x = gKaronVelocityXByFacing[mFacing];
    mVelocity.y = 0;
    mVelocity.z = 0;
    mTargetVelocity.x = 0;
    mTargetVelocity.y = -0x4000;
    mTargetVelocity.z = 0;
    SetCurrentFunc(&gKaronDefaultFuncEntry);
    return TRUE;
}

BOOL Karon::AdvanceNormalState() {
    AdvanceCurrentFuncOrDefault();
    Unk0213f470Fn *v1 = mCurrentFuncEntry;
    if (func_ov024_0213c1c4_inline(v1, &gKaronDefaultFuncEntry) ||
        func_ov024_0213c1c4_inline(v1, &gKaronFlipFacingFuncEntry)) {
        RequestEndIfOutOfBounds(0);
    } else if (func_ov024_0213c664() != 0) {
        RequestEndIfOutOfBounds(0);
    }
    return TRUE;
}

void Karon::RefreshNodePositionsAfterDraw() {
    mModel.TryGetNodePosition(3, &mHeadNodePos);
    if (mIsHeadDetached == 0) {
        return;
    }
    Vector a = mHeadPos;
    Rotation b = mHeadRotation;
    a.y = a.y - 0x2000;
    WriteTranslationMatrix(&gScratchMatrix, a.x, a.y, a.z);
    ConcatRotationMatrixY(&gScratchMatrix, b.mAngleY);
    ConcatTranslationMatrix(&gScratchMatrix, 0, mHeadRotationOffsetY, 0);
    ConcatRotationMatrixX(&gScratchMatrix, b.mAngleX);
    ConcatTranslationMatrix(&gScratchMatrix, 0, -mHeadRotationOffsetY, 0);
    ConcatRotationMatrixZ(&gScratchMatrix, b.mAngleZ);
    mKaronHeadNsbmdAndNsbca.mDrawMatrix = gScratchMatrix;
    mKaronHeadNsbmdAndNsbca.DrawWithScale(&mScale);
}

s32 Karon::Release() {
    return TRUE;
}

s32 Karon::TryPassExecuteGate() {
    if (ReactiveObject::TryPassExecuteGate() == 0) {
        return FALSE;
    }
    ClearAttachCandidates(&mHeadTileContact);
    return TRUE;
}

ProcessKindRecord gKaronRecord = {{CreateKaron, 0x37, 0x45}, LoadKaronFiles};

const s32 gKaronHeadStartOffsetXByFacing[2] = {0x4000, -0x4000};

const ColliderParams gLargeKaronColliderParams = {0, 0xe000, 0xc000, 0xe000, 4,
                                                  0, 0xd3,   0xfffc, 0,      ResolveEnemyOrPlayerContact};

const s32 gKaronHeadVelocityXByFacing[2] = {0xc00, -0xc00};

const s16 gKaronRotateYawPerCallByFacing[2] = {0x400, -0x400};

Unk0213f470Fn gKaronDefaultFuncEntry = &Karon::AdvanceMoveByFacing;

const s16 gKaronNodeAngleStepsPerCall[18] = {-0x800, 0x800, -0x600, 0x600, -0x400, 0x400, -0x200, 0x200, -0x100,
                                             0x100,  -0x80, 0x80,   -0x40, 0x40,   -0x20, 0x20,   -0x10, 0x10};

const s32 gKaronVelocityXByFacing[2] = {0x800, -0x800};

Unk0213f470Fn gKaronFlipFacingFuncEntry = &Karon::AdvanceFlipFacingAndRotateYaw;

const ColliderParams gKaronColliderParams = {0, 0x8000, 0x8000, 0x8000, 4,
                                             0, 0xd3,   0xfffc, 0,      ResolveEnemyOrPlayerContact};

const TileBoundsRecord data_ov024_0213f120 = {0, 0, 0};

const TileBoundsRecord data_ov024_0213f12c = {-0x40000000, 0, 0x8000};

const TileBoundsRecord data_ov024_0213f138 = {0, 0x2000, 0x3000};

Unk0213f470Fn gKaronNodeAngleOscillationFuncEntry = &Karon::AdvanceNodeAngleOscillation;

ProcessKindRecord gLargeKaronRecord = {{CreateLargeKaron, 0x38, 0x46}, LoadKaronFiles};

Unk0213f470Fn gKaronDetachAnimationFuncEntry = &Karon::AdvanceDetachAnimation;

const TileBoundsRecord data_ov024_0213f108 = {0, 0x4000, 0x6000};

const TileBoundsRecord data_ov024_0213f114 = {0, 0x6000, 0x6000};

const s16 gKaronNodeAngleLimits[12] = {-0x1000, 0x1000, -0xc00, 0xc00, -0x800, 0x800,
                                       -0x400,  0x400,  -0x200, 0x200, -0x100, 0x100};

Unk0213f470Fn gKaronHoldDetachedFuncEntry = &Karon::AdvanceHoldDetached;

const TileBoundsRecord data_ov024_0213f0fc = {0, 0, 0};

const s16 gKaronHeadAnglePerCall[2] = {0x400, -0x400};

Unk0213f470Fn gKaronHeadReattachFuncEntry = &Karon::AdvanceHeadReattach;

const s16 gKaronAngleYByFacing[2] = {0x2000, -0x2000};

void Karon::ProcessExecuteResult(s32 a) {
    u8 v1 = gExecuteBlockedMask & mGroupMask;
    if (v1 == 0 && mEndRequested == 0) {
        TryAddToParentLists(&mHeadTileContact);
    }
    ReactiveObject::ProcessExecuteResult(a);
}
