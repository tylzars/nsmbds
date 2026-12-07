#include "ov082/code_0217a574_ov082.h"
#include "main/code_020119e8.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a3e04.h"
#include "main/code_0200aed8.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"
#include "main/code_02021d78.h"
#include "code_01ffbcac.h"
#include "code_01ffef50.h"
#include "code_0204430c.h"
#include "autoload_2/code_02043380.h"
#include "code_0205a094.h"
#include "ov082/unk_types.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02025a44.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02006b64.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

static inline Unk0217babcFn func_ov082_0217b38c_inline2() {
    return &UnkStruct_0217babc::func_ov082_0217b38c;
}

static inline Unk0217babcFn func_ov082_0217b100_inline() {
    return &UnkStruct_0217babc::func_ov082_0217b100;
}

static inline Unk0217babcFn func_ov082_0217b294_inline() {
    return &UnkStruct_0217babc::func_ov082_0217b294;
}

static inline Unk0217babcFn func_ov082_0217b500_inline() {
    return &UnkStruct_0217babc::func_ov082_0217b500;
}

static inline Unk0217babcFn func_ov082_0217b5fc_inline2() {
    return &UnkStruct_0217babc::func_ov082_0217b5fc;
}

static inline Unk0217babcFn func_ov082_0217b38c_inline() {
    return &UnkStruct_0217babc::func_ov082_0217b38c;
}

static inline Unk0217babcFn func_ov082_0217b500_inline2() {
    return &UnkStruct_0217babc::func_ov082_0217b500;
}

static inline Unk0217babcFn func_ov082_0217b5fc_inline() {
    return &UnkStruct_0217babc::func_ov082_0217b5fc;
}

static inline Unk0217babcFn func_ov082_0217b5fc_inline4() {
    return &UnkStruct_0217babc::func_ov082_0217b5fc;
}

static inline Unk0217babcFn func_ov082_0217b5fc_inline3() {
    return &UnkStruct_0217babc::func_ov082_0217b5fc;
}

static inline Unk0217babcFn func_ov082_0217b294_inline2() {
    return &UnkStruct_0217babc::func_ov082_0217b294;
}

static inline Unk0217babcFn func_ov082_0217b100_inline2() {
    return &UnkStruct_0217babc::func_ov082_0217b100;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

Process *func_ov082_0217b7ec(void) {
    return new UnkStruct_0217babc;
}

static inline BOOL func_ov082_0217a6ac_inline(Unk0217babcFn *a, Unk0217babcFn b) {
    return *a == b;
}

BOOL UnkStruct_0217babc::SetCurrentFunc(Unk0217babcFn newFunc) {
    if (mCurrentFunc != 0) {
        mCurrentFuncStep = -1;
        (this->*mCurrentFunc)();
    }
    mPrevFunc = mCurrentFunc;
    mCurrentFunc = newFunc;
    mCurrentFuncStep = 0;
    (this->*mCurrentFunc)();
    return TRUE;
}

void UnkStruct_0217babc::AdvanceCurrentFunc() {
    (this->*mCurrentFunc)();
}

BOOL UnkStruct_0217babc::func_ov082_0217b5fc() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mUnk_3f4.StartAnimation(0, 0, 0x800, 0);
        mUnk_57c.x = 0x400;
        mUnk_57c.y = 0x400;
        mUnk_57c.z = 0x400;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v1 != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mVelocity.y = 0;
        }
        if (mFirstTimer != 0) {
            u32 v2;
            FindNearestSlotObject(&v2, 0);
            if (((v2 & 0x80000000) >> 31) != mFacing) {
                SetCurrentFunc(func_ov082_0217b500_inline2());
                return TRUE;
            }
        } else {
            SetCurrentFunc(func_ov082_0217b38c_inline2());
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_0217babc::func_ov082_0217b500() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mUnk_3f4.StartAnimation(0, 0, 0x800, 0);
        mFacing = mFacing ^ 1;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v1 != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mVelocity.y = 0;
        }
        mRotation.mUnk_06 = mRotation.mUnk_06 + data_ov000_020c4ed0[mFacing];
        if (mRotation.mUnk_06 == data_ov082_0217b8a4[mFacing]) {
            SetCurrentFunc(func_ov082_0217b5fc_inline4());
            return TRUE;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_0217babc::func_ov082_0217b38c() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mUnk_3f4.StartAnimation(1, 0x40000000, 0x800, 0);
        StartSoundId(0xb3, &mPos);
        mUnk_59b = 1;
        mUnk_55c.x = mUnk_53c.x;
        mUnk_55c.y = mUnk_53c.y;
        mUnk_55c.z = mUnk_53c.z;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v1 != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mVelocity.y = 0;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
        s32 v2 = mUnk_3f4.mUnk_90.mUnk_04;
        if (v2 < 0xc000) {
            mUnk_55c.x = mUnk_53c.x;
            mUnk_55c.y = mUnk_53c.y;
            mUnk_55c.z = mUnk_53c.z;
        } else if (v2 == 0xc000) {
            mUnk_58c.mUnk_04 = data_ov082_0217b8b0[mFacing];
            mUnk_58c.mUnk_08 = 0x3000;
        } else if (v2 > 0xc000) {
            mUnk_55c.x = mUnk_55c.x + mUnk_58c.mUnk_04;
            mUnk_55c.y = mUnk_55c.y + mUnk_58c.mUnk_08;
            mUnk_58c.mUnk_08 = mUnk_58c.mUnk_08 - 0x300;
            if (mUnk_58c.mUnk_08 < 0 && mUnk_55c.y < mUnk_54c.y) {
                SetCurrentFunc(func_ov082_0217b294_inline());
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_0217babc::func_ov082_0217b294() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mUnk_3f4.StartAnimation(2, 0x40000000, 0x800, 0);
        mUnk_55c.x = mUnk_54c.x;
        mUnk_55c.y = mUnk_54c.y;
        mUnk_55c.z = mUnk_54c.z;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v1 != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mVelocity.y = 0;
        }
        mUnk_55c.x = mUnk_54c.x;
        mUnk_55c.y = mUnk_54c.y;
        mUnk_55c.z = mUnk_54c.z;
        mUnk_3f4.mUnk_90.func_0201feb8();
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
            SetCurrentFunc(func_ov082_0217b100_inline2());
            return TRUE;
        }
    }
    return TRUE;
}

BOOL UnkStruct_0217babc::func_ov082_0217b100() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mUnk_3f4.StartAnimation(3, 0x40000000, 0x800, 0);
        mUnk_55c.x = mUnk_54c.x;
        mUnk_55c.y = mUnk_54c.y;
        mUnk_55c.z = mUnk_54c.z;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v1 != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mVelocity.y = 0;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
            mFirstTimer = 0x80;
            SetCurrentFunc(func_ov082_0217b5fc_inline());
            return TRUE;
        }
        mUnk_55c.x = mUnk_54c.x;
        mUnk_55c.y = mUnk_54c.y;
        mUnk_55c.z = mUnk_54c.z;
        if (mUnk_3f4.mUnk_90.mUnk_04 == 0xc000) {
            mUnk_59b = 0;
            UnkStruct_02039208 v2 = mUnk_55c;
            v2.y = v2.y - 0x8000;
            ReactiveObject *v3 = (ReactiveObject *) func_ov000_020a0b64(0x9c, 0, &v2, 0, 0, 0);
            if (v3 != 0) {
                v3->mVelocity.x = data_ov082_0217b8b8[mFacing];
                v3->mVelocity.y = 0;
                v3->mVelocity.z = 0;
                StartSoundId(0xb4, &mPos);
            }
        }
    }
    return TRUE;
}

BOOL LoadGabonFilesAndIYukidamaNsbmd(void) {
    func_02009c64(0x506, 0);
    func_02009c64(0x505, 0);
    func_02009c64(0x55c, 0);
    return TRUE;
}

s32 UnkStruct_0217babc::TryCreateModelsOrLocateTex() {
    NNSG3dResFileHeader *v1 = FindSlotFileData(0x506);
    void *v2 = FindSlotFileData(0x505);
    if (mUnk_3f4.TryInitModelAndAnm(v1, v2, 0, 0, 0) == 0) {
        return FALSE;
    }
    return mUnk_49c.InitModelRenderObject(FindSlotFileData(0x55c), 0, 0) != 0;
}

s32 UnkStruct_0217babc::TryInitOnCreate() {
    if (func_v13(0x80, data_0208b720) == 0) {
        return FALSE;
    }
    func_0205a2d8(mUnk_3f4.mUnk_58, 1, 0x80);
    func_0205a2d8(mUnk_3f4.mUnk_58, 1, 0x400);
    func_0205a2d8(mUnk_49c.mUnk_58, 1, 0x80);
    func_0205a2d8(mUnk_49c.mUnk_58, 1, 0x400);
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mFacing = func_ov000_0209acd4(this, &mPos);
    mRotation.mUnk_06 = data_ov082_0217b8a4[mFacing];
    mCenterOffset.x = 0;
    mCenterOffset.y = 0x10000;
    mCenterOffset.z = 0;
    mStompSoundId = 0x6f;
    mUnk_1d0.SetBoundsFromObject(this, &data_ov082_0217b8d8, &data_ov082_0217b8cc, &data_ov082_0217b8e4, 0);
    mCollider.func_ov000_020a47a0(this, &data_ov082_0217b8f0, 0);
    mCollider.func_ov000_020a46bc();
    SetCurrentFunc(func_ov082_0217b5fc_inline3());
    return TRUE;
}

BOOL UnkStruct_0217babc::AdvanceNormalState() {
    AdvanceCurrentFunc();
    func_ov082_0217a6ac();
    if (mUnk_3d2 != 0) {
        mUnk_3d2 = mUnk_3d2 - 1;
    }
    return TRUE;
}

void UnkStruct_0217babc::ResolveContactWithPlayer(UnkStruct_020a4820 *a, ReactiveObject *b) {
    u8 v1 = (a->mUnk_3c[0] & 0x80000000) >> 31;
    s32 v2 = func_ov000_0209a80c(a, 0x480, 1, 0);
    switch (v2) {
        case 1:
            mOwnerSlot = b->mOwnerSlot;
            mContactSide = v1;
            mPendingReactions = mPendingReactions | 0x2000;
            return;
        case 0:
            if (GetBlueShellSlideKind(b) == 1) {
                return;
            }
            func_ov082_0217ada8(b);
            return;
    }
}

BOOL UnkStruct_0217babc::func_ov082_0217ada8(ReactiveObject *a) {
    if (a->func_v25(this, 0, 0x4000, 0) != 0) {
        u8 v1 = IsRightOfOther(a);
        mUnk_3d2 = 2;
        mUnk_598 = mRotation.mUnk_06;
        if (mFacing != v1) {
            mUnk_598 = data_ov082_0217b8a4[v1];
        }
        return TRUE;
    }
    return FALSE;
}

void UnkStruct_0217babc::ReactToStomp() {
    mCollider.func_ov000_020a4658();
    mFacing = mContactSide;
    mTargetVelocity.y = -0x4000;
    StartDefeatedFlight(0, 0xc00, -0x300, 0);
}

s32 UnkStruct_0217babc::DrawObject() {
    UnkStruct_02039208 v1 = mPos;
    UnkStruct_020391f8 v2 = mRotation;
    if (mUnk_3d2 != 0) {
        v2.mUnk_06 = mUnk_598;
    }
    func_ov000_020a04c0(&v1, &v2, 1);
    func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
    func_02044888(&data_0208b6e8, v2.mUnk_06);
    ConcatTranslationMatrix(&data_0208b6e8, 0, 0x10000, 0);
    func_020448b4(&data_0208b6e8, v2.mUnk_04);
    ConcatTranslationMatrix(&data_0208b6e8, 0, -0x10000, 0);
    func_0204485c(&data_0208b6e8, v2.mUnk_08);
    RefreshDrawScale();
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    if (mUnk_59a != 0) {
        mUnk_3f4.mRenderObject.mFlag |= 4;
    } else {
        mUnk_3f4.mRenderObject.mFlag &= ~4;
    }
    mUnk_3f4.DrawWithScale(&mDrawScale);
    mUnk_3f4.TryGetNodePosition(7, &mUnk_53c);
    MtxFx43 v4;
    Vec3 v3 = data_ov082_0217b8c0;
    mUnk_3f4.TryGetNodeMatrix(data_ov082_0217b8a8[mFacing], &v4);
    MTX_MultVec43(&v3, &v4, &mUnk_54c);
    if (mUnk_59b != 0 && mUnk_59a == 0) {
        v1.x = mUnk_55c.x;
        v1.y = mUnk_55c.y;
        v1.z = mUnk_55c.z;
        v2.mUnk_04 = 0;
        v2.mUnk_06 = 0;
        v2.mUnk_08 = 0;
        func_ov000_020a04c0(&v1, &v2, 1);
        func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
        ConcatRotationsYXZ(&data_0208b6e8, v2.mUnk_04, v2.mUnk_06, v2.mUnk_08);
        mUnk_49c.mUnk_60 = data_0208b6e8;
        mUnk_49c.DrawWithScale(&mUnk_57c);
    }
    return TRUE;
}

void UnkStruct_0217babc::NotifyEndRequested() {}

s32 UnkStruct_0217babc::Release() {
    return TRUE;
}

BOOL UnkStruct_0217babc::IsOutsideView() {
    mUnk_59a = 0;
    if (ReactiveObject::IsOutsideView() != 0) {
        mUnk_59a = 1;
    }
    return FALSE;
}

void UnkStruct_0217babc::AdvanceVisualsAfterMove() {
    if (func_ov082_0217a6ac_inline(&mCurrentFunc, func_ov082_0217b38c_inline())) {
        if (mUnk_3f4.mUnk_90.mUnk_04 < 0xc000) {
            mUnk_55c.x = mUnk_53c.x;
            mUnk_55c.y = mUnk_53c.y;
            mUnk_55c.z = mUnk_53c.z;
            return;
        }
        mUnk_55c.x = mUnk_55c.x + mUnk_58c.mUnk_04;
        mUnk_55c.y = mUnk_55c.y + mUnk_58c.mUnk_08;
        mUnk_58c.mUnk_08 = mUnk_58c.mUnk_08 - 0x300;
        return;
    }
    if (func_ov082_0217a6ac_inline(&mCurrentFunc, func_ov082_0217b294_inline2())) {
        mUnk_55c.x = mUnk_54c.x;
        mUnk_55c.y = mUnk_54c.y;
        mUnk_55c.z = mUnk_54c.z;
        return;
    }
    if (func_ov082_0217a6ac_inline(&mCurrentFunc, func_ov082_0217b100_inline())) {
        if (mUnk_3f4.mUnk_90.mUnk_04 < 0xc000) {
            mUnk_55c.x = mUnk_54c.x;
            mUnk_55c.y = mUnk_54c.y;
            mUnk_55c.z = mUnk_54c.z;
        }
    }
}

BOOL UnkStruct_0217babc::func_ov082_0217a6ac() {
    s32 v3 = 0;
    if (func_ov082_0217a6ac_inline(&mCurrentFunc, func_ov082_0217b5fc_inline2()) ||
        func_ov082_0217a6ac_inline(&mCurrentFunc, func_ov082_0217b500_inline())) {
        return RequestEndIfOutOfBounds(0);
    }
    if ((data_02085abc & 2) != 0) {
        return FALSE;
    }
    if (func_ov000_020a6c9c(&mUnk_1d0) != 0) {
        return FALSE;
    }
    Unk0200ace4 v4;
    v4.mUnk_00 = mBoundsOffset.mUnk_04 << 12;
    v4.mUnk_04 = mBoundsOffset.mUnk_08 << 12;
    v4.mUnk_08 = mEndBoundsSize.mUnk_04 << 11;
    v4.mUnk_0c = mEndBoundsSize.mUnk_08 << 11;
    if (func_0200aed8(&mPos, &v4, mContainingRectId) != 0 || func_ov000_0209ae88(&mPos, &v4, mContainingRectId) != 0) {
        v3 = v3 + 1;
    }
    v4.mUnk_00 = mBoundsOffset.mUnk_04 << 12;
    v4.mUnk_04 = mBoundsOffset.mUnk_08 << 12;
    v4.mUnk_08 = 0x18000;
    v4.mUnk_0c = 0x18000;
    if (func_0200aed8(&mUnk_55c, &v4, mContainingRectId) != 0 ||
        func_ov000_0209ae88(&mUnk_55c, &v4, mContainingRectId) != 0) {
        v3 = v3 + 1;
    }
    if (v3 != 2) {
        return FALSE;
    }
    RequestEndAndAdjustEntry(mDefeated);
    return TRUE;
}

Unk0204c9a4W data_ov082_0217baa8 = {{func_ov082_0217b7ec, 0x9b, 0xb4}, LoadGabonFilesAndIYukidamaNsbmd};
const s16 data_ov082_0217b8a4[2] = {0x4000, -0x4000};
const s32 data_ov082_0217b8b8[2] = {0x2000, -0x2000};
const s32 data_ov082_0217b8b0[2] = {-0x480, 0x480};
const s32 data_ov082_0217b8a8[2] = {2, 1};
const Vec3 data_ov082_0217b8c0 = {0x10000, 0, 0};
const Unk0216c014 data_ov082_0217b8d8 = {0, 0, 0};
const Unk0216c014 data_ov082_0217b8e4 = {0, 0xc000, 0xc000};
const Unk0216c014 data_ov082_0217b8cc = {0, 0, 0x18000};
const Unk020a47a0 data_ov082_0217b8f0 = {0, 0xc000, 0xc000, 0xc000, 4, 0, 0x93, 0xfffe, 0, func_ov000_02098c78};
