#include "ov046/code_02146c60_ov046.h"
#include "main/code_020119e8.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a0500.h"
#include "main/code_02013c00.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02012638.h"
#include "main/code_0200aed8.h"
#include "code_01ffef50.h"
#include "autoload_2/code_02043380.h"
#include "autoload_2/code_02045760.h"
#include "ov010/code_02108bec.h"
#include "ov046/code_02148178_ov046.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_0208b320.h"
#include "main/code_02025a44.h"
#include "main/code_020204d0.h"
#include "ov046/unk_types.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

static inline BOOL func_ov046_02148178_inline(SlotPlayer *a) {
    return a->mInvulnerableTimer != 0 || a->mUnk_7c1 != 0;
}

inline Vector::Vector() {}

Unk02146c60Fn data_ov046_02148690 = &Bakubaku::func_ov046_02147a18;
ProcessKindRecord data_ov046_02148548 = {{CreateBakubaku, 0x70, 0x82}, LoadBakubakuFiles};
Unk02146c60Fn data_ov046_02148688 = &Bakubaku::AdvanceTowardNearestUntilNear;
const s32 data_ov046_02148414[2] = {0x800, -0x800};
const s32 data_ov046_0214840c[2] = {0x800, -0x800};
Unk02146c60Fn data_ov046_02148698 = &Bakubaku::func_ov046_02147278;
const s16 data_ov046_021483f8[2] = {0x4000, -0x4000};
Unk02146c60Fn data_ov046_021486a0 = &Bakubaku::AdvanceTowardOffsetUntilTimerEnds;

const s16 data_ov046_021483f4[2] = {0x200, -0x200};

static inline BOOL func_ov046_02147278_inline(s32 a) {
    return a != 0;
}

Process *CreateBakubaku(void) {
    return new Bakubaku();
}

BOOL LoadBakubakuFiles(void) {
    func_02009c64(FILE_ENEMY_BAKUBAKU_NSBMD, 0);
    func_02009c64(FILE_ENEMY_BAKUBAKU_NSBCA, 0);
    return TRUE;
}

BOOL Bakubaku::SetCurrentFunc(Unk02146c60Fn *newFuncEntry) {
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

void Bakubaku::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&data_ov046_02148690);
    }
    (this->*(*mCurrentFuncEntry))();
}

void Bakubaku::UpdateScalePulse() {
    if (mScalePulseRemaining == 0) {
        mDrawScale.x = mScale.x;
        mDrawScale.y = mScale.y;
        mDrawScale.z = mScale.z;
        mScalePulse = 0x1000;
        return;
    }
    mScalePulseRemaining--;
    if (mScalePulseRemaining & 4) {
        mScalePulse += 0x100;
    } else {
        mScalePulse -= 0x100;
    }
}

void Bakubaku::ResolveContactWithPlayer(Collider *a, ReactiveObject *b) {
    if (mUnk_5da != 0) {
        return;
    }
    if (func_ov046_02148178_inline((SlotPlayer *) b)) {
        return;
    }
    if (GetBlueShellSlideKind(b) == 1) {
        return;
    }
    b->func_v25(this, 0, 0x4000, 0);
}

void Bakubaku::ReactToStomp() {}

s32 Bakubaku::ReactToHazard() {}

void Bakubaku::ReactToProjectile() {
    if (mUnk_5d2 != 0) {
        return;
    }
    mModel.StartAnimation(0, 0, 0x800, 0);
    mSecondCollider.RemoveFromColliderList();
    ReactiveObject::ReactToProjectile();
    mScalePulseRemaining = 0x18;
    mScalePulse = 0x1000;
}

void Bakubaku::func_ov046_02148064(s32 a) {
    if (mUnk_5ca[a] != 0) {
        mUnk_5ca[a]--;
    }
    if (mUnk_5ca[a] != 0) {
        SlotPlayer *p = GetObjectBySlot(mUnk_5d6[a]);
        p->mMoveSpeed = mUnk_59c[a].mX;
        p->mVelocity.y = p->mVelocity.y + mUnk_59c[a].mY;
        return;
    }
    mUnk_5d6[a] = -1;
    mUnk_5ca[a] = 0;
}

void Bakubaku::func_ov046_02148024() {
    if (mUnk_5d6[0] >= 0) {
        func_ov046_02148064(0);
    }
    if (mUnk_5d6[1] >= 0) {
        func_ov046_02148064(1);
    }
}

BOOL Bakubaku::IsSecondColliderInContact() {
    return (u16) (mSecondCollider.mUnk_a0 & 1) != 0;
}

void Bakubaku::UpdateSecondColliderOffset() {
    s32 v1 = (u16) mRotation.mAngleX >> 4;
    s32 v2 = (u16) mRotation.mAngleY >> 4;
    s32 v3 = MUL_FIXED12_ROUNDED(data_02080304[v1 * 2 + 1], 0x10000);
    mSecondCollider.mUnk_14.mOffsetX = MUL_FIXED12_ROUNDED(v3, data_02080304[v2 * 2]);
    s32 v4 = MUL_FIXED12_ROUNDED(data_02080304[v1 * 2], 0x10000);
    mSecondCollider.mUnk_14.mOffsetY = -v4;
}

void Bakubaku::UpdateColliderFromNodePos() {
    mUnk_56c = mNodePos.x - mPos.x;
    mUnk_570 = mNodePos.y - mPos.y;
    mCollider.mUnk_14.mOffsetX = mUnk_56c;
    mCollider.mUnk_14.mOffsetY = mUnk_570;
    mCollider.mUnk_14.mHalfWidth = mUnk_574;
    mCollider.mUnk_14.mHalfHeight = mUnk_578;
}

void Bakubaku::StartDefeatedFlight(s32 a, s32 b, s32 c, u8 d) {
    s32 v1;
    for (v1 = 0; v1 < GetSlotCount(); v1++) {
        SlotPlayer *p = GetObjectBySlot(v1);
        if (p != 0 && p->mLinkedObject == this) {
            TryUnlinkObject(p, this);
        }
    }
    if (mDepthIndex != 0) {
        mPos.z = -0x180000;
    } else {
        mPos.z = 0x180000;
    }
    mUnk_3e3 = d;
    mDefeated = 1;
    mVerticalAcceleration = c;
    mVelocity.x = a;
    mVelocity.y = b;
    mVelocity.z = 0;
    mMainTileContact.mContactFlags = 0;
    mBehaviorState = 2;
}

BOOL Bakubaku::func_ov046_02147d88() {
    s32 v1;
    if (mUnk_5df != 0) {
        v1 = (mUnk_5c0 - 0x60000 < mPos.x) ? 1 : 2;
    } else {
        v1 = (mUnk_5c0 + 0x60000 > mPos.x) ? 1 : 2;
    }
    if (v1 == 1) {
        mUnk_5dc = 0;
        mSpeedPerCall = 0x80;
        mTargetVelocity.x = data_ov046_02148414[mUnk_5df];
    } else if (v1 == 2) {
        if (mUnk_5dc == 0 && mIsRotatingYaw == 0) {
            mFacing ^= 1;
            mIsRotatingYaw = 1;
            mUnk_5dc = 1;
            mModel.mFrameIndexCounter.mSpeedPerCall = 0x1800;
        }
        mSpeedPerCall = 0x40;
        mTargetVelocity.x = 0;
        if (mVelocity.x == 0) {
            mUnk_5df ^= 1;
            return 1;
        }
    }
    return 0;
}

BOOL Bakubaku::AdvanceRotateYawIfFlipped() {
    if (mIsRotatingYaw != 0) {
        if (AdvanceRotationToLimit(data_ov046_021483f8, data_ov046_021483f4)) {
            mIsRotatingYaw = 0;
        }
        if (mIsRotatingYaw == 0) {
            return 1;
        }
    }
    return 0;
}

void Bakubaku::func_ov046_02147c14() {
    if ((data_02088bd8 & 7) == 0) {
        u8 v1 = (mUnk_5e0 & 1) & 0xff;
        mVelocity.y += data_ov046_021483fc[v1];
        if (mVelocity.y == data_ov046_02148404[v1]) {
            mUnk_5e0++;
        }
    }
    Vector a(mVelocity);
    a.z = 0;
    a = NormalizeUnlessZero(a);
    s16 v2;
    if (mFacing != 0) {
        v2 = func_02043b6c(a.x, -a.y) + 0x4000;
    } else {
        v2 = func_02043b6c(a.x, a.y) - 0x4000;
    }
    func_020433f8(&mRotation.mAngleX, v2, 0x40);
    func_ov046_02147d88();
    ApproachTargetVelocityX();
    AdvancePosByVelocity();
}

BOOL Bakubaku::func_ov046_02147a18() {
    s32 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mVelocity.x = data_ov046_0214840c[mFacing];
        mVelocity.y = 0;
        mVelocity.z = 0;
        mVelocity.x = 0;
        mVelocity.y = 0;
        mModel.StartAnimation(0, 0, 0x800, 0);
        mSpeedPerCall = 16;
        mUnk_5dc = 0;
    } else if (v1 != -1) {
        func_ov046_02147c14();
        if (AdvanceRotateYawIfFlipped()) {
            mModel.mFrameIndexCounter.mSpeedPerCall = 0x800;
        }
        if (mIsRotatingYaw == 0) {
            SlotPlayer *p = FindNearestSlotObject(0, 0);
            Vector *w = &p->mPos;
            Vector a;
            a.x = w->x;
            a.y = w->y;
            a.z = w->z;
            Vector *u = &mCenterOffset;
            Vector b;
            b.x = u->x;
            b.y = u->y;
            b.z = u->z;
            Vector d = ComputeVectorSum(ComputeVectorDifference(a, mPos), b);
            s32 a1 = d.x < 0 ? -d.x : d.x;
            s32 a2 = d.x < 0 ? -d.x : d.x;
            s32 v4 = MUL_FIXED12_ROUNDED(a1, a2);
            s32 a3 = d.y < 0 ? -d.y : d.y;
            s32 a4 = d.y < 0 ? -d.y : d.y;
            s32 v5 = MUL_FIXED12_ROUNDED(a3, a4);
            BOOL v6 = 0;
            if (v4 + v5 <= 0x3840000) {
                if (gInvincibleTimers[p->mOwnerSlot] != 0) {
                    v6 = 1;
                }
                if (!v6) {
                    SetCurrentFunc(&data_ov046_02148688);
                }
            }
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return 1;
}

void Bakubaku::AdvanceTowardNearestSlotObject(s32 speed) {
    SlotPlayer *nearestSlotObject = FindNearestSlotObject(0, 0);
    Vector *w = &nearestSlotObject->mPos;
    Vector b;
    b.x = w->x;
    b.y = w->y;
    b.z = w->z;
    Vector *u = &mCenterOffset;
    Vector c;
    c.x = u->x;
    c.y = u->y;
    c.z = u->z;
    Vector e = ComputeVectorSum(ComputeVectorDifference(b, mPos), c);
    mOffsetToNearest.x = e.x;
    mOffsetToNearest.y = e.y;
    mOffsetToNearest.z = e.z;
    e.z = 0;
    u8 v1 = GetNearestHorizontalSignBit(this, &mPos);
    if (mFacing == v1) {
        s16 v2;
        if (mFacing != 0) {
            v2 = func_02043b6c(e.x, -e.y) + 0x4000;
        } else {
            v2 = func_02043b6c(e.x, e.y) - 0x4000;
        }
        func_020433f8(&mRotation.mAngleX, v2, 0x200);
    } else {
        mFacing = v1;
        mIsRotatingYaw = 1;
    }
    e = NormalizeUnlessZero(e);
    e.MultiplyInPlace(speed);
    s32 v3 = e.y;
    mVelocity.x = e.x;
    mVelocity.y = v3;
    mVelocity.z = 0;
    AdvancePosByVelocity();
}

void Bakubaku::AdvanceTowardOffsetToNearest(s32 speed) {
    Vector b(mOffsetToNearest);
    b.z = 0;
    s16 v1;
    if (mFacing != 0) {
        v1 = func_02043b6c(b.x, -b.y) + 0x4000;
    } else {
        v1 = func_02043b6c(b.x, b.y) - 0x4000;
    }
    func_020433f8(&mRotation.mAngleX, v1, 0x200);
    b = NormalizeUnlessZero(b);
    b.MultiplyInPlace(speed);
    s32 v2 = b.y;
    mVelocity.x = b.x;
    mVelocity.y = v2;
    mVelocity.z = 0;
    AdvancePosByVelocity();
}

BOOL Bakubaku::AdvanceTowardNearestUntilNear() {
    s32 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mModel.StartAnimation(0, 0, 0x800, 0);
    } else if (v1 != -1) {
        AdvanceTowardNearestSlotObject(0x1400);
        AdvanceRotateYawIfFlipped();
        if (mIsRotatingYaw == 0) {
            s32 v2 = mOffsetToNearest.x;
            s32 v3 = mOffsetToNearest.y;
            if (v2 < 0) {
                v2 = -v2;
            }
            if (v3 < 0) {
                v3 = -v3;
            }
            if (MUL_FIXED12_ROUNDED(v2, v2) + MUL_FIXED12_ROUNDED(v3, v3) <= 0x1900000) {
                FindNearestSlotObject(0, 0);
                SetCurrentFunc(&data_ov046_02148698);
            }
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return 1;
}

BOOL Bakubaku::func_ov046_02147278() {
    s32 v2;
    SlotPlayer *v1;
    s32 v3 = mCurrentFuncStep;
    if (v3 == 0) {
        mCurrentFuncStep = v3 + 1;
        s32 v4 = 0;
        mModel.StartAnimation(1, 0x40000000, 0x800, v4);
        mPos.z = 0x100000;
        mUnk_5c4 = 0xc00;
        mUnk_5db = v4;
        mUnk_5d2 = v4;
        mUnk_5d4 = v4;
        mUnk_5d8 = v4;
    } else if (v3 == -1) {
        mPos.z = 0x80000;
    } else {
        v2 = (mModel.mFrameIndexCounter.mFramePosition + 0x1000) & -0x1000;
        if (v2 == 0x10000 && mUnk_5bc != v2) {
            StartSoundId(SE_EMY_BAKU_SUCK, &mPos);
        }
        if (v2 == 0x2a000 && mUnk_5bc != v2) {
            StartSoundId(SE_EMY_BAKU_PAKU, &mPos);
        }
        mUnk_5bc = v2;
        if (v2 == 0x21000 && mUnk_5d8 == 0) {
            mUnk_5d4 = 16;
            mUnk_5d8 = 1;
        }
        if (v2 >= 0x21000 && v2 <= 0x25000) {
            mUnk_5c4 += 0x800;
            if (mUnk_5c4 >= 0x2000) {
                mUnk_5c4 = 0x2000;
            }
        } else {
            mUnk_5c4 -= 0x1000;
            if (mUnk_5c4 <= 0x800) {
                mUnk_5c4 = 0x800;
            }
        }
        if (v2 < 0x14000) {
            AdvanceTowardNearestSlotObject(mUnk_5c4);
        } else {
            AdvanceTowardOffsetToNearest(mUnk_5c4);
        }
        AdvanceRotateYawIfFlipped();
        if (v2 >= 0x12000 && v2 <= 0x2c000) {
            mUnk_5da = 1;
            if (IsSecondColliderInContact()) {
                mUnk_5dd = mSecondCollider.mUnk_a7;
                mUnk_5db = 1;
            }
        } else {
            mUnk_5db = 0;
            mUnk_5da = 0;
        }
        if (mUnk_5db != 0) {
            if ((u16) (mCollider.mUnk_a0 & 1) != 0 && mUnk_5d9 == 0) {
                v1 = GetObjectBySlot(mUnk_5dd);
                if (!func_ov046_02147278_inline(gInvincibleTimers[v1->mOwnerSlot]) && v1->TryEnterInertAction(1)) {
                    mUnk_5d9 = 1;
                }
            }
            if (v2 >= 0x2a000 && v2 <= 0x2c000) {
                mPos.z = 0x80000;
                SlotPlayer *p = GetObjectBySlot(mUnk_5dd);
                if (mUnk_5d9 != 0) {
                    p->mUnk_77c |= 8;
                    SetCurrentFunc(&data_ov046_02148680);
                }
            } else {
                if (mUnk_5d2 == 0 && mUnk_5d9 != 0) {
                    v1 = GetObjectBySlot(mUnk_5dd);
                    Vector *w = &v1->mPos;
                    Vector a;
                    a.x = w->x;
                    a.y = w->y;
                    a.z = w->z;
                    Vector b = ComputeVectorDifference(mNodePos, a);
                    s32 v5 = b.x;
                    b.z = 0;
                    if (v5 < 0) {
                        v5 = -v5;
                    }
                    if (v5 <= 0xc000) {
                        s32 v6 = b.y;
                        if (v6 < 0) {
                            v6 = -v6;
                        }
                        if (v6 <= 0xc000) {
                            v1->mUnk_77c |= 8;
                            mUnk_5d2 = 1;
                        }
                    }
                    b = NormalizeUnlessZero(b);
                    b.MultiplyInPlace(0x2000);
                    s32 v7 = a.x + b.x;
                    s32 v8 = a.y + b.y;
                    s32 v9 = a.z;
                    a.x = v7;
                    a.y = v8;
                    v1->mPos.x = v7;
                    v1->mPos.y = v8;
                    v1->mPos.z = v9;
                }
                v1->mMoveSpeed = 0;
                v1->mVelocity.x = 0;
                v1->mVelocity.y = 0;
                v1->mVelocity.z = 0;
            }
        }
        if (v2 >= 0x40000) {
            if (mUnk_5d9 == 0) {
                SetCurrentFunc(&data_ov046_021486a0);
            } else {
                SetCurrentFunc(&data_ov046_02148680);
            }
        }
        if (mUnk_5d4 == 0) {
            mModel.mFrameIndexCounter.AdvanceFrame();
        }
    }
    return 1;
}

BOOL Bakubaku::AdvanceTowardOffsetUntilTimerEnds() {
    s32 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mFirstTimer = 0x5a;
        mModel.StartAnimation(0, 0, 0x800, 0);
    } else if (v1 != -1) {
        AdvanceTowardOffsetToNearest(mUnk_5c4);
        AdvanceRotateYawIfFlipped();
        if (mFirstTimer == 0) {
            SetCurrentFunc(&data_ov046_02148688);
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return 1;
}

BOOL Bakubaku::func_ov046_021470c8() {
    s32 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_5ce = 0x40;
        StartSoundId(SE_VOC_BAKU_EATEN, &mPos);
    } else if (v1 != -1) {
        s32 v2 = (mModel.mFrameIndexCounter.mFramePosition + 0x1000) & -0x1000;
        if (v2 == 0x2a000 && mUnk_5bc != v2) {
            StartSoundId(SE_EMY_BAKU_PAKU, &mPos);
        }
        mUnk_5bc = v2;
        mUnk_5c4 -= 0x200;
        if (mUnk_5c4 <= 0x800) {
            mUnk_5c4 = 0x800;
        }
        AdvanceTowardNearestSlotObject(mUnk_5c4);
        AdvanceRotateYawIfFlipped();
        if (mUnk_5ce != 0) {
            mUnk_5ce--;
        } else {
            SlotPlayer *p = GetObjectBySlot(mUnk_5dd);
            p->TryStartDamageReaction((s32) this, 0, 0, 6);
            SetCurrentFunc(&data_ov046_02148690);
        }
        mModel.mFrameIndexCounter.AdvanceFrame();
    }
    return 1;
}

s32 Bakubaku::TryCreateModelsOrLocateTexture() {
    NNSG3dResFileHeader *a = FindSlotFileData(FILE_ENEMY_BAKUBAKU_NSBMD);
    NNSG3dResFileHeader *b = FindSlotFileData(FILE_ENEMY_BAKUBAKU_NSBCA);
    if (mModel.TryInitModelAndAnm(a, b, 0, 0, 0)) {
        return 1;
    }
    return 0;
}

BOOL Bakubaku::TryInitOnCreate() {
    if (CountByRegisteredId(this, 0x70) >= 2) {
        return 0;
    }
    if (TryCreateFittedHeap(0x80, data_0208b720) == 0) {
        return 0;
    }
    mScale.x = 0x1400;
    mScale.y = 0x1400;
    mScale.z = 0x1400;
    mUnk_5da = 0;
    mUnk_5d4 = 0;
    mUnk_56c = 0;
    mUnk_570 = 0;
    mUnk_574 = 0x10000;
    mUnk_578 = 0x10000;
    mCollider.SetupCollider(this, &data_ov046_02148438, 0);
    mCollider.mUnk_14.mOffsetX = mUnk_56c;
    mCollider.mUnk_14.mOffsetY = mUnk_570;
    mCollider.mUnk_14.mHalfWidth = mUnk_574;
    mCollider.mUnk_14.mHalfHeight = mUnk_578;
    mCollider.mShapeKind = 1;
    mCollider.AddToColliderList();
    mSecondCollider.SetupCollider(this, &data_ov046_0214841c, 0);
    mSecondCollider.AddToColliderList();
    mFacing = GetNearestHorizontalSignBit(this, &mPos);
    mRotationOffset.mX = 0;
    mRotationOffset.mY = 0;
    mDrawOffset.mX = 0;
    mDrawOffset.mY = 0;
    mAlpha = 0xff;
    mIsFogEnabled = 0;
    mUnk_49c = -1;
    mUnk_5d6[0] = -1;
    mUnk_5d6[1] = -1;
    mUnk_5ca[0] = 0;
    mUnk_5ca[1] = 0;
    mUnk_5d2 = 0;
    mFirstTimer = 0;
    mVelocity.x = data_ov046_0214840c[mFacing];
    mVelocity.y = 0;
    mVelocity.z = 0;
    mRotation.mAngleY = data_ov046_021483f8[mFacing];
    mCenterOffset.x = 0;
    mCenterOffset.y = 0x6000;
    mCenterOffset.z = 0;
    mEndBoundsSize.mX = 0x100;
    mEndBoundsSize.mY = 0x80;
    mBoundsOffset.mX = 0;
    mBoundsOffset.mY = 0;
    mViewBoundsSize.mX = 0;
    mViewBoundsSize.mY = 0;
    mUnk_5c0 = mPos.x;
    mUnk_5df = mFacing;
    SetCurrentFunc(&data_ov046_02148690);
    return 1;
}

BOOL Bakubaku::AdvanceNormalState() {
    if (mUnk_5d4 != 0) {
        mUnk_5d4--;
    }
    AdvanceCurrentFuncOrDefault();
    func_ov046_02148024();
    UpdateSecondColliderOffset();
    RequestEndIfOutOfBounds(0);
    UpdateColliderFromNodePos();
    mSecondCollider.func_ov000_020a4714();
    return 1;
}

void Bakubaku::func_v67() {
    if (mIsOutsideEndBounds & 1) {
        mModel.mRenderObject.mFlag |= 4;
    } else {
        mModel.mRenderObject.mFlag &= ~4;
    }
}

void Bakubaku::RefreshNodePositionsAfterDraw() {
    Vector a;
    mModel.TryGetNodePosition(0, &mNodePos);
}

s32 Bakubaku::Release() {
    mSecondCollider.RemoveFromColliderList();
    return 1;
}

BOOL Bakubaku::IsOutsideView() {
    mIsOutsideEndBounds = 0;
    BoundsRect a;
    a.mUnk_00 = mBoundsOffset.mX << 12;
    a.mUnk_04 = mBoundsOffset.mY << 12;
    a.mUnk_08 = mEndBoundsSize.mX << 11;
    a.mUnk_0c = mEndBoundsSize.mY << 11;
    if (IsBoundsOutsideView(&mPos, &a, gCurrentSlot)) {
        mIsOutsideEndBounds = 1;
    }
    return 0;
}

const s32 data_ov046_02148404[2] = {-0x400, 0x400};
const s32 data_ov046_021483fc[2] = {-0x100, 0x100};
const ColliderParams data_ov046_0214841c = {0, 0, 0xc000, 0xc000, 4, 0, 0x93, -2, 0, NULL};
Unk02146c60Fn data_ov046_02148680 = &Bakubaku::func_ov046_021470c8;
const ColliderParams data_ov046_02148438 = {0, 0x6000, 0xc000, 0xc000, 4,
                                            0, 0x83,   0x406,  0,      ResolveEnemyOrPlayerContact};
