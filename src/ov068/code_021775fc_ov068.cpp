#include "ov068/code_021775fc_ov068.h"
#include "main/code_020119e8.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020a94c8.h"
#include "code_01ffcedc.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"
#include "main/code_02022a50.h"
#include "code_0204430c.h"
#include "code_01ffef50.h"
#include "ov000/code_020a6d3c.h"
#include "main/code_02005230.h"
#include "autoload_2/code_0204c568.h"
#include "ov068/unk_types.h"
#include "autoload_3/data_0208b6e8.h"
#include "code_02044cc8.h"

inline Vector::Vector() {}

static inline const Unk021792e4Fn &func_ov068_02177cb0_inline1();
static inline const Unk021792e4Fn &func_ov068_02177cb0_inline2();

static inline const Unk021792e4Fn &func_ov068_02177ba4_inline() {
    return &TogeMetBody::func_ov068_02177ba4;
}

Process *func_ov068_021784c8(void) {
    return new TogeMetBody;
}

s32 TogeMetBody::TryInitOnCreate() {
    if (func_v13(0x80, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_7bd = (mUnk_08 & 0x30) >> 4;
    mUnk_7bc = mUnk_08 & 1;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mRotation.mAngleY = data_ov000_020c4ec8[mUnk_7bc];
    mPos.x = mPos.x + data_ov068_0217902c[mUnk_7bd];
    mPos.y = mPos.y + data_ov068_0217903c[mUnk_7bd];
    if (IsSolidAtWrappedPosition(mPos.x, mPos.y) == 0) {
        return FALSE;
    }
    mCollider.SetupCollider(this, &data_ov068_0217906c, 0);
    mCollider.AddToColliderList();
    u8 v7 = mUnk_7bd;
    mEndBoundsSize.mX = 0x30;
    mEndBoundsSize.mY = 0x30;
    mBoundsOffset.mX = data_ov068_02178ffc[v7];
    mBoundsOffset.mY = data_ov068_0217900c[v7];
    mViewBoundsSize.mX = 0x10;
    mViewBoundsSize.mY = 0x10;
    mMainTileContact.SetBoundsFromObject(this, &data_ov068_02178ff0, &data_ov068_02178ff0, &data_ov068_02178ff0, 0);
    u8 v1 = mUnk_7bd;
    func_ov010_02105640_inline(mUnk_4a4, mPos.x + data_ov068_0217904c[v1], mPos.y + data_ov068_0217905c[v1], mPos.z);
    mMainTileContact.mPosition = &mUnk_4a4;
    mMainTileContact.SetCrawlSideAndDirection(data_ov068_02178fdc[mUnk_7bd], mUnk_7bc);
    mRotation.mAngleX = mMainTileContact.mSlopeAngle;
    if (mUnk_7bc == 0) {
        mRotation.mAngleX = -mRotation.mAngleX;
    }
    mUnk_7b4 = data_ov000_020c4ec4[mUnk_7bc];
    mUnk_7b9 = data_ov068_02178fd4[mUnk_7bc];
    mUnk_7ba = 0x20;
    mUnk_7bb = data_ov068_02178fd0[mUnk_7bc];
    s32 i;
    s32 v3 = mPos.x;
    s32 v4 = mPos.y;
    s32 v5 = v3 - (data_ov068_021792cc[mUnk_7bd] << 3);
    s32 v6 = v4 - (data_ov068_0217901c[mUnk_7bd] << 3);
    for (i = 0; i < 64; i++) {
        mUnk_4b4[i].mX = v5;
        mUnk_4b4[i].mY = v6;
        v5 = v5 + MUL_FIXED12_ROUNDED(data_ov068_021792cc[mUnk_7bd], 0x400);
        v6 = v6 + MUL_FIXED12_ROUNDED(data_ov068_0217901c[mUnk_7bd], 0x400);
    }
    mUnk_4a4.x = mUnk_4b4[mUnk_7b9].mX;
    mUnk_4a4.y = mUnk_4b4[mUnk_7b9].mY;
    mPos.x = mUnk_4b4[mUnk_7ba].mX;
    mPos.y = mUnk_4b4[mUnk_7ba].mY;
    SetCurrentFunc(func_ov068_02177cb0_inline1(), 0);
    return TRUE;
}

s32 TogeMetBody::TryCreateModelsOrLocateTex() {
    if (mTogeMetBodyNsbmdAndMetNsbca.TryInitModelAndAnm(FindSlotFileData(0x5e7), FindSlotFileData(0x58f), 0, 0, 0) ==
        0) {
        return FALSE;
    }
    mTogeMetBodyNsbmdAndMetNsbca.StartAnimation(0, 0, 0x1000, 0);
    return TRUE;
}

BOOL TogeMetBody::SetCurrentFunc(Unk021792e4Fn newFunc, s32 b) {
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

void TogeMetBody::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFunc)(a);
}

const s32 data_ov068_02178fe8[2] = {0x400, -0x400};
const s32 data_ov068_0217904c[4] = {0x7000, 0x0, -0x7000, 0x0};
const ColliderParams data_ov068_0217906c = {0x0, 0x8000, 0x6000, 0x6000, 0x4,
                                            0x0, 0x93,   0xfffc, 0x0,    func_ov000_02098c78};
ProcessKindRecord data_ov068_021792c0 = {{func_ov068_021784c8, 0x93, 0xaa}, LoadTogeMetBodyNsbmdAndMetNsbca};
s32 data_ov068_021792cc[4] = {0x1000, 0x0, -0x1000, 0x0};

static inline const Unk021792e4Fn &func_ov068_02177cb0_inline1() {
    return &TogeMetBody::func_ov068_02177cb0;
}

BOOL TogeMetBody::func_ov068_02177cb0(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mMoveSpeed = data_ov068_02178fe8[mUnk_7bc];
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v1 != -1 && mMoveSpeed != 0) {
        Vector v2;
        s32 v3 = (u16) mMainTileContact.mSlopeAngle >> 4;
        mVelocity.x = (((s64) mMoveSpeed * data_02080304[v3 * 2 + 1] + 0x800) >> 12);
        mVelocity.y = (((s64) mMoveSpeed * data_02080304[v3 * 2] + 0x800) >> 12);
        mVelocity.z = 0;
        func_ov000_020a0aac_inline(mUnk_4a4, *&mVelocity);
        if (mMainTileContact.AdvanceCrawl() == 0) {
            mMoveSpeed = 0;
            mCollider.RemoveFromColliderList();
            mTargetVelocity.y = -0x4000;
            StartSoundId(0x70, &mPos);
            mFacing = ((mPos.x & 0x8000) >> 15) ^ 1;
            AddScoreAtOffsetUnlessTwoSlots(1, 0, 0x18000, 0);
            StartDefeatedFlight(data_ov000_020c4ed4[mFacing], 0x3000, -0x300, 0);
            return TRUE;
        }
        mUnk_7b9 = mUnk_7b9 + mUnk_7b4;
        mUnk_7ba = mUnk_7ba + mUnk_7b4;
        mUnk_7bb = mUnk_7bb + mUnk_7b4;
        mUnk_7b9 = mUnk_7b9 & 0x3f;
        mUnk_7ba = mUnk_7ba & 0x3f;
        mUnk_7bb = mUnk_7bb & 0x3f;
        mUnk_4b4[mUnk_7b9].mX = mUnk_4a4.x;
        mUnk_4b4[mUnk_7b9].mY = mUnk_4a4.y;
        mPos.x = mUnk_4b4[mUnk_7ba].mX;
        mPos.y = mUnk_4b4[mUnk_7ba].mY;
        if (mUnk_7bc != 0) {
            mUnk_7bd = ((u16) mRotation.mAngleX + 0x2000 & 0xc000) >> 14;
        } else {
            mUnk_7bd = (u16) ((0x2000 - mRotation.mAngleX) & 0xc000) >> 14;
        }
        mTogeMetBodyNsbmdAndMetNsbca.mUnk_90.func_0201feb8();
        if (mUnk_7bc != 0) {
            mRotation.mAngleX = FX_Atan2Idx(mUnk_4b4[mUnk_7bb].mY - mUnk_4a4.y, mUnk_4b4[mUnk_7bb].mX - mUnk_4a4.x);
            mCollider.func_ov000_020a4758(mRotation.mAngleX, 0, 0x8000);
        } else {
            mRotation.mAngleX = FX_Atan2Idx(mUnk_4b4[mUnk_7bb].mY - mUnk_4a4.y, mUnk_4a4.x - mUnk_4b4[mUnk_7bb].mX);
            mCollider.func_ov000_020a4758(-mRotation.mAngleX, 0, 0x8000);
        }
        mBoundsOffset.mX = mCollider.mUnk_14.mOffsetX >> 12;
        mBoundsOffset.mY = mCollider.mUnk_14.mOffsetY >> 12;
    }
    return TRUE;
}

BOOL TogeMetBody::func_ov068_02177ba4(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mMainTileContact.ReverseCrawlAt(&mUnk_4b4[mUnk_7bb]);
        mUnk_7bd = mMainTileContact.mCrawlSide;
        mUnk_7bc = mMainTileContact.mCrawlDirection;
        mUnk_7b4 = data_ov000_020c4ec4[mUnk_7bc];
        u8 v2 = mUnk_7b9;
        mUnk_7b9 = mUnk_7bb;
        mUnk_7bb = v2;
        mRotation.mAngleX = -mRotation.mAngleX;
        mVelocity.x = 0;
        mVelocity.y = 0;
        mVelocity.z = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v1 != -1) {
        mRotation.mAngleY = mRotation.mAngleY + data_ov000_020c4ed0[mUnk_7bc];
        if (mRotation.mAngleY == data_ov000_020c4ec8[mUnk_7bc]) {
            SetCurrentFunc(func_ov068_02177cb0_inline2(), 0);
            return TRUE;
        }
    }
    return TRUE;
}

s32 TogeMetBody::Release() {
    return TRUE;
}

void TogeMetBody::NotifyEndRequested() {}

s32 TogeMetBody::DrawObject() {
    Vector v1 = mPos;
    Rotation v2 = mRotation;
    func_ov000_020a04c0(&v1, &v2, 1);
    RefreshDrawScale();
    func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
    func_02044888(&data_0208b6e8, v2.mAngleY);
    func_02044888(&data_0208b6e8, data_ov068_02178fe4[mUnk_7bc] - v2.mAngleY);
    func_020448b4(&data_0208b6e8, v2.mAngleX);
    func_02044888(&data_0208b6e8, v2.mAngleY - data_ov068_02178fe4[mUnk_7bc]);
    func_0204485c(&data_0208b6e8, v2.mAngleZ);
    mTogeMetBodyNsbmdAndMetNsbca.mUnk_60 = data_0208b6e8;
    mTogeMetBodyNsbmdAndMetNsbca.DrawWithScale(&mDrawScale);
    return TRUE;
}

const s16 data_ov068_02178fd8[2] = {0x300, -0x300};
const s16 data_ov068_02178fe0[2] = {0xc00, -0xc00};
const u8 data_ov068_02178fdc[4] = {0x0, 0x1, 0x2, 0x3};
const s32 data_ov068_02178ffc[4] = {0x0, -0x8, 0x0, 0x8};
const s32 data_ov068_0217900c[4] = {0x8, 0x0, -0x8, 0x0};
const s32 data_ov068_0217903c[4] = {0x0, 0x8000, 0x11000, 0x8000};

BOOL TogeMetBody::AdvanceNormalState() {
    u32 v1 = data_ov000_020ca2c0;
    if (((v1 & 0xa) != 0 && ((1 << mContainingRectId) & data_ov000_020ca2c4[0]) != 0) ||
        ((v1 & 0x14) != 0 && ((1 << mContainingRectId) & data_ov000_020ca2c4[1]) != 0)) {
        StartKnockedUpward();
        return TRUE;
    }
    AdvanceCurrentFunc(0);
    RequestEndIfOutOfBounds(0);
    return TRUE;
}

void TogeMetBody::ResolveEnemyContact(Collider *a, ReactiveObject *b) {
    if (b->mKindNumber == 0xf0) {
        mContactSide = (a->mUnk_3c[4] & 0x80000000) >> 31;
        AddScoreAtOffsetUnlessTwoSlots(1, 0, 0x18000, 0);
        StartSoundId(0x70, &mPos);
        mPendingReactions = mPendingReactions | 0x40;
        return;
    }
    if ((mUnk_7bd & 1) != 0) {
        s32 v2 = a->mUnk_64[4];
        s32 v1 = mVelocity.y;
        if ((v1 < 0 && v2 > 0) || (v1 > 0 && v2 < 0)) {
            SetCurrentFunc(&TogeMetBody::func_ov068_02177ba4, 0);
        }
    } else {
        s32 v2 = a->mUnk_3c[4];
        s32 v1 = mVelocity.x;
        if ((v1 < 0 && v2 > 0) || (v1 > 0 && v2 < 0)) {
            SetCurrentFunc(func_ov068_02177ba4_inline(), 0);
        }
    }
}

static inline const Unk021792e4Fn &func_ov068_02177cb0_inline2() {
    return &TogeMetBody::func_ov068_02177cb0;
}

BOOL LoadTogeMetBodyNsbmdAndMetNsbca(void) {
    func_02009c64(0x5e7, 0);
    func_02009c64(0x58f, 0);
    return TRUE;
}

BOOL TogeMetBody::AdvanceDefeatedFlightState() {
    if (mUnk_7bc != 0) {
        mRotation.mAngleX = mRotation.mAngleX - data_ov068_02178fd8[mFacing];
    } else {
        mRotation.mAngleX = mRotation.mAngleX + data_ov068_02178fd8[mFacing];
    }
    AdvanceVelocityY();
    AdvancePositionByAngle();
    RefreshFallSlowdownAndAddRipple(-0x300);
    RequestEndIfOutOfBounds((u32) ((mFlags & 2) << 15) >> 16);
    return TRUE;
}

BOOL TogeMetBody::AdvanceSoundStartedFlightState() {
    if (mUnk_7bc != 0) {
        mRotation.mAngleX = mRotation.mAngleX - data_ov068_02178fe0[mFacing];
    } else {
        mRotation.mAngleX = mRotation.mAngleX + data_ov068_02178fe0[mFacing];
    }
    AdvancePosByVelocity();
    AdvanceVelocityY();
    RequestEndIfOutOfBounds((u32) ((mFlags & 2) << 15) >> 16);
    return TRUE;
}

const u8 data_ov068_02178fd0[4] = {0x4, 0x3c, 0x0, 0x0};
const s16 data_ov068_02178fe4[2] = {0x4000, -0x4000};
const s32 data_ov068_0217901c[4] = {0x0, 0x1000, 0x0, -0x1000};
const s32 data_ov068_0217905c[4] = {0x0, -0x7000, 0x0, 0x7000};

void TogeMetBody::StartDefeatedFlight(s32 a, s32 b, s32 c, u8 d) {
    s16 v1 = mRotation.mAngleY;
    ReactiveObject::StartDefeatedFlight(a, b, c, d);
    mRotation.mAngleY = v1;
}

s32 TogeMetBody::ReactToHazard() {}

const u8 data_ov068_02178fd4[4] = {0x3c, 0x4, 0x0, 0x0};
const s32 data_ov068_0217902c[4] = {0x0, 0x8000, 0x0, -0x9000};
const TileBoundsRecord data_ov068_02178ff0 = {0, 0, 0};
