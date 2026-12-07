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

Process *func_ov121_0218d274(void) {
    return new IronBall;
}

BOOL LoadIronBallNsbmd(void) {
    func_02009c64(0x55d, 0);
    return TRUE;
}

s32 IronBall::TryCreateModelsOrLocateTex() {
    if (!mIronBallNsbmd.InitModelRenderObject(FindSlotFileData(0x55d), 0, 0)) {
        return 0;
    }
    return 1;
}

BOOL IronBall::SetCurrentFunc(Unk0218dfbcFn newFunc) {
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

void IronBall::AdvanceCurrentFunc() {
    (this->*mCurrentFunc)();
}

Unk0204c9a4W data_ov121_0218dfa8 = {{func_ov121_0218d274, 0x67, 0xe0}, LoadIronBallNsbmd};
const Unk0216c014 data_ov121_0218dedc = {0x6002001, 0x8000, 0x17000, {0xe000}};
const s32 data_ov121_0218defc[5] = {0x10, 0x20, 0x40, 0x60, 0x80};

void IronBall::func_ov121_0218d088() {
    s32 v1 = mUnk_1d0.GetSlopeClass();
    u8 v2 = mUnk_1d0.GetSlopeSide();
    mSpeedPerCall = data_ov121_0218defc[v1];
    s32 v3 = mUnk_08 & 3;
    if (v3 != 0) {
        mTargetVelocity.x = gVelocityXByIndexAndSide[v3][mFacing];
        return;
    }
    if (v1 != 0) {
        mTargetVelocity.x = gVelocityXByIndexAndSide[3][v2];
    }
}

BOOL IronBall::func_ov121_0218cd6c() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 != -1) {
        if (mGroupId != 0 && mStartRequested == 0) {
            AdvanceVelocityY();
            mPos.y = mPos.y + mVelocity.y;
            if (mUnk_1d0.func_ov000_020a917c() != 0) {
                mVelocity.y = 0;
            }
            return TRUE;
        }
        ApproachTargetVelocityX();
        AdvanceVelocityY();
        AdvancePositionByAngle();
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
                mUnk_4a0 = func_02022890(mUnk_4a0, 0xc9, v2, 0, 0, 0, 0);
            }
            if (mVelocity.y < -0x2000) {
                mVelocity.y = -0x2000;
            }
            func_ov121_0218d088();
            if (mPrevBits == 0) {
                StartSoundId(0x6b, &mPos);
                mUnk_4a4 = 1;
            }
        } else {
            mSpeedPerCall = 0;
        }
        if (mUnk_1d0.func_ov000_020aa990(mUnk_1d0.mContactFlags) != 0) {
            mVelocity.y = 0;
        }
        if (mVelocity.x > 0) {
            mFacing = 0;
        } else if (mVelocity.x < 0) {
            mFacing = 1;
        }
        mUnk_1d0.func_01ffe778(0, 0);
        if ((mUnk_1d0.mContactFlags & (0x15 << mFacing)) != 0) {
            if ((mUnk_1d0.mContactFlags & 0x1f40) != 0) {
                mUnk_4a4 = 1;
            }
            {
                UnkStruct_02039208 v3(mPos);
                s16 v4 = 20;
                v3.y = v3.y + 0xc000;
                if (mFacing != 0) {
                    v3.x = v3.x - 0xc000;
                    func_02022a30(0x109, v3, &v4);
                } else {
                    v3.x = v3.x + 0xc000;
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
            StartSoundId(0x6b, &mPos);
        }
        mRotation.mUnk_08 = mRotation.mUnk_08 - (mVelocity.x >> 2);
        if (mVelocity.x != 0) {
            mDrawOffsetY = mDrawOffsetY + 0x400;
            if (mDrawOffsetY > 0xe000) {
                mDrawOffsetY = 0xe000;
            }
            StartSoundIdUnlessRunning(0x6a, &mPos);
        }
    }
    return TRUE;
}

BOOL func_ov121_0218cc34(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b) {
    IronBall *v2;
    ReactiveObject *v1 = (ReactiveObject *) b->mUnk_04;
    v2 = (IronBall *) a->mUnk_04;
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
        if ((b->mUnk_14.mUnk_14 & 0x400) != 0 || v1->mKindNumber == 0x67) {
            if (v1->mKindNumber == 0x67) {
                v2->mFacing = v3 ^ 1;
                s32 v4 = v2->mVelocity.x;
                if (v3 == ((v4 & 0x80000000) >> 31)) {
                    v2->mVelocity.x = -v4;
                    StartSoundId(0x6b, &v2->mPos);
                }
            } else {
                v1->mContactSide = v3;
                v1->mPendingReactions = v1->mPendingReactions | 0x40;
                StartSoundId(0x70, &v2->mPos);
            }
        }
    }
    return TRUE;
}

s32 IronBall::TryInitOnCreate() {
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
    mRotation.mUnk_06 = 0;
    mRotation.mUnk_08 = 0x2000;
    mDrawOffsetY = 0xc000;
    mGroupId = (mUnk_08 & 0xf0000) >> 16;
    mVelocity.x = gVelocityXByIndexAndSide[mUnk_08 & 3][mFacing];
    mTargetVelocity.x = mVelocity.x;
    mTargetVelocity.y = -0x4000;
    mTargetVelocity.z = 0;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mEndBoundsSize.mUnk_04 = 0x100;
    mEndBoundsSize.mUnk_08 = 0x20;
    mBoundsOffset.mUnk_04 = 0;
    mBoundsOffset.mUnk_08 = 0x10;
    mViewBoundsSize.mUnk_04 = 0x20;
    mViewBoundsSize.mUnk_08 = 0x20;
    mCenterOffset.x = 0;
    mCenterOffset.y = 0x10000;
    mCenterOffset.z = 0;
    mColliderX = 0;
    mColliderY = 0xc000;
    mColliderWidth = 0xc000;
    mColliderHeight = 0xc000;
    mCollider.func_ov000_020a47a0(this, &data_ov121_0218df10, 0);
    mCollider.mUnk_14.mUnk_00 = mColliderX;
    mCollider.mUnk_14.mUnk_04 = mColliderY;
    mCollider.mUnk_14.mUnk_08 = mColliderWidth;
    mCollider.mUnk_14.mUnk_0c = mColliderHeight;
    mCollider.mUnk_aa = 1;
    mCollider.func_ov000_020a46bc();
    mUnk_1d0.SetBoundsFromObject(this, &data_ov121_0218decc, &data_ov121_0218debc, &data_ov121_0218dedc, 0);
    mUnk_1d0.func_ov000_020a917c();
    mPrevBits = mUnk_1d0.mContactFlags & 0x1f40;
    if ((mUnk_1d0.mContactFlags & 0x1f40) != 0) {
        mUnk_4a4 = 0;
    } else {
        mUnk_4a4 = 1;
    }
    SetCurrentFunc(&IronBall::func_ov121_0218cd6c);
    mPendingReactions = 1;
    return TRUE;
}

BOOL IronBall::AdvanceNormalState() {
    AdvanceCurrentFunc();
    RequestEndIfOutOfBounds(0);
    return TRUE;
}

s32 IronBall::DrawObject() {
    UnkStruct_02039208 v1(mPos);
    UnkStruct_020391f8 v2 = mRotation;
    v1.y = v1.y + mDrawOffsetY;
    func_ov000_020a04c0(&v1, &v2, 1);
    func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
    ConcatRotationsYXZ(&data_0208b6e8, v2.mUnk_04, v2.mUnk_06, v2.mUnk_08);
    mIronBallNsbmd.mUnk_60 = data_0208b6e8;
    UnkStruct_02019948 *p = &mIronBallNsbmd;
    p->DrawWithScale(&mScale);
    return TRUE;
}

void IronBall::NotifyEndRequested() {}

s32 IronBall::Release() {
    return TRUE;
}

s32 IronBall::ReactToHazard() {}

const Unk0216c014 data_ov121_0218decc = {1, -0x8000, 0x7000, {0}};
const s16 gVelocityXByIndexAndSide[4][2] = {{0, 0}, {0x1000, -0x1000}, {0x1800, -0x1800}, {0x2000, -0x2000}};
const Unk0216c014 data_ov121_0218debc = {0x6002001, -0x8000, 0x7000, {0x1e000}};
const Unk020a47a0 data_ov121_0218df10 = {0,   0x10000, 0x10000, 0x10000, 4,
                                         0xa, 0x93,    0,       0,       (Unk020a4820Fn) func_ov121_0218cc34};
