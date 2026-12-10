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

extern "C" const TileBoundsRecord gTimedBumpBounds = {0x10080000, 0, 0x11000};

inline Vector::Vector() {}

ProcessKindRecord gTimedBumpRecord = {{CreateTimedBump, 0xf1, 0x115}, 0};

Process *CreateTimedBump(void) {
    return new TimedBump();
}

BOOL TimedBump::SetCurrentFunc(Unk020d5240Fn newFunc, u8 slot) {
    if (mCurrentFuncs[slot] != newFunc) {
        if (mCurrentFuncs[slot] != 0) {
            mCurrentFuncSteps[slot] = -1;
            (this->*mCurrentFuncs[slot])(slot);
        }
        mCurrentFuncs[slot] = newFunc;
        mCurrentFuncSteps[slot] = 0;
        (this->*mCurrentFuncs[slot])(slot);
    }
    return TRUE;
}

void TimedBump::AdvanceCurrentFuncOrDefault(u8 slot) {
    if (mCurrentFuncs[slot] == 0) {
        SetCurrentFunc(&TimedBump::AdvanceBumpUntilTimerEnds, slot);
    }
    (this->*mCurrentFuncs[slot])(slot);
}

s32 TimedBump::ReactToHazard() {}

void TimedBump::JumpOrKnockBackContactSlots() {
    if (mBumpKind == 2) {
        JumpContactSlots();
    } else {
        KnockBackContactSlots();
    }
}

BOOL TimedBump::AdvanceBumpUntilTimerEnds(u8 slot) {
    s8 *stepPointer = &mCurrentFuncSteps[slot];
    if (*stepPointer == 0) {
        mEndTimer = 4;
        *stepPointer = *stepPointer + 1;
        mBumpActive = 1;
    } else if (*stepPointer != -1) {
        mMainTileContact.RefreshContactFlags(0);
        if (mEndTimer != 0) {
            mEndTimer--;
            JumpOrKnockBackContactSlots();
        } else {
            this->RequestEnd();
        }
    }
    return TRUE;
}

s32 TimedBump::TryInitOnCreate() {
    u32 variant;
    u32 initWord = mCreationParam;
    variant = (initWord >> 4) & 3;
    mVariant = variant;
    mBumpKind = (initWord >> 24) & 3;
    mPos.x += 0x8000;
    mPos.y -= 0x10000;
    mMainTileContact.SetBoundsFromObject(this, NULL, &gTimedBumpBounds, NULL, NULL);
    u8 slotIndex = (initWord >> 16) & 3;
    s8 ownerSlot = slotIndex;
    mOwnerSlot = ownerSlot;
    mMainTileContact.mOwnerSlot = ownerSlot;
    BOOL isSlotPowerGiant = FALSE;
    if (slotIndex != 3) {
        BOOL isGiant = GetObjectBySlot(slotIndex)->mPower == SLOT_PLAYER_STATE_POWER_GIANT;
        if (isGiant) {
            isSlotPowerGiant = TRUE;
        }
    }
    u16 giantAndRandomBits = 0;
    if (isSlotPowerGiant) {
        giantAndRandomBits = 2;
    }
    if (AdvanceRandomAndSetCallerWrapper() & 0x80000000) {
        giantAndRandomBits = giantAndRandomBits + 1;
    }
    mUnk_4e0 = giantAndRandomBits;
    mCurrentFuncSlot = 4;
    mInList = 0;
    mChainCount = 1;
    if (((initWord >> 12) & 0xf) == 0) {
        mScale.x = 0x1000;
        mScale.y = 0x1000;
        mScale.z = 0x1000;
        if (mVariant != 3) {
            mBoundsScale.x = mScale.x;
            mBoundsScale.y = mScale.y;
            mBoundsScale.z = mScale.z;
            mBoundsRecord.mTopContactFunc = RecordContactSlotAndStrikeObject;
            mBoundsRecord.mUndersideContactFunc = (BoundsContactFn) RecordStrikerSlotAndStartBump;
            mBoundsRecord.mSideContactFunc = NULL;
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
    SetCurrentFunc(&TimedBump::AdvanceBumpUntilTimerEnds, (u8) mCurrentFuncSlot);
    AddTransientToPool(0x16, &mPos, 0, 0, ownerSlot, variant | ((u8) ((initWord >> 20) & 0xf) << 8));
    return 1;
}

s32 TimedBump::AdvanceOnExecute() {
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

s32 TimedBump::DrawObject() {
    return 1;
}

void TimedBump::NotifyEndRequested() {}

s32 TimedBump::Release() {
    if (mInList != 0) {
        mBounds.RemoveFromList();
    }
    return 1;
}

inline TimedBump::~TimedBump() {}
