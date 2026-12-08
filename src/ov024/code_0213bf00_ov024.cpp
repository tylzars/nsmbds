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

static inline BOOL func_ov024_0213c1c4_inline(Unk0213f470Fn *a, Unk0213f470Fn *b) {
    if (a == b) {
        return TRUE;
    }
    return FALSE;
}

inline Vector::Vector() {}

Process *func_ov024_0213d84c(void) {
    return new Karon;
}

Process *func_ov024_0213d7bc(void) {
    return new UnkStruct_0213f58c;
}

BOOL LoadKaronFiles(void) {
    func_02009c64(0x568, 0);
    func_02009c64(0x56a, 0);
    func_02009c64(0x567, 0);
    func_02009c64(0x569, 0);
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
        SetCurrentFunc(&data_ov024_0213fa88);
    }
    (this->*(*mCurrentFuncEntry))();
}

void Karon::ResolveEnemyContact(Collider *a, ReactiveObject *b) {
    s32 v2 = mCollider.mUnk_3c[4];
    u8 v1 = mFacing;
    if ((v1 == 1 && v2 > 0) || (v1 == 0 && v2 < 0)) {
        if (func_ov024_0213c1c4_inline(mCurrentFuncEntry, &data_ov024_0213fa88)) {
            SetCurrentFunc(&data_ov024_0213fa80);
        }
    }
}

void Karon::ResolveContactWithPlayer(Collider *a, ReactiveObject *b) {
    if (!func_ov024_0213c1c4_inline(mCurrentFuncEntry, &data_ov024_0213fa88) &&
        !func_ov024_0213c1c4_inline(mCurrentFuncEntry, &data_ov024_0213fa70) &&
        !func_ov024_0213c1c4_inline(mCurrentFuncEntry, &data_ov024_0213fa80)) {
        return;
    }
    u8 v1 = 0;
    if (mUnk_6ba != 0) {
        s32 v2 = func_ov000_0209a80c(a, 0x480, 1, 1);
        if (v2 != 0) {
            if (v2 != 2) {
                Unk0213f470Fn *v3 = mCurrentFuncEntry;
                if (func_ov024_0213c1c4_inline(v3, &data_ov024_0213fa70)) {
                    mUnk_6bc = 0;
                } else {
                    mSavedFuncEntry = v3;
                    SetCurrentFunc(&data_ov024_0213fa70);
                }
            }
        } else {
            v1 += 1;
        }
    } else {
        s32 v2 = func_ov000_0209a80c(a, 0x480, 1, 0);
        if (v2 != 0) {
            if (v2 != 2) {
                mSavedFuncEntry = mCurrentFuncEntry;
                SetCurrentFunc(&data_ov024_0213fa78);
                mUnk_6ae = 0;
                StartSoundId(0x88, &mPos);
            }
        } else {
            v1 += 1;
        }
    }
    if (v1 == 0) {
        return;
    }
    if (func_ov000_02098998(a, b) != 0) {
        SetCurrentFunc(&data_ov024_0213fa80);
        return;
    }
    if (b->func_v25(this, 0, 0x4000, 0) == 0) {
        return;
    }
    mFacing = IsRightOfOther(b);
    if (func_ov024_0213c1c4_inline(mCurrentFuncEntry, &data_ov024_0213fa80)) {
        SetCurrentFunc(&data_ov024_0213fa88);
    }
    mRotation.mAngleY = data_ov024_0213f0dc[mFacing];
    mVelocity.x = data_ov024_0213f0ec[mFacing];
}

void Karon::ReactToGroundPoundDive() {
    if (!func_ov024_0213c1c4_inline(mCurrentFuncEntry, &data_ov024_0213fa88) &&
        !func_ov024_0213c1c4_inline(mCurrentFuncEntry, &data_ov024_0213fa70) &&
        !func_ov024_0213c1c4_inline(mCurrentFuncEntry, &data_ov024_0213fa80)) {
        return;
    }
    SlotPlayer *v1 = GetObjectBySlot(mOwnerSlot);
    Vector a = mPos;
    Vector &v2 = mCenterOffset;
    if (v1->mUnk_7b7 < 10) {
        v1->mUnk_7b7 = v1->mUnk_7b7 + 1;
    }
    v1->mUnk_7b8 = v1->mUnk_7b8 + 1;
    v1->mUnk_7b8 = v1->mUnk_7b8 % 4;
    if (v1->mUnk_7b7 > 8) {
        v1->mUnk_7b7 = 8;
    }
    AddScoreAtOffsetUnlessTwoSlots(v1->mUnk_7b7, 0, 0x18000, v1->mOwnerSlot);
    func_ov000_020a0aac_inline(a, v2);
    StartSoundId(0x70, &a);
    mSavedFuncEntry = mCurrentFuncEntry;
    if (mUnk_6ba == 0) {
        mUnk_6ae = 1;
    }
    SetCurrentFunc(&data_ov024_0213fa78);
    StartSoundId(0x88, &a);
}

void Karon::ReactToPlayerAttack() {
    ReactiveObject::ReactToPlayerAttack();
}

void Karon::ReactToStomp() {}

u32 Karon::func_ov024_0213d1e8() {
    u32 v1 = 0;
    if (RefreshSurfaceVelocity() != 0) {
        mVelocity.y = 0;
        v1 |= 1;
    }
    if (mMainTileContact.RefreshContactFlags(0) != 0) {
        v1 |= 2;
    }
    s32 a = 0;
    s32 b = 0;
    if (mPos.x < mPrevPos.x) {
        a = -1;
    } else {
        b = -1;
    }
    if (mMainTileContact.RefreshSideContactFlags((u32 *) &a, 0) != 0) {
        v1 |= 4;
    }
    mMainTileContact.RefreshSideContactFlags((u32 *) &b, 0);
    return v1;
}

BOOL Karon::func_ov024_0213d070() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mModel.StartAnimation(2, 0, 0x800, 0);
        mKaronHeadNsbmdAndNsbca.StartAnimation(0, 0, 0x800, 0);
        mVelocity.x = data_ov024_0213f0ec[mFacing];
        mUnk_6a8 = 0;
    } else if (v1 != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        u32 v2 = func_ov024_0213d1e8();
        if (v2 & 1) {
            mUnk_6b6 = 1;
            mUnk_6b4 = 0;
            mVelocity.x = data_ov024_0213f0ec[mFacing];
            if (mSurfaceVelocity.x != 0) {
                mUnk_6b4 = 1;
                mUnk_6a8 = mSurfaceVelocity.x;
            }
        } else if (mUnk_6b6 != 0) {
            mUnk_6b6 = 0;
            if (mUnk_6b4 != 0) {
                mVelocity.x = mUnk_6a8;
            } else {
                mPos.x = mPrevPos.x;
                mMainTileContact.RefreshTopContactWithLine();
                SetCurrentFunc(&data_ov024_0213fa80);
            }
            mUnk_6b4 = 0;
        }
        if (v2 & 4) {
            if (mVelocity.x != 0) {
                SetCurrentFunc(&data_ov024_0213fa80);
            }
        }
        mModel.mFrameIndexCounter.func_0201feb8();
    }
    return TRUE;
}

BOOL Karon::func_ov024_0213cfbc() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mVelocity.x = 0;
        mRotation.mAngleY = data_ov011_0212e224[mFacing];
        mFacing = mFacing ^ 1;
    } else if (v1 != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        func_ov024_0213d1e8();
        if (AdvanceRotationToLimit(data_ov024_0213f0dc, data_ov024_0213f0d8) != 0) {
            SetCurrentFunc(&data_ov024_0213fa88);
        }
        mModel.mFrameIndexCounter.func_0201feb8();
    }
    return TRUE;
}

BOOL Karon::func_ov024_0213cea4() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mVelocity.x = 0;
        mVelocity.y = 0;
        mUnk_6c5 = 1;
        mUnk_6bc = 0;
    } else if (v1 != -1) {
        mVelocity.x = 0;
        AdvanceVelocityY();
        AdvancePositionByAngle();
        func_ov024_0213d1e8();
        mUnk_6ac = mUnk_6ac + data_ov024_0213f194[mUnk_6bc];
        u8 v2 = 0;
        if ((mUnk_6bc & 1) == 0) {
            s16 v3 = data_ov024_0213f144[mUnk_6bc];
            if (mUnk_6ac <= v3) {
                v2++;
                mUnk_6ac = v3;
            }
        } else {
            s16 v3 = data_ov024_0213f144[mUnk_6bc];
            if (mUnk_6ac >= v3) {
                v2++;
                mUnk_6ac = v3;
            }
        }
        if (v2 != 0) {
            mUnk_6bc = mUnk_6bc + 1;
            if (mUnk_6bc >= 0xc) {
                SetCurrentFunc(mSavedFuncEntry);
            }
        }
    }
    return TRUE;
}

void Karon::func_ov024_0213cd4c() {
    mUnk_660.y = mUnk_660.y - 0x300;
    if (mUnk_660.y <= -0x4000) {
        mUnk_660.y = -0x4000;
    }
    {
        Vector a = ComputeVectorSum(mUnk_650, mUnk_660);
        Vector b = ComputeVectorSum(a, mUnk_680);
        mUnk_650.x = b.x;
        mUnk_650.y = b.y;
        mUnk_650.z = b.z;
    }
    mUnk_564.RefreshTopContactWithLine();
    if ((mUnk_564.mContactFlags & 0x1f40) != 0) {
        mUnk_660.y = 0;
        if (mUnk_6c2 >= 2) {
            mUnk_660.x = 0;
            mUnk_6b2 = 0;
        } else {
            mUnk_660.y = 0x1000;
            mUnk_6c2 = mUnk_6c2 + 1;
            mUnk_6b2 = mUnk_6b2 - 0x100;
        }
        Vector *c = &mUnk_564.mSurfaceVelocity;
        mUnk_680.x = c->x;
        mUnk_680.y = c->y;
        mUnk_680.z = c->z;
    } else {
        mUnk_680.x = 0;
        mUnk_680.y = 0;
        mUnk_680.z = 0;
    }
    mUnk_564.RefreshContactFlags(0);
    if (mUnk_564.RefreshSideContactFlags(0, 0) != 0) {
        mUnk_660.x = -mUnk_660.x;
    }
}

void Karon::func_ov024_0213cc5c() {
    mUnk_564.mContactFlags = 0;
    if (mUnk_6be == 0) {
        return;
    }
    u32 v1 = (u32) (mModel.mFrameIndexCounter.mUnk_04 << 4) >> 16;
    if (v1 == 7) {
        mUnk_6c1 = 1;
        mUnk_650.x = mUnk_670.x;
        mUnk_650.y = mUnk_670.y;
        mUnk_650.z = mUnk_670.z;
        mUnk_650.x = mUnk_650.x + data_ov024_0213f0e4[mFacing];
        mUnk_650.y = mUnk_650.y - 0x8000;
        mUnk_660.x = data_ov024_0213f0f4[mFacing];
        mUnk_660.y = 0x2000;
        mUnk_690.mAngleY = mRotation.mAngleY;
        mUnk_6c2 = 0;
        mUnk_6b2 = data_ov024_0213f0e0[0];
    } else if (v1 > 7) {
        func_ov024_0213cd4c();
        mUnk_690.mAngleX = mUnk_690.mAngleX + mUnk_6b2;
    }
}

BOOL Karon::func_ov024_0213cb80() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mVelocity.x = 0;
        mVelocity.y = 0;
        mVelocity.z = 0;
        mModel.StartAnimation(0, 0x40000000, 0x800, 0);
        mAlwaysInView = 1;
        mUnk_6be = 1;
        mCollider.mUnk_14.mSecondCategoryMask = mCollider.mUnk_14.mSecondCategoryMask & ~0x400;
        mCollider.mUnk_14.mFlags = mCollider.mUnk_14.mFlags | 0x8000;
    } else if (v1 != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        func_ov024_0213d1e8();
        func_ov024_0213cc5c();
        if (mModel.mFrameIndexCounter.func_0201fe34() == 1) {
            SetCurrentFunc(&data_ov024_0213fa60);
        }
        mModel.mFrameIndexCounter.func_0201feb8();
    }
    return TRUE;
}

BOOL Karon::func_ov024_0213cadc() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        if (mUnk_6ae != 0) {
            mUnk_6b0 = 0xc0;
        } else {
            mUnk_6b0 = 0x80;
        }
    } else if (v1 != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        func_ov024_0213d1e8();
        func_ov024_0213cc5c();
        if (mUnk_6b0 != 0) {
            mUnk_6b0 = mUnk_6b0 - 1;
        } else {
            SetCurrentFunc(&data_ov024_0213fa68);
        }
        mModel.mFrameIndexCounter.func_0201feb8();
    }
    return TRUE;
}

BOOL Karon::func_ov024_0213c710() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_6c3 = 0;
        mUnk_6bf = 0;
        mUnk_6c0 = 1;
        mFirstTimer = 0x20;
        mUnk_6c4 = 0;
        mUnk_6b8 = 0;
    } else if (v1 == -1) {
        mUnk_6ae = 0;
        mCollider.mUnk_14.mSecondCategoryMask = mCollider.mUnk_14.mSecondCategoryMask | 0x400;
        mCollider.mUnk_14.mFlags = mCollider.mUnk_14.mFlags & ~0x8000;
    } else {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        func_ov024_0213d1e8();
        if (mFirstTimer == 0) {
            mUnk_6c0 = 0;
            if (mUnk_6c3 != 0) {
                mUnk_650.x = mUnk_670.x;
                mUnk_650.y = mUnk_670.y;
                mUnk_650.z = mUnk_670.z;
            } else {
                Vector a = ComputeVectorDifference(mUnk_670, mUnk_650);
                a.z = 0;
                {
                    Vector b = func_ov000_02098814(a);
                    a.x = b.x;
                    a.y = b.y;
                    a.z = b.z;
                }
                a.MultiplyInPlace(0x2000);
                mUnk_650.x = mUnk_650.x + a.x;
                mUnk_650.y = mUnk_650.y + a.y;
                s32 c = mUnk_670.x - mUnk_650.x;
                if (c < 0) {
                    c = -c;
                }
                s32 d = mUnk_670.y - mUnk_650.y;
                if (d < 0) {
                    d = -d;
                }
                if (c < 0x4000 && d < 0x4000) {
                    mUnk_6c3 = 1;
                }
            }
            if (mUnk_690.mAngleX != 0) {
                mUnk_690.mAngleX = mUnk_690.mAngleX + 0x800;
                if (mUnk_690.mAngleX >= -0x400 && mUnk_690.mAngleX < 0x400) {
                    mUnk_690.mAngleX = 0;
                }
            }
        } else if (mFirstTimer != 0) {
            mUnk_6c4 = mUnk_6c4 + 1;
            func_ov024_0213cd4c();
            mUnk_690.mAngleX = mUnk_690.mAngleX + data_ov024_0213f0e0[(mUnk_6c4 >> 2) & 1];
        }
        BOOL v2;
        if (mPos.y - mUnk_650.y < 0x10000) {
            v2 = FALSE;
            if (mUnk_6c3 == 0) {
                if (((u32) (mModel.mFrameIndexCounter.mUnk_04 << 4) >> 16) == 0x37) {
                    v2 = TRUE;
                }
            }
        } else {
            v2 = TRUE;
        }
        if (v2 == 0 && mUnk_6b8 == 0) {
            mUnk_6b8 = 1;
            StartSoundId(0x8e, &mPos);
            mModel.StartAnimation(1, 0x40000000, 0x800, 0);
        }
        if (((u32) (mModel.mFrameIndexCounter.mUnk_04 << 4) >> 16) >= 0x38) {
            mUnk_6c1 = 0;
        }
        if (mUnk_6b8 != 0 && mModel.mFrameIndexCounter.func_0201fe34() == 1) {
            if (mSavedFuncEntry == &data_ov024_0213fa80) {
                SetCurrentFunc(mSavedFuncEntry);
            } else if (mSavedFuncEntry == &data_ov024_0213fa70) {
                if (mFacing == func_ov000_0209acd4(this, &mPos)) {
                    SetCurrentFunc(&data_ov024_0213fa88);
                } else {
                    SetCurrentFunc(&data_ov024_0213fa80);
                }
            } else if (mFacing == func_ov000_0209acd4(this, &mPos)) {
                SetCurrentFunc(mSavedFuncEntry);
            } else {
                SetCurrentFunc(&data_ov024_0213fa80);
            }
            mAlwaysInView = 0;
        }
        if (v2 == 0 && mUnk_6b8 != 0) {
            mModel.mFrameIndexCounter.func_0201feb8();
        }
        if (mUnk_6c0 == 0) {
            mKaronHeadNsbmdAndNsbca.mFrameIndexCounter.func_0201feb8();
        }
    }
    return TRUE;
}

BOOL Karon::func_ov024_0213c664() {
    if (data_02085abc & 2) {
        return FALSE;
    }
    if (func_ov000_020a6c9c(&mUnk_564) != 0) {
        return FALSE;
    }
    BoundsRect a;
    a.mUnk_00 = 0;
    a.mUnk_04 = 0x8000;
    a.mUnk_08 = 0x10000;
    a.mUnk_0c = 0x10000;
    if (func_0200aed8(&mUnk_650, &a, mContainingRectId) != 0 ||
        func_ov000_0209ae88(&mUnk_650, &a, mContainingRectId) != 0) {
        return TRUE;
    }
    return FALSE;
}

s32 Karon::TryCreateModelsOrLocateTexture() {
    NNSG3dResFileHeader *v1 = FindSlotFileData(0x568);
    NNSG3dResFileHeader *v2 = FindSlotFileData(0x567);
    if (mModel.TryInitModelAndAnm(v1, v2, 0, 0, 0) == 0) {
        return FALSE;
    }
    NNSG3dResFileHeader *v3 = FindSlotFileData(0x56a);
    NNSG3dResFileHeader *v4 = FindSlotFileData(0x569);
    if (mKaronHeadNsbmdAndNsbca.TryInitModelAndAnm(v3, v4, 0, 0, 0) != 0) {
        return TRUE;
    }
    return FALSE;
}

void Karon::func_ov024_0213c5b4(void *a) {
    mModel.mRenderObject.mPtrUser = a;
}

void WriteKaronNodeRotationZ(NNSG3dRS *a) {
    if (a->mC[1] != 3) {
        return;
    }
    Karon *v1 = (Karon *) a->mRenderObj->mPtrUser;
    if (v1 == 0) {
        return;
    }
    if (v1->mUnk_6c5 == 0) {
        return;
    }
    a->mJntAnmResult->mFlag = a->mJntAnmResult->mFlag & ~2;
    WriteRotationMatrixZ(&data_0208b6e8, v1->mUnk_6ac);
    CopyMatrix(data_0208b6e8.mAxes.mElements, a->mJntAnmResult->mRot.mElements);
}

void Karon::SetRenderObjectCallback(NNSG3dSbcCallBackFunc a) {
    mModel.SetRenderObjectCallback(a, 0, 6, 2);
}

s32 Karon::TryInitOnCreate() {
    if (TryCreateFittedHeap(0xa0, data_0208b720) == 0) {
        return FALSE;
    }
    if (mKindNumber == 0x37) {
        mScale.x = 0x1e00;
        mScale.y = 0x1e00;
        mScale.z = 0x1e00;
        mCollider.SetupCollider(this, &data_ov024_0213f178, 0);
        mMainTileContact.SetBoundsFromObject(this, &data_ov024_0213f0fc, 0, &data_ov024_0213f108, 0);
        mUnk_6a4 = 0x8000;
        mUnk_6ba = 0;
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
        func_ov024_0213c5b4(this);
        mScale.x = 0x3000;
        mScale.y = 0x3000;
        mScale.z = 0x3000;
        mCollider.SetupCollider(this, &data_ov024_0213f15c, 0);
        mMainTileContact.SetBoundsFromObject(this, &data_ov024_0213f0fc, 0, &data_ov024_0213f114, 0);
        mUnk_6a4 = 0xa000;
        mUnk_6ba = 1;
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
    mUnk_564.SetBoundsFromPointers(&mUnk_650, &mUnk_660, &mOwnerSlot, &data_ov024_0213f120, &data_ov024_0213f12c,
                                   &data_ov024_0213f138, 0);
    mUnk_564.mOwner = this;
    mUnk_564.mLineAttachment = &mUnk_61c;
    mUnk_61c.SetupPosition(&mUnk_650, 0);
    mUnk_61c.mTileContact = &mUnk_564;
    mFacing = func_ov000_0209acd4(this, &mPos);
    mRotation.mAngleY = data_ov024_0213f0dc[mFacing];
    mRotationOffset.mX = 0;
    mRotationOffset.mY = 0x8000;
    mDrawOffset.mX = 0;
    mDrawOffset.mY = 0;
    mVerticalAcceleration = -0x300;
    mAlpha = 0xff;
    mIsFogEnabled = 0;
    mUnk_49c = -1;
    mUnk_6c1 = 0;
    mUnk_6b4 = 0;
    mUnk_6ae = 0;
    mUnk_680.x = 0;
    mUnk_680.y = 0;
    mUnk_680.z = 0;
    mVelocity.x = data_ov024_0213f0ec[mFacing];
    mVelocity.y = 0;
    mVelocity.z = 0;
    mTargetVelocity.x = 0;
    mTargetVelocity.y = -0x4000;
    mTargetVelocity.z = 0;
    SetCurrentFunc(&data_ov024_0213fa88);
    return TRUE;
}

BOOL Karon::AdvanceNormalState() {
    AdvanceCurrentFuncOrDefault();
    Unk0213f470Fn *v1 = mCurrentFuncEntry;
    if (func_ov024_0213c1c4_inline(v1, &data_ov024_0213fa88) || func_ov024_0213c1c4_inline(v1, &data_ov024_0213fa80)) {
        RequestEndIfOutOfBounds(0);
    } else if (func_ov024_0213c664() != 0) {
        RequestEndIfOutOfBounds(0);
    }
    return TRUE;
}

void Karon::RefreshNodePositionsAfterDraw() {
    mModel.TryGetNodePosition(3, &mUnk_670);
    if (mUnk_6c1 == 0) {
        return;
    }
    Vector a = mUnk_650;
    Rotation b = mUnk_690;
    a.y = a.y - 0x2000;
    func_02044814(&data_0208b6e8, a.x, a.y, a.z);
    func_02044888(&data_0208b6e8, b.mAngleY);
    ConcatTranslationMatrix(&data_0208b6e8, 0, mUnk_6a4, 0);
    func_020448b4(&data_0208b6e8, b.mAngleX);
    ConcatTranslationMatrix(&data_0208b6e8, 0, -mUnk_6a4, 0);
    func_0204485c(&data_0208b6e8, b.mAngleZ);
    mKaronHeadNsbmdAndNsbca.mDrawMatrix = data_0208b6e8;
    mKaronHeadNsbmdAndNsbca.DrawWithScale(&mScale);
}

s32 Karon::Release() {
    return TRUE;
}

s32 Karon::TryPassExecuteGate() {
    if (ReactiveObject::TryPassExecuteGate() == 0) {
        return FALSE;
    }
    ClearAttachCandidates(&mUnk_564);
    return TRUE;
}

ProcessKindRecord data_ov024_0213f450 = {{func_ov024_0213d84c, 0x37, 0x45}, LoadKaronFiles};

const s32 data_ov024_0213f0e4[2] = {0x4000, -0x4000};

const ColliderParams data_ov024_0213f15c = {0, 0xe000, 0xc000, 0xe000, 4, 0, 0xd3, 0xfffc, 0, func_ov000_02098c78};

const s32 data_ov024_0213f0f4[2] = {0xc00, -0xc00};

const s16 data_ov024_0213f0d8[2] = {0x400, -0x400};

Unk0213f470Fn data_ov024_0213fa88 = &Karon::func_ov024_0213d070;

const s16 data_ov024_0213f194[18] = {-0x800, 0x800, -0x600, 0x600, -0x400, 0x400, -0x200, 0x200, -0x100,
                                     0x100,  -0x80, 0x80,   -0x40, 0x40,   -0x20, 0x20,   -0x10, 0x10};

const s32 data_ov024_0213f0ec[2] = {0x800, -0x800};

Unk0213f470Fn data_ov024_0213fa80 = &Karon::func_ov024_0213cfbc;

const ColliderParams data_ov024_0213f178 = {0, 0x8000, 0x8000, 0x8000, 4, 0, 0xd3, 0xfffc, 0, func_ov000_02098c78};

const TileBoundsRecord data_ov024_0213f120 = {0, 0, 0};

const TileBoundsRecord data_ov024_0213f12c = {-0x40000000, 0, 0x8000};

const TileBoundsRecord data_ov024_0213f138 = {0, 0x2000, 0x3000};

Unk0213f470Fn data_ov024_0213fa70 = &Karon::func_ov024_0213cea4;

ProcessKindRecord data_ov024_0213f45c = {{func_ov024_0213d7bc, 0x38, 0x46}, LoadKaronFiles};

Unk0213f470Fn data_ov024_0213fa78 = &Karon::func_ov024_0213cb80;

const TileBoundsRecord data_ov024_0213f108 = {0, 0x4000, 0x6000};

const TileBoundsRecord data_ov024_0213f114 = {0, 0x6000, 0x6000};

const s16 data_ov024_0213f144[12] = {-0x1000, 0x1000, -0xc00, 0xc00, -0x800, 0x800,
                                     -0x400,  0x400,  -0x200, 0x200, -0x100, 0x100};

Unk0213f470Fn data_ov024_0213fa60 = &Karon::func_ov024_0213cadc;

const TileBoundsRecord data_ov024_0213f0fc = {0, 0, 0};

const s16 data_ov024_0213f0e0[2] = {0x400, -0x400};

Unk0213f470Fn data_ov024_0213fa68 = &Karon::func_ov024_0213c710;

const s16 data_ov024_0213f0dc[2] = {0x2000, -0x2000};

void Karon::ProcessExecuteResult(s32 a) {
    u8 v1 = data_ov000_020ca850 & mGroupMask;
    if (v1 == 0 && mEndRequested == 0) {
        TryAddToParentLists(&mUnk_564);
    }
    ReactiveObject::ProcessExecuteResult(a);
}
