#include "ov018/code_0212f900_ov018.h"
#include "ov000/code_020986e0.h"
#include "ov018/code_021303c4_ov018.h"
#include "main/code_020119e8.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "ov018/code_02130b64_ov018.h"
#include "ov018/code_021313b8_ov018.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_0208af3c.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02025a44.h"
#include "main/code_02009560.h"
#include "main/code_0200da60.h"
#include "main/code_020204d0.h"
#include "main/code_02021d78.h"
#include "main/code_02022a50.h"
#include "ov000/code_020a25ac.h"
#include "ov010/code_0211ebe4.h"
#include "registers.h"
#include "code_01ffbcac.h"
#include "code_020625d8.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"
#include "code_02059220.h"

static inline Unk0213250cFn func_ov018_0212f900_inline12() {
    return (Unk0213250cFn) &Bosspuku::AdvanceDefeatFog;
}

static inline Unk0213250cFn func_ov018_0212f900_inline8() {
    return (Unk0213250cFn) &Bosspuku::AdvanceMoveBetweenLimits;
}

static inline Unk0213250cFn func_ov018_0212f900_inline13() {
    return (Unk0213250cFn) &Bosspuku::AdvanceUntilBitSet;
}

static inline Unk0213250cFn func_ov018_0212f900_inline11() {
    return (Unk0213250cFn) &Bosspuku::AdvanceMoveBetweenLimits;
}

static inline Unk0213250cFn func_ov018_0212f900_inline1() {
    return (Unk0213250cFn) &Bosspuku::AdvanceJumpArc;
}

static inline Unk0213250cFn func_ov018_0212f900_inline9() {
    return (Unk0213250cFn) &Bosspuku::AdvanceDiveThenRise;
}

static inline Unk0213250cFn func_ov018_0212f900_inline15() {
    return (Unk0213250cFn) &Bosspuku::AdvanceDefeatFog;
}

static inline Unk0213250cFn func_ov018_0212f900_inline14() {
    return (Unk0213250cFn) &Bosspuku::AdvanceUntilBitSet;
}

static inline Unk0213250cFn func_ov018_0212f900_inline10() {
    return (Unk0213250cFn) &Bosspuku::AdvanceJumpArc;
}

static inline Unk0213250cFn func_ov018_0212f900_inline2() {
    return (Unk0213250cFn) &Bosspuku::AdvanceDefeatSquash;
}

static inline Unk0213250cFn func_ov018_0212f900_inline3() {
    return (Unk0213250cFn) &Bosspuku::AdvanceDefeatFog;
}

static inline Unk0213250cFn func_ov018_0212f900_inline4() {
    return (Unk0213250cFn) &Bosspuku::AdvanceDefeatFog;
}

static inline Unk0213250cFn func_ov018_0212f900_inline5() {
    return (Unk0213250cFn) &Bosspuku::AdvanceDefeatFog;
}

static inline Unk0213250cFn func_ov018_0212f900_inline6() {
    return (Unk0213250cFn) &Bosspuku::AdvanceDefeatSquash;
}

static inline Unk0213250cFn func_ov018_0212f900_inline7() {
    return (Unk0213250cFn) &Bosspuku::AdvanceDefeatFog;
}

static inline BOOL func_ov018_021318d8_inline(s32 a, s32 b) {
    return a == b;
}

static inline BOOL func_ov018_021317f0_inline(Unk0213250cFn *a, Unk0213250cFn *b) {
    return *a == *b;
}

static inline BOOL func_ov018_0212fbd4_inline(Unk0213250cFn *a, Unk0213250cFn *b) {
    return *a == *b;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

const u16 gBosspukuJumpVelocities[4] = {0x6000, 0x6200, 0x6400, 0x6800};
const s32 gBosspukuKnockBackSpeed[2] = {0x2000, -0x2000};
const s32 gBosspukuActionTimerMinimums[3] = {0x78, 0x3c, 0x1e};
const Unk0216c014 data_ov018_021323bc = {0, 0, -0x10000};
const Vec3 gNodeOffset = {0, -0x4000, 0};
const s32 gBosspukuScoreKindByDamageLevel[4] = {4, 5, 6, 6};
const s32 gBosspukuMoveVelocityByLevel[3][2] = {{0x2800, -0x2800}, {0x3800, -0x3800}, {0x4800, -0x4800}};
const Unk020a47a0 gBosspukuColliderParams = {-0x4000, 0, 0x10000, 0xa000, 5, 0, 0x93, -2, 0, func_ov000_02098c78};
const u8 gBosspukuActionOrders[8][4] = {{0, 2, 1, 3}, {1, 3, 2, 0}, {3, 2, 1, 0}, {2, 0, 3, 1},
                                        {1, 3, 0, 2}, {2, 1, 0, 3}, {0, 2, 3, 1}, {3, 0, 1, 2}};
const s32 gBosspukuFogStartAdjustments[11] = {-0x14, -0x14, -0x14, -0x14, -0xa, 0, 5, 0xa, 0xf, 0x14, 0x32};

Unk0204c9a4W data_ov018_021324f8 = {{CreateBosspuku, 0x87, 0x99}, Bosspuku::LoadBosspukuFiles};

Process *CreateBosspuku(void) {
    return new Bosspuku();
}

BOOL Bosspuku::LoadBosspukuFiles() {
    func_02009c64(0x4df, 0);
    func_02009c64(0x4de, 0);
    func_02009c64(0x4e0, 0);
    LoadPukupukuFiles();
    LoadKoopaKeyNsbmd();
    return 1;
}

s32 Bosspuku::TryCreateModelsOrLocateTex() {
    NNSG3dResFileHeader *a = FindSlotFileData(0x4df);
    void *b = FindSlotFileData(0x4de);
    if (mBosspukuNsbmdAndNsbca.TryInitModelAndAnm(a, b, 0, 0, 0) == 0) {
        return 0;
    }
    void *c = FindSlotFileData(0x4e0);
    return mBosspukuNsbtp.func_02018cf4(&mBosspukuNsbmdAndNsbca.mRenderObject, c, 0, mBosspukuNsbmdAndNsbca.mUnk_5c) !=
           0;
}

void Bosspuku::AddDamageAndStartHurt(s32 amount) {
    mDamage += amount;
    if (amount > 10 || mDamage >= 90) {
        s32 clampedDamage = mDamage;
        if (clampedDamage > 90) {
            clampedDamage = 90;
        }
        func_ov000_0209ab90(gBosspukuScoreKindByDamageLevel[clampedDamage / 30 - 1], 0, 0x18000, 0);
    }
    mFlashToggle = 1;
    if (amount == 10) {
        mFlashRemaining = 4;
    } else {
        mFlashRemaining = 80;
    }
    if (amount < 30) {
        return;
    }
    mBosspukuNsbmdAndNsbca.StartAnimation(0, 0x40000000, 0x800, 0);
    mBosspukuNsbtp.StartAnimation(0, 0x40000000, 0x800, 0);
    mPreviousAnimationKind = mAnimationKind;
    mAnimationKind = 2;
}

void Bosspuku::ResolveContactWithPlayer(UnkStruct_020a4820 *a, ReactiveObject *b) {
    SlotPlayer *p = (SlotPlayer *) b;
    UnkStruct_02039208 *q = &p->mPos;
    UnkStruct_02039208 v;
    v.x = q->x;
    v.y = q->y;
    v.z = q->z;
    if (mFlashRemaining != 0) {
        return;
    }
    if (mKnockBackTimer != 0) {
        return;
    }
    s32 r = 0;
    if (GetBlueShellSlideKind(b) == 1) {
        s32 i = func_ov000_0209acd4(this, &mPos);
        UnkStruct_020391e8 w;
        w.mUnk_04 = gBosspukuKnockBackSpeed[i];
        w.mUnk_08 = 0x2000;
        p->KnockBackOrNudgeLight(&w);
        mKnockBackTimer = 8;
        StartSoundId(0x151, &mPos);
        CreateEmitterAt(0x56, &v);
        CreateEmitterAt(0x57, &v);
    } else {
        Unk0213250cFn t = func_ov018_0212f900_inline1();
        if (func_ov018_021317f0_inline(&mCurrentFunc, &t)) {
            s32 k = mStompSoundId;
            if (p->mPower == 4) {
                mStompSoundId = -1;
            }
            r = func_ov000_0209a80c(a, 0x480, 1, 1);
            mStompSoundId = k;
        }
        if (r == 1) {
            if (func_ov018_021318d8_inline(p->mPower, 3)) {
                StartSoundId(0x1af, &mPos);
                AddDamageAndStartHurt(90);
                func_020200d4(0, 10);
            } else {
                if (func_ov018_021318d8_inline(p->mPower, 4)) {
                    StartSoundId(0x6e, &mPos);
                    CreateEmitterAt(0xe2, &v);
                }
                AddDamageAndStartHurt(30);
            }
            if (mDamage < 90) {
                if (v.x < mPos.x) {
                    r = 0;
                } else if (r == 1) {
                    r = 1;
                }
            } else {
                if (func_ov018_021318d8_inline(p->mPower, 3)) {
                    SetCurrentFunc(func_ov018_0212f900_inline2(), 0);
                } else {
                    SetCurrentFunc(func_ov018_0212f900_inline3(), 0);
                }
            }
        } else if (r == 2) {
            StartSoundId(0x149, &mPos);
        } else if (func_ov018_021318d8_inline(p->mPower, 3)) {
            if (mGiantContactHandled == 0) {
                r = 1;
                if (mFacing == 0) {
                    if (mPos.x > v.x) {
                        r = 0;
                    }
                } else {
                    if (mPos.x < v.x) {
                        r = 0;
                    }
                }
                p->mMoveSpeed = func_ov000_0209acd4(this, &mPos) != 0 ? -0x3000 : 0x3000;
                if (r != 0) {
                    mVelocity.x = -mVelocity.x;
                }
                mGiantContactHandled = 1;
                mUnk_1d0.mContactFlags = 0;
                UnkStruct_02039208 u(mPos);
                if (mFacing == 0) {
                    if (mPos.x > v.x) {
                        u.x = u.x - 0x10000;
                    } else {
                        u.x = u.x + 0x10000;
                    }
                } else {
                    if (mPos.x < v.x) {
                        u.x = u.x + 0x10000;
                    } else {
                        u.x = u.x - 0x10000;
                    }
                }
                CreateSecondEmitterAt(8, u);
                CreateSecondEmitterAt(9, u);
                CreateSecondEmitterAt(10, u);
                StartSoundId(0x151, &mPos);
            }
        } else {
            p->TryTakeDamage(this, 0, 0x4000, 0);
        }
    }
}

void Bosspuku::ReactToProjectile() {
    if (mFlashRemaining != 0) {
        return;
    }
    AddDamageAndStartHurt(10);
    StartSoundId(0x1ae, &mPos);
    if (mDamage < 90) {
        return;
    }
    mBosspukuNsbmdAndNsbca.StartAnimation(0, 0x40000000, 0x800, 0);
    mBosspukuNsbtp.StartAnimation(0, 0x40000000, 0x800, 0);
    mPreviousAnimationKind = mAnimationKind;
    mAnimationKind = 2;
    StartSoundId(0x70, &mPos);
    SetCurrentFunc(func_ov018_0212f900_inline4(), 0);
}

void Bosspuku::ReactToBlueShellSlide() {
    if (mFlashRemaining != 0) {
        return;
    }
    if (mKnockBackTimer != 0) {
        return;
    }
    SlotPlayer *p = GetObjectBySlot(mOwnerSlot);
    UnkStruct_02039208 *q = &p->mPos;
    UnkStruct_02039208 v;
    v.x = q->x;
    v.y = q->y;
    v.z = q->z;
    StartSoundId(0x1ae, &mPos);
    AddDamageAndStartHurt(30);
    p->mMoveSpeed = -p->mMoveSpeed;
    p->TryJumpWithSpeed(0x4480, 0, 1, 1, 0);
    if (mDamage >= 90) {
        mBosspukuNsbmdAndNsbca.StartAnimation(0, 0x40000000, 0x800, 0);
        mBosspukuNsbtp.StartAnimation(0, 0x40000000, 0x800, 0);
        mPreviousAnimationKind = mAnimationKind;
        mAnimationKind = 2;
        StartSoundId(0x70, &mPos);
        SetCurrentFunc(func_ov018_0212f900_inline5(), 0);
    }
}

void Bosspuku::ReactToGroundPoundDive() {
    if (mFlashRemaining != 0) {
        return;
    }
    SlotPlayer *p = GetObjectBySlot(mOwnerSlot);
    UnkStruct_02039208 *q = &p->mPos;
    UnkStruct_02039208 v;
    v.x = q->x;
    v.y = q->y;
    v.z = q->z;
    if (func_ov018_021318d8_inline(p->mPower, 3)) {
        StartSoundId(0x1af, &mPos);
        StartSoundId(0x14e, &mPos);
        AddDamageAndStartHurt(90);
        func_020200d4(0, 10);
    } else {
        StartSoundId(0x1b2, &mPos);
        AddDamageAndStartHurt(60);
    }
    if (mDamage < 90) {
        p->TryJumpWithSpeed(0x4480, 0, 1, 1, 0);
        p->mMoveSpeed = mFacing != 0 ? -0x3000 : 0x3000;
    } else {
        p->TryJumpWithSpeed(0x4480, 0, 1, 1, 0);
        p->mMoveSpeed = mFacing != 0 ? 0x1800 : -0x1800;
    }
    v.z += 0x40000;
    if (func_ov018_021318d8_inline(p->mPower, 4) || func_ov018_021318d8_inline(p->mPower, 0)) {
        CreateEmitterAt(0xe2, &v);
    } else {
        CreateEmitterAt(0xe1, &v);
    }
    if (mDamage >= 90) {
        mBosspukuNsbmdAndNsbca.StartAnimation(0, 0x40000000, 0x800, 0);
        mBosspukuNsbtp.StartAnimation(0, 0x40000000, 0x800, 0);
        mPreviousAnimationKind = mAnimationKind;
        mAnimationKind = 2;
        if (func_ov018_021318d8_inline(p->mPower, 3)) {
            SetCurrentFunc(func_ov018_0212f900_inline6(), 0);
        } else {
            SetCurrentFunc(func_ov018_0212f900_inline7(), 0);
        }
    }
}

BOOL Bosspuku::SetCurrentFunc(Unk0213250cFn newFunc, s32 b) {
    if (!(mCurrentFunc == newFunc)) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(b);
        }
        mCurrentFunc = newFunc;
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = 0;
            (this->*mCurrentFunc)(b);
        }
    }
    return TRUE;
}

BOOL Bosspuku::AdvanceUntilBitSet(s32 a) {
    if (mCurrentFuncStep == 0) {
        mSpeedPerCall = 0x100;
        mBosspukuNsbmdAndNsbca.StartAnimation(3, 0, 0x800, 0);
        mAnimationKind = 0;
        mPos.x += 0x30000;
        mChildCreatePos.x = mPos.x;
        mChildCreatePos.y = mPos.y;
        mChildCreatePos.z = mPos.z;
        mCurrentFuncStep++;
    } else if (mCurrentFuncStep != -1) {
        if ((mUnk_334 & gFlags) != 0) {
            func_ov010_0211f2ec(GetObjectBySlot(0));
            mViewLeftX = data_ov000_020cae1c[0];
            mViewRightX = mViewLeftX + 0x100000;
            data_ov000_020ca880 &= ~1;
            data_ov000_020ca898 &= ~0x10;
            SetCurrentFunc(func_ov018_0212f900_inline8(), 0);
            for (s32 i = 0; i < 4; i++) {
                mActorActive[i] = 0;
            }
            mActionOrderIndex = 4;
            FinishActorAction(3);
            mUnk_57a = 1;
        }
    }
    return 1;
}

BOOL Bosspuku::AdvanceMoveBetweenLimits(s32 a) {
    if (mCurrentFuncStep == 0) {
        mBosspukuNsbmdAndNsbca.StartAnimation(3, 0, 0x800, 0);
        mAnimationKind = 0;
        mUnk_579 = 0;
        mCurrentFuncStep++;
    } else if (mCurrentFuncStep != -1) {
        SlotPlayer *p = FindNearestSlotObject(0, 0);
        s8 r = p->mOwnerSlot;
        AdvancePosByVelocity();
        ApproachTargetVelocityX();
        s32 g = data_ov000_020cae0c[gCurrentSlot];
        if (mPos.y + 0xc000 < g) {
            mVelocity.y += 0x200;
            if (mVelocity.y > 0x400) {
                mVelocity.y = 0x400;
            }
        } else {
            mPos.y = g - 0xc000;
            mVelocity.y = 0;
            mSpeedPerCall = 0x200;
        }
        s32 t = mVelocity.x;
        if (mTargetVelocity.x == t) {
            if ((t > 0 && data_ov000_020cae1c[r] + data_ov000_020cada4[r] - 0x30000 < mPos.x) ||
                (t < 0 && data_ov000_020cae1c[r] + 0x30000 > mPos.x)) {
                mTargetVelocity.x = -mTargetVelocity.x;
            }
        }
        mFacing = (mVelocity.x & 0x80000000) >> 31;
        if (mTargetVelocity.x > 0 && mVelocity.x > -0x200) {
            mRotation.mUnk_06 += 0x800;
            s16 m = data_ov000_020c4ec8[0];
            if (mRotation.mUnk_06 > m) {
                mRotation.mUnk_06 = m;
            }
        } else if (mTargetVelocity.x < 0 && mVelocity.x < 0x200) {
            mRotation.mUnk_06 -= 0x800;
            s16 m = data_ov000_020c4ec8[1];
            if (mRotation.mUnk_06 < m) {
                mRotation.mUnk_06 = m;
            }
        }
        s32 v = mVelocity.x;
        if ((v < 0 ? -v : v) > 0x1000) {
            s16 w = func_02043b6c(-mVelocity.y, v * data_ov000_020c4ec4[mFacing]);
            mRotation.mUnk_04 = w;
            func_02043604(&mRotation.mUnk_04, w, 0x40, 0x800);
        }
        mBosspukuNsbmdAndNsbca.mUnk_90.func_0201feb8();
        if (mRotation.mUnk_06 == data_ov000_020c4ec8[mFacing]) {
            BOOL k = 1;
            if (mFacing == 0) {
                if (mPos.x > mViewRightX - 0x70000) {
                    k = 0;
                }
            } else {
                if (mPos.x < mViewLeftX + 0x70000) {
                    k = 0;
                }
            }
            if (k != 0 && AdvanceActionOrder(3) == 0) {
                mUnk_579 = 1;
                SetCurrentFunc(func_ov018_0212f900_inline9(), 0);
            }
        }
    }
    return 1;
}

BOOL Bosspuku::AdvanceDiveThenRise(s32 a) {
    SlotPlayer *p = FindNearestSlotObject(0, 0);
    if (mCurrentFuncStep == 0) {
        mBosspukuNsbmdAndNsbca.StartAnimation(4, 0, 0x800, 0);
        mAnimationKind = 1;
        mVerticalAcceleration = -0x600;
        mVerticalTarget = -0x3000;
        mCurrentFuncStep++;
    } else if (mCurrentFuncStep != -1) {
        s8 v7 = p->mOwnerSlot;
        AdvancePosByVelocity();
        ApproachTargetVelocityY();
        UnkStruct_02039208 *e = &data_ov000_020caed8[v7];
        mPos.x += e->x;
        s32 g = data_ov000_020cae0c[gCurrentSlot];
        if (mPos.y + 0xc000 > g) {
            UnkStruct_02039208 x(mPos.x, g, mPos.z);
            s32 h = 0x1800;
            CreateEmitterAt(0x10e, &x);
            CreateEmitterAt(0x10f, &x);
            CreateEmitterAt(0x113, &x);
            x.y = x.y - 0x8000;
            func_ov000_020a0b64(0x12e, 0, &x, 0, &h, 0);
            StartSoundId(0x173, &mPos);
            func_ov054_021646e0(mPos.x, 3);
            SetCurrentFunc(func_ov018_0212f900_inline10(), 0);
            return 1;
        }
        if (mVelocity.y == mVerticalTarget) {
            mVerticalTarget = 0x4e00;
        }
        s16 t = func_02043b6c(-mVelocity.y, mVelocity.x * data_ov000_020c4ec4[mFacing]);
        mRotation.mUnk_04 = t;
        func_02043604(&mRotation.mUnk_04, t, 8, 0x1000);
        mBosspukuNsbmdAndNsbca.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL Bosspuku::AdvanceJumpArc(s32 a) {
    FindNearestSlotObject(0, 0);
    if (mCurrentFuncStep == 0) {
        u8 v3 = AdvanceRandomAndSetCaller() & 3;
        s32 v4 = gBosspukuJumpVelocities[v3];
        mVelocity.y = v4;
        mVerticalTarget = -v4;
        mUnk_510 = mVelocity.x;
        s32 v5 = mVelocity.x;
        if (v5 < 0) {
            v5 = -v5;
        }
        if (v5 < 0x1c00) {
            mVelocity.x = data_ov000_020c4ec4[mFacing] * 0x1c00;
        }
        mVerticalAcceleration = -0x300;
        mCurrentFuncStep++;
    } else if (mCurrentFuncStep == -1) {
        mVerticalTarget = 0;
        mVerticalAcceleration = 0;
    } else {
        AdvancePosByVelocity();
        ApproachTargetVelocityY();
        if (mRotation.mUnk_04 != 0) {
            func_02043b6c(-mVelocity.y, mVelocity.x * data_ov000_020c4ec4[mFacing]);
            func_02043604(&mRotation.mUnk_04, 0, 8, 0x2000);
        }
        u32 v = 0;
        if (mGiantContactHandled == 0 && mPos.x > mViewLeftX + 0x20000 && mPos.x < mViewRightX - 0x20000 &&
            mPos.y + 0x5000 >= data_ov000_020cae0c[gCurrentSlot]) {
            v = mUnk_1d0.func_ov000_020a917c();
        } else {
            mUnk_1d0.mContactFlags = 0;
        }
        if (v != 0) {
            StartSoundId(0x1b1, &mPos);
            StartShakeOnMatchingSlots(4, mContainingRectId);
            UnkStruct_02039208 w(mNodeOffsetPosition);
            w.y = w.y - 0x18000;
            CreateSecondEmitterAt(11, w);
            CreateSecondEmitterAt(12, w);
            CreateSecondEmitterAt(13, w);
            mVelocity.y = 0x3000;
        }
        if (mVelocity.y < 0) {
            if (mUnk_579 != 0 && mPos.y - 0x20000 < data_ov000_020cae0c[gCurrentSlot]) {
                FinishActorAction(3);
                mUnk_579 = 0;
            }
            s32 v6 = data_ov000_020cae0c[gCurrentSlot];
            if (mPos.y + 0xc000 < v6) {
                UnkStruct_02039208 x(mPos.x, v6, mPos.z);
                s32 h = 0x1800;
                CreateEmitterAt(0x10e, &x);
                CreateEmitterAt(0x10f, &x);
                CreateEmitterAt(0x113, &x);
                x.y = x.y - 0x8000;
                func_ov000_020a0b64(0x12e, 0, &x, 0, &h, 0);
                StartSoundId(0x173, &mPos);
                func_ov054_021646e0(mPos.x, 3);
                mVelocity.x = gBosspukuMoveVelocityByLevel[mDamage / 30][mFacing];
                mVelocity.y = -0x1800;
                mGiantContactHandled = 0;
                SetCurrentFunc(func_ov018_0212f900_inline11(), 0);
                return 1;
            }
        }
        mBosspukuNsbmdAndNsbca.mUnk_90.func_0201feb8();
        if (mAnimationKind == 2) {
            mBosspukuNsbtp.AdvanceAnimationFrame();
            if (mBosspukuNsbmdAndNsbca.mUnk_90.func_0201fe34() != 0 && mPreviousAnimationKind == 1) {
                mBosspukuNsbmdAndNsbca.StartAnimation(4, 0, 0x800, 0);
                mPreviousAnimationKind = mAnimationKind;
                mAnimationKind = 1;
            }
        }
    }
    return 1;
}

BOOL Bosspuku::AdvanceDefeatSquash(s32 a) {
    if (mCurrentFuncStep == 0) {
        GetObjectBySlot(0)->mUnk_7b7 = 0;
        data_ov000_020ca298 = 0;
        data_ov000_020ca8c0 |= 1;
        StopSeqAndClearRequest(60);
        mUnk_3e6 = 1;
        CreateSecondEmitterAt(14, mPos);
        CreateSecondEmitterAt(15, mPos);
        CreateSecondEmitterAt(16, mPos);
        CreateSecondEmitterAt(17, mPos);
        CreateSecondEmitterAt(18, mPos);
        mDrawScaleOverride = 1;
        mSquashFrames = 0;
        mCurrentFuncStep++;
    } else if (mCurrentFuncStep != -1) {
        if (mSquashFrames < 8) {
            mSquashScale.x += 0x400;
            mSquashScale.y -= 0x200;
        } else {
            mSquashScale.x -= 0x400;
            mSquashScale.y += 0x200;
        }
        UnkStruct_02039208 v(mSquashScale);
        if (v.y <= 0) {
            v.y = 0x200;
        }
        mDrawScale.x = MUL_FIXED12_ROUNDED(v.x, mScale.x);
        mDrawScale.y = MUL_FIXED12_ROUNDED(v.y, mScale.y);
        mDrawScale.z = MUL_FIXED12_ROUNDED(v.z, mScale.z);
        mSquashFrames++;
        if (mSquashFrames == 7) {
            GetObjectBySlot(0)->TryJumpWithSpeed(0x6480, 0, 1, 1, 0);
        }
        if (mSquashFrames >= 16) {
            mDrawScale.x = mScale.x;
            mDrawScale.y = mScale.y;
            mDrawScale.z = mScale.z;
            mDrawScaleOverride = 0;
            SetCurrentFunc(func_ov018_0212f900_inline12(), 0);
        }
    }
    return 1;
}

BOOL Bosspuku::AdvanceDefeatFog(s32 a) {
    if (mCurrentFuncStep == 0) {
        GetObjectBySlot(0)->mUnk_7b7 = 0;
        data_ov000_020ca298 = 0;
        data_ov000_020ca8c0 |= 1;
        StopSeqAndClearRequest(60);
        mUnk_3e6 = 1;
        mCollider.func_ov000_020a4658();
        mUnk_579 = 0;
        mDefeatStep = 0;
        mFirstDefeatEmitterEntry = 0;
        mSecondDefeatEmitterEntry = 0;
        mDefeatTimerRunning = 1;
        mDefeatFrames = 0;
        mFogStartAdjustment = gBosspukuFogStartAdjustments[(((mPos.y + 0x8000) & 0xf0000) >> 16) - 4];
        if (mFogStartAdjustment < -20) {
            mFogStartAdjustment = -20;
        }
        if (mFogStartAdjustment > 20) {
            mFogStartAdjustment = 20;
        }
        if ((u32) mPos.y < (u32) -0x1b0000) {
            mFogStartAdjustment = -30;
        }
        mCurrentFuncStep++;
    } else if (mCurrentFuncStep != -1) {
        mBosspukuNsbmdAndNsbca.mUnk_90.func_0201feb8();
        mBosspukuNsbtp.AdvanceAnimationFrame();
        switch (mDefeatStep) {
            case 0:
                if (mBosspukuNsbmdAndNsbca.mUnk_90.func_0201fe34() != 0 && mFlashToggle == 0) {
                    mBosspukuNsbmdAndNsbca.StartAnimation(1, 0x40000000, 0x800, 0);
                    mBosspukuNsbtp.StartAnimation(1, 0x40000000, 0x800, 0);
                    mFogState = 1;
                    mFogPulseTimer = 6;
                    mUnk_543 = 0;
                    mFogPulseCount = 0;
                    G3X_SetFog(1, 0, 2, 0x1800);
                    mFogTableByte = 0x80;
                    u32 v1 = mFogTableByte;
                    for (s32 i = 0; i < 8; i++) {
                        mFogTable[i] = v1 << 24 | v1 << 16 | v1 << 8 | v1;
                    }
                    G3X_SetFogTable(mFogTable);
                    reg_G3X_FOG_COLOR = 0x1f7fff;
                    mFlashToggle = 1;
                    func_02021f58(0x8000);
                    mDefeatStep = 1;
                }
                break;
            case 1:
                if (mBosspukuNsbmdAndNsbca.mUnk_90.func_0201fe34() != 0) {
                    mBosspukuNsbmdAndNsbca.StartAnimation(2, 0, 0x800, 0);
                    mBosspukuNsbtp.StartAnimation(2, 0, 0x800, 0);
                    mSpeedPerCall = 0;
                    mVelocity.x = 0;
                    mVelocity.y = 0;
                    mVerticalAcceleration = -0x300;
                    mTargetVelocity.y = -0x4000;
                    mDefeatStep = 2;
                }
                break;
            case 2:
            case 3:
            case 4:
                this->AdvanceVelocityY();
                this->AdvancePositionByAngle();
                if ((u16) mRotation.mUnk_08 < 0x8000) {
                    mRotation.mUnk_08 += 0x450;
                    if ((u16) mRotation.mUnk_08 >= 0x8000) {
                        mRotation.mUnk_08 = -0x8000;
                    }
                }
                if (mPos.y < data_ov000_020cae0c[gCurrentSlot] && mDefeatStep == 2) {
                    UnkStruct_02039208 v(mPos);
                    func_ov000_020a0b64(0x5d, 0, &v, 0, 0, 0);
                    mDefeatStep = 3;
                    mDefeatTimerRunning = 0;
                    CreateSecondEmitterAt(0, v);
                    CreateSecondEmitterAt(1, v);
                    CreateSecondEmitterAt(2, v);
                    CreateSecondEmitterAt(3, v);
                    CreateSecondEmitterAt(4, v);
                    CreateSecondEmitterAt(5, v);
                    func_02021f30();
                    RequestEndAndAdjustEntry(1);
                }
                if (mPos.y - 0x10000 < data_ov000_020cae0c[gCurrentSlot] && mUnk_579 == 0) {
                    mUnk_579 = 1;
                    UnkStruct_02039208 x(mPos.x, data_ov000_020cae0c[gCurrentSlot], mPos.z);
                    s32 h = 0x1800;
                    CreateEmitterAt(0x10e, &x);
                    CreateEmitterAt(0x10f, &x);
                    CreateEmitterAt(0x113, &x);
                    x.y = x.y - 0x8000;
                    func_ov000_020a0b64(0x12e, 0, &x, 0, &h, 0);
                    StartSoundId(0x173, &mPos);
                    func_ov054_021646e0(mPos.x, 3);
                    UnkStruct_02039208 y(mPos);
                    func_ov000_020a0b64(0x5d, 0, &y, 0, 0, 0);
                    mDefeatStep = 3;
                    mDefeatTimerRunning = 0;
                    CreateSecondEmitterAt(0, y);
                    CreateSecondEmitterAt(1, y);
                    CreateSecondEmitterAt(2, y);
                    CreateSecondEmitterAt(3, y);
                    CreateSecondEmitterAt(4, y);
                    CreateSecondEmitterAt(5, y);
                    func_02021f30();
                    RequestEndAndAdjustEntry(1);
                }
                if (mPos.y + 0x10000 < data_ov000_020cae0c[gCurrentSlot] && mUnk_579 == 1) {
                    mUnk_579 = 2;
                    mVelocity.y = mVelocity.y >> 10;
                    mTargetVelocity.y = mTargetVelocity.y >> 2;
                    mVerticalAcceleration = -0x300;
                }
                if (mPos.y + 0x60000 < data_ov000_020cae0c[gCurrentSlot]) {
                    RequestEndAndAdjustEntry(1);
                }
                break;
        }
        if (mDefeatTimerRunning != 0) {
            mDefeatFrames++;
            if (mDefeatFrames >= mFogStartAdjustment + 0x4e) {
                if (mFogState == 1) {
                    mFogTableByte += 12;
                    mFogPulseTimer--;
                    if (mFogPulseTimer == 0) {
                        mFogPulseTimer = 4;
                        mFogState = 2;
                    }
                } else if (mFogState == 2) {
                    mFogTableByte -= 12;
                    mFogPulseTimer--;
                    if (mFogPulseTimer == 0) {
                        mFogPulseTimer = 6;
                        mFogState = 1;
                        mFogPulseCount++;
                        if (mFogPulseCount == 2) {
                            mFogState = 3;
                        }
                    }
                } else if (mFogState == 3) {
                    if (mFogTableByte < 0xff) {
                        if (mFogTableByte >= 0xf8) {
                            mFogTableByte = 0xff;
                        } else {
                            mFogTableByte += 8;
                        }
                    } else {
                        mFogState = 4;
                    }
                }
                u32 v2 = mFogTableByte;
                for (s32 i = 0; i < 8; i++) {
                    mFogTable[i] = v2 << 24 | v2 << 16 | v2 << 8 | v2;
                }
                G3X_SetFogTable(mFogTable);
                if (mFirstDefeatEmitterEntry == 0) {
                    StartSoundId(0x1b3, &mPos);
                }
                mFirstDefeatEmitterEntry =
                    KeepOrCreateSecondEmitterEntry(mFirstDefeatEmitterEntry, 6, mPos, 0, 0, 0, GetEmitterKeeper());
                mSecondDefeatEmitterEntry =
                    KeepOrCreateSecondEmitterEntry(mSecondDefeatEmitterEntry, 7, mPos, 0, 0, 0, GetEmitterKeeper());
            }
        }
    }
    return 1;
}

void Bosspuku::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFunc)(a);
}

Unk02130324 *Bosspuku::CreateChild(s32 a) {
    UnkStruct_02039208 v(mChildCreatePos.x, mChildCreatePos.y, 0x80000);
    Unk02130324 *r = (Unk02130324 *) func_ov000_020a0b64(0x88, a | 0x10, &v, 0, 0, 0);
    mActorActive[a] = 0;
    return r;
}

void Bosspuku::ClearChild(s32 a) {
    if (a == 0) {
        mFirstChildId = 0;
        mFirstChild = 0;
    } else if (a == 1) {
        mSecondChildId = 0;
        mSecondChild = 0;
    } else if (a == 2) {
        mThirdChildId = 0;
        mThirdChild = 0;
    }
    if (mUnk_57a >= 4) {
        mChildCreateTimer = 120;
    }
}

BOOL Bosspuku::AdvanceActionOrder(s32 a) {
    if (mActionOrderTimer == 0) {
        u8 orderIndex = mActionOrderIndex;
        u8 nextActor = mActionOrder[orderIndex];
        if (a == nextActor) {
            BOOL otherActive = 0;
            for (s32 i = 0; i < 4; i++) {
                if (i != a && mActorActive[i] != 0) {
                    otherActive = 1;
                }
            }
            if (otherActive == 0) {
                mActorActive[a] = 1;
                mActionOrderIndex++;
            }
            return otherActive;
        }
        switch (nextActor) {
            case 0:
                if (mFirstChild == 0 && mChildCreated[0] != 0) {
                    mActionOrderIndex = orderIndex + 1;
                }
                break;
            case 1:
                if (mSecondChild == 0 && mChildCreated[1] != 0) {
                    mActionOrderIndex = orderIndex + 1;
                }
                break;
            case 2:
                if (mThirdChild == 0 && mChildCreated[2] != 0) {
                    mActionOrderIndex = orderIndex + 1;
                }
                break;
        }
        if (mActionOrderIndex >= 4) {
            FinishActorAction(mActionOrder[mActionOrderIndex]);
        }
    } else {
        mActionOrderTimer--;
    }
    return 1;
}

void Bosspuku::FinishActorAction(s32 a) {
    mActorActive[a] = 0;
    if (mActionOrderIndex < 4) {
        return;
    }
    u8 orderRow = AdvanceRandomAndSetCaller() & 7;
    for (s32 i = 0; i < 4; i++) {
        mActionOrder[i] = gBosspukuActionOrders[orderRow][i];
    }
    mActionOrderIndex = 0;
    u16 damageLevel = mDamage / 30;
    u32 randomValue = AdvanceRandomAndSetCaller();
    mActionOrderTimer = randomValue % 60 + gBosspukuActionTimerMinimums[damageLevel];
}

void Bosspuku::UpdateChildCreation() {
    if (mUnk_57a == 0) {
        return;
    }
    Unk02130324 *p = 0;
    if (mChildCreateTimer == 0) {
        if (mFirstChild == 0 && mChildCreated[0] == 0) {
            p = CreateChild(0);
            mFirstChildId = p->mUnk_04;
            mFirstChild = func_0204d6a8(mFirstChildId);
            mChildCreated[0] = 1;
        } else if (mSecondChild == 0 && mChildCreated[1] == 0) {
            p = CreateChild(1);
            mSecondChildId = p->mUnk_04;
            mSecondChild = func_0204d6a8(mSecondChildId);
            mChildCreated[1] = 1;
        } else if (mThirdChild == 0 && mChildCreated[2] == 0) {
            p = CreateChild(2);
            mThirdChildId = p->mUnk_04;
            mThirdChild = func_0204d6a8(mThirdChildId);
            mChildCreated[2] = 1;
            mUnk_57a = 0;
        }
        if (p == 0) {
            return;
        }
        p->mUnk_49c = mId;
        if (mUnk_57a < 4) {
            mUnk_57a++;
            mChildCreateTimer = 80;
        } else {
            mChildCreateTimer = 120;
        }
    } else {
        mChildCreateTimer--;
    }
}

BOOL Bosspuku::AdvanceNormalState() {
    AdvanceCurrentFunc(0);
    mColliderOffsetX = mNodeOffsetPosition.x - mPos.x + ((mFacing != 0 ? -4 : 4) << 12);
    mColliderOffsetY = mNodeOffsetPosition.y - mPos.y;
    mCollider.mUnk_14.mUnk_00 = mColliderOffsetX;
    mCollider.mUnk_14.mUnk_04 = mColliderOffsetY;
    mCollider.mUnk_14.mUnk_08 = mColliderHalfWidth;
    mCollider.mUnk_14.mUnk_0c = mColliderHalfHeight;
    UpdateChildCreation();
    UpdateFlash();
    Unk0213250cFn t = func_ov018_0212f900_inline13();
    if (!func_ov018_0212fbd4_inline(&mCurrentFunc, &t)) {
        {
            UnkStruct_02039208 v(mNodeOffsetPosition);
            func_0202004c(&v);
        }
        func_0202002c(1);
    }
    if (mKnockBackTimer != 0) {
        mKnockBackTimer--;
    }
    return 1;
}

s32 Bosspuku::TryInitOnCreate() {
    if (func_v13(0xa0, data_0208b720) == 0) {
        return 0;
    }
    mScale.x = 0x14cc;
    mScale.y = 0x14cc;
    mScale.z = 0x14cc;
    mFacing = func_ov000_0209acd4(this, &mPos);
    mRotation.mUnk_06 = data_ov000_020c4ec8[mFacing];
    mCenterOffset.x = 0;
    mCenterOffset.y = 0;
    mCenterOffset.z = 0;
    mColliderHalfWidth = 0x10000;
    mColliderHalfHeight = 0xa000;
    mCollider.func_ov000_020a47a0(this, &gBosspukuColliderParams, 0);
    mCollider.func_ov000_020a46bc();
    mUnk_1d0.SetBoundsFromObject(this, &data_ov018_021323bc, 0, 0, 0);
    mUnk_578 = 0;
    mUnk_579 = 0;
    mVelocity.x = gBosspukuMoveVelocityByLevel[mDamage / 30][mFacing];
    mTargetVelocity.x = mVelocity.x;
    mFirstChild = 0;
    mSecondChild = 0;
    mSecondChild = 0;
    mFirstChildId = 0;
    mSecondChildId = 0;
    mThirdChildId = 0;
    mUnk_57a = 0;
    mChildCreateTimer = 60;
    mActionOrderTimer = 20;
    mActionOrderIndex = 0;
    for (s32 i = 0; i < 4; i++) {
        mActorActive[i] = 1;
        mChildCreated[i] = 0;
    }
    mDrawScaleOverride = 0;
    mSquashScale.x = 0x1000;
    mSquashScale.y = 0x1000;
    mSquashScale.z = 0x1000;
    mFogState = 0;
    mKnockBackTimer = 0;
    SetCurrentFunc(func_ov018_0212f900_inline14(), 0);
    mPendingReactions = 1;
    return 1;
}

void Bosspuku::UpdateFlash() {
    if (mFogState != 0) {
        return;
    }
    if (mFlashRemaining <= 0) {
        return;
    }
    mFlashRemaining--;
    if ((mFlashRemaining & 3) == 0) {
        mFlashToggle ^= 1;
    }
    if (mFlashRemaining != 0) {
        return;
    }
    Unk0213250cFn t = func_ov018_0212f900_inline15();
    if (!func_ov018_0212fbd4_inline(&mCurrentFunc, &t)) {
        mCollider.func_ov000_020a46bc();
    }
    mFlashToggle = 0;
}

void Bosspuku::RefreshNodeOffsetPosition() {
    MtxFx43 m;
    mBosspukuNsbmdAndNsbca.TryGetNodeMatrix(1, &m);
    Vec3 t = gNodeOffset;
    MTX_MultVec43(&t, &m, &mNodeOffsetPosition);
}

s32 Bosspuku::DrawObject() {
    UnkStruct_02039208 a(mPos);
    UnkStruct_020391f8 b = mRotation;
    func_ov000_020a04c0(&a, &b, 1);
    func_02044814(&data_0208b6e8, a.x, a.y, a.z);
    ConcatRotationsYXZ(&data_0208b6e8, b.mUnk_04, b.mUnk_06, b.mUnk_08);
    if (mDrawScaleOverride == 0) {
        RefreshDrawScale();
    }
    mBosspukuNsbmdAndNsbca.mUnk_60 = data_0208b6e8;
    if (mFlashToggle != 0) {
        NNS_G3dMdlSetMdlFogEnableFlagAll(mBosspukuNsbmdAndNsbca.mUnk_58, 1);
        UnkStruct_020194e0 *p = &mBosspukuNsbmdAndNsbca;
        p->DrawWithScale(&mDrawScale);
        NNS_G3dMdlSetMdlFogEnableFlagAll(mBosspukuNsbmdAndNsbca.mUnk_58, 0);
    } else {
        UnkStruct_020194e0 *p = &mBosspukuNsbmdAndNsbca;
        p->DrawWithScale(&mDrawScale);
    }
    RefreshNodeOffsetPosition();
    return 1;
}

void Bosspuku::NotifyEndRequested() {
    mCollider.func_ov000_020a4658();
}

s32 Bosspuku::Release() {
    mCollider.func_ov000_020a4658();
    return 1;
}
