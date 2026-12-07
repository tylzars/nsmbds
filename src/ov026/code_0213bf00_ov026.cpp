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

static inline Unk0213d88cFn func_ov026_0213bf00_inline12() {
    return (Unk0213d88cFn) &Hanabi::func_ov026_0213cc44;
}

static inline Unk0213d88cFn func_ov026_0213bf00_inline5() {
    return (Unk0213d88cFn) &Hanabi::func_ov026_0213cd88;
}

static inline Unk0213d88cFn func_ov026_0213bf00_inline10() {
    return (Unk0213d88cFn) &Hanabi::func_ov026_0213d2b4;
}

static inline Unk0213d88cFn func_ov026_0213bf00_inline1() {
    return (Unk0213d88cFn) &Hanabi::func_ov026_0213d2b4;
}

static inline Unk0213d88cFn func_ov026_0213bf00_inline23() {
    return (Unk0213d88cFn) &Hanabi::func_ov026_0213ca74;
}

static inline Unk0213d88cFn func_ov026_0213bf00_inline21() {
    return (Unk0213d88cFn) &Hanabi::func_ov026_0213d500;
}

static inline Unk0213d88cFn func_ov026_0213bf00_inline13() {
    return (Unk0213d88cFn) &Hanabi::func_ov026_0213d2b4;
}

static inline Unk0213d88cFn func_ov026_0213bf00_inline2() {
    return (Unk0213d88cFn) &Hanabi::func_ov026_0213d2b4;
}

static inline Unk0213d88cFn func_ov026_0213bf00_inline3() {
    return (Unk0213d88cFn) &Hanabi::func_ov026_0213d500;
}

static inline Unk0213d88cFn func_ov026_0213bf00_inline4() {
    return (Unk0213d88cFn) &Hanabi::func_ov026_0213cc44;
}

static inline Unk0213d88cFn func_ov026_0213bf00_inline15() {
    return (Unk0213d88cFn) &Hanabi::func_ov026_0213d2b4;
}

static inline Unk0213d88cFn func_ov026_0213bf00_inline6() {
    return (Unk0213d88cFn) &Hanabi::func_ov026_0213d500;
}

static inline Unk0213d88cFn func_ov026_0213bf00_inline7() {
    return (Unk0213d88cFn) &Hanabi::func_ov026_0213d500;
}

static inline Unk0213d88cFn func_ov026_0213bf00_inline8() {
    return (Unk0213d88cFn) &Hanabi::func_ov026_0213d2b4;
}

static inline Unk0213d88cFn func_ov026_0213bf00_inline9() {
    return (Unk0213d88cFn) &Hanabi::func_ov026_0213cfe0;
}

static inline Unk0213d88cFn func_ov026_0213bf00_inline18() {
    return (Unk0213d88cFn) &Hanabi::func_ov026_0213d500;
}

static inline Unk0213d88cFn func_ov026_0213bf00_inline11() {
    return (Unk0213d88cFn) &Hanabi::func_ov026_0213cd88;
}

static inline Unk0213d88cFn func_ov026_0213bf00_inline19() {
    return (Unk0213d88cFn) &Hanabi::func_ov026_0213d500;
}

static inline Unk0213d88cFn func_ov026_0213bf00_inline22() {
    return (Unk0213d88cFn) &Hanabi::func_ov026_0213d2b4;
}

static inline Unk0213d88cFn func_ov026_0213bf00_inline14() {
    return (Unk0213d88cFn) &Hanabi::func_ov026_0213d2b4;
}

static inline Unk0213d88cFn func_ov026_0213bf00_inline20() {
    return (Unk0213d88cFn) &Hanabi::func_ov026_0213d2b4;
}

static inline Unk0213d88cFn func_ov026_0213bf00_inline16() {
    return (Unk0213d88cFn) &Hanabi::func_ov026_0213cb64;
}

static inline Unk0213d88cFn func_ov026_0213bf00_inline17() {
    return (Unk0213d88cFn) &Hanabi::func_ov026_0213ca74;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

const s16 data_ov026_0213d780[2] = {0x1800, -0x1800};
const s16 data_ov026_0213d784[2] = {0x800, -0x800};
const Unk0216c014 data_ov026_0213d788 = {0, 0, 0};
const Unk0216c014 data_ov026_0213d794 = {0, 0x6000, 0x6000};
const Unk020a47a0 data_ov026_0213d7a0 = {0, 0x8000, 0x8000, 0x8000, 4, 0, 0x293, -2, 0, func_ov000_02098c78};

Unk0204c9a4W data_ov026_0213d878 = {{func_ov026_0213d72c, 0x95, 0xad}, LoadHanabiFiles};

Process *func_ov026_0213d72c(void) {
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

BOOL Hanabi::func_ov026_0213d500() {
    if (mCurrentFuncStep == 0) {
        mHanabiNsbmdAndNsbca.StartAnimation(0, 0, 0x1200, 0);
        mVelocity.x = data_ov026_0213d784[mFacing];
        mUnk_4f1 = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_4f1 = 1;
            mVelocity.y = 0;
        } else if (mUnk_4f1 != 0) {
            mUnk_4f1 = 0;
            mPos.x = mPrevPos.x;
            mPos.y = mPrevPos.y;
            mPos.z = mPrevPos.z;
            mUnk_1d0.func_ov000_020a917c();
            SetCurrentFunc(func_ov026_0213bf00_inline1());
            return TRUE;
        }
        if (mUnk_1d0.func_01ffe778(0, 0) != 0) {
            SetCurrentFunc(func_ov026_0213bf00_inline2());
            return TRUE;
        }
        mHanabiNsbmdAndNsbca.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL Hanabi::func_ov026_0213d2b4() {
    if (mCurrentFuncStep == 0) {
        if (func_ov026_0213c1d4_inline(&mPrevFunc, func_ov026_0213bf00_inline3())) {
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
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mVelocity.y = 0;
        }
        s32 v2 = data_ov000_020c4ed0[mFacing];
        if (mUnk_4f0 != 0) {
            mUnk_4e0 = func_02022890(mUnk_4e0, 0xb0, mUnk_4cc, 0, 0, 0, 0);
            mUnk_4e4 = func_02022890(mUnk_4e4, 0xb1, mUnk_4cc, 0, 0, 0, 0);
            if (mUnk_4ec < 0x30) {
                SetCurrentFunc(func_ov026_0213bf00_inline4());
                return TRUE;
            }
            v2 = v2 << 2;
            StartSoundIdUnlessRunning(0x3e, &mPos);
        }
        mRotation.mUnk_06 = mRotation.mUnk_06 + v2;
        if (mRotation.mUnk_06 == data_ov000_020c4ec8[mFacing]) {
            if (mUnk_4f0 != 0) {
                SetCurrentFunc(func_ov026_0213bf00_inline5());
            } else {
                SetCurrentFunc(func_ov026_0213bf00_inline6());
            }
            return TRUE;
        }
        mHanabiNsbmdAndNsbca.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL Hanabi::func_ov026_0213d1a0() {
    if (mUnk_4f0 != 0) {
        return FALSE;
    }
    mUnk_4f0 = 1;
    if (func_ov026_0213c1d4_inline(&mCurrentFunc, func_ov026_0213bf00_inline7()) ||
        func_ov026_0213c1d4_inline(&mCurrentFunc, func_ov026_0213bf00_inline8())) {
        SetCurrentFunc(func_ov026_0213bf00_inline9());
        return TRUE;
    }
    return FALSE;
}

BOOL Hanabi::func_ov026_0213cfe0() {
    if (mCurrentFuncStep == 0) {
        mHanabiNsbmdAndNsbca.StartAnimation(2, 0, 0x800, 0);
        mVelocity.x = 0;
        mVelocity.y = 0x2000;
        mVelocity.z = 0;
        mRotation.mUnk_06 = data_ov000_020c4ec8[mFacing];
        mUnk_4ec = 0x120;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        if (mUnk_4ec > 0x116) {
            mUnk_4dc = func_02022890(mUnk_4dc, 0xaf, mUnk_4cc, 0, 0, 0, 0);
        }
        mUnk_4e0 = func_02022890(mUnk_4e0, 0xb0, mUnk_4cc, 0, 0, 0, 0);
        mUnk_4e4 = func_02022890(mUnk_4e4, 0xb1, mUnk_4cc, 0, 0, 0, 0);
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            u8 v1 = func_ov000_0209acd4(this, &mPos);
            mVelocity.y = 0;
            mUnk_4e8 = 0x18000;
            if ((v1 ^ mFacing) != 0) {
                SetCurrentFunc(func_ov026_0213bf00_inline10());
            } else {
                SetCurrentFunc(func_ov026_0213bf00_inline11());
            }
            return TRUE;
        }
        mHanabiNsbmdAndNsbca.mUnk_90.func_0201feb8();
    }
    StartSoundIdUnlessRunning(0x3e, &mPos);
    return TRUE;
}

BOOL Hanabi::func_ov026_0213cd88() {
    if (mCurrentFuncStep == 0) {
        mHanabiNsbmdAndNsbca.StartAnimation(1, 0, 0xc00, 0);
        mVelocity.x = data_ov026_0213d780[mFacing];
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        mUnk_4e0 = func_02022890(mUnk_4e0, 0xb0, mUnk_4cc, 0, 0, 0, 0);
        mUnk_4e4 = func_02022890(mUnk_4e4, 0xb1, mUnk_4cc, 0, 0, 0, 0);
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mVelocity.y = 0;
        }
        if (mUnk_4ec < 0x30) {
            SetCurrentFunc(func_ov026_0213bf00_inline12());
            return TRUE;
        }
        if (mUnk_1d0.func_01ffe778(0, 0) != 0) {
            mUnk_4f1 = 0x20;
            mUnk_4e8 = 0x30000;
            SetCurrentFunc(func_ov026_0213bf00_inline13());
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
                    SetCurrentFunc(func_ov026_0213bf00_inline14());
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
                SetCurrentFunc(func_ov026_0213bf00_inline15());
                return TRUE;
            }
        }
        mHanabiNsbmdAndNsbca.mUnk_90.func_0201feb8();
    }
    StartSoundIdUnlessRunning(0x3e, &mPos);
    return TRUE;
}

BOOL Hanabi::func_ov026_0213cc44() {
    if (mCurrentFuncStep == 0) {
        mHanabiNsbmdAndNsbca.StartAnimation(2, 0, 0x800, 0);
        mVelocity.x = 0;
        mVelocity.y = 0;
        mVelocity.z = 0;
        mRotation.mUnk_06 = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        mUnk_4e0 = func_02022890(mUnk_4e0, 0xb0, mUnk_4cc, 0, 0, 0, 0);
        mUnk_4e4 = func_02022890(mUnk_4e4, 0xb1, mUnk_4cc, 0, 0, 0, 0);
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mVelocity.y = 0;
        }
        if (mUnk_4ec == 0) {
            SetCurrentFunc(func_ov026_0213bf00_inline16());
            return TRUE;
        }
        mHanabiNsbmdAndNsbca.mUnk_90.func_0201feb8();
    }
    StartSoundIdUnlessRunning(0x3e, &mPos);
    StartSoundIdUnlessRunning(0x3f, &mPos);
    return TRUE;
}

BOOL Hanabi::func_ov026_0213cb64() {
    if (mCurrentFuncStep == 0) {
        mVelocity.y = 0x4000;
        mUnk_4ec = ((AdvanceRandomAndSetCaller() & 0x7fff) * 3 >> 15) * 4 + 0x10;
        StartSoundId(0x40, &mPos);
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        AdvancePositionByAngle();
        mRotation.mUnk_06 = mRotation.mUnk_06 + (data_ov000_020c4ed0[mFacing] << 2);
        if (mUnk_4ec == 0) {
            SetCurrentFunc(func_ov026_0213bf00_inline17());
            return TRUE;
        }
        mHanabiNsbmdAndNsbca.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL Hanabi::func_ov026_0213ca74() {
    if (mCurrentFuncStep == 0) {
        {
            UnkStruct_02039208 a = ComputeVectorSum(&mPos, &mCenterOffset);
            CreateEmitterAt(0xb2, &a);
            CreateEmitterAt(0xb3, &a);
            CreateEmitterAt(0xb4, &a);
        }
        StartSoundId(0x41, &mPos);
        mUnk_4f1 = 0;
        mCollider.mUnk_14.mUnk_11 = 10;
        mCollider.mUnk_14.mUnk_12 = 0x13;
        mCollider.mUnk_14.mUnk_14 = 0;
        mCollider.mUnk_14.mHalfWidth = 0x12000;
        mCollider.mUnk_14.mHalfHeight = 0x12000;
        mCollider.mUnk_14.mContactCallback = (Unk020a4820Fn) func_ov026_0213c030;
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
    func_02009c64(0x516, 0);
    func_02009c64(0x515, 0);
    func_02009c64(0x517, 0);
    return TRUE;
}

s32 Hanabi::TryCreateModelsOrLocateTex() {
    NNSG3dResFileHeader *v1 = FindSlotFileData(0x516);
    void *v2 = FindSlotFileData(0x515);
    if (mHanabiNsbmdAndNsbca.TryInitModelAndAnm(v1, v2, 0, 0, 0) == 0) {
        return FALSE;
    }
    void *v3 = FindSlotFileData(0x517);
    if (((UnkStruct_02018c3c *) &mHanabiNsbtp)
            ->InitAnimationObject(&mHanabiNsbmdAndNsbca.mRenderObject, v3, 0, mHanabiNsbmdAndNsbca.mUnk_5c) == 0) {
        return FALSE;
    }
    *mHanabiNsbtp.mUnk_14 = 0;
    return TRUE;
}

s32 Hanabi::TryInitOnCreate() {
    if (func_v13(0xa0, data_0208b720) == 0) {
        return FALSE;
    }
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mFacing = func_ov000_0209acd4(this, &mPos);
    mRotation.mUnk_06 = data_ov000_020c4ec8[mFacing];
    mCenterOffset.x = 0;
    mCenterOffset.y = 0x8000;
    mCenterOffset.z = 0;
    mUnk_4f0 = 0;
    mStompSoundId = 0x6f;
    mCollider.SetupCollider(this, &data_ov026_0213d7a0, 0);
    mCollider.AddToColliderList();
    mUnk_1d0.SetBoundsFromObject(this, &data_ov026_0213d788, 0, &data_ov026_0213d794, 0);
    mUnk_4dc = 0;
    mUnk_4e0 = 0;
    mUnk_4e4 = 0;
    SetCurrentFunc(func_ov026_0213bf00_inline18());
    return TRUE;
}

BOOL Hanabi::AdvanceNormalState() {
    if (mUnk_4ec != 0) {
        mUnk_4ec = mUnk_4ec - 1;
        if (mUnk_4ec > 0xe0) {
            if (data_02088bd8 & 4) {
                *mHanabiNsbtp.mUnk_14 = 0x1000;
            } else {
                *mHanabiNsbtp.mUnk_14 = 0;
            }
        } else if (mUnk_4ec > 0x30) {
            *mHanabiNsbtp.mUnk_14 = 0x1000;
        } else {
            if (data_02088bd8 & 2) {
                *mHanabiNsbtp.mUnk_14 = 0x1000;
            } else {
                *mHanabiNsbtp.mUnk_14 = 0;
            }
        }
    }
    AdvanceCurrentFunc();
    RequestEndIfOutOfBounds(0);
    if (mUnk_3d2 != 0) {
        mUnk_3d2 = mUnk_3d2 - 1;
    }
    return TRUE;
}

void Hanabi::ResolveContactWithPlayer(UnkStruct_020a4820 *a, ReactiveObject *b) {
    u8 v1 = (a->mUnk_3c[0] & 0x80000000) >> 31;
    s32 v2 = func_ov000_0209a80c(a, 0x480, 1, 0);
    if (v2 != 0) {
        if (v2 == 1) {
            mOwnerSlot = b->mOwnerSlot;
            mContactSide = mFacing;
            mPendingReactions = mPendingReactions | 0x2000;
        }
    } else {
        if (GetBlueShellSlideKind(b) == 1) {
            if ((v1 == 0 && b->mMoveSpeed > 0) || (v1 != 0 && b->mMoveSpeed < 0)) {
                b->mMoveSpeed = 0;
            }
            if (mFacing == v1) {
                return;
            }
            if (!func_ov026_0213c1d4_inline(&mCurrentFunc, func_ov026_0213bf00_inline19())) {
                return;
            }
            SetCurrentFunc(func_ov026_0213bf00_inline20());
        } else {
            func_ov026_0213c5e4(b);
        }
    }
}

BOOL Hanabi::func_ov026_0213c5e4(ReactiveObject *a) {
    if (a->func_v25(this, 0, 0x4000, 0) != 0) {
        u8 v1 = IsRightOfOther(a);
        mUnk_3d2 = 2;
        mUnk_4ee = mRotation.mUnk_06;
        if (mFacing != v1) {
            mUnk_4ee = data_ov000_020c4ec8[v1];
        }
        return TRUE;
    }
    return FALSE;
}

void Hanabi::ResolveEnemyContact(UnkStruct_020a4820 *a, ReactiveObject *b) {
    if (b->mKindNumber == 0x79) {
        func_ov026_0213d1a0();
        return;
    }
    s32 v1 = a->mUnk_3c[4];
    if (!func_ov026_0213c1d4_inline(&mCurrentFunc, func_ov026_0213bf00_inline21())) {
        return;
    }
    if (b->mKindNumber == 0x95) {
        if (((Hanabi *) b)->mUnk_4f0 != 0) {
            return;
        }
    }
    u8 v3 = mFacing;
    if ((v3 == 1 && v1 > 0) || (v3 == 0 && v1 < 0)) {
        mUnk_4e8 = 0x30000;
        SetCurrentFunc(func_ov026_0213bf00_inline22());
        return;
    }
}

void Hanabi::StartDefeatedFlight(s32 a, s32 b, s32 c, u8 d) {
    ReactiveObject::StartDefeatedFlight(a, b, c, d);
    mRotation.mUnk_06 = data_ov000_020c4ec8[mFacing];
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
    RequestEndIfOutOfBounds((u32) ((mFlags & 2) << 15) >> 16);
    return TRUE;
}

void Hanabi::ReactToProjectile() {
    if (func_ov026_0213d1a0() != 0) {
        mVelocity.x = 0;
    }
}

s32 Hanabi::DrawObject() {
    UnkStruct_02039208 a = mPos;
    UnkStruct_020391f8 b = mRotation;
    if (func_ov026_0213c1d4_inline(&mCurrentFunc, func_ov026_0213bf00_inline23())) {
        return TRUE;
    }
    if (mUnk_3d2 != 0) {
        b.mUnk_06 = mUnk_4ee;
    }
    func_ov000_020a04c0(&a, &b, 1);
    func_02044814(&data_0208b6e8, a.x, a.y, a.z);
    func_02044888(&data_0208b6e8, b.mUnk_06);
    ConcatTranslationMatrix(&data_0208b6e8, 0, 0x8000, 0);
    func_020448b4(&data_0208b6e8, b.mUnk_04);
    ConcatTranslationMatrix(&data_0208b6e8, 0, -0x8000, 0);
    func_0204485c(&data_0208b6e8, b.mUnk_08);
    RefreshDrawScale();
    mHanabiNsbmdAndNsbca.mUnk_60 = data_0208b6e8;
    if (mUnk_4f4 != 0) {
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

void func_ov026_0213c030(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b) {
    Hanabi *v1 = (Hanabi *) a->mOwner;
    ReactiveObject *v2 = (ReactiveObject *) b->mOwner;
    u8 v3 = v1->IsLeftOfOther(v2);
    UnkStruct_020391e8 *v4 = &a->mUnk_30;
    UnkStruct_020391e8 *v5 = &b->mUnk_30;
    v1->mOwnContactPoint.mUnk_04 = v4->mUnk_04;
    v1->mOwnContactPoint.mUnk_08 = v4->mUnk_08;
    v1->mOtherContactPoint.mUnk_04 = v5->mUnk_04;
    v1->mOtherContactPoint.mUnk_08 = v5->mUnk_08;
    if (v2->mGroup == 2) {
        if ((b->mUnk_14.mUnk_14 & 0x400) == 0) {
            return;
        }
        v2->mContactSide = v3 ^ 1;
        v2->SetOwnerSlot(v1->mUnk_4f2);
        v2->mPendingReactions = v2->mPendingReactions | 0x40;
        a->mUnk_a6 = a->mUnk_a6 | 2;
        if (v2->mScoreKind == 2) {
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
            StartSoundId(0x77, &v2->mPos);
        }
    } else if (v2->mGroup == 1) {
        if (func_ov000_02098dd8(v1->mPos.y, a, v2->mOwnerSlot) != 0) {
            return;
        }
        v2->func_v25(v1, 0, 0x4000, 0);
    }
}

BOOL Hanabi::IsOutsideView() {
    mUnk_4f4 = 0;
    if (ReactiveObject::IsOutsideView() != 0) {
        mUnk_4f4 = 1;
    }
    return FALSE;
}
