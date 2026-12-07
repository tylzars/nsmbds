#include "ov010/code_020d0288.h"
#include "main/code_020119e8.h"
#include "ov010/code_02108bec.h"
#include "ov010/code_020ced44.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_020d3e00.h"
#include "ov010/code_020d2898.h"
#include "ov010/code_020d1fd8.h"
#include "ov010/code_020d141c.h"
#include "ov010/code_020d1378_ov010.h"
#include "ov010/code_020d0da4.h"
#include "ov010/code_020d5358.h"
#include "main/code_020204d0.h"
#include "ov010/code_020e6320.h"

extern "C" const TileBoundsRecord data_ov010_02121628 = {0x10080000, 0, 0x11000};

inline Vector::Vector() {}

Unk021245a8 data_ov010_021245a8 = {func_ov010_020d5830, 0x11500f1, 0};

UnkStruct_020d5240 *func_ov010_020d5830(void) {
    return new UnkStruct_020d5240();
}

BOOL UnkStruct_020d5240::SetCurrentFunc(Unk020d5240Fn newFunc, u8 slot) {
    if (mCurrentFuncs[slot] != newFunc) {
        if (mCurrentFuncs[slot] != 0) {
            mCurrentFuncSteps[slot] = -1;
            (this->*mCurrentFuncs[slot])(slot);
        }
        mCurrentFuncs[slot] = newFunc;
        mCurrentFuncSteps[slot] = 0;
        (this->*mCurrentFuncs[slot])(slot);
    }
    return 1;
}

void UnkStruct_020d5240::AdvanceCurrentFuncOrDefault(u8 slot) {
    if (mCurrentFuncs[slot] == 0) {
        SetCurrentFunc(&UnkStruct_020d5240::func_ov010_020d561c, slot);
    }
    (this->*mCurrentFuncs[slot])(slot);
}

s32 UnkStruct_020d5240::ReactToHazard() {}

void UnkStruct_020d5240::func_ov010_020d56b0() {
    if (mBumpKind == 2) {
        JumpContactSlots();
    } else {
        KnockBackContactSlots();
    }
}

BOOL UnkStruct_020d5240::func_ov010_020d561c(u8 slot) {
    s8 *stepPointer = &mCurrentFuncSteps[slot];
    if (*stepPointer == 0) {
        mEndTimer = 4;
        *stepPointer = *stepPointer + 1;
        mBumpActive = 1;
    } else if (*stepPointer != -1) {
        mMainTileContact.RefreshContactFlags(0);
        if (mEndTimer != 0) {
            mEndTimer--;
            func_ov010_020d56b0();
        } else {
            this->RequestEnd();
        }
    }
    return 1;
}

s32 UnkStruct_020d5240::TryInitOnCreate() {
    u32 v2;
    u32 initWord = mUnk_08;
    v2 = (initWord >> 4) & 3;
    mUnk_4eb = v2;
    mBumpKind = (initWord >> 24) & 3;
    mPos.x += 0x8000;
    mPos.y -= 0x10000;
    mMainTileContact.SetBoundsFromObject(this, 0, &data_ov010_02121628, 0, 0);
    u8 v3 = (initWord >> 16) & 3;
    s8 v4 = v3;
    mOwnerSlot = v4;
    mMainTileContact.mOwnerSlot = v4;
    BOOL v5 = 0;
    if (v3 != 3) {
        BOOL isGiant = GetObjectBySlot(v3)->mPower == 3;
        if (isGiant) {
            v5 = 1;
        }
    }
    u16 v6 = 0;
    if (v5) {
        v6 = 2;
    }
    if (func_ov000_0209a0e8() & 0x80000000) {
        v6 = v6 + 1;
    }
    mUnk_4e0 = v6;
    mCurrentFuncSlot = 4;
    mInList = 0;
    mChainCount = 1;
    if (((initWord >> 12) & 0xf) == 0) {
        mScale.x = 0x1000;
        mScale.y = 0x1000;
        mScale.z = 0x1000;
        if (mUnk_4eb != 3) {
            mBoundsScale.x = mScale.x;
            mBoundsScale.y = mScale.y;
            mBoundsScale.z = mScale.z;
            mBoundsRecord.mUnk_10 = RecordContactSlotAndStrikeObject;
            mBoundsRecord.mUndersideContactFunc = (Unk020abcfcFn) RecordStrikerSlotAndStartBump;
            mBoundsRecord.mSideContactFunc = 0;
            mBoundsRecord.mLeft = -0x8000;
            mBoundsRecord.mTop = 0x10000;
            mBoundsRecord.mRight = 0x8000;
            mBoundsRecord.mBottom = 0;
            mBounds.InitFromRecord(this, &mBoundsRecord, 0, 0, &mBoundsScale);
            mBounds.mOptionFlags = 1;
            mBounds.AddToList();
            mVelocity.y = 0x1000;
            mInList = 1;
        }
    }
    ResetBumpState();
    SetCurrentFunc(&UnkStruct_020d5240::func_ov010_020d561c, (u8) mCurrentFuncSlot);
    AddTransientToPool(0x16, &mPos, 0, 0, v4, v2 | ((u8) ((initWord >> 20) & 0xf) << 8));
    return 1;
}

s32 UnkStruct_020d5240::AdvanceOnExecute() {
    AdvanceCurrentFuncOrDefault(mCurrentFuncSlot);
    if (mInList != 0) {
        mBounds.RefreshBounds();
    }
    mContactSlots[0] = -1;
    mContactSlots[1] = -1;
    mStrikerSlots[0] = -1;
    mStrikerSlots[1] = -1;
    mUnk_3e0 = 0;
    mUnk_3e1 = 0;
    mSlotContactBlockRemaining[2] = 0;
    return 1;
}

s32 UnkStruct_020d5240::DrawObject() {
    return 1;
}

void UnkStruct_020d5240::NotifyEndRequested() {}

s32 UnkStruct_020d5240::Release() {
    if (mInList != 0) {
        mBounds.RemoveFromList();
    }
    return 1;
}

inline UnkStruct_020d5240::~UnkStruct_020d5240() {}
