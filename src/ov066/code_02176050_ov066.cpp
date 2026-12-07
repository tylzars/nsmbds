#include "ov066/code_02176050_ov066.h"
#include "main/code_020119e8.h"
#include "ov066/unk_types.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_2/code_0204d23c.h"
#include "itcm/code_01ffd0b0.h"
#include "ov000/code_020986e0.h"
#include "ov042/unk_types.h"
#include "ov042/code_0214e308.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02025a44.h"
#include "main/code_02006b64.h"
#include "main/code_02009560.h"
#include "main/code_0200aed8.h"
#include "main/code_020204d0.h"
#include "main/code_02022a50.h"
#include "ov000/code_020a0500.h"
#include "ov000/code_020bbbdc.h"
#include "ov066/code_021759a0_ov066.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

static inline BOOL func_ov066_02177260_inline(s32 a, s32 b) {
    if (a == b) {
        return TRUE;
    }
    return FALSE;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline Unk02178b04Fn data_ov066_02178a80_inline() {
    return &UnkStruct_02178b04::func_ov066_02177260;
}
static inline Unk02178b04Fn data_ov066_02178a78_inline() {
    return &UnkStruct_02178b04::func_ov066_0217784c;
}
static inline Unk02178b04Fn data_ov066_02178a88_inline() {
    return &UnkStruct_02178b04::func_ov066_02177260;
}
static inline Unk02178b04Fn data_ov066_02178ac8_inline() {
    return &UnkStruct_02178b04::func_ov066_0217784c;
}
static inline Unk02178b04Fn data_ov066_02178a68_inline() {
    return &UnkStruct_02178b04::func_ov066_0217784c;
}
static inline Unk02178b04Fn data_ov066_02178ae8_inline() {
    return &UnkStruct_02178b04::func_ov066_0217784c;
}
static inline Unk02178b04Fn data_ov066_02178ae0_inline() {
    return &UnkStruct_02178b04::func_ov066_02177dc8;
}
static inline Unk02178b04Fn data_ov066_02178ad8_inline() {
    return &UnkStruct_02178b04::func_ov066_02178468;
}
static inline Unk02178b04Fn data_ov066_02178ad0_inline() {
    return &UnkStruct_02178b04::func_ov066_02177ac8;
}
static inline Unk02178b04Fn data_ov066_02178a70_inline() {
    return &UnkStruct_02178b04::func_ov066_0217784c;
}
static inline Unk02178b04Fn data_ov066_02178ac0_inline() {
    return &UnkStruct_02178b04::func_ov066_02177dc8;
}
static inline Unk02178b04Fn data_ov066_02178ab8_inline() {
    return &UnkStruct_02178b04::func_ov066_0217784c;
}
static inline Unk02178b04Fn data_ov066_02178ab0_inline() {
    return &UnkStruct_02178b04::func_ov066_02178088;
}
static inline Unk02178b04Fn data_ov066_02178aa8_inline() {
    return &UnkStruct_02178b04::func_ov066_02178088;
}
static inline Unk02178b04Fn data_ov066_02178aa0_inline() {
    return &UnkStruct_02178b04::func_ov066_02177dc8;
}
static inline Unk02178b04Fn data_ov066_02178a98_inline() {
    return &UnkStruct_02178b04::func_ov066_0217784c;
}
static inline Unk02178b04Fn data_ov066_02178a90_inline() {
    return &UnkStruct_02178b04::func_ov066_02178468;
}

Process *func_ov066_02178810(void) {
    return new UnkStruct_02178b04;
}

BOOL func_ov066_021787ac(void) {
    func_02009c64(0x55f, 0);
    func_02009c64(0x561, 0);
    func_02009c64(0x55e, 0);
    func_02009c64(0x560, 0);
    func_02009c64(0x562, 0);
    LoadTogezoPaipoAndShellFiles();
    return TRUE;
}

s32 UnkStruct_02178b04::TryCreateModelsOrLocateTex() {
    NNSG3dResFileHeader *v1 = FindSlotFileData(0x561);
    void *v2 = FindSlotFileData(0x560);
    if (mUnk_3f4[0].TryInitModelAndAnm(v1, v2, 0, 0, 0) == 0) {
        return FALSE;
    }
    mUnk_3f4[0].StartAnimation(0, 0, 0x800, 0);
    NNSG3dResFileHeader *v3 = FindSlotFileData(0x55f);
    void *v4 = FindSlotFileData(0x55e);
    if (mUnk_3f4[1].TryInitModelAndAnm(v3, v4, 0, 0, 0) == 0) {
        return FALSE;
    }
    void *v5 = FindSlotFileData(0x562);
    return mUnk_544.func_02018cf4(&mUnk_3f4[1].mRenderObject, v5, 0, mUnk_3f4[1].mUnk_5c) != 0;
}

BOOL UnkStruct_02178b04::SetCurrentFunc(Unk02178b04Fn newFunc, s32 b) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(b);
        }
        mPrevFunc = mCurrentFunc;
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)(b);
    }
    return TRUE;
}

void UnkStruct_02178b04::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFunc)(a);
}

BOOL UnkStruct_02178b04::func_ov066_02178468(s32 a) {
    s32 v1[2];
    if (mUnk_5e0 & 2) {
        return TRUE;
    }
    s8 v2 = mCurrentFuncStep;
    if (v2 == 0) {
        mUnk_3f4[1].StartAnimation(0, 0, 0x800, 0);
        mSpeedPerCall = 0x60;
        mTargetVelocity.x = 0x2000;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v2 != -1) {
        SlotPlayer *v3 = func_ov066_02176930(mUnk_5dc, &v1[0], &v1[1]);
        s8 v4 = v3->mOwnerSlot;
        ApproachTargetVelocityX();
        AdvancePosByVelocity();
        UnkStruct_02039208 *v7 = &data_ov000_020caed8[v4];
        mPos.x = mPos.x + v7->x;
        mUnk_1d0.func_01fff93c(0);
        func_02043604(&mRotation.mUnk_06, func_02043b6c(v1[0], -v1[1]), 0x10, 0x200);
        mUnk_3f4[0].mUnk_90.func_0201feb8();
        mUnk_3f4[1].mUnk_90.func_0201feb8();
        mUnk_544.AdvanceAnimationFrame();
    }
    return TRUE;
}

BOOL UnkStruct_02178b04::func_ov066_02178088(s32 a) {
    s32 v1[2];
    SlotPlayer *v2 = func_ov066_02176930(mUnk_5dc, &v1[0], &v1[1]);
    s8 v3 = mCurrentFuncStep;
    s8 v4 = v2->mOwnerSlot;
    if (v3 == 0) {
        mUnk_3f4[1].StartAnimation(0, 0, 0x800, 0);
        mUnk_5e3 = 0;
        if (mPos.x > data_ov000_020cae1c[v4] + (data_ov000_020cada4[v4] >> 1)) {
            mTargetVelocity.x = data_ov066_0217889c[1];
        } else {
            mTargetVelocity.x = data_ov066_0217889c[0];
        }
        mVelocity.x = -mTargetVelocity.x;
        mSpeedPerCall = 0x120;
        s32 v9 = mScale.x;
        s32 v10 = mScale.y;
        mCollider.mUnk_14.mUnk_00 = ((s64) data_ov066_021788b0.mUnk_00 * v9 + 0x800 >> 12);
        mCollider.mUnk_14.mUnk_04 = ((s64) data_ov066_021788b0.mUnk_04 * v10 + 0x800 >> 12);
        mCollider.mUnk_14.mUnk_08 = ((s64) data_ov066_021788b0.mUnk_08 * v9 + 0x800 >> 12);
        mCollider.mUnk_14.mUnk_0c = ((s64) data_ov066_021788b0.mUnk_0c * v10 + 0x800 >> 12);
        mCollider.mUnk_14.mUnk_12 = mCollider.mUnk_14.mUnk_12 & ~0x93;
        StartSoundId(0x7d, &mPos);
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v3 != -1) {
        ApproachTargetVelocityX();
        AdvancePosByVelocity();
        UnkStruct_02039208 *v7 = &data_ov000_020caed8[v4];
        mPos.x = mPos.x + v7->x;
        if (mVelocity.x == mTargetVelocity.x) {
            if (mUnk_5e3 < 3) {
                mUnk_5e3 = mUnk_5e3 + 1;
            }
            if (mPos.x > data_ov000_020cae1c[v4] + (data_ov000_020cada4[v4] >> 1)) {
                mTargetVelocity.x = data_ov066_0217889c[1];
            } else {
                mTargetVelocity.x = data_ov066_0217889c[0];
            }
            mSpeedPerCall = mSpeedPerCall - 0x60;
            if (mSpeedPerCall < 0x60) {
                mSpeedPerCall = 0x60;
            }
        }
        func_02043604((&mRotation.mUnk_06), func_02043b6c(v1[0], -v1[1]), 0x10, 0x200);
        s32 v5 = mScale.x + 0x20;
        if (v5 > 0x1000) {
            v5 = 0x1000;
            if (mUnk_5e3 == 3) {
                mScale.x = v5;
                mScale.y = v5;
                mScale.z = v5;
                s32 v9 = mScale.x;
                s32 v10 = mScale.y;
                mCollider.mUnk_14.mUnk_00 = ((s64) data_ov066_021788b0.mUnk_00 * v9 + 0x800 >> 12);
                mCollider.mUnk_14.mUnk_04 = ((s64) data_ov066_021788b0.mUnk_04 * v10 + 0x800 >> 12);
                mCollider.mUnk_14.mUnk_08 = (data_ov066_021788b0.mUnk_08 * (s64) v9 + 0x800 >> 12);
                mCollider.mUnk_14.mUnk_0c = ((s64) data_ov066_021788b0.mUnk_0c * v10 + 0x800 >> 12);
                SetCurrentFunc(data_ov066_02178ae0_inline(), 0);
                return TRUE;
            }
        } else if (v5 > 0x800) {
            mCollider.mUnk_14.mUnk_12 = mCollider.mUnk_14.mUnk_12 | 0x93;
        }
        mScale.x = v5;
        mScale.y = v5;
        mScale.z = v5;
        s32 v9 = mScale.x;
        s32 v10 = mScale.y;
        mCollider.mUnk_14.mUnk_00 = ((s64) data_ov066_021788b0.mUnk_00 * v9 + 0x800 >> 12);
        mCollider.mUnk_14.mUnk_04 = ((s64) data_ov066_021788b0.mUnk_04 * v10 + 0x800 >> 12);
        mCollider.mUnk_14.mUnk_08 = (data_ov066_021788b0.mUnk_08 * (s64) v9 + 0x800 >> 12);
        mCollider.mUnk_14.mUnk_0c = ((s64) data_ov066_021788b0.mUnk_0c * v10 + 0x800 >> 12);
        mUnk_3f4[0].mUnk_90.func_0201feb8();
        mUnk_3f4[1].mUnk_90.func_0201feb8();
        mUnk_544.AdvanceAnimationFrame();
    }
    return TRUE;
}

void UnkStruct_02178b04::func_ov066_02177fd8(s32 a) {
    SlotPlayer *v1 = GetObjectBySlot(a);
    s32 v2 = func_0200acc4(a);
    s32 v3 = v1->mPos.x;
    if (v3 <= v2 - 0x18000) {
        if (mPos.x > v2 + 0x18000) {
            mTargetVelocity.x = data_ov066_0217889c[1];
        } else {
            mTargetVelocity.x = data_ov066_0217889c[0];
        }
    } else if (v3 >= v2 + 0x18000) {
        if (mPos.x > v2 - 0x18000) {
            mTargetVelocity.x = data_ov066_0217889c[1];
        } else {
            mTargetVelocity.x = data_ov066_0217889c[0];
        }
    } else {
        if (mPos.x > v2) {
            mTargetVelocity.x = data_ov066_0217889c[1];
        } else {
            mTargetVelocity.x = data_ov066_0217889c[0];
        }
    }
}

BOOL UnkStruct_02178b04::func_ov066_02177dc8(s32 a) {
    s32 v1[2];
    if (mUnk_5e0 & 2) {
        return TRUE;
    }
    SlotPlayer *v2 = func_ov066_02176930(mUnk_5dc, &v1[0], &v1[1]);
    s8 v3 = mCurrentFuncStep;
    s8 v4 = v2->mOwnerSlot;
    if (v3 == 0) {
        mUnk_1d0.SetBoundsFromObject(this, &data_ov066_021788a4, 0, 0, 0);
        mUnk_3f4[1].StartAnimation(0, 0, 0x800, 0);
        func_ov066_02177fd8(v4);
        mSpeedPerCall = 0x60;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v3 != -1) {
        ApproachTargetVelocityX();
        AdvancePosByVelocity();
        UnkStruct_02039208 *v7 = &data_ov000_020caed8[v4];
        mPos.x = mPos.x + v7->x;
        mUnk_1d0.func_01fff93c(0);
        if (mVelocity.x == mTargetVelocity.x) {
            func_ov066_02177fd8(v4);
        }
        func_02043604(&mRotation.mUnk_06, func_02043b6c(v1[0], -v1[1]), 0x10, 0x200);
        if ((mUnk_08 & 0x10) && mUnk_2ca != 0) {
            SetCurrentFunc(data_ov066_02178ad8_inline(), 0);
            return TRUE;
        }
        if (mUnk_5d8 != 0) {
            mUnk_5d8 = mUnk_5d8 - 1;
        } else {
            if (func_ov000_020a0bf8(this, 0x28) < 4) {
                SetCurrentFunc(data_ov066_02178ad0_inline(), 0);
                return TRUE;
            }
            mUnk_5d8 = 0x8c;
        }
        mUnk_3f4[0].mUnk_90.func_0201feb8();
        mUnk_3f4[1].mUnk_90.func_0201feb8();
        mUnk_544.AdvanceAnimationFrame();
    }
    return TRUE;
}

void UnkStruct_02178b04::func_ov066_02177cfc(ReactiveObject *a) {
    s32 v1;
    SlotPlayer *v2 = func_ov066_02176930(mUnk_5dc, &v1, 0);
    s32 v3 = v2->mVelocity.x >> 1;
    u8 v4 = (v1 & 0x80000000) >> 31;
    s32 v5 = v1;
    if (v5 < 0) {
        v5 = -v5;
    }
    if (v5 < 0x20) {
        if (v4 != 0) {
            v3 = v3 - 0x200;
            if (v3 < -0x2000) {
                v3 = -0x2000;
            }
        } else {
            v3 = v3 + 0x200;
            if (v3 > 0x2000) {
                v3 = 0x2000;
            }
        }
    } else {
        if (v4 != 0) {
            v3 = v3 - 0x800;
            if (v3 < -0x2000) {
                v3 = -0x2000;
            }
        } else {
            v3 = v3 + 0x800;
            if (v3 > 0x2000) {
                v3 = 0x2000;
            }
        }
    }
    a->mFacing = (v3 & 0x80000000) >> 31;
    a->mVelocity.x = v3;
    a->mVelocity.y = 0x3000;
    a->mVelocity.z = 0;
}

BOOL UnkStruct_02178b04::func_ov066_02177ac8(s32 a) {
    s32 v1[2];
    if (mUnk_5e0 & 2) {
        return TRUE;
    }
    s8 v2 = mCurrentFuncStep;
    if (v2 == 0) {
        UnkStruct_021526e0 *v3 = (UnkStruct_021526e0 *) CreateWithMaskedParam(&mPos, ((mUnk_08 & 1) << 4) | 1);
        if (v3 != 0) {
            v3->mFirstCarrierObjectId = mId;
            v3->mIsCarried = 1;
            mUnk_5ac = v3->mId;
        }
        mUnk_3f4[1].StartAnimation(1, 0x40000000, 0x800, 0);
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v2 != -1) {
        SlotPlayer *v4 = func_ov066_02176930(mUnk_5dc, &v1[0], &v1[1]);
        s32 v5 = v4->mOwnerSlot;
        ApproachTargetVelocityX();
        AdvancePosByVelocity();
        UnkStruct_02039208 *v7 = &data_ov000_020caed8[v5];
        mPos.x = mPos.x + v7->x;
        mUnk_1d0.func_01fff93c(0);
        if (mVelocity.x == mTargetVelocity.x) {
            func_ov066_02177fd8(v5);
        }
        func_02043604(&mRotation.mUnk_06, func_02043b6c(v1[0], -v1[1]), 0x10, 0x200);
        if ((mUnk_08 & 0x10) && mUnk_2ca != 0) {
            SetCurrentFunc(data_ov066_02178a90_inline(), 0);
            return TRUE;
        }
        if ((((u32) mUnk_3f4[1].mUnk_90.mUnk_04 << 4) >> 16) == 0x3b && mUnk_5ac != 0) {
            UnkStruct_021526e0 *v6 = (UnkStruct_021526e0 *) func_0204d6a8(mUnk_5ac);
            if (v6 != 0) {
                v6->mIsCarried = 0;
                func_ov066_02177cfc(v6);
            }
            mUnk_5ac = 0;
        }
        if (mUnk_3f4[1].mUnk_90.func_0201fe34() != 0) {
            SetCurrentFunc(data_ov066_02178ac0_inline(), 0);
            return TRUE;
        }
        mUnk_3f4[0].mUnk_90.func_0201feb8();
        mUnk_3f4[1].mUnk_90.func_0201feb8();
        mUnk_544.AdvanceAnimationFrame();
    }
    return TRUE;
}

void UnkStruct_02178b04::func_ov066_02177a40() {
    mUnk_3f4[1].StartAnimation(2, 0x40000000, 0x800, 0);
    mUnk_5e0 = mUnk_5e0 | 2;
    mUnk_5b4.x = mPos.x;
    mUnk_5b4.y = mPos.y;
    mUnk_5b4.z = mPos.z;
    mUnk_5c4.mUnk_04 = mRotation.mUnk_04;
    mUnk_5c4.mUnk_06 = mRotation.mUnk_06;
    mUnk_5c4.mUnk_08 = mRotation.mUnk_08;
    mUnk_5d0 = 0x1000;
    mCollider.func_ov000_020a4658();
}

static inline BOOL func_ov066_02176c28_inline(s32 a, s32 b) {
    if (a == b) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL func_ov066_02176c28_inlineB(Unk02178b04Fn *a, Unk02178b04Fn b) {
    return *a == b;
}

BOOL UnkStruct_02178b04::func_ov066_021779e4() {
    mUnk_5d4 = mUnk_5d4 - 0x5c;
    if (mUnk_5d4 < 0x2280) {
        if (mUnk_5da & 2) {
            mVisible = 1;
        } else {
            mVisible = 0;
        }
        mUnk_5da = mUnk_5da + 1;
        if (mUnk_5d4 <= 0) {
            return TRUE;
        }
    }
    return FALSE;
}

BOOL UnkStruct_02178b04::func_ov066_0217784c(s32 a) {
    s32 v3;
    s32 v4;
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mFlags = mFlags | 0x120;
        mUnk_5e2 = -1;
        mUnk_5d8 = 0x60;
        mFlags = mFlags | 0x80;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v1 == -1) {
        mFlags = mFlags & ~0x80;
    } else {
        if (mUnk_5d4 < 0x2280 && func_ov066_021779e4() != 0) {
            RequestEndAndAdjustEntry(mDefeated);
            return TRUE;
        }
        if (mScale.x < 0x1000) {
            s32 v2 = mScale.x + 0x40;
            if (v2 > 0x1000) {
                v2 = 0x1000;
            }
            mScale.x = v2;
            mScale.y = v2;
            mScale.z = v2;
            v3 = mScale.x;
            v4 = mScale.y;
            v3 = (s32) v3;
            mCollider.mUnk_14.mUnk_00 = ((s64) data_ov066_021788b0.mUnk_00 * v3 + 0x800 >> 12);
            mCollider.mUnk_14.mUnk_04 = ((s64) data_ov066_021788b0.mUnk_04 * v4 + 0x800 >> 12);
            mCollider.mUnk_14.mUnk_08 = ((s64) data_ov066_021788b0.mUnk_08 * v3 + 0x800 >> 12);
            mCollider.mUnk_14.mUnk_0c = ((s64) data_ov066_021788b0.mUnk_0c * v4 + 0x800 >> 12);
        }
        AdvancePosByVelocity();
        if (mUnk_5d8 != 0) {
            mUnk_5d8 = mUnk_5d8 - 1;
        } else {
            func_020433f8((&mRotation.mUnk_06), 0, 0xc0);
        }
        mUnk_3f4[0].mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_02178b04::func_ov066_02177260(s32 a) {
    s32 v6;
    s32 v7;
    SlotPlayer *v1 = GetObjectBySlot(mUnk_5e2);
    TileContact *v8 = &v1->mUnk_1d0;
    v1->mUnk_780 = v1->mUnk_780 | 0x200000;
    s8 v2 = mCurrentFuncStep;
    if (v2 == 0) {
        CreateEmitterAt(0xcb, &mPos);
        data_ov000_020caccc[v1->mOwnerSlot] = 1;
        UnkStruct_02039208 *v3 = &v1->mPos;
        mPos.x = v3->x;
        mPos.y = v3->y;
        mPos.z = v3->z;
        UnkStruct_020391f8 *v4 = &v1->mRotation;
        mRotation.mUnk_04 = v4->mUnk_04;
        mRotation.mUnk_06 = v4->mUnk_06;
        mRotation.mUnk_08 = v4->mUnk_08;
        v1->mMoveSpeed = 0;
        mFacing = v1->mFacing;
        mVelocity.y = -0x1800;
        mFlags = mFlags | 0x80;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v2 == -1) {
        mUnk_5e2 = -1;
        v1->mUnk_780 = v1->mUnk_780 & ~0x100000;
        v1->mUnk_754 = 0;
        data_ov000_020caccc[v1->mOwnerSlot] = 0;
        mPos.z = 0x80000;
        mFlags = mFlags & ~0x80;
    } else {
        if (func_ov066_021779e4() != 0) {
            mUnk_5e2 = -1;
            v1->mUnk_780 = v1->mUnk_780 & ~0x100000;
            v1->mUnk_754 = 0;
            RequestEndAndAdjustEntry(mDefeated);
            return TRUE;
        }
        if (v1->mUnk_754 != mId) {
            SetCurrentFunc(data_ov066_02178ab8_inline(), 0);
            return TRUE;
        }
        if (mScale.x < 0x1000) {
            s32 v5 = mScale.x + 0x40;
            if (v5 > 0x1000) {
                v5 = 0x1000;
            }
            mScale.x = v5;
            mScale.y = v5;
            mScale.z = v5;
            v6 = mScale.x;
            v7 = mScale.y;
            v6 = (s32) v6;
            mCollider.mUnk_14.mUnk_00 = ((s64) data_ov066_021788b0.mUnk_00 * v6 + 0x800 >> 12);
            mCollider.mUnk_14.mUnk_04 = ((s64) data_ov066_021788b0.mUnk_04 * v7 + 0x800 >> 12);
            mCollider.mUnk_14.mUnk_08 = ((s64) data_ov066_021788b0.mUnk_08 * v6 + 0x800 >> 12);
            mCollider.mUnk_14.mUnk_0c = ((s64) data_ov066_021788b0.mUnk_0c * v7 + 0x800 >> 12);
        }
        if (v8->mContactFlags & 0x1f40) {
            if (func_ov066_02177260_inline(v1->mPower, 3) != 0) {
                SetCurrentFunc(data_ov066_02178a78_inline(), 0);
                return TRUE;
            }
            if (mVelocity.y < 0) {
                mVelocity.y = 0;
                if (v8->GetBestTileType() != 0x3000) {
                    mPos.y = v1->mPos.y;
                } else {
                    mPos.y = -((-v1->mPos.y) & -0x10000);
                }
            }
        }
        if (v1->mContactFlags & 0xc00) {
            mVelocity.x = 0;
            mPos.x = v1->mPos.x;
        }
        if (v1->mContactFlags & 2) {
            mVelocity.y = 0;
            mPos.y = v1->mPos.y;
        }
        if (v1->mDownBits != 0) {
            if (func_ov066_02177260_inline(v1->mPower, 3) != 0) {
                mVerticalAcceleration = -0x100;
                mVerticalTarget = -0x1300;
            } else if (v1->IsUpKeyDown() != 0) {
                mVerticalAcceleration = -0x100;
                mVerticalTarget = 0xd00;
            } else if (v1->IsDownKeyDown() != 0) {
                mVerticalAcceleration = -0x100;
                mVerticalTarget = -0x1300;
            } else {
                mVerticalAcceleration = -0x80;
                mVerticalTarget = -0x300;
            }
            if (((ReactiveObject *) v1)->IsLeftKeyDown() != 0) {
                mFacing = 1;
                mSpeedPerCall = 0x100;
                mTargetVelocity.x = -0x1000;
            } else if (((ReactiveObject *) v1)->IsRightKeyDown() == 0) {
                mSpeedPerCall = 0x80;
                mTargetVelocity.x = 0;
            } else {
                mFacing = 0;
                mSpeedPerCall = 0x100;
                mTargetVelocity.x = 0x1000;
            }
        } else {
            mSpeedPerCall = 0x80;
            mVerticalAcceleration = -0x80;
            mTargetVelocity.x = 0;
            mVerticalTarget = -0x300;
        }
        if (mFacing == 1) {
            mRotation.mUnk_06 = mRotation.mUnk_06 - 0x200;
            if (mRotation.mUnk_06 < -0x2000) {
                mRotation.mUnk_06 = -0x2000;
            }
        } else {
            mRotation.mUnk_06 = mRotation.mUnk_06 + 0x200;
            if (mRotation.mUnk_06 > 0x2000) {
                mRotation.mUnk_06 = 0x2000;
            }
        }
        ApproachTargetVelocityX();
        ApproachTargetVelocityY();
        AdvancePosByVelocity();
        s32 v9 = data_ov000_020cae1c[mUnk_5e2];
        if (v9 > mPos.x) {
            mPos.x = v9;
            if (mVelocity.x < 0) {
                mVelocity.x = 0;
            }
        } else {
            s32 v10 = v9 + data_ov000_020cada4[mUnk_5e2];
            if (v10 < mPos.x) {
                mPos.x = v10;
                if (mVelocity.x > 0) {
                    mVelocity.x = 0;
                }
            }
        }
        s32 v11 = data_ov000_020ca2b4;
        if (v11 != 0 && mPos.x > v11) {
            mPos.x = v11;
            if (mVelocity.x > 0) {
                mVelocity.x = 0;
            }
        }
        s32 v12 = mUnk_5e2;
        if (-data_ov000_020cad94[v12] < mPos.y + 0x10000) {
            mPos.y = -0x10000 - data_ov000_020cad74[v12];
            if (mVelocity.y > 0) {
                mVelocity.y = 0;
            }
        }
        UnkStruct_02039208 *v13 = &v1->mPos;
        v13->x = mPos.x;
        v13->y = mPos.y;
        v13->z = mPos.z;
        UnkStruct_020391f8 *v14 = &v1->mRotation;
        v14->mUnk_04 = mRotation.mUnk_04;
        v14->mUnk_06 = mRotation.mUnk_06;
        v14->mUnk_08 = mRotation.mUnk_08;
        v1->mFacing = mFacing;
        mUnk_3f4[0].mUnk_90.func_0201feb8();
    }
    return TRUE;
}

s32 UnkStruct_02178b04::TryInitOnCreate() {
    s32 v1[2];
    if (func_v13(0xc0, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_5dc = (mUnk_08 & 0x3000) >> 12;
    SlotPlayer *v2 = func_ov066_02176930(mUnk_5dc, &v1[0], 0);
    mPos.z = 0x80000;
    mCenterOffset.x = 0;
    mCenterOffset.y = 0x8000;
    mCenterOffset.z = 0;
    mVelocity.x = 0;
    mVelocity.y = 0;
    mVelocity.z = 0;
    mUnk_3de = 1;
    mUnk_5d4 = 0x1e000;
    mUnk_5da = 0;
    mUnk_580 = *&data_ov066_021788b0;
    mCollider.func_ov000_020a47a0(this, &mUnk_580, 0);
    mCollider.func_ov000_020a46bc();
    if (mUnk_08 & 0x100) {
        s32 v3 = v2->mOwnerSlot;
        mPos.x = data_ov000_020cae1c[v3] + MUL_FIXED12_ROUNDED(data_ov000_020cadb4[v3], 0x80000);
        mFacing = 0;
        mScale.x = 1;
        mScale.y = 1;
        mScale.z = 1;
        mRotation.mUnk_06 = 0;
        SetCurrentFunc(data_ov066_02178ab0_inline(), 0);
    } else {
        mFacing = (v1[0] & 0x80000000) >> 31;
        mScale.x = 0x1000;
        mScale.y = 0x1000;
        mScale.z = 0x1000;
        mRotation.mUnk_06 = data_ov066_02178898[mFacing];
        SetCurrentFunc(data_ov066_02178aa0_inline(), 0);
    }
    return TRUE;
}

BOOL UnkStruct_02178b04::AdvanceNormalState() {
    AdvanceCurrentFunc(0);
    if (mUnk_5e0 & 2) {
        mUnk_5d0 = mUnk_5d0 - 0x300;
        if (mUnk_5d0 < -0x4000) {
            mUnk_5d0 = -0x4000;
        }
        mUnk_5b4.y = mUnk_5b4.y + mUnk_5d0;
        mUnk_3f4[1].mUnk_90.func_0201feb8();
        if (mUnk_5e0 & 1) {
            mPos.x = mUnk_5b4.x;
            mPos.y = mUnk_5b4.y;
            mPos.z = mUnk_5b4.z;
        }
    }
    if (func_ov066_02176198() != 0) {
        RequestEndAndAdjustEntry(mDefeated);
    }
    return TRUE;
}

void UnkStruct_02178b04::ResolveContactWithPlayer(UnkStruct_020a4820 *a, ReactiveObject *b) {
    SlotPlayer *v1 = (SlotPlayer *) b;
    if (func_ov066_02176c28_inline(v1->mUnk_7a9, 6)) {
        mSlotContactBlockRemaining[v1->mOwnerSlot] = 0x20;
        return;
    }
    if (func_ov066_02176c28_inline(v1->mPower, 3)) {
        if (mScale.x < 0x1000) {
            return;
        }
        mOwnerSlot = v1->mOwnerSlot;
        mContactSide = IsLeftOfOther(b);
        ReactiveObject::ReactToPowerThreeContact();
        return;
    }
    if (func_ov066_02176c28_inlineB(&mCurrentFunc, data_ov066_02178a98_inline())) {
        mSlotContactBlockRemaining[v1->mOwnerSlot] = 0;
        if (mPos.y + 0x2000 < v1->mPos.y) {
            return;
        }
        if (v1->mVelocity.y >= 0) {
            return;
        }
        if (v1->mContactFlags & 1) {
            return;
        }
        if (v1->IsFreeOfPinnedStates() == 0) {
            return;
        }
        if (v1->mUnk_754 != 0) {
            return;
        }
        v1->mUnk_754 = mId;
        v1->mUnk_780 = v1->mUnk_780 | 0x100000;
        mUnk_5e2 = v1->mOwnerSlot;
        SetCurrentFunc(data_ov066_02178a88_inline(), 0);
        return;
    }
    if (func_ov066_02176c28_inlineB(&mCurrentFunc, data_ov066_02178aa8_inline())) {
        if (v1->mContactFlags & 1) {
            return;
        }
        if (mScale.x <= 0x800) {
            return;
        }
        s32 v3 = func_ov000_0209a80c(a, 0x480, 1, 0);
        if (v3 == 0) {
            return;
        }
        if (v3 != 1) {
            return;
        }
        if (mUnk_5e0 & 2) {
            return;
        }
        mOwnerSlot = v1->mOwnerSlot;
        mPendingReactions = mPendingReactions | 0x2000;
        return;
    }
    if (func_ov066_02176c28_inlineB(&mCurrentFunc, data_ov066_02178a80_inline())) {
        return;
    }
    s32 v3 = func_ov000_0209a80c(a, 0x480, 1, 0);
    if (v3 != 0) {
        if (v3 != 1) {
            return;
        }
        if (mUnk_5e0 & 2) {
            return;
        }
        mOwnerSlot = v1->mOwnerSlot;
        mPendingReactions = mPendingReactions | 0x2000;
    } else {
        if (GetBlueShellSlideKind(b) == 1) {
            return;
        }
        v1->TryTakeDamage(this, 0, 0x4000, 0);
    }
}

s32 UnkStruct_02178b04::DrawObject() {
    UnkStruct_02039208 v1;
    UnkStruct_020391f8 v2;
    RefreshDrawScale();
    if ((mUnk_5e1 & 1) == 0) {
        v1.x = mPos.x;
        v1.y = mPos.y;
        v1.z = mPos.z;
        v2.mUnk_04 = mRotation.mUnk_04;
        v2.mUnk_06 = mRotation.mUnk_06;
        v2.mUnk_08 = mRotation.mUnk_08;
        func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
        func_0204485c(&data_0208b6e8, v2.mUnk_08);
        func_02044888(&data_0208b6e8, v2.mUnk_06);
        func_020448b4(&data_0208b6e8, v2.mUnk_04);
        mUnk_3f4[0].mUnk_60 = data_0208b6e8;
        if (mUnk_5de & 1) {
            mUnk_3f4[0].mRenderObject.mFlag = mUnk_3f4[0].mRenderObject.mFlag | 4;
        } else {
            mUnk_3f4[0].mRenderObject.mFlag = mUnk_3f4[0].mRenderObject.mFlag & ~4;
        }
        mUnk_3f4[0].DrawWithScale(&mDrawScale);
    }
    if ((mUnk_5e1 & 2) == 0) {
        if (mUnk_5e0 & 2) {
            v1.x = mUnk_5b4.x;
            v1.y = mUnk_5b4.y;
            v1.z = mUnk_5b4.z;
        } else {
            v1.x = mPos.x;
            v1.y = mPos.y;
            v1.z = mPos.z;
        }
        v2.mUnk_04 = mRotation.mUnk_04;
        v2.mUnk_06 = mRotation.mUnk_06;
        v2.mUnk_08 = mRotation.mUnk_08;
        func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
        func_0204485c(&data_0208b6e8, v2.mUnk_08);
        func_02044888(&data_0208b6e8, v2.mUnk_06);
        func_020448b4(&data_0208b6e8, v2.mUnk_04);
        mUnk_3f4[1].mUnk_60 = data_0208b6e8;
        if (mUnk_5de & 2) {
            mUnk_3f4[1].mRenderObject.mFlag = mUnk_3f4[1].mRenderObject.mFlag | 4;
        } else {
            mUnk_3f4[1].mRenderObject.mFlag = mUnk_3f4[1].mRenderObject.mFlag & ~4;
        }
        mUnk_3f4[1].DrawWithScale(&mDrawScale);
        mUnk_3f4[1].TryGetNodePosition(4, &mUnk_59c);
    }
    return TRUE;
}

SlotPlayer *UnkStruct_02178b04::func_ov066_02176930(s32 a, s32 *b, s32 *c) {
    switch (a) {
        case 0:
        case 1: {
            SlotPlayer *v1 = GetObjectBySlot(a);
            UnkStruct_02039208 *v2 = &v1->mPos;
            UnkStruct_02039208 *v3 = &v1->mCenterOffset;
            if (b != 0) {
                *b = v2->x + v3->x - (mPos.x + mCenterOffset.x);
                *b = *b >> 12;
            }
            if (c != 0) {
                *c = v2->y + v3->y - (mPos.y + mCenterOffset.y);
                *c = *c >> 12;
            }
            return v1;
        }
        case 2:
            break;
    }
    return FindNearestSlotObject(b, c);
}

void UnkStruct_02178b04::NotifyEndRequested() {}

s32 UnkStruct_02178b04::Release() {
    if (mUnk_08 & 0x10) {
        ReactiveObject *v1 = (ReactiveObject *) func_0204d6a8(mUnk_5b0);
        if (v1 != 0) {
            v1->mUnk_2cc = 0xff;
        }
    }
    if (mUnk_5ac != 0) {
        ReactiveObject *v1 = (ReactiveObject *) func_0204d6a8(mUnk_5ac);
        if (v1 != 0) {
            v1->RequestEndAndAdjustEntry(0);
        }
    }
    if (mUnk_5e2 != -1) {
        SlotPlayer *v2 = GetObjectBySlot(mUnk_5e2);
        mUnk_5e2 = -1;
        v2->mUnk_780 = v2->mUnk_780 & ~0x100000;
        v2->mUnk_754 = 0;
        data_ov000_020caccc[v2->mOwnerSlot] = 0;
    }
    return TRUE;
}

s32 UnkStruct_02178b04::ReactToHazard() {
    StartSoundId(0x70, &mPos);
    mFacing = mHazardSide;
    func_ov066_02177a40();
    mDefeated = 1;
    mUnk_5e1 = mUnk_5e1 | 1;
    mUnk_5e0 = mUnk_5e0 | 1;
    CreateEmitterAt(0xca, &mPos);
}

void UnkStruct_02178b04::ReactToStomp() {
    func_ov066_02177a40();
    mDefeated = 1;
    mUnk_5e1 = mUnk_5e1 | 1;
    mUnk_5e0 = mUnk_5e0 | 1;
    CreateEmitterAt(0xca, &mPos);
}

void UnkStruct_02178b04::ReactToEnemyContact() {
    func_ov066_02177a40();
    mUnk_580 = data_ov066_021788cc;
    mCollider.func_ov000_020a47a0(this, &mUnk_580, 0);
    mCollider.func_ov000_020a46bc();
    mVelocity.x = 0;
    mVelocity.y = 0;
    mVelocity.z = 0;
    SetCurrentFunc(data_ov066_02178a68_inline(), 0);
}

void UnkStruct_02178b04::ReactToProjectile() {
    func_ov000_0209d694();
    func_ov000_0209ab90(4, 0, 0x18000, mOwnerSlot);
    StartSoundId(0x70, &mPos);
    func_ov066_02177a40();
    mUnk_580 = data_ov066_021788cc;
    mCollider.func_ov000_020a47a0(this, &mUnk_580, 0);
    mCollider.func_ov000_020a46bc();
    mVelocity.x = 0;
    mVelocity.y = 0;
    mVelocity.z = 0;
    SetCurrentFunc(data_ov066_02178a70_inline(), 0);
}

void UnkStruct_02178b04::ReactToPlayerAttack() {
    SlotPlayer *v1 = GetObjectBySlot(mOwnerSlot);
    if (v1->mUnk_7b9 < 10) {
        v1->mUnk_7b9 = v1->mUnk_7b9 + 1;
    }
    if (v1->mUnk_7b9 > 8) {
        v1->mUnk_7b9 = 8;
    }
    s32 v2 = v1->mUnk_7b9;
    func_ov000_0209aa04(v2, 0, 0x18000, mOwnerSlot);
    if ((u32) v2 < 8) {
        StartSoundId(v2 + 0x70, &mPos);
    } else {
        StartSoundId(0x77, &mPos);
    }
    func_ov066_02177a40();
    mUnk_580 = data_ov066_021788cc;
    mCollider.func_ov000_020a47a0(this, &mUnk_580, 0);
    mCollider.func_ov000_020a46bc();
    mVelocity.x = 0;
    mVelocity.y = 0;
    mVelocity.z = 0;
    SetCurrentFunc(data_ov066_02178ac8_inline(), 0);
}

void UnkStruct_02178b04::ReactToBlueShellSlide() {
    GetObjectBySlot(mOwnerSlot);
    func_ov000_0209ab90(4, 0, 0x18000, mOwnerSlot);
    StartSoundId(0x70, &mPos);
    func_ov066_02177a40();
    mUnk_580 = data_ov066_021788cc;
    mCollider.func_ov000_020a47a0(this, &mUnk_580, 0);
    mCollider.func_ov000_020a46bc();
    mVelocity.x = 0;
    mVelocity.y = 0;
    mVelocity.z = 0;
    SetCurrentFunc(data_ov066_02178ae8_inline(), 0);
}

BOOL UnkStruct_02178b04::IsOutsideView() {
    Unk0200ace4 v1;
    UnkStruct_02039208 v2;
    mUnk_5de = 0;
    if ((mUnk_5e1 & 1) == 0) {
        v1.mUnk_00 = data_ov066_021788e8[0].mUnk_00;
        v1.mUnk_04 = data_ov066_021788e8[0].mUnk_04;
        v1.mUnk_08 = data_ov066_021788e8[0].mUnk_08;
        v1.mUnk_0c = data_ov066_021788e8[0].mUnk_0c;
        if (func_0200ae9c(&mPos, &v1, gCurrentSlot) != 0) {
            mUnk_5de = mUnk_5de | 1;
        }
    }
    if ((mUnk_5e1 & 2) == 0) {
        v1.mUnk_00 = data_ov066_021788e8[1].mUnk_00;
        v1.mUnk_04 = data_ov066_021788e8[1].mUnk_04;
        v1.mUnk_08 = data_ov066_021788e8[1].mUnk_08;
        v1.mUnk_0c = data_ov066_021788e8[1].mUnk_0c;
        if (mUnk_5e0 & 2) {
            v2.x = mUnk_5b4.x;
            v2.y = mUnk_5b4.y;
            v2.z = mUnk_5b4.z;
        } else {
            v2.x = mPos.x;
            v2.y = mPos.y;
            v2.z = mPos.z;
        }
        if (func_0200ae9c(&v2, &v1, gCurrentSlot) != 0) {
            mUnk_5de = mUnk_5de | 2;
        }
    }
    return FALSE;
}

BOOL UnkStruct_02178b04::func_ov066_02176198() {
    if (data_02085abc & 2) {
        return FALSE;
    }
    Unk0200ace4 v1;
    UnkStruct_02039208 v2;
    v1.mUnk_00 = data_ov066_021788e8[0].mUnk_00;
    v1.mUnk_04 = data_ov066_021788e8[0].mUnk_04;
    v1.mUnk_08 = data_ov066_021788e8[0].mUnk_08;
    v1.mUnk_0c = data_ov066_021788e8[0].mUnk_0c;
    u8 v3 = 0;
    if (func_0200aed8(&mPos, &v1, mContainingRectId) != 0 || func_ov000_0209ae88(&mPos, &v1, mContainingRectId) != 0) {
        v3++;
    }
    v1.mUnk_00 = data_ov066_021788e8[1].mUnk_00;
    v1.mUnk_04 = data_ov066_021788e8[1].mUnk_04;
    v1.mUnk_08 = data_ov066_021788e8[1].mUnk_08;
    v1.mUnk_0c = data_ov066_021788e8[1].mUnk_0c;
    if (mUnk_5e0 & 2) {
        v2.x = mUnk_5b4.x;
        v2.y = mUnk_5b4.y;
        v2.z = mUnk_5b4.z;
    } else {
        v2.x = mPos.x;
        v2.y = mPos.y;
        v2.z = mPos.z;
    }
    if (func_0200aed8(&v2, &v1, mContainingRectId) != 0 || func_ov000_0209ae88(&v2, &v1, mContainingRectId) != 0) {
        if (mUnk_5e0 & 2) {
            mUnk_5e1 = mUnk_5e1 | 2;
        }
        v3 = v3 + 1;
    }
    if (v3 == 2) {
        return TRUE;
    }
    return FALSE;
}

const s16 data_ov066_02178898[2] = {0x4000, -0x4000};
const s32 data_ov066_0217889c[2] = {0x2000, -0x2000};
const Unk0216c014 data_ov066_021788a4 = {0x80000000, 0, 0};
const Unk020a47a0 data_ov066_021788b0 = {0, 0x8000, 0x8000, 0x8000, 4, 0, 0x93, 0xffde, 0, func_ov000_02098c78};
const Unk020a47a0 data_ov066_021788cc = {0, 0, 0xc000, 0xc000, 5, 0, 3, 0, 0, func_ov000_02098c78};
const Unk0200ace4 data_ov066_021788e8[2] = {{0, 0, 0x10000, 0x10000}, {0, 0x8000, 0x10000, 0x10000}};
Unk0204c9a4W data_ov066_02178af0 = {{func_ov066_02178810, 0x27, 0x35}, func_ov066_021787ac};
