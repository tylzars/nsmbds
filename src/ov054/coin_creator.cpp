#include "ov054/coin_creator.h"
#include "main/code_020119e8.h"
#include "ov054/unk_types.h"
#include "ov000/reactive_object.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_02088b4c.h"
#include "autoload_3/data_0208af3c.h"
#include "autoload_2/process_create_delete.h"
#include "ov054/code_021565ac_ov054.h"

ProcessKindRecord gCoinCreatorRecord = {{CreateCoinCreator, 0x5c, 0x77}, 0};

inline Vector::Vector() {}

CoinCreatorFn gCoinCreatorFuncEntry = &CoinCreator::AdvanceCreateCoins;

inline CoinCreator::~CoinCreator() {}

Process *CreateCoinCreator(void) {
    return new CoinCreator;
}

BOOL CoinCreator::SetCurrentFunc(CoinCreatorFn *newFuncEntry) {
    if (mCurrentFuncEntry != newFuncEntry) {
        if (mCurrentFuncEntry != NULL) {
            mCurrentFuncStep = -1;
            (this->*(*mCurrentFuncEntry))();
        }
        mCurrentFuncEntry = newFuncEntry;
        mCurrentFuncStep = 0;
        (this->*(*mCurrentFuncEntry))();
    }
    return TRUE;
}

void CoinCreator::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == NULL) {
        SetCurrentFunc(&gCoinCreatorFuncEntry);
    }
    (this->*(*mCurrentFuncEntry))();
}

BOOL CoinCreator::AdvanceCreateCoins() {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
    } else if (step != -1) {
        if (mUsesGlobalCount != 0) {
            if ((s32) data_02088b94[0] > 0) {
                mIsActive = 1;
            }
            if (mIsActive != 0) {
                Vector globalCountCoinPos(mPos.x, mPos.y, 0);
                CreateWithStartValues(PROCESS_KIND_COIN, 0xb, &globalCountCoinPos, NULL, NULL, NULL);
                if (mCountRemaining != 0) {
                    mCountRemaining = mCountRemaining - 1;
                }
                if (mCountRemaining == 0) {
                    mIsActive = 0;
                    mCountRemaining = mReloadCount;
                }
            }
        } else {
            if (*(u16 *) &mFirstFlagHandle != 0) {
                if ((mFlagMask & gFlags) != 0) {
                    mIsActive = 1;
                }
            }
            if (mIsActive != 0) {
                Vector flagCoinPos(mPos.x, mPos.y, 0);
                CreateWithStartValues(PROCESS_KIND_COIN, (mObjectParam << 4) | 4, &flagCoinPos, NULL, NULL, NULL);
                if (mCountRemaining != 0) {
                    mCountRemaining = mCountRemaining - 1;
                }
                if (mCountRemaining == 0) {
                    RequestEndAndAdjustEntry(1);
                }
            }
        }
    }
    return TRUE;
}

s32 CoinCreator::TryInitOnCreate() {
    u32 packedParams = mCreationParam;
    mUsesGlobalCount = (packedParams >> 28) & 0xf;
    if (mUsesGlobalCount == 0 && gCreationFlagHandles.mUnk_00 != 0) {
        if ((gCreationFlagMask.mUnk_00 & gFlags) != 0) {
            return 0;
        }
    }
    mCountRemaining = packedParams & 0xff;
    if (mCountRemaining == 0) {
        mCountRemaining = 1;
    }
    mReloadCount = mCountRemaining;
    mObjectParam = (packedParams >> 8) & 0xf;
    mIsActive = 0;
    mPendingReactions = 1;
    mVisible = 0;
    SetCurrentFunc(&gCoinCreatorFuncEntry);
    return 1;
}

BOOL CoinCreator::AdvanceNormalState() {
    AdvanceCurrentFuncOrDefault();
    RequestEndIfOutOfBounds(0);
    return TRUE;
}
