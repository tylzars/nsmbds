#include "ov032/code_02141e80_ov032.h"
#include "main/code_020119e8.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "autoload_2/code_0204c568.h"
#include "ov032/code_021433c4_ov032.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02009560.h"
#include "main/code_0200aed8.h"
#include "main/code_020204d0.h"
#include "code_01ffbcac.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

inline Vector::Vector() {}

const s32 data_ov032_02143868[2] = {0x1000, -0x1000};
const s16 data_ov032_0214384c[2] = {0x30, 0x60};
ProcessKindRecord data_ov032_021439e0 = {{CreateVPakkun, 0x19, 0x21}, LoadVPakkunFiles};
const s16 data_ov032_02143850[2] = {0x600, -0x600};
const s16 data_ov032_02143858[4] = {0, -0x8000, -0x4000, 0x4000};
const Vec3 data_ov032_02143870 = {0, 0xc000, 0};
const s32 data_ov032_02143860[2] = {1, 3};
const s32 data_ov032_0214387c[4] = {0, 0, 0x28000, -0x28000};
const s32 data_ov032_0214388c[4] = {0x20000, -0x30000, -0x8000, -0x8000};
const s32 data_ov032_0214389c[4] = {0, 0, 0x8000, -0x8000};
const s32 data_ov032_021438ac[4] = {0, 0, 0x1000, -0x1000};
const s32 data_ov032_021438bc[4] = {0, -0x10000, -0x8000, -0x8000};
ProcessKindRecord data_ov032_021439c8 = {{func_ov032_021437e4, 0x17, 0x1f}, LoadVPakkunFiles};
const s32 data_ov032_021438cc[4] = {0x10000, -0x10000, 0, 0};
const s32 data_ov032_021438dc[4] = {0, 0, 0x18000, -0x18000};
const s32 data_ov032_021438ec[4] = {0x18000, -0x18000, 0, 0};
const s32 data_ov032_021438fc[4] = {0, 0, 0x10000, -0x10000};
const s32 data_ov032_0214390c[4] = {0x1800, 0, 0, 0};
ProcessKindRecord data_ov032_021439d4 = {{func_ov032_0214377c, 0x18, 0x20}, LoadVPakkunFiles};
const ColliderParams data_ov032_0214391c = {0, 0x8000, 0x8000, 0x8000, 4, 0, 0x93, -2, 2, ResolveEnemyOrPlayerContact};

Process *func_ov032_021437e4(void) {
    return new VPakkun;
}

Process *func_ov032_0214377c(void) {
    return new VPakkun;
}

Process *CreateVPakkun(void) {
    return new VPakkun;
}

Process *func_ov032_021436ac(void) {
    return new VPakkun;
}

BOOL LoadVPakkunFiles(void) {
    AcquireHeapFileInActiveSlots(0xc71205f1, 0);
    AcquireHeapFileInActiveSlots(0xc71105f0, 0);
    return TRUE;
}

s32 VPakkun::TryCreateModelsOrLocateTexture() {
    NNSG3dResFileHeader *v1 = FindSlotFileData(0xc71205f1);
    NNSG3dResFileHeader *v2 = FindSlotFileData(0xc71105f0);
    return mVPakkunNsbmdAndNsbca.TryInitModelAndAnm(v1, v2, 0, 0, 0) != 0;
}

BOOL VPakkun::SetCurrentFunc(Unk02143a00Fn newFunc, s32 b) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(b);
        }
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)(b);
    }
    return TRUE;
}

void VPakkun::AdvanceCurrentFuncOrDefault(s32 a) {
    if (mCurrentFunc == 0) {
        SetCurrentFunc(&VPakkun::AdvanceHoldThenForwardMove, 0);
    }
    (this->*mCurrentFunc)(a);
}

ProcessKindRecord data_ov032_021439ec = {{func_ov032_021436ac, 0x1a, 0x22}, LoadVPakkunFiles};

void VPakkun::RefreshFacingAndYaw() {
    if ((mUnk_598 & 2) != 0) {
        mFacing = GetNearestVerticalSignBit(this, &mPos) ^ 1;
    } else {
        mFacing = GetNearestHorizontalSignBit(this, &mPos) ^ 1;
    }
    u8 v1 = mFacing;
    if ((u8) (mUnk_598 + 0xff) <= 1) {
        v1 = (v1 ^ 1) & 0xff;
    }
    mRotation.mAngleY = data_ov032_02143854[v1];
}

BOOL VPakkun::AdvanceRotateToFacing() {
    u8 v1 = mUnk_598;
    u8 v2 = mTargetFacing;
    if ((u8) (v1 + 0xff) <= 1) {
        v2 = (v2 ^ 1) & 0xff;
    }
    s16 v3 = data_ov032_02143854[v2];
    mRotation.mAngleY = mRotation.mAngleY + data_ov032_02143850[v2];
    if (v2 != 0) {
        if (mRotation.mAngleY <= v3) {
            mFacing = mTargetFacing;
            mRotation.mAngleY = v3;
            return TRUE;
        }
    } else if (mRotation.mAngleY >= v3) {
        mFacing = mTargetFacing;
        mRotation.mAngleY = v3;
        return TRUE;
    }
    return FALSE;
}

void VPakkun::AddProjectile() {
    Vector v1(mUnk_4a4);
    u8 v2;
    u8 v4;
    if ((mUnk_598 & 2) != 0) {
        v2 = mUnk_598 & 1;
        v4 = mFacing << 1;
        v2 |= v4;
    } else {
        v2 = mFacing;
        v4 = mUnk_597 << 1;
        v2 |= v4;
    }
    Vector v3(0x1e99, 0x1e99, 0x1e99);
    AddDiagonalProjectile(v1, v2, &v3);
}

void VPakkun::RefreshNodeOffsetPositions() {
    MtxFx43 v1;
    mVPakkunNsbmdAndNsbca.TryGetNodeMatrix(6, &v1);
    Vec3 v2 = data_ov032_02143870;
    MTX_MultVec43(&v2, &v1, &mUnk_4a4);
    v2.y = 0x6000;
    v2.x = 0;
    v2.z = 0;
    MTX_MultVec43(&v2, &v1, &mUnk_4b4);
}

BOOL VPakkun::AdvanceHoldThenForwardMove(s32 a) {
    if (mCurrentFuncStep == 0) {
        mVPakkunNsbmdAndNsbca.StartAnimation(data_ov032_02143860[mUnk_596], 0x40000000, 0x1000, 0);
        if ((mUnk_598 & 2) != 0) {
            mUnk_58c = mPos.x;
        } else {
            mUnk_58c = mPos.y;
        }
        mVelocity.x = 0;
        mVelocity.y = 0;
        mVelocity.z = 0;
        mTargetVelocity.x = 0;
        mTargetVelocity.y = 0;
        mTargetVelocity.z = 0;
        mCollider.mParams.mSecondCategoryMask = mCollider.mParams.mSecondCategoryMask & ~2;
        mCollider.mParams.mContactCallback = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep == -1) {
        mCollider.mParams.mSecondCategoryMask = mCollider.mParams.mSecondCategoryMask | 2;
        mCollider.mParams.mContactCallback = (ColliderContactFn) ResolveEnemyOrPlayerContact;
    } else {
        PlaneVector v1;
        SlotPlayer *v3 = FindNearestSlotObject(&v1.mX, 0);
        if (v3->mActionsBlocked != 0) {
            mUnk_590 = 0x38;
            return TRUE;
        }
        if (mUnk_590 != 0) {
            mUnk_590 = mUnk_590 - 1;
            return TRUE;
        }
        v1.mY = v3->mPos.y - (mPos.y + mCenterOffset.y);
        func_ov011_0212bbdc(v3);
        s32 v5 = v1.mX;
        if (v5 < 0) {
            v5 = -v5;
        }
        if (v5 < 0x1c && (mUnk_598 & 2) == 0 && mUnk_598 == 0) {
            return TRUE;
        }
        SetCurrentFunc(&VPakkun::AdvanceForwardMoveAndAnimation, 0);
    }
    return TRUE;
}

BOOL VPakkun::AdvanceForwardMoveAndAnimation(s32 a) {
    PlaneVector v1;
    if (mCurrentFuncStep == 0) {
        mVPakkunNsbmdAndNsbca.StartAnimation(data_ov032_02143860[mUnk_596], 0x40000000, 0x1000, 0);
        u8 v2 = mUnk_598;
        if ((v2 & 2) != 0) {
            mVelocity.x = data_ov032_02143868[v2 & 1];
            mVelocity.y = 0;
            mVelocity.z = 0;
            mTargetVelocity.x = data_ov032_02143868[mUnk_598 & 1];
            mTargetVelocity.y = 0;
            mTargetVelocity.z = 0;
        } else {
            mVelocity.x = 0;
            mVelocity.y = data_ov032_02143868[v2 & 1];
            mVelocity.z = 0;
            s32 v4 = data_ov032_02143868[mUnk_598 & 1];
            mTargetVelocity.x = 0;
            mTargetVelocity.y = v4;
            mTargetVelocity.z = 0;
        }
        mUnk_590 = 0x20;
        RefreshFacingAndYaw();
        RefreshTargetFacing();
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        if (mUnk_590 != 0) {
            mUnk_590 = mUnk_590 - 1;
            AdvancePosByVelocity();
        }
        AdvanceRotateToFacing();
        if (mUnk_596 != 0 && (((u32) mVPakkunNsbmdAndNsbca.mFrameIndexCounter.mFramePosition << 4) >> 16) > 8) {
            UpdateNodeAngleToNearest();
        }
        mVPakkunNsbmdAndNsbca.mFrameIndexCounter.AdvanceFrame();
        s32 framePosition = mVPakkunNsbmdAndNsbca.mFrameIndexCounter.mFramePosition;
        if (framePosition == 0x2e000 || framePosition == 0x3b000 || framePosition == 0x49000) {
            StartSoundId(SE_EMY_PAKKUN_MOUTH, &mPos);
        }
        if (mVPakkunNsbmdAndNsbca.mFrameIndexCounter.IsAtEnd() != 0) {
            if ((mUnk_598 & 2) != 0 && mUnk_596 == 0) {
                mUnk_590 = 0x38;
            } else {
                mUnk_590 = data_ov032_0214384c[mUnk_596];
            }
            SetCurrentFunc(&VPakkun::AdvanceRotateAndAddProjectiles, 0);
            return TRUE;
        }
    }
    return TRUE;
}

void VPakkun::RefreshTargetFacing() {
    if ((mUnk_598 & 2) != 0) {
        mTargetFacing = GetNearestVerticalSignBit(this, &mPos);
    } else {
        mTargetFacing = GetNearestHorizontalSignBit(this, &mPos);
    }
}

void VPakkun::UpdateNodeAngleToNearest() {
    s32 v1;
    s32 v2;
    FindNearestSlotObject(&v1, &v2);
    s32 v3;
    if (v1 > -0x50 && v1 < 0x50) {
        v3 = 0;
    } else {
        v3 = 1;
    }
    if ((mUnk_598 & 2) != 0) {
        mUnk_597 = mFacing;
    } else {
        mUnk_597 = (v2 & 0x80000000) >> 31;
    }
    ApproachTargetAngleByDivisorNoMin(&mNodeAngleX, data_ov032_02143938[(mUnk_598 << 2) + (v3 << 1) + mUnk_597], 8,
                                      0x400);
}

BOOL VPakkun::AdvanceRotateAndAddProjectiles(s32 a) {
    if (mCurrentFuncStep == 0) {
        if (mUnk_596 == 0) {
            mVPakkunNsbmdAndNsbca.StartAnimation(0, 0, 0x1000, 0);
        }
        mVelocity.x = 0;
        mVelocity.y = 0;
        mVelocity.z = 0;
        mTargetVelocity.x = 0;
        mTargetVelocity.y = 0;
        mTargetVelocity.z = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        u8 rotationFinished = AdvanceRotateToFacing();
        if (rotationFinished != 0) {
            mUnk_592 = 0;
            RefreshTargetFacing();
        }
        if (mUnk_596 != 0) {
            UpdateNodeAngleToNearest();
        }
        if (mUnk_590 != 0) {
            if (mUnk_592 == 0) {
                mUnk_590 = mUnk_590 - 1;
            }
            if (mUnk_596 != 0) {
                u8 v2 = (mUnk_08 & 0x30) >> 4;
                if (v2 == 0 && mUnk_590 == 0x28 || v2 == 1 && (mUnk_590 == 0x10 || mUnk_590 == 0x40) ||
                    v2 == 2 && (mUnk_590 == 8 || mUnk_590 == 0x30 || mUnk_590 == 0x58) ||
                    v2 == 3 && (mUnk_590 == 0x10 || mUnk_590 == 0x1b || mUnk_590 == 0x26 || mUnk_590 == 0x31 ||
                                mUnk_590 == 0x3c || mUnk_590 == 0x47)) {
                    if (rotationFinished != 0) {
                        AddProjectile();
                        mUnk_592 = 1;
                    } else if (mUnk_592 == 0) {
                        mUnk_590 += 1;
                    }
                }
            }
        } else if (rotationFinished != 0) {
            SetCurrentFunc(&VPakkun::AdvanceReverseMoveAndAnimation, 0);
            return TRUE;
        }
        mVPakkunNsbmdAndNsbca.mFrameIndexCounter.AdvanceFrame();
        s32 framePosition = mVPakkunNsbmdAndNsbca.mFrameIndexCounter.mFramePosition;
        if (framePosition == 0x6000 || framePosition == 0x13000 || framePosition == 0x21000) {
            StartSoundId(SE_EMY_PAKKUN_MOUTH, &mPos);
        }
    }
    return TRUE;
}

BOOL VPakkun::AdvanceReverseMoveAndAnimation(s32 a) {
    PlaneVector v1;
    if (mCurrentFuncStep == 0) {
        mVPakkunNsbmdAndNsbca.StartAnimation(data_ov032_02143860[mUnk_596], 0x40000000, -0x1000, 0);
        mVPakkunNsbmdAndNsbca.mFrameIndexCounter.mFramePosition =
            (u16) (mVPakkunNsbmdAndNsbca.mFrameIndexCounter.GetFrameCount() - 1) << 12;
        u8 v2 = mUnk_598;
        if ((v2 & 2) != 0) {
            mVelocity.x = -data_ov032_02143868[v2 & 1];
            mVelocity.y = 0;
            mVelocity.z = 0;
            mTargetVelocity.x = -data_ov032_02143868[mUnk_598 & 1];
            mTargetVelocity.y = 0;
            mTargetVelocity.z = 0;
        } else {
            mVelocity.x = 0;
            mVelocity.y = -data_ov032_02143868[v2 & 1];
            mVelocity.z = 0;
            s32 v4 = -data_ov032_02143868[mUnk_598 & 1];
            mTargetVelocity.x = 0;
            mTargetVelocity.y = v4;
            mTargetVelocity.z = 0;
        }
        mUnk_590 = 0x20;
        mTargetFacing = mTargetFacing ^ 1;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        if (mUnk_590 != 0) {
            mUnk_590 = mUnk_590 - 1;
            AdvancePosByVelocity();
        }
        AdvanceRotateToFacing();
        if (mUnk_596 != 0) {
            ApproachTargetAngleByDivisorNoMin(&mNodeAngleX, 0, 6, 0x1800);
        }
        mVPakkunNsbmdAndNsbca.mFrameIndexCounter.AdvanceFrame();
        s32 framePosition = mVPakkunNsbmdAndNsbca.mFrameIndexCounter.mFramePosition;
        if (framePosition == 0x2e000 || framePosition == 0x3b000 || framePosition == 0x49000) {
            StartSoundId(SE_EMY_PAKKUN_MOUTH, &mPos);
        }
        if (mVPakkunNsbmdAndNsbca.mFrameIndexCounter.IsAtEnd() != 0) {
            if ((mUnk_598 & 2) != 0) {
                mPos.x = mUnk_58c;
                mUnk_590 = data_ov032_0214384c[mUnk_596];
                SetCurrentFunc(&VPakkun::AdvanceHoldThenForwardMove, 0);
                return TRUE;
            } else {
                mPos.y = mUnk_58c;
                mUnk_590 = data_ov032_0214384c[mUnk_596];
                SetCurrentFunc(&VPakkun::AdvanceHoldThenForwardMove, 0);
                return TRUE;
            }
        }
    }
    return TRUE;
}

BOOL VPakkun::AdvanceBurstAndRequestEnd(s32 a) {
    if (mCurrentFuncStep == 0) {
        Vector burstPos(mPos);
        Vector *centerOffset = &mCenterOffset;
        burstPos.x = burstPos.x + centerOffset->x;
        burstPos.y = burstPos.y + centerOffset->y;
        CreateEmitters121And122At(burstPos);
        mCollider.RemoveFromColliderList();
        mUnk_4dc.RemoveFromColliderList();
        RequestEndAndAdjustEntry(1);
        mCurrentFuncStep = mCurrentFuncStep + 1;
    }
    return TRUE;
}

s32 VPakkun::TryInitOnCreate() {
    if (TryCreateFittedHeap(0x80, gProcessHeap) == 0) {
        return FALSE;
    }
    if (mKindNumber == 0x17) {
        mUnk_598 = 0;
    } else if (mKindNumber == 0x18) {
        mUnk_598 = 1;
    } else if (mKindNumber == 0x19) {
        mUnk_598 = 2;
    } else if (mKindNumber == 0x1a) {
        mUnk_598 = 3;
    }
    u8 v1 = mUnk_598;
    mCenterOffset.x = data_ov032_021438fc[v1];
    mCenterOffset.y = data_ov032_021438cc[v1];
    mCenterOffset.z = 0;
    mUnk_4c4.mX = mPos.x + data_ov032_0214387c[mUnk_598];
    mUnk_4c4.mY = mPos.y + data_ov032_0214388c[mUnk_598];
    mUnk_4d0.mX = mPos.x + data_ov032_021438dc[mUnk_598];
    mUnk_4d0.mY = mPos.y + data_ov032_021438ec[mUnk_598];
    mUnk_596 = mUnk_08 & 1;
    mNodeAngleX = 0;
    mVPakkunNsbmdAndNsbca.SetRenderObjectCallback(WriteVPakkunNodeRotationX, 0, 6, 2);
    mVPakkunNsbmdAndNsbca.mRenderObject.mPtrUser = this;
    mPos.z = -0x100000;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mCollider.SetupCollider(this, &data_ov032_0214391c, 0);
    mCollider.AddToColliderList();
    mUnk_4dc.SetupCollider(this, &data_ov032_0214391c, 0);
    u8 v2 = mUnk_598;
    mUnk_4dc.mParams.mOffsetX = data_ov032_0214391c.mOffsetX + data_ov032_0214389c[v2];
    mUnk_4dc.mParams.mOffsetY = data_ov032_0214391c.mOffsetY + data_ov032_021438bc[v2];
    mUnk_4dc.AddToColliderList();
    RefreshFacingAndYaw();
    mRotation.mAngleZ = data_ov032_02143858[mUnk_598];
    mVerticalAcceleration = 0;
    SetCurrentFunc(&VPakkun::AdvanceHoldThenForwardMove, 0);
    mPendingReactions = mPendingReactions & ~6;
    return TRUE;
}

BOOL VPakkun::AdvanceNormalState() {
    if (GetTileValueAtFixedPos(mUnk_4d0.mX, mUnk_4d0.mY) == 0) {
        RequestEndAndAdjustEntry(1);
        return TRUE;
    }
    AdvanceCurrentFuncOrDefault(0);
    RequestEndIfOutOfBounds(0);
    s32 v1 = mUnk_4b4.x;
    s32 v2 = mPos.x;
    s32 v3 = mUnk_4b4.y;
    s32 v4 = mPos.y;
    mCollider.mParams.mOffsetX = v1 - v2;
    mCollider.mParams.mOffsetY = v3 - v4;
    mUnk_4dc.ResetContactsKeepPrevBits();
    return TRUE;
}

void WriteVPakkunNodeRotationX(NNSG3dRS *a) {
    s32 v2;
    if ((a->mFlag & 0x10) != 0) {
        v2 = a->mCurrentNodeDesc;
    } else {
        v2 = -1;
    }
    NNSG3dJntAnmResult *v1 = a->mJntAnmResult;
    VPakkun *v3 = (VPakkun *) a->mRenderObj->mPtrUser;
    if (v2 != 6) {
        return;
    }
    v1->mFlag = v1->mFlag & ~2;
    WriteRotationMatrixX(&gScratchMatrix, v3->mNodeAngleX);
    CopyMatrix(gScratchMatrix.mAxes.mElements, v1->mRot.mElements);
}

s32 VPakkun::DrawObject() {
    Vector v1 = mPos;
    Rotation v2 = mRotation;
    CallWrapPositionFunc(&v1, &v2, 1);
    WriteTranslationMatrix(&gScratchMatrix, v1.x, v1.y, v1.z);
    ConcatRotationMatrixZ(&gScratchMatrix, v2.mAngleZ);
    ConcatRotationMatrixY(&gScratchMatrix, v2.mAngleY);
    mVPakkunNsbmdAndNsbca.mDrawMatrix = gScratchMatrix;
    if (mIsOutsideView != 0) {
        mVPakkunNsbmdAndNsbca.mRenderObject.mFlag = mVPakkunNsbmdAndNsbca.mRenderObject.mFlag | 4;
    } else {
        mVPakkunNsbmdAndNsbca.mRenderObject.mFlag = mVPakkunNsbmdAndNsbca.mRenderObject.mFlag & ~4;
    }
    mVPakkunNsbmdAndNsbca.DrawWithScale(&mScale);
    RefreshNodeOffsetPositions();
    return TRUE;
}

void VPakkun::NotifyEndRequested() {}

s32 VPakkun::Release() {
    mUnk_4dc.RemoveFromColliderList();
    return TRUE;
}

void VPakkun::ReactToProjectile() {
    Vector *v3 = &mCenterOffset;
    Vector v1(mPos);
    v1.x = v1.x + v3->x;
    v1.y = v1.y + v3->y;
    CreateCoinWithTableVelocity();
    AddScoreAtOffsetUnlessTwoSlots(1, v3->x, v3->y, mOwnerSlot);
    StartSoundId(SE_EMY_PAKKUN_DOWN, &v1);
    SetCurrentFunc(&VPakkun::AdvanceBurstAndRequestEnd, 0);
}

const s16 data_ov032_02143938[16] = {0x2000, 0x6000, 0x3000, 0x5000, 0x6000, 0x2000, 0x5000, 0x3000,
                                     0x2000, 0x2000, 0x1000, 0x1000, 0x2000, 0x2000, 0x1000, 0x1000};

void VPakkun::ReactToSpinJumpContact() {
    Vector v1(mPos);
    Vector *v3 = &mCenterOffset;
    v1.x = v1.x + v3->x;
    v1.y = v1.y + v3->y;
    AddScoreAtOffsetUnlessTwoSlots(1, v3->x, v3->y, mOwnerSlot);
    StartSoundId(SE_EMY_PAKKUN_DOWN, &v1);
    SetCurrentFunc(&VPakkun::AdvanceBurstAndRequestEnd, 0);
}

void VPakkun::ReactToEnemyContact() {
    SetCurrentFunc(&VPakkun::AdvanceBurstAndRequestEnd, 0);
    StartSoundId(SE_EMY_PAKKUN_DOWN, &mPos);
}

const s16 data_ov032_02143854[2] = {0x4000, -0x4000};

void VPakkun::ReactToPlayerAttack() {
    SlotPlayer *v2 = GetObjectBySlot(mOwnerSlot);
    Vector *v3 = &mCenterOffset;
    Vector v1(mPos);
    v1.x = v1.x + v3->x;
    v1.y = v1.y + v3->y;
    if (v2->mAttackChainCount < SLOT_PLAYER_STATE_ATTACK_CHAIN_COUNT_INCREMENT_LIMIT) {
        v2->mAttackChainCount = v2->mAttackChainCount + 1;
    }
    if (v2->mAttackChainCount > SLOT_PLAYER_STATE_ATTACK_CHAIN_COUNT_CLAMP) {
        v2->mAttackChainCount = SLOT_PLAYER_STATE_ATTACK_CHAIN_COUNT_CLAMP;
    }
    AddScoreAtOffsetUnlessTwoSlots(v2->mAttackChainCount, v3->x, v3->y, mOwnerSlot);
    StartSoundId(SE_EMY_PAKKUN_DOWN, &v1);
    SetCurrentFunc(&VPakkun::AdvanceBurstAndRequestEnd, 0);
}

void VPakkun::func_v47() {
    ReactToPowerThreeContact();
}

void VPakkun::ReactToPowerThreeContact() {
    GetObjectBySlot(mOwnerSlot);
    Vector v1(mPos);
    Vector *v3 = &mCenterOffset;
    v1.x = v1.x + v3->x;
    v1.y = v1.y + v3->y;
    AddScoreAtOffsetUnlessTwoSlots(1, v3->x, v3->y, mOwnerSlot);
    AddGaugeValueClamped(mOwnerSlot, 10);
    StartSoundId(SE_PLY_STAR_ATTACK, &v1);
    StartSoundId(SE_EMY_PAKKUN_DOWN, &v1);
    SetCurrentFunc(&VPakkun::AdvanceBurstAndRequestEnd, 0);
}

void VPakkun::ReactToBlueShellSlide() {
    GetObjectBySlot(mOwnerSlot);
    Vector v1(mPos);
    Vector *v3 = &mCenterOffset;
    v1.x = v1.x + v3->x;
    v1.y = v1.y + v3->y;
    AddScoreAtOffsetUnlessTwoSlots(1, v3->x, v3->y, mOwnerSlot);
    StartSoundId(SE_EMY_PAKKUN_DOWN, &v1);
    SetCurrentFunc(&VPakkun::AdvanceBurstAndRequestEnd, 0);
}

void VPakkun::CreateCoinWithTableVelocity() {
    Vector coinPos;
    coinPos.x = mUnk_4c4.mX;
    coinPos.y = mUnk_4c4.mY;
    coinPos.z = 0x80000;
    ReactiveObject *coin = (ReactiveObject *) CreateWithStartValues(PROCESS_KIND_COIN, 5, &coinPos, 0, 0, 0);
    if (coin != 0) {
        coin->mPos.x = coin->mPos.x - 0x8000;
        coin->mVelocity.x = data_ov032_021438ac[mUnk_598];
        coin->mVelocity.y = data_ov032_0214390c[mUnk_598];
    }
}

BOOL VPakkun::IsOutsideView() {
    mIsOutsideView = 0;
    if (ReactiveObject::IsOutsideView() != 0) {
        mIsOutsideView = 1;
    }
    return FALSE;
}

s32 VPakkun::ReactToHazard() {}
