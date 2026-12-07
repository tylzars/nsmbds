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

inline UnkStruct_02039208::UnkStruct_02039208() {}

Unk02146c60Fn data_ov046_02148690 = &Bakubaku::func_ov046_02147a18;
Unk0204c9a4W data_ov046_02148548 = {{func_ov046_02148370, 0x70, 0x82}, LoadBakubakuFiles};
Unk02146c60Fn data_ov046_02148688 = &Bakubaku::func_ov046_021476a8;
const s32 data_ov046_02148414[2] = {0x800, -0x800};
const s32 data_ov046_0214840c[2] = {0x800, -0x800};
Unk02146c60Fn data_ov046_02148698 = &Bakubaku::func_ov046_02147278;
const s16 data_ov046_021483f8[2] = {0x4000, -0x4000};
Unk02146c60Fn data_ov046_021486a0 = &Bakubaku::func_ov046_021471dc;

const s16 data_ov046_021483f4[2] = {0x200, -0x200};

static inline BOOL func_ov046_02147278_inline(s32 a) {
    return a != 0;
}

Process *func_ov046_02148370(void) {
    return new Bakubaku();
}

BOOL LoadBakubakuFiles(void) {
    func_02009c64(0x4ae, 0);
    func_02009c64(0x4ad, 0);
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

void Bakubaku::ResolveContactWithPlayer(UnkStruct_020a4820 *a, ReactiveObject *b) {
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
    mUnk_3f4.StartAnimation(0, 0, 0x800, 0);
    mUnk_4bc.RemoveFromColliderList();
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
        p->mMoveSpeed = mUnk_59c[a].mUnk_04;
        p->mVelocity.y = p->mVelocity.y + mUnk_59c[a].mUnk_08;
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

BOOL Bakubaku::func_ov046_02148004() {
    return (u16) (mUnk_4bc.mUnk_a0 & 1) != 0;
}

void Bakubaku::func_ov046_02147f58() {
    s32 v1 = (u16) mRotation.mUnk_04 >> 4;
    s32 v2 = (u16) mRotation.mUnk_06 >> 4;
    s32 v3 = MUL_FIXED12_ROUNDED(data_02080304[v1 * 2 + 1], 0x10000);
    mUnk_4bc.mUnk_14.mOffsetX = MUL_FIXED12_ROUNDED(v3, data_02080304[v2 * 2]);
    s32 v4 = MUL_FIXED12_ROUNDED(data_02080304[v1 * 2], 0x10000);
    mUnk_4bc.mUnk_14.mOffsetY = -v4;
}

void Bakubaku::func_ov046_02147f14() {
    mUnk_56c = mUnk_58c.x - mPos.x;
    mUnk_570 = mUnk_58c.y - mPos.y;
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
    mUnk_1d0.mContactFlags = 0;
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
        if (mUnk_5dc == 0 && mUnk_5de == 0) {
            mFacing ^= 1;
            mUnk_5de = 1;
            mUnk_5dc = 1;
            mUnk_3f4.mUnk_90.mUnk_08 = 0x1800;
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

BOOL Bakubaku::func_ov046_02147d3c() {
    if (mUnk_5de != 0) {
        if (AdvanceRotationToLimit(data_ov046_021483f8, data_ov046_021483f4)) {
            mUnk_5de = 0;
        }
        if (mUnk_5de == 0) {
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
    UnkStruct_02039208 a(mVelocity);
    a.z = 0;
    a = func_ov000_02098814(a);
    s16 v2;
    if (mFacing != 0) {
        v2 = func_02043b6c(a.x, -a.y) + 0x4000;
    } else {
        v2 = func_02043b6c(a.x, a.y) - 0x4000;
    }
    func_020433f8(&mRotation.mUnk_04, v2, 0x40);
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
        mUnk_3f4.StartAnimation(0, 0, 0x800, 0);
        mSpeedPerCall = 16;
        mUnk_5dc = 0;
    } else if (v1 != -1) {
        func_ov046_02147c14();
        if (func_ov046_02147d3c()) {
            mUnk_3f4.mUnk_90.mUnk_08 = 0x800;
        }
        if (mUnk_5de == 0) {
            SlotPlayer *p = FindNearestSlotObject(0, 0);
            UnkStruct_02039208 *w = &p->mPos;
            UnkStruct_02039208 a;
            a.x = w->x;
            a.y = w->y;
            a.z = w->z;
            UnkStruct_02039208 *u = &mCenterOffset;
            UnkStruct_02039208 b;
            b.x = u->x;
            b.y = u->y;
            b.z = u->z;
            UnkStruct_02039208 d = ComputeVectorSum(&(UnkStruct_02039208 &) ComputeVectorDifference(&a, &mPos), &b);
            s32 a1 = d.x < 0 ? -d.x : d.x;
            s32 a2 = d.x < 0 ? -d.x : d.x;
            s32 v4 = MUL_FIXED12_ROUNDED(a1, a2);
            s32 a3 = d.y < 0 ? -d.y : d.y;
            s32 a4 = d.y < 0 ? -d.y : d.y;
            s32 v5 = MUL_FIXED12_ROUNDED(a3, a4);
            BOOL v6 = 0;
            if (v4 + v5 <= 0x3840000) {
                if (data_0208b350[p->mOwnerSlot] != 0) {
                    v6 = 1;
                }
                if (!v6) {
                    SetCurrentFunc(&data_ov046_02148688);
                }
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

void Bakubaku::func_ov046_02147884(s32 a) {
    SlotPlayer *p = FindNearestSlotObject(0, 0);
    UnkStruct_02039208 *w = &p->mPos;
    UnkStruct_02039208 b;
    b.x = w->x;
    b.y = w->y;
    b.z = w->z;
    UnkStruct_02039208 *u = &mCenterOffset;
    UnkStruct_02039208 c;
    c.x = u->x;
    c.y = u->y;
    c.z = u->z;
    UnkStruct_02039208 e = ComputeVectorSum(&(UnkStruct_02039208 &) ComputeVectorDifference(&b, &mPos), &c);
    mUnk_57c.x = e.x;
    mUnk_57c.y = e.y;
    mUnk_57c.z = e.z;
    e.z = 0;
    u8 v1 = func_ov000_0209acd4(this, &mPos);
    if (mFacing == v1) {
        s16 v2;
        if (mFacing != 0) {
            v2 = func_02043b6c(e.x, -e.y) + 0x4000;
        } else {
            v2 = func_02043b6c(e.x, e.y) - 0x4000;
        }
        func_020433f8(&mRotation.mUnk_04, v2, 0x200);
    } else {
        mFacing = v1;
        mUnk_5de = 1;
    }
    e = func_ov000_02098814(e);
    e.MultiplyInPlace(a);
    s32 v3 = e.y;
    mVelocity.x = e.x;
    mVelocity.y = v3;
    mVelocity.z = 0;
    AdvancePosByVelocity();
}

void Bakubaku::func_ov046_0214779c(s32 a) {
    UnkStruct_02039208 b(mUnk_57c);
    b.z = 0;
    s16 v1;
    if (mFacing != 0) {
        v1 = func_02043b6c(b.x, -b.y) + 0x4000;
    } else {
        v1 = func_02043b6c(b.x, b.y) - 0x4000;
    }
    func_020433f8(&mRotation.mUnk_04, v1, 0x200);
    b = func_ov000_02098814(b);
    b.MultiplyInPlace(a);
    s32 v2 = b.y;
    mVelocity.x = b.x;
    mVelocity.y = v2;
    mVelocity.z = 0;
    AdvancePosByVelocity();
}

BOOL Bakubaku::func_ov046_021476a8() {
    s32 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_3f4.StartAnimation(0, 0, 0x800, 0);
    } else if (v1 != -1) {
        func_ov046_02147884(0x1400);
        func_ov046_02147d3c();
        if (mUnk_5de == 0) {
            s32 v2 = mUnk_57c.x;
            s32 v3 = mUnk_57c.y;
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
        mUnk_3f4.mUnk_90.func_0201feb8();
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
        mUnk_3f4.StartAnimation(1, 0x40000000, 0x800, v4);
        mPos.z = 0x100000;
        mUnk_5c4 = 0xc00;
        mUnk_5db = v4;
        mUnk_5d2 = v4;
        mUnk_5d4 = v4;
        mUnk_5d8 = v4;
    } else if (v3 == -1) {
        mPos.z = 0x80000;
    } else {
        v2 = (mUnk_3f4.mUnk_90.mUnk_04 + 0x1000) & -0x1000;
        if (v2 == 0x10000 && mUnk_5bc != v2) {
            StartSoundId(0x93, &mPos);
        }
        if (v2 == 0x2a000 && mUnk_5bc != v2) {
            StartSoundId(0x94, &mPos);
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
            func_ov046_02147884(mUnk_5c4);
        } else {
            func_ov046_0214779c(mUnk_5c4);
        }
        func_ov046_02147d3c();
        if (v2 >= 0x12000 && v2 <= 0x2c000) {
            mUnk_5da = 1;
            if (func_ov046_02148004()) {
                mUnk_5dd = mUnk_4bc.mUnk_a7;
                mUnk_5db = 1;
            }
        } else {
            mUnk_5db = 0;
            mUnk_5da = 0;
        }
        if (mUnk_5db != 0) {
            if ((u16) (mCollider.mUnk_a0 & 1) != 0 && mUnk_5d9 == 0) {
                v1 = GetObjectBySlot(mUnk_5dd);
                if (!func_ov046_02147278_inline(data_0208b350[v1->mOwnerSlot]) && v1->TryEnterInertAction(1)) {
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
                    UnkStruct_02039208 *w = &v1->mPos;
                    UnkStruct_02039208 a;
                    a.x = w->x;
                    a.y = w->y;
                    a.z = w->z;
                    UnkStruct_02039208 b = ComputeVectorDifference(&mUnk_58c, &a);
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
                    b = func_ov000_02098814(b);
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
            mUnk_3f4.mUnk_90.func_0201feb8();
        }
    }
    return 1;
}

BOOL Bakubaku::func_ov046_021471dc() {
    s32 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mFirstTimer = 0x5a;
        mUnk_3f4.StartAnimation(0, 0, 0x800, 0);
    } else if (v1 != -1) {
        func_ov046_0214779c(mUnk_5c4);
        func_ov046_02147d3c();
        if (mFirstTimer == 0) {
            SetCurrentFunc(&data_ov046_02148688);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL Bakubaku::func_ov046_021470c8() {
    s32 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_5ce = 0x40;
        StartSoundId(0x99, &mPos);
    } else if (v1 != -1) {
        s32 v2 = (mUnk_3f4.mUnk_90.mUnk_04 + 0x1000) & -0x1000;
        if (v2 == 0x2a000 && mUnk_5bc != v2) {
            StartSoundId(0x94, &mPos);
        }
        mUnk_5bc = v2;
        mUnk_5c4 -= 0x200;
        if (mUnk_5c4 <= 0x800) {
            mUnk_5c4 = 0x800;
        }
        func_ov046_02147884(mUnk_5c4);
        func_ov046_02147d3c();
        if (mUnk_5ce != 0) {
            mUnk_5ce--;
        } else {
            SlotPlayer *p = GetObjectBySlot(mUnk_5dd);
            p->TryStartDamageReaction((s32) this, 0, 0, 6);
            SetCurrentFunc(&data_ov046_02148690);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

s32 Bakubaku::TryCreateModelsOrLocateTex() {
    NNSG3dResFileHeader *a = FindSlotFileData(0x4ae);
    void *b = FindSlotFileData(0x4ad);
    if (mUnk_3f4.TryInitModelAndAnm(a, b, 0, 0, 0)) {
        return 1;
    }
    return 0;
}

BOOL Bakubaku::TryInitOnCreate() {
    if (CountByRegisteredId(this, 0x70) >= 2) {
        return 0;
    }
    if (func_v13(0x80, data_0208b720) == 0) {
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
    mCollider.mUnk_aa = 1;
    mCollider.AddToColliderList();
    mUnk_4bc.SetupCollider(this, &data_ov046_0214841c, 0);
    mUnk_4bc.AddToColliderList();
    mFacing = func_ov000_0209acd4(this, &mPos);
    mUnk_4a0.mUnk_04 = 0;
    mUnk_4a0.mUnk_08 = 0;
    mUnk_4ac.mUnk_04 = 0;
    mUnk_4ac.mUnk_08 = 0;
    mUnk_4b9 = 0xff;
    mUnk_4b8 = 0;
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
    mRotation.mUnk_06 = data_ov046_021483f8[mFacing];
    mCenterOffset.x = 0;
    mCenterOffset.y = 0x6000;
    mCenterOffset.z = 0;
    mEndBoundsSize.mUnk_04 = 0x100;
    mEndBoundsSize.mUnk_08 = 0x80;
    mBoundsOffset.mUnk_04 = 0;
    mBoundsOffset.mUnk_08 = 0;
    mViewBoundsSize.mUnk_04 = 0;
    mViewBoundsSize.mUnk_08 = 0;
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
    func_ov046_02147f58();
    RequestEndIfOutOfBounds(0);
    func_ov046_02147f14();
    mUnk_4bc.func_ov000_020a4714();
    return 1;
}

void Bakubaku::func_v67() {
    if (mUnk_5b8 & 1) {
        mUnk_3f4.mRenderObject.mFlag |= 4;
    } else {
        mUnk_3f4.mRenderObject.mFlag &= ~4;
    }
}

void Bakubaku::RefreshNodePositionsAfterDraw() {
    UnkStruct_02039208 a;
    mUnk_3f4.TryGetNodePosition(0, &mUnk_58c);
}

s32 Bakubaku::Release() {
    mUnk_4bc.RemoveFromColliderList();
    return 1;
}

BOOL Bakubaku::IsOutsideView() {
    mUnk_5b8 = 0;
    Unk0200ace4 a;
    a.mUnk_00 = mBoundsOffset.mUnk_04 << 12;
    a.mUnk_04 = mBoundsOffset.mUnk_08 << 12;
    a.mUnk_08 = mEndBoundsSize.mUnk_04 << 11;
    a.mUnk_0c = mEndBoundsSize.mUnk_08 << 11;
    if (func_0200ae9c(&mPos, &a, gCurrentSlot)) {
        mUnk_5b8 = 1;
    }
    return 0;
}

const s32 data_ov046_02148404[2] = {-0x400, 0x400};
const s32 data_ov046_021483fc[2] = {-0x100, 0x100};
const Unk020a47a0 data_ov046_0214841c = {0, 0, 0xc000, 0xc000, 4, 0, 0x93, -2, 0, NULL};
Unk02146c60Fn data_ov046_02148680 = &Bakubaku::func_ov046_021470c8;
const Unk020a47a0 data_ov046_02148438 = {0, 0x6000, 0xc000, 0xc000, 4, 0, 0x83, 0x406, 0, func_ov000_02098c78};
