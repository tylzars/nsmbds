#include "ov026/code_0213bf00_ov026.h"
#include "main/code_020119e8.h"
#include "ov000/code_020986e0.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_2/code_02045760.h"
#include "main/code_02009560.h"
#include "main/code_0200da60.h"
#include "main/code_02021d78.h"
#include "main/code_02022a50.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

inline Vector::Vector() {}

const TileBoundsRecord data_ov026_0213d788 = {0, 0, 0};
const TileBoundsRecord data_ov026_0213d794 = {0, 0x6000, 0x6000};
ProcessKindRecord gHanabiRecord = {{CreateHanabi, 0x95, 0xad}, LoadHanabiFiles};
const ColliderParams data_ov026_0213d7a0 = {0, 0x8000, 0x8000, 0x8000, 4, 0, 0x293, -2, 0, ResolveEnemyOrPlayerContact};
const s16 data_ov026_0213d784[2] = {0x800, -0x800};
const s16 data_ov026_0213d780[2] = {0x1800, -0x1800};

Process *CreateHanabi(void) {
    return new Hanabi;
}

void Hanabi::SetCurrentFunc(Unk0213d88cFn newFunc) {
    if (mCurrentFunc != 0) {
        mCurrentFuncStep = -1;
        (this->*mCurrentFunc)();
    }
    mPrevFunc = mCurrentFunc;
    mCurrentFunc = newFunc;
    mCurrentFuncStep = 0;
    (this->*mCurrentFunc)();
}

void Hanabi::AdvanceCurrentFunc() {
    (this->*mCurrentFunc)();
}

BOOL Hanabi::AdvanceMoveUntilTopLostOrSide() {
    if (mCurrentFuncStep == 0) {
        mHanabiNsbmdAndNsbca.StartAnimation(0, 0, 0x1200, 0);
        mVelocity.x = data_ov026_0213d784[mFacing];
        mUnk_4f1 = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mMainTileContact.RefreshTopContactWithLine() != 0) {
            mUnk_4f1 = 1;
            mVelocity.y = 0;
        } else if (mUnk_4f1 != 0) {
            mUnk_4f1 = 0;
            mPos.x = mPrevPos.x;
            mPos.y = mPrevPos.y;
            mPos.z = mPrevPos.z;
            mMainTileContact.RefreshTopContactWithLine();
            SetCurrentFunc(&Hanabi::AdvanceFlipFacingAndRotateYaw);
            return TRUE;
        }
        if (mMainTileContact.RefreshSideContactFlags(0, 0) != 0) {
            SetCurrentFunc(&Hanabi::AdvanceFlipFacingAndRotateYaw);
            return TRUE;
        }
        mHanabiNsbmdAndNsbca.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL Hanabi::AdvanceFlipFacingAndRotateYaw() {
    if (mCurrentFuncStep == 0) {
        if (func_ov026_0213c1d4_inline(&mPrevFunc, &Hanabi::AdvanceMoveUntilTopLostOrSide)) {
            mHanabiNsbmdAndNsbca.StartAnimation(0, 0, 0x800, 0);
        } else {
            mHanabiNsbmdAndNsbca.StartAnimation(1, 0, 0x800, 0);
        }
        mFacing = mFacing ^ 1;
        mVelocity.x = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mMainTileContact.RefreshTopContactWithLine() != 0) {
            mVelocity.y = 0;
        }
        s32 v2 = gRotateYawPerCallByFacing[mFacing];
        if (mUnk_4f0 != 0) {
            mUnk_4e0 = KeepOrAddEmitterEntry(mUnk_4e0, 0xb0, mUnk_4cc, 0, 0, 0, 0);
            mUnk_4e4 = KeepOrAddEmitterEntry(mUnk_4e4, 0xb1, mUnk_4cc, 0, 0, 0, 0);
            if (mUnk_4ec < 0x30) {
                SetCurrentFunc(&Hanabi::AdvanceIgnitedStandUntilTimerEnds);
                return TRUE;
            }
            v2 = v2 << 2;
            StartSoundIdUnlessRunning(SE_EMY_HANABI_IGNITION, &mPos);
        }
        mRotation.mAngleY = mRotation.mAngleY + v2;
        if (mRotation.mAngleY == gFacingAngleY[mFacing]) {
            if (mUnk_4f0 != 0) {
                SetCurrentFunc(&Hanabi::AdvanceIgnitedMoveUntilFlipOrTimer);
            } else {
                SetCurrentFunc(&Hanabi::AdvanceMoveUntilTopLostOrSide);
            }
            return TRUE;
        }
        mHanabiNsbmdAndNsbca.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL Hanabi::IgniteAndTryJump() {
    if (mUnk_4f0 != 0) {
        return FALSE;
    }
    mUnk_4f0 = 1;
    if (func_ov026_0213c1d4_inline(&mCurrentFunc, &Hanabi::AdvanceMoveUntilTopLostOrSide) ||
        func_ov026_0213c1d4_inline(&mCurrentFunc, &Hanabi::AdvanceFlipFacingAndRotateYaw)) {
        SetCurrentFunc(&Hanabi::AdvanceIgnitedJumpUntilLanded);
        return TRUE;
    }
    return FALSE;
}

BOOL Hanabi::AdvanceIgnitedJumpUntilLanded() {
    if (mCurrentFuncStep == 0) {
        mHanabiNsbmdAndNsbca.StartAnimation(2, 0, 0x800, 0);
        mVelocity.x = 0;
        mVelocity.y = 0x2000;
        mVelocity.z = 0;
        mRotation.mAngleY = gFacingAngleY[mFacing];
        mUnk_4ec = 0x120;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        if (mUnk_4ec > 0x116) {
            mUnk_4dc = KeepOrAddEmitterEntry(mUnk_4dc, 0xaf, mUnk_4cc, 0, 0, 0, 0);
        }
        mUnk_4e0 = KeepOrAddEmitterEntry(mUnk_4e0, 0xb0, mUnk_4cc, 0, 0, 0, 0);
        mUnk_4e4 = KeepOrAddEmitterEntry(mUnk_4e4, 0xb1, mUnk_4cc, 0, 0, 0, 0);
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mMainTileContact.RefreshTopContactWithLine() != 0) {
            u8 nearestSignBit = GetNearestHorizontalSignBit(this, &mPos);
            mVelocity.y = 0;
            mUnk_4e8 = 0x18000;
            if ((nearestSignBit ^ mFacing) != 0) {
                SetCurrentFunc(&Hanabi::AdvanceFlipFacingAndRotateYaw);
            } else {
                SetCurrentFunc(&Hanabi::AdvanceIgnitedMoveUntilFlipOrTimer);
            }
            return TRUE;
        }
        mHanabiNsbmdAndNsbca.mFrameIndexCounter.AdvanceFrame();
    }
    StartSoundIdUnlessRunning(SE_EMY_HANABI_IGNITION, &mPos);
    return TRUE;
}

BOOL Hanabi::AdvanceIgnitedMoveUntilFlipOrTimer() {
    if (mCurrentFuncStep == 0) {
        mHanabiNsbmdAndNsbca.StartAnimation(1, 0, 0xc00, 0);
        mVelocity.x = data_ov026_0213d780[mFacing];
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        mUnk_4e0 = KeepOrAddEmitterEntry(mUnk_4e0, 0xb0, mUnk_4cc, 0, 0, 0, 0);
        mUnk_4e4 = KeepOrAddEmitterEntry(mUnk_4e4, 0xb1, mUnk_4cc, 0, 0, 0, 0);
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mMainTileContact.RefreshTopContactWithLine() != 0) {
            mVelocity.y = 0;
        }
        if (mUnk_4ec < 0x30) {
            SetCurrentFunc(&Hanabi::AdvanceIgnitedStandUntilTimerEnds);
            return TRUE;
        }
        if (mMainTileContact.RefreshSideContactFlags(0, 0) != 0) {
            mUnk_4f1 = 0x20;
            mUnk_4e8 = 0x30000;
            SetCurrentFunc(&Hanabi::AdvanceFlipFacingAndRotateYaw);
            return TRUE;
        }
        if ((mUnk_08 & 1) != 0) {
            s32 v1;
            mUnk_4f2 = FindNearestSlotObject(&v1, 0)->mOwnerSlot;
            s32 v2;
            if (v1 < 0) {
                v2 = -v1;
            } else {
                v2 = v1;
            }
            if (v2 >= 0x30) {
                if (mUnk_4f1 != 0) {
                    mUnk_4f1 = mUnk_4f1 - 1;
                } else if ((((v1 & 0x80000000) >> 31) ^ mFacing) != 0) {
                    SetCurrentFunc(&Hanabi::AdvanceFlipFacingAndRotateYaw);
                    return TRUE;
                }
            }
        } else {
            s32 v3 = mVelocity.x;
            if (v3 < 0) {
                v3 = -v3;
            }
            mUnk_4e8 = mUnk_4e8 - v3;
            if (mUnk_4e8 < 0) {
                mUnk_4e8 = 0x30000;
                SetCurrentFunc(&Hanabi::AdvanceFlipFacingAndRotateYaw);
                return TRUE;
            }
        }
        mHanabiNsbmdAndNsbca.mFrameIndexCounter.AdvanceFrame();
    }
    StartSoundIdUnlessRunning(SE_EMY_HANABI_IGNITION, &mPos);
    return TRUE;
}

BOOL Hanabi::AdvanceIgnitedStandUntilTimerEnds() {
    if (mCurrentFuncStep == 0) {
        mHanabiNsbmdAndNsbca.StartAnimation(2, 0, 0x800, 0);
        mVelocity.x = 0;
        mVelocity.y = 0;
        mVelocity.z = 0;
        mRotation.mAngleY = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        mUnk_4e0 = KeepOrAddEmitterEntry(mUnk_4e0, 0xb0, mUnk_4cc, 0, 0, 0, 0);
        mUnk_4e4 = KeepOrAddEmitterEntry(mUnk_4e4, 0xb1, mUnk_4cc, 0, 0, 0, 0);
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mMainTileContact.RefreshTopContactWithLine() != 0) {
            mVelocity.y = 0;
        }
        if (mUnk_4ec == 0) {
            SetCurrentFunc(&Hanabi::AdvanceRiseAndRotateYaw);
            return TRUE;
        }
        mHanabiNsbmdAndNsbca.mFrameIndexCounter.AdvanceFrame();
    }
    StartSoundIdUnlessRunning(SE_EMY_HANABI_IGNITION, &mPos);
    StartSoundIdUnlessRunning(SE_EMY_HANABI_TAME, &mPos);
    return TRUE;
}

BOOL Hanabi::AdvanceRiseAndRotateYaw() {
    if (mCurrentFuncStep == 0) {
        mVelocity.y = 0x4000;
        mUnk_4ec = ((AdvanceRandomAndSetCaller() & 0x7fff) * 3 >> 15) * 4 + 0x10;
        StartSoundId(SE_OBJ_HANABI_HYU, &mPos);
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        AdvancePositionByAngle();
        mRotation.mAngleY = mRotation.mAngleY + (gRotateYawPerCallByFacing[mFacing] << 2);
        if (mUnk_4ec == 0) {
            SetCurrentFunc(&Hanabi::AdvanceBurstEnlargeColliderThenEnd);
            return TRUE;
        }
        mHanabiNsbmdAndNsbca.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL Hanabi::AdvanceBurstEnlargeColliderThenEnd() {
    if (mCurrentFuncStep == 0) {
        {
            Vector a = ComputeVectorSum(mPos, mCenterOffset);
            CreateEmitterAt(0xb2, &a);
            CreateEmitterAt(0xb3, &a);
            CreateEmitterAt(0xb4, &a);
        }
        StartSoundId(SE_OBJ_HANABI_DON, &mPos);
        mUnk_4f1 = 0;
        mCollider.mParams.mSecondCategory = 10;
        mCollider.mParams.mCategoryMask = 0x13;
        mCollider.mParams.mSecondCategoryMask = 0;
        mCollider.mParams.mHalfWidth = 0x12000;
        mCollider.mParams.mHalfHeight = 0x12000;
        mCollider.mParams.mContactCallback = (ColliderContactFn) ResolveHanabiContact;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        mUnk_4f1 = mUnk_4f1 + 1;
        if (mUnk_4f1 < 0x10) {
            return TRUE;
        }
        RequestEnd();
    }
    return TRUE;
}

BOOL LoadHanabiFiles(void) {
    AcquireHeapFileInActiveSlots(FILE_ENEMY_HANABI_NSBMD, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_HANABI_NSBCA, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_HANABI_NSBTP, 0);
    return TRUE;
}

s32 Hanabi::TryCreateModelsOrLocateTexture() {
    NNSG3dResFileHeader *v1 = FindSlotFileData(FILE_ENEMY_HANABI_NSBMD);
    NNSG3dResFileHeader *v2 = FindSlotFileData(FILE_ENEMY_HANABI_NSBCA);
    if (mHanabiNsbmdAndNsbca.TryInitModelAndAnm(v1, v2, 0, 0, 0) == 0) {
        return FALSE;
    }
    void *v3 = FindSlotFileData(FILE_ENEMY_HANABI_NSBTP);
    if (((AnimationHolder *) &mHanabiNsbtp)
            ->InitAnimationObject(&mHanabiNsbmdAndNsbca.mRenderObject, v3, 0, mHanabiNsbmdAndNsbca.mTextureResource) ==
        0) {
        return FALSE;
    }
    *mHanabiNsbtp.mAnimationObject = 0;
    return TRUE;
}

s32 Hanabi::TryInitOnCreate() {
    if (TryCreateFittedHeap(0xa0, gProcessHeap) == 0) {
        return FALSE;
    }
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mFacing = GetNearestHorizontalSignBit(this, &mPos);
    mRotation.mAngleY = gFacingAngleY[mFacing];
    mCenterOffset.x = 0;
    mCenterOffset.y = 0x8000;
    mCenterOffset.z = 0;
    mUnk_4f0 = 0;
    mStompSoundId = 0x6f;
    mCollider.SetupCollider(this, &data_ov026_0213d7a0, 0);
    mCollider.AddToColliderList();
    mMainTileContact.SetBoundsFromObject(this, &data_ov026_0213d788, 0, &data_ov026_0213d794, 0);
    mUnk_4dc = 0;
    mUnk_4e0 = 0;
    mUnk_4e4 = 0;
    SetCurrentFunc(&Hanabi::AdvanceMoveUntilTopLostOrSide);
    return TRUE;
}

BOOL Hanabi::AdvanceNormalState() {
    if (mUnk_4ec != 0) {
        mUnk_4ec = mUnk_4ec - 1;
        if (mUnk_4ec > 0xe0) {
            if (gCourseFrames & 4) {
                *mHanabiNsbtp.mAnimationObject = 0x1000;
            } else {
                *mHanabiNsbtp.mAnimationObject = 0;
            }
        } else if (mUnk_4ec > 0x30) {
            *mHanabiNsbtp.mAnimationObject = 0x1000;
        } else {
            if (gCourseFrames & 2) {
                *mHanabiNsbtp.mAnimationObject = 0x1000;
            } else {
                *mHanabiNsbtp.mAnimationObject = 0;
            }
        }
    }
    AdvanceCurrentFunc();
    RequestEndIfOutOfBounds(0);
    if (mReflectTimer != 0) {
        mReflectTimer = mReflectTimer - 1;
    }
    return TRUE;
}

void Hanabi::ResolveContactWithPlayer(Collider *a, ReactiveObject *b) {
    u8 v1 = (a->mHalfOverlapColumns[0] & 0x80000000) >> 31;
    s32 v2 = ResolveStompContact(a, 0x480, 1, 0);
    if (v2 != 0) {
        if (v2 == 1) {
            mOwnerSlot = b->mOwnerSlot;
            mContactSide = mFacing;
            mPendingReactions = mPendingReactions | REACTIVE_OBJECT_REACTION_STOMP;
        }
    } else {
        if (GetBlueShellSlideKind(b) == 1) {
            if ((v1 == 0 && b->mMoveSpeed > 0) || (v1 != 0 && b->mMoveSpeed < 0)) {
                b->mMoveSpeed = 0;
            }
            if (mFacing == v1) {
                return;
            }
            if (!func_ov026_0213c1d4_inline(&mCurrentFunc, &Hanabi::AdvanceMoveUntilTopLostOrSide)) {
                return;
            }
            SetCurrentFunc(&Hanabi::AdvanceFlipFacingAndRotateYaw);
        } else {
            TryResolveContactAndReflect(b);
        }
    }
}

BOOL Hanabi::TryResolveContactAndReflect(ReactiveObject *a) {
    if (a->func_v25(this, 0, 0x4000, 0) != 0) {
        u8 v1 = IsRightOfOther(a);
        mReflectTimer = 2;
        mReflectAngleY = mRotation.mAngleY;
        if (mFacing != v1) {
            mReflectAngleY = gFacingAngleY[v1];
        }
        return TRUE;
    }
    return FALSE;
}

void Hanabi::ResolveEnemyContact(Collider *a, ReactiveObject *b) {
    if (b->mKindNumber == PROCESS_KIND_W_YOUGAN) {
        IgniteAndTryJump();
        return;
    }
    s32 v1 = a->mHalfOverlapColumns[4];
    if (!func_ov026_0213c1d4_inline(&mCurrentFunc, &Hanabi::AdvanceMoveUntilTopLostOrSide)) {
        return;
    }
    if (b->mKindNumber == PROCESS_KIND_HANABI) {
        if (((Hanabi *) b)->mUnk_4f0 != 0) {
            return;
        }
    }
    u8 v3 = mFacing;
    if ((v3 == 1 && v1 > 0) || (v3 == 0 && v1 < 0)) {
        mUnk_4e8 = 0x30000;
        SetCurrentFunc(&Hanabi::AdvanceFlipFacingAndRotateYaw);
        return;
    }
}

void Hanabi::StartDefeatedFlight(s32 a, s32 b, s32 c, u8 d) {
    ReactiveObject::StartDefeatedFlight(a, b, c, d);
    mRotation.mAngleY = gFacingAngleY[mFacing];
}

void Hanabi::ReactToStomp() {
    mCollider.RemoveFromColliderList();
    mFacing = mContactSide;
    AddScoreAtOffsetUnlessTwoSlots(1, 0, 0x18000, mOwnerSlot);
    mTargetVelocity.y = -0x4000;
    StartDefeatedFlight(0, 0xc00, -0x300, 0);
}

BOOL Hanabi::AdvanceDefeatedFlightState() {
    AdvanceVelocityY();
    AdvancePosByVelocity();
    AdvanceVisualsAfterMove();
    RequestEndIfOutOfBounds((u32) ((mFlags & REACTIVE_OBJECT_FLAG_NO_END_OUT_OF_BOUNDS) << 15) >> 16);
    return TRUE;
}

void Hanabi::ReactToProjectile() {
    if (IgniteAndTryJump() != 0) {
        mVelocity.x = 0;
    }
}

s32 Hanabi::DrawObject() {
    Vector a = mPos;
    Rotation b = mRotation;
    if (func_ov026_0213c1d4_inline(&mCurrentFunc, &Hanabi::AdvanceBurstEnlargeColliderThenEnd)) {
        return TRUE;
    }
    if (mReflectTimer != 0) {
        b.mAngleY = mReflectAngleY;
    }
    CallWrapPositionFunc(&a, &b, 1);
    WriteTranslationMatrix(&gScratchMatrix, a.x, a.y, a.z);
    ConcatRotationMatrixY(&gScratchMatrix, b.mAngleY);
    ConcatTranslationMatrix(&gScratchMatrix, 0, 0x8000, 0);
    ConcatRotationMatrixX(&gScratchMatrix, b.mAngleX);
    ConcatTranslationMatrix(&gScratchMatrix, 0, -0x8000, 0);
    ConcatRotationMatrixZ(&gScratchMatrix, b.mAngleZ);
    RefreshDrawScale();
    mHanabiNsbmdAndNsbca.mDrawMatrix = gScratchMatrix;
    if (mIsOutsideView != 0) {
        mHanabiNsbmdAndNsbca.mRenderObject.mFlag |= 4;
    } else {
        mHanabiNsbmdAndNsbca.mRenderObject.mFlag &= ~4;
    }
    mHanabiNsbmdAndNsbca.DrawWithScale(&mDrawScale);
    if (mUnk_4f0 != 0) {
        mHanabiNsbmdAndNsbca.TryGetNodePosition(2, &mUnk_4cc);
    }
    return TRUE;
}

void Hanabi::NotifyEndRequested() {}

s32 Hanabi::Release() {
    return TRUE;
}

void ResolveHanabiContact(Collider *a, Collider *b) {
    Hanabi *v1 = (Hanabi *) a->mOwner;
    ReactiveObject *v2 = (ReactiveObject *) b->mOwner;
    u8 v3 = v1->IsLeftOfOther(v2);
    PlaneVector *v4 = &a->mBoxCenter;
    PlaneVector *v5 = &b->mBoxCenter;
    v1->mOwnContactPoint.mX = v4->mX;
    v1->mOwnContactPoint.mY = v4->mY;
    v1->mOtherContactPoint.mX = v5->mX;
    v1->mOtherContactPoint.mY = v5->mY;
    if (v2->mGroup == WORLD_OBJECT_GROUP_REACTIVE_OBJECT) {
        if ((b->mParams.mSecondCategoryMask & 0x400) == 0) {
            return;
        }
        v2->mContactSide = v3 ^ 1;
        v2->SetOwnerSlot(v1->mUnk_4f2);
        v2->mPendingReactions = v2->mPendingReactions | REACTIVE_OBJECT_REACTION_ENEMY_CONTACT;
        a->mDisabledBits = a->mDisabledBits | COLLIDER_DISABLED_UNTIL_CONTACTS_CLEARED;
        if (v2->mScoreKind == REACTIVE_OBJECT_SCORE_KIND_NO_SCORE) {
            return;
        }
        u8 v6 = v1->mChainCount;
        if (v6 < 8) {
            v6 = v6 + 1;
        }
        v1->mChainCount = v6;
        if (v2->mScoreKind == 0) {
            v2->AddScoreAtOffsetUnlessTwoSlots(v6, 0, 0x18000, v1->mUnk_4f2);
        } else if (v2->mScoreKind == 1) {
            v2->AddScoreAtOffset(v6, 0, 0x18000, v1->mUnk_4f2);
        }
        if (v6 < 8) {
            StartSoundId(0x70 + v6, &v2->mPos);
        } else {
            StartSoundId(SE_EMY_KAME_HIT_7, &v2->mPos);
        }
    } else if (v2->mGroup == 1) {
        if (IsColliderOffViewTop(v1->mPos.y, a, v2->mOwnerSlot) != 0) {
            return;
        }
        v2->func_v25(v1, 0, 0x4000, 0);
    }
}

BOOL Hanabi::IsOutsideView() {
    mIsOutsideView = 0;
    if (ReactiveObject::IsOutsideView() != 0) {
        mIsOutsideView = 1;
    }
    return FALSE;
}
