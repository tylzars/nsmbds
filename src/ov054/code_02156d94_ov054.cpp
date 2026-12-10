#include "ov054/code_02156d94_ov054.h"
#include "main/code_020119e8.h"
#include "ov054/unk_types.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_02088b4c.h"
#include "autoload_3/data_0208af3c.h"
#include "autoload_2/code_0204c568.h"
#include "ov054/code_021565ac_ov054.h"

ProcessKindRecord gCoinCreatorRecord = {{CreateCoinCreator, 0x5c, 0x77}, 0};

inline Vector::Vector() {}

CoinCreatorFn gCoinCreatorFuncEntry = &CoinCreator::AdvanceCreateCoins;

inline CoinCreator::~CoinCreator() {}

Process *CreateCoinCreator(void) {
    return new CoinCreator;
}

BOOL CoinCreator::SetCurrentFunc(CoinCreatorFn *a) {
    if (mCurrentFuncEntry != a) {
        if (mCurrentFuncEntry != 0) {
            mCurrentFuncStep = -1;
            (this->*(*mCurrentFuncEntry))();
        }
        mCurrentFuncEntry = a;
        mCurrentFuncStep = 0;
        (this->*(*mCurrentFuncEntry))();
    }
    return 1;
}

void CoinCreator::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&gCoinCreatorFuncEntry);
    }
    (this->*(*mCurrentFuncEntry))();
}

BOOL CoinCreator::AdvanceCreateCoins() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 != -1) {
        if (mUsesGlobalCount != 0) {
            if ((s32) data_02088b94[0] > 0) {
                mIsActive = 1;
            }
            if (mIsActive != 0) {
                Vector v2(mPos.x, mPos.y, 0);
                CreateWithStartValues(PROCESS_KIND_COIN, 0xb, &v2, NULL, NULL, NULL);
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
                Vector v3(mPos.x, mPos.y, 0);
                CreateWithStartValues(PROCESS_KIND_COIN, (mObjectParam << 4) | 4, &v3, NULL, NULL, NULL);
                if (mCountRemaining != 0) {
                    mCountRemaining = mCountRemaining - 1;
                }
                if (mCountRemaining == 0) {
                    RequestEndAndAdjustEntry(1);
                }
            }
        }
    }
    return 1;
}

s32 CoinCreator::TryInitOnCreate() {
    u32 v1 = mCreationParam;
    mUsesGlobalCount = (v1 >> 28) & 0xf;
    if (mUsesGlobalCount == 0 && gCreationFlagHandles.mUnk_00 != 0) {
        if ((gCreationFlagMask.mUnk_00 & gFlags) != 0) {
            return 0;
        }
    }
    mCountRemaining = v1 & 0xff;
    if (mCountRemaining == 0) {
        mCountRemaining = 1;
    }
    mReloadCount = mCountRemaining;
    mObjectParam = (v1 >> 8) & 0xf;
    mIsActive = 0;
    mPendingReactions = 1;
    mVisible = 0;
    SetCurrentFunc(&gCoinCreatorFuncEntry);
    return 1;
}

BOOL CoinCreator::AdvanceNormalState() {
    AdvanceCurrentFuncOrDefault();
    RequestEndIfOutOfBounds(0);
    return 1;
}
