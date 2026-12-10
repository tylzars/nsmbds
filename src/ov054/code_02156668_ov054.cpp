#include "ov054/code_02156668_ov054.h"
#include "main/code_020119e8.h"
#include "ov054/unk_types.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_0208af3c.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02022a50.h"
#include "ov000/code_020a6d3c.h"
#include "ov000/code_020b2408.h"
#include "ov054/code_021565ac_ov054.h"

ProcessKindRecord gFlagTileRectRecord = {{CreateFlagTileRect, 0xce, 0x78}, 0};

extern "C" const u16 gFlagTileRectTileValues[6] = {0x84, 2, 0x10, 0x81, 0x14, 0};

inline Vector::Vector() {}

Unk0216d3c8Fn gFlagTileRectTrackFlagFuncEntry = &FlagTileRect::AdvanceTrackFlag;

inline FlagTileRect::~FlagTileRect() {}

Process *CreateFlagTileRect(void) {
    return new FlagTileRect;
}

BOOL FlagTileRect::SetCurrentFunc(Unk0216d3c8Fn *a) {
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

void FlagTileRect::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&gFlagTileRectTrackFlagFuncEntry);
    }
    (this->*(*mCurrentFuncEntry))();
}

void FlagTileRect::RefreshTiles(s32 a, s32 b) {
    Vector emitterPosition;
    u16 v6;
    u16 i;
    u16 v3;
    u16 v2;
    u16 v7;
    u16 v4;
    u16 v5;
    v7 = (mPos.x >> 12) & 0xfff0;
    v3 = (-(mPos.y >> 12)) & 0xfff0;
    v2 = v7;
    v4 = 1;
    v5 = v4;
    if (mPattern == 2) {
        v4 = 0;
        v5 = v4;
    }
    if (a != 0) {
        v6 = gFlagTileRectTileValues[mTileIndex];
    } else {
        v6 = 0;
    }
    for (i = 0; i < mRowCount; i++) {
        u16 j;
        for (j = 0; j < mColumnCount; j++) {
            if (v4 != 0) {
                gTileMapView->WriteTileValueFromTable(v7, v3, v6, 0);
                if (b == 0) {
                    if (a == 0) {
                        if (mTileIndex != 2) {
                            u16 v10 = 0;
                            if (mTileIndex == 4) {
                                v10 = 2;
                            }
                            if (mTileIndex == 3) {
                                v10 = 1;
                            }
                            AddBreakTransientAndScore(v7 << 12, (-v3) << 12, 2, 1, 0, 3, v10);
                        }
                    } else {
                        emitterPosition.y = (-(v3 + 8)) << 12;
                        emitterPosition.x = (v7 + 8) << 12;
                        emitterPosition.z = mPos.z;
                        if (mTileIndex != 2) {
                            IsInFlaggedTileOrBelowLimit(emitterPosition.x, emitterPosition.y, 0, -1);
                            CreateEmitterAt(0x76, &emitterPosition);
                            CreateEmitterAt(0x77, &emitterPosition);
                            CreateEmitterAt(0x78, &emitterPosition);
                        }
                        StartSoundId(SE_EMY_KAME_KERU, &emitterPosition);
                    }
                }
            }
            if (mPattern != 0) {
                v4 = v4 ^ 1;
            }
            v7 = v7 + 0x10;
        }
        if (mPattern != 0) {
            v4 = v5 ^ 1;
            v5 = v4;
        }
        v3 = v3 + 0x10;
        v7 = v2;
    }
}

BOOL FlagTileRect::AdvanceTrackFlag() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 != -1) {
        u64 v2 = mFlagMask & gFlags;
        if (mIsInverted == 0) {
            if (v2 != mPrevFlagBits) {
                if (v2 != 0) {
                    RefreshTiles(0, 0);
                    mIsFilled = 1;
                } else {
                    RefreshTiles(1, 0);
                    mIsFilled = 0;
                }
                mPrevFlagBits = v2;
                if (mEndsAfterChange != 0) {
                    this->RequestEnd();
                }
            }
        } else {
            if (v2 != mPrevFlagBits) {
                if (v2 != 0) {
                    RefreshTiles(1, 0);
                    mIsFilled = 1;
                } else {
                    RefreshTiles(0, 0);
                    mIsFilled = 0;
                }
                mPrevFlagBits = v2;
                if (mEndsAfterChange != 0) {
                    this->RequestEnd();
                }
            }
        }
    }
    return 1;
}

s32 FlagTileRect::TryInitOnCreate() {
    u32 v1 = mUnk_08;
    mRowCount = v1 & 0xf;
    mColumnCount = (v1 >> 4) & 0xf;
    mTileIndex = (v1 >> 12) & 0xf;
    mPattern = (v1 >> 16) & 0xf;
    mEndsAfterChange = (v1 >> 28) & 0xf;
    mIsFilled = 0;
    mPendingReactions = 1;
    if (mColumnCount == 0) {
        mColumnCount = mColumnCount + 1;
    }
    if (mRowCount == 0) {
        mRowCount = mRowCount + 1;
    }
    mIsInverted = (v1 >> 8) & 0xf;
    mPrevFlagBits = data_ov000_020ca2cc.mUnk_00 & gFlags;
    if (mPrevFlagBits != 0) {
        if (mIsInverted == 0) {
            RefreshTiles(0, 1);
        } else {
            RefreshTiles(1, 1);
            mIsFilled = 1;
        }
        if (mEndsAfterChange != 0) {
            return 0;
        }
    }
    SetCurrentFunc(&gFlagTileRectTrackFlagFuncEntry);
    return 1;
}

BOOL FlagTileRect::AdvanceNormalState() {
    AdvanceCurrentFuncOrDefault();
    if (mIsFilled == 0) {
        RequestEndIfOutOfBounds(0);
    }
    return 1;
}
