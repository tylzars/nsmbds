#include "ov118/code_0218c7c0_ov118.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a3e04.h"
#include "main/code_0200aed8.h"
#include "main/code_0200ce10.h"
#include "main/code_02005230.h"
#include "main/code_0201e64c.h"
#include "main/code_0201da28.h"
#include "main/code_02021d78.h"
#include "main/code_02003bf8.h"
#include "autoload_2/code_0204c568.h"
#include "ov118/unk_types.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_0208af3c.h"
#include "ov054/code_0216f70c_ov054.h"
#include "main/code_020204d0.h"
#include "code_02044cc8.h"

static inline FlagEntranceFn func_ov118_0218c7c0_inline2() {
    return &FlagEntrance::EnableOnSecondStep;
}

static inline FlagEntranceFn func_ov118_0218c7c0_inline1() {
    return &FlagEntrance::AdvanceFirstStepOnly;
}

static inline FlagEntranceFn func_ov118_0218c7c0_inline6() {
    return &FlagEntrance::AdvanceFirstStepOnly;
}

static inline FlagEntranceFn func_ov118_0218c7c0_inline5() {
    return &FlagEntrance::AdvanceFirstStepOnly;
}

static inline FlagEntranceFn func_ov118_0218c7c0_inline4() {
    return &FlagEntrance::AdvanceFirstStepOnly;
}

static inline FlagEntranceFn func_ov118_0218c7c0_inline3() {
    return &FlagEntrance::DisableOnSecondStep;
}

static inline BOOL func_ov118_0218cdb4_inline(SlotPlayer *slotPlayer) {
    return slotPlayer->mPower == SLOT_PLAYER_STATE_POWER_GIANT;
}

inline Vector::Vector() {}

Process *CreateFlagEntrance(void) {
    return new FlagEntrance;
}

void ResolveFlagEntranceContact(Collider *collider, Collider *otherCollider) {
    FlagEntrance *owner = (FlagEntrance *) collider->mOwner;
    if (owner->mEnabled == 0) {
        return;
    }
    if (otherCollider->mOwner->mGroup != 1) {
        return;
    }
    if (GetSlotCount() == 1) {
        SlotPlayer *slotPlayer = GetCurrentSlotObject();
        if (func_ov118_0218cdb4_inline(slotPlayer)) {
            return;
        }
        if (slotPlayer->IsUpKeyDownInGroundMove() == 0) {
            return;
        }
        slotPlayer->TryEnterInertAction(1);
        owner->StartEntranceFromContact();
        return;
    }
    SlotPlayer *firstPlayer = GetObjectBySlot(0);
    SlotPlayer *secondPlayer = GetObjectBySlot(1);
    if (!func_ov118_0218cdb4_inline(firstPlayer)) {
        if (firstPlayer->IsUpKeyDownInGroundMove() != 0) {
            firstPlayer->TryEnterInertAction(1);
            owner->StartEntranceFromContact();
        }
    }
    if (func_ov118_0218cdb4_inline(secondPlayer)) {
        return;
    }
    if (secondPlayer->IsUpKeyDownInGroundMove() == 0) {
        return;
    }
    secondPlayer->TryEnterInertAction(1);
    owner->StartEntranceFromContact();
}

BOOL FlagEntrance::SetCurrentFunc(FlagEntranceFn newFunc, s32 argument) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(argument);
        }
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)(argument);
    }
    return TRUE;
}

void FlagEntrance::AdvanceCurrentFuncOrDefault(s32 argument) {
    if (mCurrentFunc == 0) {
        SetCurrentFunc(func_ov118_0218c7c0_inline6(), 0);
    }
    (this->*mCurrentFunc)(argument);
}

BOOL FlagEntrance::AdvanceFirstStepOnly(s32 a) {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
    }
    return TRUE;
}

BOOL FlagEntrance::EnableOnSecondStep(s32 a) {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
    } else if (step != -1) {
        Vector burstPosition;
        burstPosition.x = mPos.x;
        burstPosition.y = mPos.y + 0x18000;
        burstPosition.z = mPos.z;
        CreateEmitters118To120At(burstPosition);
        SetCurrentFunc(func_ov118_0218c7c0_inline5(), 0);
        mEnabled = 1;
    }
    return TRUE;
}

BOOL FlagEntrance::DisableOnSecondStep(s32 a) {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
    } else if (step != -1) {
        Vector burstPosition;
        burstPosition.x = mPos.x;
        burstPosition.y = mPos.y + 0x18000;
        burstPosition.z = mPos.z;
        CreateEmitters118To120At(burstPosition);
        SetCurrentFunc(func_ov118_0218c7c0_inline4(), 0);
        mEnabled = 0;
    }
    return TRUE;
}

void FlagEntrance::StartEntranceFromContact() {
    u32 creationValue = mCreationParam;
    SlotPlayer *slotPlayer = GetContactSlotPlayer(&mCollider);
    SetFlatItemIndexAndEntryId(creationValue & 0xff, (creationValue >> 8) & 0xff);
    SetSlotEntryById(gEntryId, slotPlayer->mOwnerSlot);
    slotPlayer->StartApproachTargetPosAndColor(&mPos);
}

s32 FlagEntrance::TryInitOnCreate() {
    if (TryCreateFittedHeap(0x40, gProcessHeap) == 0) {
        return FALSE;
    }
    mCollider.SetupCollider(this, &gFlagEntranceColliderParams, 0);
    mCollider.AddToColliderList();
    if ((gCreationFlagMask.mUnk_00 & gFlags) != 0) {
        mBitSet = 1;
        mPrevBitSet = 1;
        mEnabled = 1;
    } else {
        mBitSet = 0;
        mPrevBitSet = 0;
        mEnabled = 0;
    }
    SetCurrentFunc(func_ov118_0218c7c0_inline1(), 0);
    return TRUE;
}

BOOL FlagEntrance::AdvanceNormalState() {
    UpdateMaskBit();
    AdvanceCurrentFuncOrDefault(0);
    RequestEndIfOutOfBounds(0);
    return TRUE;
}

BOOL FlagEntrance::UpdateMaskBit() {
    if ((mFlagMask & gFlags) != 0) {
        mBitSet = 1;
    } else {
        mBitSet = 0;
    }
    s8 currentBitSet = mBitSet;
    if (currentBitSet != mPrevBitSet) {
        if (currentBitSet == 1 && mEnabled == 0) {
            SetCurrentFunc(func_ov118_0218c7c0_inline2(), 0);
        } else if (currentBitSet == 0 && mEnabled == 1) {
            SetCurrentFunc(func_ov118_0218c7c0_inline3(), 0);
        }
    }
    mPrevBitSet = currentBitSet;
    return TRUE;
}

s32 FlagEntrance::DrawObject() {
    if (mEnabled == 1) {
        PlaneVector scale;
        scale.mX = 0x1000;
        scale.mY = 0x1000;
        AddMainOamEntriesScrolled(data_ov054_0216f710, mPos.x, mPos.y, 0x10, 0, 5, &scale, 0, NULL, 0);
    }
    return TRUE;
}

BOOL FlagEntrance::LoadFlagEntranceFiles() {
    LoadFileTableToObjVramOnce(0x19);
    return TRUE;
}

void FlagEntrance::NotifyEndRequested() {}

s32 FlagEntrance::Release() {
    return TRUE;
}

const ColliderParams gFlagEntranceColliderParams = {0, 0x14000, 0xa000, 0x14000, 4,
                                                    0, 3,       0xfffe, 0,       ResolveFlagEntranceContact};
ProcessKindRecord gFlagEntranceRecord = {{CreateFlagEntrance, 0x107, 0x106}, FlagEntrance::LoadFlagEntranceFiles};
