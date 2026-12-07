#include "ov081/code_021799c0_ov081.h"
#include "main/code_020119e8.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020abcfc.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_0200a234.h"
#include "main/code_02013c00.h"
#include "main/code_0202509c.h"
#include "main/code_02018fb8.h"
#include "code_0204430c.h"
#include "autoload_2/code_02043380.h"
#include "code_01ffbcac.h"
#include "code_01ffef50.h"
#include "ov081/unk_types.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02025a44.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_020204d0.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"
#include "code_02059220.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

Unk0204c9a4W data_ov081_0217b708 = {{func_ov081_0217a704, 0x64, 0xe4}, LoadPakkunFilesAndBubbleNsbmd};
const Unk0216c014 data_ov081_0217b638 = {0, 0, 0};
const Vec3 gPakkunNodeOffset = {0, 0x7000, 0};
const Unk020a47a0 data_ov081_0217b650 = {0, 0x8000, 0x4000, 0x8000, 5, 0, 0x93, 0xfffe, 0, func_ov000_02098c78};

Process *func_ov081_0217a764(void) {
    return new UnkStruct_0217b728;
}

Process *func_ov081_0217a704(void) {
    return new UnkStruct_0217b728;
}

BOOL LoadPakkunFilesAndBubbleNsbmd(void) {
    func_02009c64(0x5b2, 0);
    func_02009c64(0x5b1, 0);
    func_02009c64(0x4e1, 0);
    return TRUE;
}

s32 UnkStruct_0217b728::TryCreateModelsOrLocateTex() {
    NNSG3dResFileHeader *v1 = FindSlotFileData(0x5b2);
    void *v2 = FindSlotFileData(0x5b1);
    if (mUnk_3f4.TryInitModelAndAnm(v1, v2, 0, 0, 0) == 0) {
        return FALSE;
    }
    NNSG3dResFileHeader *v3 = FindSlotFileData(0x4e1);
    return mUnk_49c.InitModelRenderObject(v3, 0, 0) != 0;
}

BOOL UnkStruct_0217b728::SetCurrentFunc(Unk0217b728Fn newFunc, s32 b) {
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

void UnkStruct_0217b728::AdvanceCurrentFuncOrDefault(s32 a) {
    if (mCurrentFunc == 0) {
        SetCurrentFunc(&UnkStruct_0217b728::func_ov081_0217a34c, 0);
    }
    (this->*mCurrentFunc)(a);
}

Unk0204c9a4W data_ov081_0217b714 = {{func_ov081_0217a764, 0x63, 0xe3}, LoadPakkunFilesAndBubbleNsbmd};

void UnkStruct_0217b728::RefreshNodeOffsetPosition() {
    MtxFx43 v1;
    mUnk_3f4.TryGetNodeMatrix(6, &v1);
    Vec3 v2 = gPakkunNodeOffset;
    MTX_MultVec43(&v2, &v1, &mNodeOffsetPosition);
}

BOOL UnkStruct_0217b728::func_ov081_0217a34c(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mUnk_3f4.StartAnimation(0, 0x40000000, 0x800, 0);
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v1 != -1) {
        UnkStruct_020391e8 v2;
        FindNearestSlotObject(&v2.mUnk_04, &v2.mUnk_08);
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (RefreshSurfaceVelocity() != 0) {
            UnkStruct_02039208 v4(0, 0, 0);
            mVelocity.y = v4.y;
        }
        if (v2.mUnk_08 < 0) {
            v2.mUnk_08 = -v2.mUnk_08;
        }
        func_02043604(&mRotation.mUnk_06, func_02043b6c(v2.mUnk_04, v2.mUnk_08), 0x10, 0x200);
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
            mUnk_3f4.mUnk_90.mUnk_04 = 0;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
        s32 v3 = mUnk_3f4.mUnk_90.mUnk_04;
        if (v3 == 0xf000 || v3 == 0x1d000 || v3 == 0x33000 || v3 == 0x4a000) {
            if (mKindNumber == 99) {
                StartSoundId(0x78, &mPos);
            } else {
                StartSoundId(0x79, &mPos);
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_0217b728::func_ov081_0217a1f8(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCollider.RemoveFromColliderList();
        mUnk_534.RemoveFromColliderList();
        mUnk_3f4.StartAnimation(1, 0x40000000, 0x800, 0);
        if (mUnk_5fb != 0) {
            if (mKindNumber == 99) {
                mUnk_5fa = 1;
            } else {
                mUnk_5fa = 8;
            }
        } else {
            mUnk_5fa = 0;
        }
        mDefeated = 1;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v1 != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (RefreshSurfaceVelocity() != 0) {
            mVelocity.y = 0;
        }
        if (((u32) (mUnk_3f4.mUnk_90.mUnk_04 << 4) >> 16) >= 0x3b) {
            s32 v2 = mScale.x - 0x80;
            if (v2 < 1) {
                v2 = 1;
                if (mUnk_5fa != 0) {
                    mUnk_5fa = mUnk_5fa - 1;
                    func_ov081_02179b68(mUnk_5fa);
                } else {
                    RequestEndAndAdjustEntry(mDefeated);
                }
            }
            mScale.x = v2;
            mScale.y = v2;
            mScale.z = v2;
            return TRUE;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

s32 UnkStruct_0217b728::TryInitOnCreate() {
    if (func_v13(0x80, data_0208b720) == 0) {
        return FALSE;
    }
    mCollider.SetupCollider(this, &data_ov081_0217b650, 0);
    mUnk_534.SetupCollider(this, &data_ov081_0217b650, 0);
    if (mKindNumber == 99) {
        mScale.x = 0x1200;
        mScale.y = 0x1200;
        mScale.z = 0x1200;
        mCollider.mUnk_14.mHalfWidth = 0x8000;
        mCollider.mUnk_14.mHalfHeight = 0x8000;
    } else {
        mScale.x = 0x2400;
        mScale.y = 0x2400;
        mScale.z = 0x2400;
        mCollider.mUnk_14.mHalfWidth = 0xd000;
        mCollider.mUnk_14.mHalfHeight = 0xd000;
        mUnk_534.mUnk_14.mOffsetX = 0;
        mUnk_534.mUnk_14.mOffsetY = 0x10000;
        mUnk_534.mUnk_14.mHalfWidth = 0x6000;
        mUnk_534.mUnk_14.mHalfHeight = 0x10000;
    }
    mCollider.AddToColliderList();
    mUnk_534.AddToColliderList();
    mUnk_1d0.SetBoundsFromObject(this, &data_ov081_0217b638, 0, 0, 0);
    mNodeOffsetPosition.x = mPos.x;
    mNodeOffsetPosition.y = mPos.y;
    mNodeOffsetPosition.z = mPos.z;
    mUnk_5f8 = 0;
    mUnk_5fb = 0;
    SetCurrentFunc(&UnkStruct_0217b728::func_ov081_0217a34c, 0);
    mPendingReactions = mPendingReactions & ~6;
    return TRUE;
}

BOOL UnkStruct_0217b728::AdvanceNormalState() {
    AdvanceCurrentFuncOrDefault(0);
    s32 v1 = mNodeOffsetPosition.x - mPos.x;
    s32 v2 = mNodeOffsetPosition.y - mPos.y;
    mCollider.mUnk_14.mOffsetX = v1;
    mCollider.mUnk_14.mOffsetY = v2;
    RequestEndIfOutOfBounds(0);
    mUnk_534.func_ov000_020a4714();
    return TRUE;
}

s32 UnkStruct_0217b728::DrawObject() {
    UnkStruct_02039208 v1 = mPos;
    UnkStruct_020391f8 v2 = mRotation;
    func_ov000_020a04c0(&v1, &v2, 1);
    RefreshDrawScale();
    func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
    ConcatRotationsYXZ(&data_0208b6e8, v2.mUnk_04, v2.mUnk_06, v2.mUnk_08);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    if (mUnk_5fc != 0) {
        mUnk_3f4.mRenderObject.mFlag = mUnk_3f4.mRenderObject.mFlag | 4;
    } else {
        mUnk_3f4.mRenderObject.mFlag = mUnk_3f4.mRenderObject.mFlag & ~4;
    }
    if (mFirstTimer != 0) {
        NNS_G3dMdlSetMdlFogEnableFlagAll(mUnk_3f4.mUnk_58, 1);
        mUnk_3f4.DrawWithScale(&mDrawScale);
        NNS_G3dMdlSetMdlFogEnableFlagAll(mUnk_3f4.mUnk_58, 0);
    } else {
        mUnk_3f4.DrawWithScale(&mDrawScale);
    }
    RefreshNodeOffsetPosition();
    return TRUE;
}

void UnkStruct_0217b728::NotifyEndRequested() {}

s32 UnkStruct_0217b728::Release() {
    mUnk_534.RemoveFromColliderList();
    return TRUE;
}

void UnkStruct_0217b728::ReactToProjectile() {
    mUnk_5fb = 1;
    AddScoreAtOffsetUnlessTwoSlots(1, 0, 0x18000, mOwnerSlot);
    if (mKindNumber == 99) {
        StartSoundId(0x7b, &mPos);
        SetCurrentFunc(&UnkStruct_0217b728::func_ov081_0217a1f8, 0);
        return;
    }
    mUnk_5f8 = mUnk_5f8 + 1;
    mFirstTimer = 0x10;
    if (mUnk_5f8 < 3) {
        StartSoundId(0x125, &mPos);
        StartSoundId(0x7a, &mPos);
        return;
    }
    StartSoundId(0x7b, &mPos);
    SetCurrentFunc(&UnkStruct_0217b728::func_ov081_0217a1f8, 0);
}

void UnkStruct_0217b728::func_v48() {
    GetObjectBySlot(mOwnerSlot);
    AddScoreAtOffsetUnlessTwoSlots(1, 0, 0x18000, mOwnerSlot);
    StartSoundId(0x7b, &mPos);
    SetCurrentFunc(&UnkStruct_0217b728::func_ov081_0217a1f8, 0);
}

void UnkStruct_0217b728::ReactToEnemyContact() {
    SetCurrentFunc(&UnkStruct_0217b728::func_ov081_0217a1f8, 0);
    StartSoundId(0x7b, &mPos);
}

void UnkStruct_0217b728::ReactToPlayerAttack() {
    SlotPlayer *v1 = GetObjectBySlot(mOwnerSlot);
    if (v1->mUnk_7b9 < 10) {
        v1->mUnk_7b9 = v1->mUnk_7b9 + 1;
    }
    if (v1->mUnk_7b9 > 8) {
        v1->mUnk_7b9 = 8;
    }
    AddScoreAtOffsetUnlessTwoSlots(v1->mUnk_7b9, 0, 0x18000, mOwnerSlot);
    StartSoundId(0x7b, &mPos);
    SetCurrentFunc(&UnkStruct_0217b728::func_ov081_0217a1f8, 0);
}

void UnkStruct_0217b728::func_v47() {
    ReactToPowerThreeContact();
}

void UnkStruct_0217b728::ReactToPowerThreeContact() {
    GetObjectBySlot(mOwnerSlot);
    AddScoreAtOffsetUnlessTwoSlots(1, 0, 0x18000, mOwnerSlot);
    func_020200d4(mOwnerSlot, 10);
    StartSoundId(0x178, &mPos);
    StartSoundId(0x7b, &mPos);
    SetCurrentFunc(&UnkStruct_0217b728::func_ov081_0217a1f8, 0);
}

void UnkStruct_0217b728::ReactToBlueShellSlide() {
    AddScoreAtOffsetUnlessTwoSlots(1, 0, 0x18000, mOwnerSlot);
    StartSoundId(0x7b, &mPos);
    SetCurrentFunc(&UnkStruct_0217b728::func_ov081_0217a1f8, 0);
}

void ReactiveObject::func_ov081_02179b68(u8 b) {
    UnkStruct_02039208 *v3 = &mPos;
    UnkStruct_02039208 v1 = *v3;
    v1.x = v1.x - 0x8000;
    u32 v2;
    if (mKindNumber == 99 || mKindNumber == 101) {
        v2 = 5;
    } else {
        v2 = 3;
    }
    CreateWithStartValues(0x42, v2, &v1, 0, 0, 0);
}

BOOL UnkStruct_0217b728::IsOutsideView() {
    Unk0200ace4 v1;
    v1.mUnk_00 = mBoundsOffset.mUnk_04 << 12;
    v1.mUnk_04 = mBoundsOffset.mUnk_08 << 12;
    v1.mUnk_08 = mViewBoundsSize.mUnk_04 << 11;
    v1.mUnk_0c = mViewBoundsSize.mUnk_08 << 11;
    mUnk_5fc = 0;
    if (func_0200ae9c(&mPos, &v1, gCurrentSlot) != 0) {
        mUnk_5fc = 1;
    }
    return FALSE;
}

s32 UnkStruct_0217b728::ReactToHazard() {}
