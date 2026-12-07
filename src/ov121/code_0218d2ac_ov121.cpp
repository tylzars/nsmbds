#include "ov121/code_0218c7c0_ov121.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a6c28.h"
#include "ov000/code_020a6d3c.h"
#include "autoload_2/code_0204c568.h"
#include "code_01ffe660.h"
#include "code_01ffef50.h"
#include "main/code_02009560.h"
#include "main/code_020119e8.h"
#include "main/code_02021d78.h"
#include "ov121/unk_types.h"
#include "autoload_3/data_0208af3c.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_0201da28.h"
#include "code_02044cc8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

Process *func_ov121_0218dce0(void) {
    return new BigIronBall;
}

BOOL LoadBigIronBallNsbmd(void) {
    func_02009c64(0x4bd, 0);
    return TRUE;
}

s32 BigIronBall::TryCreateModelsOrLocateTex() {
    if (!mBigIronBallNsbmd.InitModelRenderObject(FindSlotFileData(0x4bd), 0, 0)) {
        return 0;
    }
    return 1;
}

BOOL BigIronBall::SetCurrentFunc(Unk0218e0e4Fn newFunc) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)();
        }
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)();
    }
    return TRUE;
}

void BigIronBall::AdvanceCurrentFunc() {
    (this->*mCurrentFunc)();
}

Unk0204c9a4W data_ov121_0218e0d0 = {{func_ov121_0218dce0, 0xb9, 0xe2}, LoadBigIronBallNsbmd};
const Unk0216c014 data_ov121_0218df4c = {0x16002001, 0x4000, 0x2c000, {0x18000}};
const s32 data_ov121_0218df6c[5] = {0x10, 0x20, 0x40, 0x60, 0x80};

void BigIronBall::func_ov121_0218daf4() {
    s32 v1 = mUnk_1d0.GetSlopeClass();
    u8 v2 = mUnk_1d0.GetSlopeSide();
    mSpeedPerCall = data_ov121_0218df6c[v1];
    s32 v3 = mUnk_08 & 3;
    if (v3 != 0) {
        mTargetVelocity.x = data_ov121_0218df5c[v3][mFacing];
        return;
    }
    if (v1 != 0) {
        mTargetVelocity.x = data_ov121_0218df5c[3][v2];
    }
}

BOOL BigIronBall::func_ov121_0218d850() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 != -1) {
        ApproachTargetVelocityX();
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mVelocity.x > 0) {
            mFacing = 0;
        } else {
            mFacing = 1;
        }
        mPrevBits = mUnk_1d0.mContactFlags & 0x1f40;
        mUnk_1d0.func_ov000_020a917c();
        if (mUnk_4a4 != 0) {
            DecayVelocityOnGround(0x300, 0x1000, 0x800);
            if (mVelocity.y == 0) {
                mUnk_4a4 = 0;
            }
        }
        if ((mUnk_1d0.mContactFlags & 0x1f40) != 0) {
            if (mVelocity.x != 0) {
                UnkStruct_02039208 v2(mPos);
                v2.z = 0x200000;
                mUnk_49c = func_02022890(mUnk_49c, 0x83, v2, 0, 0, 0, 0);
            }
            if (mVelocity.y < -0x2000) {
                mVelocity.y = -0x2000;
            }
            func_ov121_0218daf4();
            if (mPrevBits == 0) {
                StartSoundId(0x6b, &mPos);
                mUnk_4a4 = 1;
            }
        } else {
            mSpeedPerCall = 0;
        }
        if (mUnk_1d0.RefreshContactFlags(mUnk_1d0.mContactFlags) != 0) {
            mVelocity.y = 0;
        }
        mUnk_1d0.func_01ffe778(0, 0);
        if ((mUnk_1d0.mContactFlags & (0x15 << mFacing)) != 0) {
            if ((mUnk_1d0.mContactFlags & 0x1f40) != 0) {
                mUnk_4a4 = 1;
            }
            {
                UnkStruct_02039208 v3(mPos);
                s16 v4 = 30;
                v3.y = v3.y + 0x1c000;
                if (mFacing != 0) {
                    v3.x = v3.x - 0x18000;
                    func_02022a30(0x109, v3, &v4);
                } else {
                    v3.x = v3.x + 0x18000;
                    func_02022a30(0x106, v3, &v4);
                }
            }
            mFacing = mFacing ^ 1;
            if ((mUnk_08 & 0x1000) != 0) {
                mVelocity.x = -mVelocity.x;
            } else {
                mVelocity.x = -mVelocity.x >> 1;
            }
            mTargetVelocity.x = -mTargetVelocity.x;
            StartSoundId(0x6c, &mPos);
        }
        mRotation.mUnk_08 = mRotation.mUnk_08 - (mVelocity.x >> 4);
        if (mVelocity.x != 0) {
            StartSoundIdUnlessRunning(0x6d, &mPos);
        }
    }
    return TRUE;
}

BOOL func_ov121_0218d700(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b) {
    BigIronBall *v2;
    ReactiveObject *v1 = (ReactiveObject *) b->mUnk_04;
    v2 = (BigIronBall *) a->mUnk_04;
    if (v1->mGroup == 1) {
        if (func_ov000_02098dd8(v2->mPos.y, a, v1->mOwnerSlot) != 0) {
            return TRUE;
        }
        if (v2->TryClaimContactFromPlayer(a, b) != 0) {
            a->mUnk_a6 = a->mUnk_a6 | 2;
            return TRUE;
        }
        v1->func_v25(v2, 0, 0x4000, 0);
        return TRUE;
    }
    if (v1->mGroup == 2) {
        u8 v3 = v2->IsRightOfOther(v1);
        if ((b->mUnk_14.mUnk_14 & 0x400) != 0 || v1->mKindNumber == 0xb9 || v1->mKindNumber == 0x67) {
            if (v1->mKindNumber == 0xb9) {
                v2->mFacing = v3 ^ 1;
                s32 v4 = v2->mVelocity.x;
                v2->mVelocity.x = -v4;
                StartSoundId(0x6c, &v2->mPos);
            } else {
                v1->mContactSide = v3;
                v1->mPendingReactions = v1->mPendingReactions | 0x40;
                if (v1->mKindNumber == 0x67) {
                    StartSoundId(0x6c, &v2->mPos);
                } else {
                    StartSoundId(0x70, &v2->mPos);
                }
            }
        }
    }
    return TRUE;
}

s32 BigIronBall::TryInitOnCreate() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return 0;
    }
    if (data_ov000_020ca2a4.mUnk_00b[0] != 0) {
        if ((data_ov000_020ca2cc.mUnk_00 & gFlags) != 0) {
            return 0;
        }
    }
    u8 v1 = (mUnk_08 & 0x30) >> 4;
    if (v1 < 2) {
        mFacing = v1 ^ 1;
    } else {
        mFacing = func_ov000_0209acd4(this, &mPos);
    }
    if ((mUnk_08 & 0x100) != 0) {
        s32 v2;
        FindNearestSlotObject(&v2, 0);
        if ((((u32) v2 & 0x80000000) >> 31) ^ mFacing) {
            return 0;
        }
    }
    mVelocity.x = data_ov121_0218df5c[mUnk_08 & 3][mFacing];
    mTargetVelocity.x = mVelocity.x;
    mTargetVelocity.y = -0x4000;
    mTargetVelocity.z = 0;
    mRotation.mUnk_06 = 0;
    mRotation.mUnk_08 = 0x2000;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mEndBoundsSize.mUnk_04 = 0x120;
    mEndBoundsSize.mUnk_08 = 0x50;
    mBoundsOffset.mUnk_04 = 0;
    mBoundsOffset.mUnk_08 = 0x24;
    mViewBoundsSize.mUnk_04 = 0x50;
    mViewBoundsSize.mUnk_08 = 0x50;
    mCenterOffset.x = 0;
    mCenterOffset.y = 0x20000;
    mCenterOffset.z = 0;
    mColliderX = 0;
    mColliderY = 0x1a000;
    mColliderWidth = 0x1a000;
    mColliderHeight = 0x1a000;
    mCollider.func_ov000_020a47a0(this, &data_ov121_0218df80, 0);
    mCollider.mUnk_14.mUnk_00 = mColliderX;
    mCollider.mUnk_14.mUnk_04 = mColliderY;
    mCollider.mUnk_14.mUnk_08 = mColliderWidth;
    mCollider.mUnk_14.mUnk_0c = mColliderHeight;
    mCollider.mUnk_aa = 1;
    mCollider.func_ov000_020a46bc();
    mUnk_1d0.SetBoundsFromObject(this, &data_ov121_0218df3c, &data_ov121_0218df2c, &data_ov121_0218df4c, 0);
    mUnk_1d0.func_ov000_020a917c();
    mPrevBits = mUnk_1d0.mContactFlags & 0x1f40;
    if ((mUnk_1d0.mContactFlags & 0x1f40) != 0) {
        mUnk_4a4 = 0;
    } else {
        mUnk_4a4 = 1;
    }
    SetCurrentFunc(&BigIronBall::func_ov121_0218d850);
    mPendingReactions = 1;
    return TRUE;
}

BOOL BigIronBall::AdvanceNormalState() {
    AdvanceCurrentFunc();
    RequestEndIfOutOfBounds(0);
    return TRUE;
}

s32 BigIronBall::DrawObject() {
    UnkStruct_02039208 v1(mPos);
    UnkStruct_020391f8 v2 = mRotation;
    v1.y = v1.y + 0x1a000;
    func_ov000_020a04c0(&v1, &v2, 1);
    func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
    ConcatRotationsYXZ(&data_0208b6e8, v2.mUnk_04, v2.mUnk_06, v2.mUnk_08);
    mBigIronBallNsbmd.mUnk_60 = data_0208b6e8;
    UnkStruct_02019948 *p = &mBigIronBallNsbmd;
    p->DrawWithScale(&mScale);
    return TRUE;
}

void BigIronBall::NotifyEndRequested() {}

s32 BigIronBall::Release() {
    return TRUE;
}

s32 BigIronBall::ReactToHazard() {}

const Unk0216c014 data_ov121_0218df3c = {0x6002001, -0x14000, 0x13000, {0}};
const s16 data_ov121_0218df5c[4][2] = {{0, 0}, {0x1000, -0x1000}, {0x1800, -0x1800}, {0x2000, -0x2000}};
const Unk0216c014 data_ov121_0218df2c = {0x16002001, -0x14000, 0x13000, {0x30000}};
const Unk020a47a0 data_ov121_0218df80 = {0,   0x1f000, 0x18000, 0x18000, 4,
                                         0xa, 0x93,    0,       0,       (Unk020a4820Fn) func_ov121_0218d700};
