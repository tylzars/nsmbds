#include "ov067/code_021759a0_ov067.h"
#include "main/code_020119e8.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020986e0.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"
#include "main/code_020204d0.h"
#include "code_01ffef50.h"
#include "code_0204430c.h"
#include "code_0205a340.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_2/code_0204d23c.h"
#include "itcm/code_01ffd0b0.h"
#include "ov067/unk_types.h"
#include "ov010/code_02108bec.h"
#include "main/code_02025a44.h"
#include "autoload_2/code_02045760.h"
#include "code_0205a050.h"
#include "code_02044cc8.h"
#include "ov000/code_020acd84.h"

inline Vector::Vector() {}

Unk021759a0Fn data_ov067_021768a4 = &BigPukupuku::func_ov067_02176150;

Unk021759a0Fn data_ov067_021768ac = &BigPukupuku::func_ov067_02175cfc;

u16 gBigPukupukuTexPlttBase;
const u16 data_ov067_02176698[2] = {0, 0x20};
const s16 data_ov067_0217669c[2] = {0x4000, -0x4000};
const s32 data_ov067_021766c0[2] = {0x400, -0x400};
const s32 data_ov067_021766b8[2] = {-0x20, 0x20};
const s32 data_ov067_021766c8[2] = {0x800, -0x800};
const s32 data_ov067_021766a8[2] = {-0x400, 0x400};
const s32 data_ov067_021766a0[2] = {0x68000, -0x68000};
const s32 data_ov067_021766b0[2] = {-0x100, 0x100};
const s32 data_ov067_021766d0[2] = {-0x100, 0x100};
const ColliderParams data_ov067_021766d8 = {0, 0, 0x16000, 0x16000, 5, 0, 0x93, 0x406, 0, ResolveEnemyOrPlayerContact};

ProcessKindRecord gBigPukupukuRecord = {{CreateBigPukupuku, 0x1d, 0x29}, LoadBigPukupukuFilesAndTexPlttBase};

Process *CreateBigPukupuku(void) {
    return new BigPukupuku;
}

BOOL LoadBigPukupukuFilesAndTexPlttBase(void) {
    NNSG3dResMdlSet *v1;
    NNSG3dResMdl *v2;
    NNSG3dResMat *v3;
    NNSG3dResMatData *v4;

    LoadedFile *v5 = AcquireHeapFileInActiveSlots(FILE_ENEMY_BIG_PUKUPUKU_NSBMD, 0);
    if (v5 != 0) {
        v1 = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) v5);
        NNSG3dResDictEntryHeader *e1 = PTR_AT(NNSG3dResDictEntryHeader, &v1->mDict, v1->mDict.mOfsEntry);
        v2 = PTR_AT(NNSG3dResMdl, v1, e1->mUnk_04);
        v3 = PTR_AT(NNSG3dResMat, v2, v2->mOfsMat);
        NNSG3dResDictEntryHeader *e2 = PTR_AT(NNSG3dResDictEntryHeader, &v3->mDict, v3->mDict.mOfsEntry);
        v4 = PTR_AT(NNSG3dResMatData, v3, e2->mUnk_04);
        gBigPukupukuTexPlttBase = v4->mTexPlttBase;
    }
    AcquireHeapFileInActiveSlots(FILE_ENEMY_BIG_PUKUPUKU_NSBCA, 0);
    return TRUE;
}

BOOL BigPukupuku::SetCurrentFunc(Unk021759a0Fn *newFuncEntry) {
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

void BigPukupuku::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&data_ov067_021768a4);
    }
    (this->*(*mCurrentFuncEntry))();
}

BOOL BigPukupuku::ClampHeightToLimit() {
    s32 v1 = gSurfaceHeights[gCurrentSlot];
    v1 = v1 - 0x30000;
    if (mPos.y >= v1) {
        mPos.y = v1;
        return TRUE;
    }
    return FALSE;
}

void BigPukupuku::ResolveContactWithPlayer(Collider *a, ReactiveObject *b) {
    SlotPlayer *p = (SlotPlayer *) b;
    BOOL v1 = p->mInvulnerableTimer != 0 || p->mSecondInvulnerableTimer != 0;
    if (v1 != 0) {
        return;
    }
    if (GetBlueShellSlideKind(b) == 1) {
        return;
    }
    b->func_v25(this, 0, 0x4000, 0);
}

s32 BigPukupuku::ReactToHazard() {
    mCollider.RemoveFromColliderList();
    mTargetVelocity.y = -0x1000;
    StartDefeatedFlight(data_ov067_021766c8[mHazardSide], 0x1800, -0x100, 0);
    return StartSoundId(SE_EMY_KAME_KERU, &mPos);
}

void BigPukupuku::ReactToPlayerAttack() {
    ReactiveObject::ReactToPlayerAttack();
    mTargetVelocity.y = -0x1000;
    mVelocity.y = 0x1800;
    mVerticalAcceleration = -0x100;
}

void BigPukupuku::ReactToEnemyContact() {
    mCollider.RemoveFromColliderList();
    mTargetVelocity.y = -0x1000;
    StartDefeatedFlight(data_ov067_021766c8[mFacing], 0x1800, -0x100, 0);
}

void BigPukupuku::ReactToProjectile() {
    mCollider.RemoveFromColliderList();
    CreateCoinAtCenter();
    AddScoreAtOffsetUnlessTwoSlots(1, 0, 0x18000, mOwnerSlot);
    StartSoundId(SE_EMY_KAME_KERU, &mPos);
    mTargetVelocity.y = -0x1000;
    StartDefeatedFlight(data_ov067_021766c8[mFacing], 0x1800, -0x100, 0);
}

BOOL BigPukupuku::func_ov067_02176150() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 != -1) {
        if ((gCourseFrames & 7) == 0) {
            u8 v2 = mUnk_4cf & 1;
            if (mUnk_4c4 != 0) {
                mVelocity.y = mVelocity.y + data_ov067_021766b8[v2];
                if (mVelocity.y == data_ov067_021766d0[v2]) {
                    mUnk_4cf++;
                }
            } else {
                mVelocity.y = mVelocity.y + data_ov067_021766b0[v2];
                if (mVelocity.y == data_ov067_021766a8[v2]) {
                    mUnk_4cf++;
                }
            }
        }
        if (mUnk_4ce == 0) {
            Vector a(mVelocity);
            a.z = 0;
            a = NormalizeUnlessZero(a);
            s16 v3;
            if (mFacing != 0) {
                v3 = ComputeAngleFromComponents(a.x, -a.y) + 0x4000;
            } else {
                v3 = ComputeAngleFromComponents(a.x, a.y) - 0x4000;
            }
            ApproachTargetAngle(&mRotation.mAngleX, v3, 0x40);
        }
        AdvancePosByVelocity();
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL BigPukupuku::func_ov067_02175cfc() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_4d0 = 0;
    } else if (v1 != -1) {
        SlotPlayer *v2 = FindNearestSlotObject(0, 0);
        u8 v3 = mUnk_4ce;
        if (v3 == 0 || v3 == 2) {
            if (mUnk_4d0 != 0) {
                mUnk_4d0--;
            }
            if (mUnk_4ce == 2) {
                Vector a(mVelocity);
                a.z = 0;
                a = NormalizeUnlessZero(a);
                s16 v4;
                if (mFacing != 0) {
                    v4 = ComputeAngleFromComponents(a.x, -a.y) + 0x4000;
                } else {
                    v4 = ComputeAngleFromComponents(a.x, a.y) - 0x4000;
                }
                if (ApproachTargetAngle(&mRotation.mAngleX, v4, 0x100) != 0) {
                    mUnk_4ce = 0;
                }
            }
            Vector c(0, mPos.y - 0x60000, 0);
            Vector *v5 = &v2->mPos;
            Vector d(0, mPos.y + 0x60000, 0);
            if (mFacing == 0) {
                c.x = mPos.x + data_ov067_021766a0[mFacing];
                d.x = mPos.x;
            } else {
                d.x = mPos.x + data_ov067_021766a0[mFacing];
                c.x = mPos.x;
            }
            if (c.x >= v5->x && d.x <= v5->x && c.y <= v5->y && d.y >= v5->y && mUnk_4d0 == 0) {
                mUnk_4ce = 1;
                mModel.StartAnimation(0, 0, 0x2000, 0);
            }
            func_ov067_02176150();
            ClampHeightToLimit();
        } else {
            Vector *v7 = &v2->mPos;
            Vector e = *v7;
            s32 v8 = e.x - mPos.x;
            s32 v9 = e.y - mPos.y;
            s16 v4;
            if (mFacing != 0) {
                v4 = ComputeAngleFromComponents(v8, -v9) + 0x4000;
            } else {
                v4 = ComputeAngleFromComponents(v8, v9) - 0x4000;
            }
            ApproachTargetAngle(&mRotation.mAngleX, v4, 0x100);
            Vector f = ComputeVectorDifference(e, mPos);
            f.z = 0;
            f = NormalizeUnlessZero(f);
            f.MultiplyInPlace(0xc00);
            s32 v10 = f.x;
            s32 v11 = f.y;
            mVelocity.x = v10;
            mVelocity.y = v11;
            mVelocity.z = 0;
            AdvancePosByVelocity();
            PlaneVector h;
            s32 v5 = e.x - mPos.x;
            if (v5 < 0) {
                v5 = -v5;
            }
            h.mX = v5;
            s32 v6 = e.y - mPos.y;
            if (v6 < 0) {
                v6 = -v6;
            }
            h.mY = v6;
            if (h.mX < 0x2000 && h.mY < 0x2000) {
                mUnk_4d0 = 8;
                mUnk_4ce = 2;
            }
            ClampHeightToLimit();
            if (mFacing == 0) {
                if (mPos.x >= e.x) {
                    mUnk_4ce = 2;
                }
                if (mPos.x + 0x60000 < e.x) {
                    mUnk_4ce = 2;
                }
            } else {
                if (mPos.x < e.x) {
                    mUnk_4ce = 2;
                }
                if (mPos.x - 0x60000 >= e.x) {
                    mUnk_4ce = 2;
                }
            }
            if (mUnk_4ce == 2) {
                mVelocity.x = data_ov067_021766c8[mFacing];
                mVelocity.y = 0;
                mVelocity.z = 0;
                mUnk_4cf = 0;
                mModel.StartAnimation(0, 0, 0x800, 0);
            }
            mModel.mFrameIndexCounter.AdvanceFrame();
        }
    }
    return TRUE;
}

s32 BigPukupuku::TryCreateModelsOrLocateTexture() {
    return mModel.TryInitModelAndAnm(FindSlotFileData(FILE_ENEMY_BIG_PUKUPUKU_NSBMD),
                                     FindSlotFileData(FILE_ENEMY_BIG_PUKUPUKU_NSBCA), 0, 0, 0) != 0;
}

s32 BigPukupuku::TryInitOnCreate() {
    u32 v1 = mUnk_08;
    mUnk_4c0 = v1 & 0xf;
    mUnk_4c4 = (v1 >> 12) & 0xf;
    mCenterOffset.x = 0;
    mCenterOffset.y = 0x6000;
    mCenterOffset.z = 0;
    if (mUnk_4c0 == 0) {
        if (GetNearestHorizontalSignBit(this, &mPos) == 0) {
            return FALSE;
        }
    }
    if (TryCreateFittedHeap(0x80, gProcessHeap) == 0) {
        return FALSE;
    }
    mScale.x = 0x4330;
    mScale.y = 0x4330;
    mScale.z = 0x4330;
    mCollider.mShapeKind = 1;
    mCollider.SetupCollider(this, &data_ov067_021766d8, 0);
    mCollider.AddToColliderList();
    mRotationOffset.mX = 0;
    mRotationOffset.mY = 0;
    mDrawOffset.mX = 0;
    mDrawOffset.mY = 0;
    mAlpha = 0xff;
    mIsFogEnabled = 0;
    mUnk_49c = -1;
    mUnk_4c8 = (-((mPos.y + 0x10000) >> 12)) >> 4;
    func_ov000_020988d0(mUnk_4c8);
    mModel.StartAnimation(0, 0, 0x800, 0);
    mFacing = GetNearestHorizontalSignBit(this, &mPos);
    mRotation.mAngleY = data_ov067_0217669c[mFacing];
    if (mUnk_4c4 != 0) {
        mVelocity.x = data_ov067_021766c0[mFacing];
        mVelocity.y = 0;
        mVelocity.z = 0;
    } else {
        mVelocity.x = data_ov067_021766c8[mFacing];
        mVelocity.y = 0;
        mVelocity.z = 0;
    }
    mUnk_4cf = 0;
    mUnk_4ce = 0;
    mUnk_4cc = 0;
    if (mUnk_4c0 == 0) {
        SetCurrentFunc(&data_ov067_021768a4);
    } else if (mUnk_4c0 == 1) {
        mUnk_4cc = 1;
        mUnk_4c4 = 0;
        mVelocity.x = data_ov067_021766c8[mFacing];
        mVelocity.y = 0;
        mVelocity.z = 0;
        SetCurrentFunc(&data_ov067_021768ac);
    } else {
        SetCurrentFunc(&data_ov067_021768a4);
    }
    return TRUE;
}

BOOL BigPukupuku::AdvanceNormalState() {
    AdvanceCurrentFuncOrDefault();
    RequestEndIfOutOfBounds(0);
    if (mReflectTimer != 0) {
        mReflectTimer--;
    }
    return TRUE;
}

void BigPukupuku::NotifyBeforeDraw() {
    NNSG3dResMatData *v1 = mModel.GetMatData(0);
    u16 v2 = data_ov067_02176698[mUnk_4cc];
    v1->mTexPlttBase = v2 + gBigPukupukuTexPlttBase;
}

void BigPukupuku::NotifyEndRequested() {
    func_ov000_020988ac(mUnk_4c8);
}

s32 BigPukupuku::Release() {
    return TRUE;
}
