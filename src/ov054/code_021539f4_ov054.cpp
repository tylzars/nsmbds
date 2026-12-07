#include "ov054/code_02152840_ov054.h"
#include "main/code_020119e8.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_02108bec.h"
#include "ov054/code_0216ee54_ov054.h"
#include "autoload_3/data_02085880.h"
#include "autoload_3/data_02088b4c.h"
#include "autoload_3/data_0208af3c.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_3/data_02085c24.h"
#include "autoload_3/data_0208596c.h"
#include "main/code_02025a44.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_0200ce10.h"
#include "main/code_020204d0.h"
#include "main/code_02022a50.h"
#include "ov010/code_020e4ef8.h"

Unk0216cef8Fn gSeriesCoinUntilFlagSetFuncEntry = &SeriesCoin::AdvanceUntilFlagSet;
Unk0216cef8Fn gSeriesCoinDefaultFuncEntry = &SeriesCoin::AdvanceCollectUntilFlagClear;
Unk0216cef8Fn gSeriesCoinJumpAndPulseFuncEntry = &SeriesCoin::AdvanceJumpAndPulse;

BoundsRecord gSeriesCoinBoundsRecord = {-0x8000, 0x10000, 0x8000, 0, NULL, NULL, NULL};
ProcessKindRecord gSeriesCoinRecord = {{CreateSeriesCoin, 0x50, 0x5f}, 0};

extern "C" const u16 gSeriesCoinImageSequence[4] = {0, 1, 0xe, 1};
extern "C" const u32 gSeriesCoinContentKinds[3] = {0x1088, 0x1089, 0x1087};

inline Vector::Vector() {}

inline SeriesCoin::~SeriesCoin() {}

Process *CreateSeriesCoin(void) {
    return new SeriesCoin;
}

BOOL SeriesCoin::SetCurrentFunc(Unk0216cef8Fn *b) {
    if (mCurrentFuncEntry != b) {
        if (mCurrentFuncEntry != 0) {
            mCurrentFuncStep = -1;
            (this->*(*mCurrentFuncEntry))();
        }
        mCurrentFuncEntry = b;
        mCurrentFuncStep = 0;
        (this->*(*mCurrentFuncEntry))();
    }
    return TRUE;
}

void SeriesCoin::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&gSeriesCoinDefaultFuncEntry);
    }
    (this->*(*mCurrentFuncEntry))();
}

BOOL SeriesCoin::TryCollectOnContact() {
    if ((mBounds.mContactFlags & 0x400000) != 0) {
        TryAddCoin(GetCurrentSlotObject()->mOwnerSlot);
        data_ov000_020ca2d4[mSeriesIndex] = data_ov000_020ca2d4[mSeriesIndex] + 1;
        Vector v1(mPos.x, mPos.y + 0x8000, 0x200000);
        CreateEmitterAt(0xea, &v1);
        mSeriesCount = data_ov000_020ca2d4[mSeriesIndex];
        if (mSeriesCount >= 8) {
            mSeriesCount = 8;
        }
        StartSoundIdWithVolume(0x129, &mPos, (u8) mSeriesCount);
        if (data_ov000_020ca2d4[mSeriesIndex] >= 8) {
            data_ov000_020ca2d4[mSeriesIndex] = 0;
        }
        SetCurrentFunc(&gSeriesCoinJumpAndPulseFuncEntry);
        return TRUE;
    }
    mBounds.AddToList();
    return FALSE;
}

void SeriesCoin::CreateContentByPower() {
    Vector position(0, 0, 0);
    SlotPlayer *firstPlayer = GetObjectBySlot(0);
    Vector *v6 = &firstPlayer->mPos;
    Vector v3 = *v6;
    position.x = v3.x & data_02085aa4;
    position.y = -0x2000 - gViewTop[0];
    s32 powerClass;
    s8 power = firstPlayer->mPower;
    if (power == 0 || power == 4) {
        powerClass = 0;
    } else if (power == 1) {
        powerClass = 1;
    } else {
        powerClass = 2;
    }
    if (powerClass == 2) {
        StartSoundId(0x17e, &mPos);
    }
    CreateWithStartValues(0x1f, gSeriesCoinContentKinds[powerClass], &position, 0, 0, 0);
}

BOOL SeriesCoin::AdvanceUntilFlagSet() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        if ((mFlagMask & gFlags) != 0) {
            mIsEnabled = 1;
            SetCurrentFunc(&gSeriesCoinDefaultFuncEntry);
        }
    }
    return TRUE;
}

BOOL SeriesCoin::AdvanceCollectUntilFlagClear() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        if (TryCollectOnContact() == 0) {
            if ((mFlagMask & gFlags) == 0) {
                data_ov000_020ca2d4[mSeriesIndex] = 0;
                mIsEnabled = 0;
                SetCurrentFunc(&gSeriesCoinUntilFlagSetFuncEntry);
            }
        }
    }
    return TRUE;
}

BOOL SeriesCoin::AdvanceJumpAndPulse() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mStep = 0;
        mTimer = 0;
        mIsShrinking = 0;
        mPulseCount = 0;
        mTargetVelocity.y = -0x4000;
        mVerticalAcceleration = -0x300;
        mVelocity.y = 0x3000;
        mDrawScale.mX = 0x1000;
        mDrawScale.mY = 0x1000;
        mSequenceTimer = 5;
        mSequenceIndex = 0;
        mImageIndex = 0;
        mEndBoundsSize.mX = 0x10;
        mEndBoundsSize.mY = 0x10;
        mBoundsOffset.mX = 0;
        mBoundsOffset.mY = 0x10;
        mViewBoundsSize.mX = 0x20;
        mViewBoundsSize.mY = 0x20;
    } else if (mCurrentFuncStep != -1) {
        if (mStep == 0) {
            AdvanceVelocityY();
            AdvancePositionByAngle();
            if (mVelocity.y <= -0x1800) {
                mTimer = 8;
                mStep = 1;
            }
        } else if (mStep == 1) {
            if (mTimer != 0) {
                mTimer = mTimer - 1;
            }
            if (mTimer == 0) {
                if (mSeriesCount == 8) {
                    mStep = 2;
                } else {
                    this->RequestEnd();
                }
            }
        }
        if (mSeriesCount == 8) {
            if (mIsShrinking == 0) {
                mDrawScale.mX += 0x8f;
                if (mDrawScale.mX >= 0x1664) {
                    mDrawScale.mX = 0x1664;
                    mIsShrinking = 1;
                    if (mPulseCount == 1) {
                        CreateContentByPower();
                    }
                }
            } else {
                mDrawScale.mX -= 0x8f;
                if (mDrawScale.mX <= 0x1000) {
                    mDrawScale.mX = 0x1000;
                    mIsShrinking = 0;
                    mPulseCount = mPulseCount + 1;
                    if (mPulseCount >= 4) {
                        this->RequestEnd();
                    }
                }
            }
            mDrawScale.mY = mDrawScale.mX;
            if (mSequenceTimer != 0) {
                mSequenceTimer = mSequenceTimer - 1;
            }
            if (mSequenceTimer == 0) {
                mSequenceTimer = 5;
                mSequenceIndex = mSequenceIndex + 1;
                if (mSequenceIndex >= 4) {
                    mSequenceIndex = 0;
                }
                mImageIndex = gSeriesCoinImageSequence[mSequenceIndex];
            }
        }
    }
    return TRUE;
}

s32 SeriesCoin::TryInitOnCreate() {
    mParameter = mUnk_08;
    mSeriesIndex = mParameter & 0xf;
    mSeriesCount = 0;
    mBounds.InitFromRecord(this, &gSeriesCoinBoundsRecord, 0x20002, 0, 0);
    mBounds.AddToList();
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mAlpha = 0xff;
    mUnk_49c = 0;
    mRotationOffset.mX = 0;
    mRotationOffset.mY = 0;
    mDrawOffset.mX = 0;
    mDrawOffset.mY = 0;
    mEndBoundsSize.mX = 0x10;
    mEndBoundsSize.mY = 0x10;
    mBoundsOffset.mX = 0;
    mBoundsOffset.mY = 8;
    mViewBoundsSize.mX = 0x10;
    mViewBoundsSize.mY = 0x10;
    if ((data_ov000_020ca2cc.mUnk_00 & gFlags) == 0) {
        mIsEnabled = 0;
        SetCurrentFunc(&gSeriesCoinUntilFlagSetFuncEntry);
    } else {
        mIsEnabled = 1;
        SetCurrentFunc(&gSeriesCoinDefaultFuncEntry);
    }
    return TRUE;
}

s32 SeriesCoin::Release() {
    mBounds.RemoveFromList();
    return TRUE;
}

BOOL SeriesCoin::AdvanceNormalState() {
    mBounds.RemoveFromList();
    AdvanceCurrentFuncOrDefault();
    RequestEndIfOutOfBounds(0);
    if (mIsEnabled != 0) {
        mBounds.RefreshBounds();
    }
    return TRUE;
}

s32 SeriesCoin::DrawObject() {
    u16 v1 = mSeriesCount;
    if (v1 != 0) {
        AddMainOamEntriesScrolled(data_ov011_0212ee74[v1 - 1], mPos.x, mPos.y + 0x8000, 0, mImageIndex, 3, &mDrawScale,
                                  0, 0, 0);
    } else {
        if (mIsEnabled == 0) {
            return TRUE;
        }
        u8 v2 = gCycleFrameIndex;
        u8 v3 = func_ov000_02098798(0);
        AddMainOamEntriesScrolled(data_ov011_0212f180[v2 + 15], mPos.x, mPos.y + 0x8000, v3, 1, 3, 0, 0, 0, 0);
    }
    return TRUE;
}
