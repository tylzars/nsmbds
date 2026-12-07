#include "ov038/code_02141e80_ov038.h"
#include "ov038/unk_types.h"
#include "ov000/code_020986e0.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_2/code_02045760.h"
#include "main/code_02009560.h"
#include "main/code_020204d0.h"
#include "main/code_02022a50.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

Process *func_ov038_02142e10(void) {
    return new Crow;
}

BOOL Crow::SetCurrentFunc(Unk0214337cFn newFunc) {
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

void Crow::AdvanceCurrentFunc() {
    (this->*mCurrentFunc)();
}

BOOL Crow::func_ov038_02142c00() {
    if (mCurrentFuncStep == 0) {
        mCrowNsbmdAndNsbca.StartAnimation(0, 0, 0x1800, 0);
        mVelocity.x = data_ov038_021432d8[mFacing];
        mVelocity.y = 0;
        mVelocity.z = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        s8 v1 = FindNearestSlotObject(0, 0)->mOwnerSlot;
        AdvancePosByVelocity();
        UnkStruct_02039208 *r = &data_ov000_020caed8[v1];
        mPos.x = mPos.x + r->x;
        s32 v2 = func_0200acc4(v1);
        if ((mFacing == 0 && mPos.x > v2 + 0x20000) || (mFacing != 0 && mPos.x < v2 - 0x20000)) {
            mUnk_4e6 = v1;
            SetCurrentFunc(&Crow::func_ov038_021429cc);
            return TRUE;
        }
        mCrowNsbmdAndNsbca.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL Crow::func_ov038_021429cc() {
    if (mCurrentFuncStep == 0) {
        mCrowNsbmdAndNsbca.StartAnimation(2, 0, 0x800, 0);
        mMoveSpeed = data_ov038_021432d8[mFacing];
        mUnk_4d8 = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        mUnk_4d8 = mUnk_4d8 + 0x100000;
        ApproachTargetValue(&mMoveSpeed, data_ov038_021432e0[mFacing], 0x20);
        mVelocity.x = MUL_FIXED12_ROUNDED(mMoveSpeed, data_02080304[((s32) (mUnk_4d8 >> 12) >> 4) * 2 + 1]);
        mVelocity.y = MUL_FIXED12_ROUNDED(0x600, data_02080304[((s32) (mUnk_4d8 >> 12) >> 4) * 2]);
        AdvancePosByVelocity();
        UnkStruct_02039208 *r = &data_ov000_020caed8[mUnk_4e6];
        mPos.x = mPos.x + r->x;
        if (mUnk_4d8 >= 0xc000000) {
            UnkStruct_02039208 *p = &GetObjectBySlot(mUnk_4e6)->mPos;
            mUnk_4c8.x = p->x;
            mUnk_4c8.y = p->y;
            mUnk_4c8.z = p->z;
            if (mUnk_4c8.y + 0x28000 <= mPos.y) {
                SetCurrentFunc(&Crow::func_ov038_0214270c);
            } else {
                SetCurrentFunc(&Crow::func_ov038_02142414);
            }
            return TRUE;
        }
        mRotation.mUnk_06 = data_ov038_021432cc[mFacing] + (mUnk_4d8 >> 12);
        if (mRotation.mUnk_08 != -0x4000) {
            if (ApproachTargetAngleByDivisor(&mRotation.mUnk_08, -0x4000, 0x40, 0x200, 0x40) == 0) {
                mRotation.mUnk_08 = -0x4000;
            }
        }
        mCrowNsbmdAndNsbca.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL Crow::func_ov038_0214270c() {
    if (mCurrentFuncStep == 0) {
        mCrowNsbmdAndNsbca.StartAnimation(3, 0x40000000, 0x800, 0);
        mUnk_4e4 = (mPos.y - mUnk_4c8.y - 0x30000) >> 16;
        if ((s16) mUnk_4e4 < 0) {
            mUnk_4e4 = 0;
        } else if (mUnk_4e4 > 7) {
            mUnk_4e4 = 7;
        }
        mUnk_4dc = 0;
        mUnk_4e0 = 0x1c000;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        SlotPlayer *p = GetObjectBySlot(mUnk_4e6);
        UnkStruct_02039208 *q = &p->mPos;
        if (mUnk_4d8 < 0x10000000) {
            mUnk_4d8 = mUnk_4d8 + (data_ov038_021432f8[mUnk_4e4] << 12);
        }
        mUnk_4dc = mUnk_4dc + (data_ov038_02143308[mUnk_4e4] << 12);
        if (mUnk_4dc > 0x8000000) {
            mUnk_4dc = 0x8000000;
        }
        if (mUnk_4e0 != 0) {
            mUnk_4e0 = mUnk_4e0 - 0x800;
            mRotation.mUnk_08 = mRotation.mUnk_08 - 0x800;
        }
        mVelocity.x =
            MUL_FIXED12_ROUNDED(mMoveSpeed, data_02080304[((s32) ((mUnk_4d8 & 0xffff000) >> 12) >> 4) * 2 + 1]);
        mVelocity.y = MUL_FIXED12_ROUNDED(-data_ov038_021432e8[mUnk_4e4],
                                          data_02080304[((s32) ((mUnk_4dc & 0xffff000) >> 12) >> 4) * 2]);
        UnkStruct_02039208 *r = &data_ov000_020caed8[mUnk_4e6];
        mPos.x = mPos.x + r->x;
        AdvancePosByVelocity();
        s16 v1 = func_02043b6c(mVelocity.x, -mVelocity.y);
        func_020433f8(&mRotation.mUnk_06, v1, 0x200);
        s16 v2 = func_02043b6c(-mVelocity.y, mVelocity.x * data_ov000_020c4ec4[mFacing]);
        func_020433f8(&mRotation.mUnk_04, v2, 0x200);
        if ((mFacing == 0 && mPos.x > q->x + 0x10000) || (mFacing != 0 && mPos.x < q->x - 0x10000)) {
            SetCurrentFunc(&Crow::func_ov038_021425b4);
            return TRUE;
        }
        mCrowNsbmdAndNsbca.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL Crow::func_ov038_021425b4() {
    if (mCurrentFuncStep == 0) {
        mCrowNsbmdAndNsbca.StartAnimation(0, 0, 0x2000, 0);
        mTargetVelocity.x = data_ov038_021432d0[mFacing];
        mVerticalTarget = 0x4000;
        mVerticalAcceleration = -0x300;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        UnkStruct_02039208 *r = &data_ov000_020caed8[mUnk_4e6];
        mPos.x = mPos.x + r->x;
        AdvancePosByVelocity();
        ApproachTargetVelocityX();
        ApproachTargetVelocityY();
        s16 v1 = func_02043b6c(-(mVelocity.y - 0x1000), mVelocity.x * data_ov000_020c4ec4[mFacing]);
        func_02043604(&mRotation.mUnk_04, v1, 8, 0x400);
        if (mRotation.mUnk_06 != data_ov038_021432cc[mFacing]) {
            func_02043604(&mRotation.mUnk_06, data_ov038_021432cc[mFacing], 0x10, 0x400);
        }
        if (mRotation.mUnk_08 != 0) {
            func_02043604(&mRotation.mUnk_08, 0, 0x10, 0x400);
        }
        mCrowNsbmdAndNsbca.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL Crow::func_ov038_02142414() {
    if (mCurrentFuncStep == 0) {
        mCrowNsbmdAndNsbca.StartAnimation(0, 0, 0x1800, 0);
        mMoveSpeed = data_ov038_021432e0[mFacing];
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        mUnk_4d8 = mUnk_4d8 + 0x100000;
        if (mUnk_4d8 > 0x10000000) {
            mUnk_4d8 = 0x10000000;
        }
        mVelocity.x =
            MUL_FIXED12_ROUNDED(mMoveSpeed, data_02080304[((s32) ((mUnk_4d8 & 0xffff000) >> 12) >> 4) * 2 + 1]);
        mVelocity.y = MUL_FIXED12_ROUNDED(0x600, data_02080304[((s32) ((mUnk_4d8 & 0xffff000) >> 12) >> 4) * 2]);
        AdvancePosByVelocity();
        UnkStruct_02039208 *r = &data_ov000_020caed8[mUnk_4e6];
        mPos.x = mPos.x + r->x;
        mRotation.mUnk_06 = data_ov038_021432cc[mFacing] + (mUnk_4d8 >> 12);
        if (mRotation.mUnk_08 != 0) {
            func_02043604(&mRotation.mUnk_08, 0, 0x10, 0x400);
        }
        mCrowNsbmdAndNsbca.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

const s32 data_ov038_021432d0[2] = {0x2000, -0x2000};

BOOL LoadCrowFiles(void) {
    func_02009c64(0x4ed, 0);
    func_02009c64(0x4ec, 0);
    return TRUE;
}

s32 Crow::TryCreateModelsOrLocateTex() {
    void *v1 = FindSlotFileData(0x4ed);
    void *v2 = FindSlotFileData(0x4ec);
    if (mCrowNsbmdAndNsbca.TryInitModelAndAnm((NNSG3dResFileHeader *) v1, v2, 0, 0, 0) != 0) {
        return TRUE;
    }
    return FALSE;
}

s32 Crow::TryInitOnCreate() {
    if (func_v13(0x80, data_0208b720) == 0) {
        return FALSE;
    }
    mScale.x = 0xc00;
    mScale.y = 0xc00;
    mScale.z = 0xc00;
    mFacing = func_ov000_0209acd4(this, &mPos);
    mRotation.mUnk_06 = data_ov038_021432cc[mFacing];
    mCenterOffset.x = 0;
    mCenterOffset.y = 0;
    mCenterOffset.z = 0;
    mStompSoundId = 0x6f;
    mUnk_4ac = data_ov038_02143318;
    mCollider.func_ov000_020a47a0(this, &mUnk_4ac, 0);
    mCollider.func_ov000_020a46bc();
    SetCurrentFunc(&Crow::func_ov038_02142c00);
    return TRUE;
}

BOOL Crow::AdvanceNormalState() {
    AdvanceCurrentFunc();
    RequestEndIfOutOfBounds(0);
    return TRUE;
}

void Crow::ResolveContactWithPlayer(UnkStruct_020a4820 *a, ReactiveObject *b) {
    u8 v1 = (mCollider.mUnk_3c[0] & 0x80000000) >> 31;
    s32 v2 = func_ov000_0209a80c(a, 0x480, 1, 0);
    if (v2 != 0) {
        if (v2 == 1) {
            mOwnerSlot = b->mOwnerSlot;
            mContactSide = v1;
            mPendingReactions = mPendingReactions | 0x2000;
        }
        return;
    }
    if (GetBlueShellSlideKind(b) == 1) {
        return;
    }
    b->func_v25(this, 0, 0x4000, 0);
}

const s16 data_ov038_021432cc[2] = {0x3000, -0x3000};
const s32 data_ov038_021432e0[2] = {0x3000, -0x3000};
const s16 data_ov038_021432e8[8] = {0x1800, 0x1b6d, 0x1eda, 0x2247, 0x25b4, 0x2921, 0x2c8e, 0x2ffb};

void Crow::StartDefeatedFlight(s32 a, s32 b, s32 c, u8 d) {
    UnkStruct_02039208 v;
    ReactiveObject::StartDefeatedFlight(a, b, c, d);
    v = ComputeVectorSum(&mPos, &mCenterOffset);
    CreateEmitterAt(0x9d, &v);
    CreateEmitterAt(0x9e, &v);
}

const s16 data_ov038_021432f8[8] = {0x100, 0xc0, 0xa0, 0x80, 0x60, 0x50, 0x48, 0x40};
const s16 data_ov038_02143308[8] = {0x280, 0x220, 0x1f0, 0x1c8, 0x1b0, 0x1a0, 0x190, 0x182};
const Unk020a47a0 data_ov038_02143318 = {0, 0, 0x8000, 0x4000, 4, 0, 0x93, -2, 0, func_ov000_02098c78};
Unk0204c9a4W data_ov038_02143368 = {{func_ov038_02142e10, 0x94, 0xac}, LoadCrowFiles};

void Crow::ReactToStomp() {
    mFacing = mContactSide;
    StartDefeatedFlight(data_ov000_020c4ec4[mFacing] << 11, 0, -0x300, 0);
}

const s32 data_ov038_021432d8[2] = {0x2000, -0x2000};

void Crow::ReactToGroundPoundDive() {
    UnkStruct_02039208 a;
    ReactiveObject::ReactToGroundPoundDive();
    a = ComputeVectorSum(&mPos, &mCenterOffset);
    CreateEmitterAt(0x9d, &a);
    CreateEmitterAt(0x9e, &a);
}

s32 Crow::DrawObject() {
    UnkStruct_02039208 v1 = mPos;
    UnkStruct_020391f8 v2 = mRotation;
    func_ov000_020a04c0(&v1, &v2, 1);
    func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
    ConcatRotationsYXZ(&data_0208b6e8, v2.mUnk_04, v2.mUnk_06, v2.mUnk_08);
    RefreshDrawScale();
    mCrowNsbmdAndNsbca.mUnk_60 = data_0208b6e8;
    mCrowNsbmdAndNsbca.DrawWithScale(&mDrawScale);
    return TRUE;
}

void Crow::NotifyEndRequested() {}

s32 Crow::Release() {
    return TRUE;
}
