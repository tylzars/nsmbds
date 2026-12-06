#include "ov013/code_0213a0e8.h"
#include "main/code_020119e8.h"
#include "ov000/code_020986e0.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "ov054/code_0216f70c_ov054.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_020076ac.h"
#include "main/code_0200ce10.h"
#include "main/code_020204d0.h"
#include "ov000/code_020a1a1c.h"
#include "ov000/code_020ac7bc.h"
#include "ov000/code_020adc74.h"
#include "ov000/code_020b2408.h"
#include "ov013/code_02137bec.h"
#include "ov013/code_02139138.h"
#include "ov040/code_02143b94_ov040.h"

Unk0204c9a4W data_ov013_0213bd2c = {{func_ov013_0213b30c, 0x109, 0x9b}, 0};

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline BOOL func_ov013_0213b2dc_inline(u8 a) {
    return a == 1;
}

static inline BOOL func_ov013_0213a1f4_inline(BOOL (UnkStruct_0213b30c::**a)(s32),
                                              BOOL (UnkStruct_0213b30c::**b)(s32)) {
    return *a == *b;
}

UnkStruct_0201325c *func_ov013_0213b30c() {
    return new UnkStruct_0213b30c();
}

void FlagContacted(UnkStruct_0213b30c *owner, Unk020abcfcC *other) {
    if (func_ov013_0213b2dc_inline(other->mUnk_11c)) {
        if (owner->mUnk_4a6 == 0) {
            owner->mIsContacted = 1;
        }
    }
}

void func_ov013_0213b2d8(void *callbackArg) {}

void func_ov013_0213b2d4(void *callbackArg) {}

BOOL UnkStruct_0213b30c::SetCurrentFunc(BOOL (UnkStruct_0213b30c::*newFunc)(s32), s32 handlerArg) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*(mCurrentFunc))(handlerArg);
        }
        mCurrentFunc = newFunc;
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = 0;
            (this->*(mCurrentFunc))(handlerArg);
        }
    }
    return TRUE;
}

BOOL UnkStruct_0213b30c::AdvanceReadKindUntilContact(s32 handlerArg) {
    s16 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
    } else if (step != -1) {
        if (mKind == 0x3ffff) {
            UnkStruct_0201325c *foundObject = FindNextObjectOfKind(0x72, 0);
            if (foundObject != 0) {
                mFoundParam = func_0204d6a8(foundObject->mUnk_04)->mUnk_08;
                mKind = mFoundParam & 0xf;
                mUnk_484 = (mFoundParam >> 20) & 0xff;
            }
        }
        if (mIsContacted != 0) {
            mBounds.func_ov000_020ab350();
            SetCurrentFunc(&UnkStruct_0213b30c::AdvanceContactThenEnterClear, 0);
            if (mKind == 0x3ffff) {
                mKind = 8;
            }
        }
    }
    return 1;
}

BOOL UnkStruct_0213b30c::AdvanceContactThenEnterClear(s32 handlerArg) {
    s16 step = mCurrentFuncStep;
    if (step == 0) {
        UnkStruct_021284e8 *player = GetObjectBySlot(0);
        player->mUnk_7b7 = 0;
        data_ov000_020ca298 = 0;
        data_ov000_020ca8c0 |= 1;
        StopSeqAndClearRequest(0x3c);
        mUnk_3e6 = 1;
        player->func_ov010_0211f2a4();
        mTimerEndCount = 1;
        mTimer = 2;
        mFlagIndex = mUnk_33c - 1;
        StartSoundId(8, &mUnk_5c);
        mBounds.func_ov000_020ab81c(this, -0x8000, 0x4000, 0x8000, 0, (void *) FlagContacted,
                                    (Unk020abcfcFn) func_ov013_0213b2d8, (Unk020abcfcFn) func_ov013_0213b2d4, 0, 0, 0);
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (step != -1) {
        if (mTimer != 0) {
            mTimer = mTimer - 1;
        }
        if (mTimer == 0) {
            mTimerEndCount = mTimerEndCount + 1;
            if (mTimerEndCount >= 2) {
                func_ov000_020995a4(mFlagIndex & 0xff, 0, 1, 0, 0);
                SetCurrentFunc(&UnkStruct_0213b30c::AdvanceClearTilesAndCameraByStep, 0);
                UnkStruct_02039208 ownOffsetPoint(mUnk_5c);
                ownOffsetPoint.x = ownOffsetPoint.x - 0x40000;
                ownOffsetPoint.y = ownOffsetPoint.y - 0x40000;
                {
                    UnkStruct_02039208 firstPointCopy = ownOffsetPoint;
                    func_0202004c(&firstPointCopy);
                }
                ownOffsetPoint.x = mUnk_5c.x;
                ownOffsetPoint.y = mUnk_5c.y;
                ownOffsetPoint.z = mUnk_5c.z;
                ownOffsetPoint.x = ownOffsetPoint.x + 0x4000;
                {
                    UnkStruct_02039208 secondPointCopy = ownOffsetPoint;
                    func_02020080(&secondPointCopy);
                }
            }
        }
    }
    return 1;
}

BOOL UnkStruct_0213b30c::ClearNextTileDown(u32 clearTotal) {
    data_ov000_020cad40->WriteTileValueFromTable((u16) (mClearPos.x >> 12), (u16) (-mClearPos.y >> 12), 0, 0);
    func_ov000_0209ee64(mClearPos.x, mClearPos.y, 2, 1, 0, 3, 7);
    UnkStruct_02039208 burstPos(mClearPos);
    burstPos.x = burstPos.x + 0x8000;
    burstPos.y = burstPos.y - 0x8000;
    func_02022220(burstPos);
    mClearPos.y = mClearPos.y - 0x10000;
    mTilesCleared = mTilesCleared + 1;
    if (mTilesCleared >= clearTotal) {
        return 1;
    }
    return 0;
}

void UnkStruct_0213b30c::ClearTileRowRight() {
    for (s32 i = 0; i < 4; i++) {
        data_ov000_020cad40->WriteTileValueFromTable((u16) (mClearPos.x >> 12), (u16) (-mClearPos.y >> 12), 0, 0);
        func_ov000_0209ee64(mClearPos.x, mClearPos.y, 2, 1, 0, 3, 4);
        UnkStruct_02039208 burstPos(mClearPos);
        burstPos.x = burstPos.x + 0x8000;
        burstPos.y = burstPos.y - 0x8000;
        func_02022220(burstPos);
        mClearPos.x = mClearPos.x + 0x10000;
    }
}

BOOL UnkStruct_0213b30c::AdvanceClearTilesAndCameraByStep(s32 handlerArg) {
    s16 step = mCurrentFuncStep;
    if (step == 0) {
        mTimerEndCount = 0;
        mTimer = 10;
        mLeftwardClearPos.x = mUnk_5c.x;
        mLeftwardClearPos.y = mUnk_5c.y;
        mLeftwardClearPos.z = mUnk_5c.z;
        mLeftwardClearPos.x = mLeftwardClearPos.x - 0x30000;
        if (mIsLeftwardRowAtOwnPos == 0) {
            mLeftwardClearPos.y = mLeftwardClearPos.y - 0x10000;
        }
        mStep = 0;
        UnkStruct_02039208 *ownPosPtr = &mUnk_5c;
        mClearPos.x = ownPosPtr->x;
        mClearPos.y = ownPosPtr->y;
        mClearPos.z = ownPosPtr->z;
        mUnk_494 = mClearPos.x + 0x20000;
        mClearPos.x = mClearPos.x + 0x10000;
        mClearPos.y = mClearPos.y + 0x40000;
        if (mKind == 8) {
            ((UnkStruct_02146884 *) FindNextObjectOfKind(0x73, 0))->mUnk_568 = 1;
        }
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (step != -1) {
        switch (mStep) {
            case 0:
                mTimer = mTimer - 1;
                if (mTimer == 0) {
                    func_02022220(mLeftwardClearPos);
                    data_ov000_020cad40->WriteTileValueFromTable((u16) (mLeftwardClearPos.x >> 12),
                                                                 (u16) (-mLeftwardClearPos.y >> 12), 0, 0);
                    func_ov000_0209ee64(mLeftwardClearPos.x, mLeftwardClearPos.y, 2, 1, 0, 3, 4);
                    mTimer = 5;
                    mLeftwardClearPos.x = mLeftwardClearPos.x - 0x10000;
                    mTimerEndCount = mTimerEndCount + 1;
                    if (mKind != 8) {
                        if (mTimerEndCount >= 14) {
                            mTimer = 120;
                            mStep = 1;
                        }
                    } else if (mTimerEndCount >= 20) {
                        mTimer = 120;
                        mStep = 1;
                    }
                } else if (mTimerEndCount == 0 && mTimer == 9) {
                    StartZoomChange(0x1000, 20, 0, 0);
                }
                break;
            case 1:
                if (GetDefeatProgress() == 2) {
                    if (mKind == 8) {
                        UnkStruct_02039208 *firstFocusPlayerPosPtr = &GetObjectBySlot(0)->mUnk_5c;
                        UnkStruct_02039208 firstFocusPos;
                        firstFocusPos.x = firstFocusPlayerPosPtr->x;
                        firstFocusPos.y = firstFocusPlayerPosPtr->y;
                        firstFocusPos.z = firstFocusPlayerPosPtr->z;
                        firstFocusPos.x = firstFocusPos.x + 0x140000;
                        firstFocusPos.y = firstFocusPos.y + 0x30000;
                        data_ov000_020cad14 = firstFocusPos.x;
                        data_ov000_020cacf8 = -firstFocusPos.y;
                        data_ov000_020cac80 = 2;
                        StartZoomChange(0xc00, 240, 0, 0);
                    } else {
                        StartZoomChange(0xc00, 30, 0, 0);
                    }
                    GetObjectBySlot(0)->mUnk_780 |= 0x800000;
                    mTimer = 80;
                    mStep = 2;
                }
                break;
            case 2: {
                if ((data_ov000_020ca8c0 & 0x80000) != 0) {
                    data_ov000_020ca8c0 = data_ov000_020ca8c0 | 0x20000;
                    if (mKind == 8) {
                        UnkStruct_02039208 zeroPos(0, 0, 0);
                        mTilesCleared = zeroPos.x;
                        mStep = 3;
                        mStepTimer = 60;
                    } else if (func_020129b0() != 0) {
                        mStep = 30;
                    } else {
                        mTilesCleared = 0;
                        mStep = 3;
                        mStepTimer = 10;
                    }
                }
                break;
            }
            case 3:
                mStepTimer = mStepTimer - 1;
                if (mStepTimer == 0) {
                    if (mKind != 8) {
                        mCameraGoalX = (data_ov000_020cae1c[0] + 0xc0000) & 0xfff000;
                        mStepTimer = 68;
                        mTilesCleared = 0;
                        mStep = 4;
                    } else {
                        data_ov000_020cacf4 = 0x70000;
                        UnkStruct_02039208 *secondFocusPlayerPosPtr = &GetObjectBySlot(0)->mUnk_5c;
                        UnkStruct_02039208 secondFocusPos;
                        secondFocusPos.x = secondFocusPlayerPosPtr->x;
                        secondFocusPos.y = secondFocusPlayerPosPtr->y;
                        secondFocusPos.z = secondFocusPlayerPosPtr->z;
                        secondFocusPos.y = secondFocusPos.y + 0x20000;
                        data_ov000_020cad14 = secondFocusPos.x;
                        data_ov000_020cacf8 = -secondFocusPos.y;
                        data_ov000_020cac80 = 2;
                        StartZoomChange(0x1000, 40, 0, 0);
                        data_ov000_020ca8d0 = data_ov000_020ca8d0 | 0x8000;
                        mStepTimer = 60;
                        mTilesCleared = 0;
                        mStep = 50;
                    }
                }
                break;
            case 4:
                mStepTimer = mStepTimer - 1;
                if (mStepTimer == 0) {
                    if (mTilesCleared == 0) {
                        data_ov000_020ca8c0 = data_ov000_020ca8c0 | 0x4000000;
                        data_ov000_020ca8d0 = data_ov000_020ca8d0 | 0x8000;
                    }
                    mStepTimer = 8;
                    u32 columnDone = 0;
                    switch (mKind) {
                        case 6:
                            columnDone = ClearNextTileDown(4);
                            break;
                        case 7:
                            columnDone = ClearNextTileDown(4);
                            break;
                        case 8: {
                            UnkStruct_02039208 *objectPosPtr =
                                &((UnkStruct_02146884 *) FindNextObjectOfKind(0x73, 0))->mUnk_5c;
                            mClearPos.x = objectPosPtr->x;
                            mClearPos.y = objectPosPtr->y;
                            mClearPos.z = objectPosPtr->z;
                            mClearPos.x = mClearPos.x - 0x10000;
                            ClearTileRowRight();
                            mStep = 50;
                            break;
                        }
                        default:
                            data_ov000_020ca8c0 = data_ov000_020ca8c0 | 0x10;
                            break;
                    }
                    if (columnDone != 0) {
                        mStep = 40;
                        mStepTimer = 31;
                    }
                }
                break;
            case 40:
                mStepTimer = mStepTimer - 1;
                if (mStepTimer == 0) {
                    StartZoomChange(0x1000, 20, 0, 0);
                    data_ov000_020cacf4 = mCameraGoalX;
                    data_ov000_020cac70 = 1;
                    mStepTimer = 30;
                    mStep = 5;
                }
                break;
            case 5:
                mStepTimer = mStepTimer - 1;
                if (mStepTimer == 0) {
                    data_ov000_020ca8c0 = data_ov000_020ca8c0 | 0x40000;
                    mStep = 6;
                }
                break;
            case 6:
                if (data_ov000_020cae1c[0] >= mCameraGoalX - 0x30000) {
                    data_ov000_020ca8c0 = data_ov000_020ca8c0 & ~0x40000;
                    mStep = 7;
                }
                break;
            case 7:
                if (data_ov000_020cae1c[0] >= mCameraGoalX - 0x38000) {
                    data_ov000_020ca8c0 = data_ov000_020ca8c0 | 0x200000;
                    mStep = 8;
                }
                break;
            case 8:
                if (mCameraGoalX == data_ov000_020cae1c[0]) {
                    data_ov000_020cad40->func_ov000_020acf50((s16) (mCameraGoalX >> 12), 1);
                    data_ov000_020cad40->func_ov000_020acf50((s16) ((mCameraGoalX >> 12) + 0x100), 0);
                    data_ov000_020cac80 = 1;
                    StartZoomChange(0xc00, 20, 0, 0);
                    mStep = 10;
                    mStepTimer = 300;
                }
                break;
            case 10: {
                if ((data_ov000_020ca8c0 & 0x100000) != 0) {
                    data_ov000_020ca8c0 = data_ov000_020ca8c0 | 0x10;
                    mStep = 20;
                }
                break;
            }
            case 20:
                break;
            case 30:
                if ((data_ov000_020ca8c0 & 0x20000) == 0) {
                    mStepTimer = 90;
                    mStep = 31;
                }
                break;
            case 31:
                mStepTimer = mStepTimer - 1;
                if (mStepTimer == 0) {
                    data_02088f48.mUnk_00.mUnk_5a8 = 3;
                    data_ov000_020ca8c0 = data_ov000_020ca8c0 | 0x10;
                    mStep = 20;
                }
                break;
            case 50:
                mStepTimer = mStepTimer - 1;
                if (mStepTimer == 0) {
                    UnkStruct_02039208 *laterObjectPosPtr =
                        &((UnkStruct_02146884 *) FindNextObjectOfKind(0x73, 0))->mUnk_5c;
                    mClearPos.x = laterObjectPosPtr->x;
                    mClearPos.y = laterObjectPosPtr->y;
                    mClearPos.z = laterObjectPosPtr->z;
                    mClearPos.x = mClearPos.x - 0x20000;
                    ClearTileRowRight();
                    mStep = 51;
                }
                break;
            case 51:
                ((UnkStruct_02146884 *) FindNextObjectOfKind(0x73, 0))->mUnk_568 = 1;
                mStep = 52;
                break;
            case 52:
                break;
        }
    }
    return 1;
}

void UnkStruct_0213b30c::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFunc)(a);
}

BOOL UnkStruct_0213b30c::AdvanceNormalState() {
    AdvanceCurrentFunc(0);
    mBounds.func_ov000_020ab2cc();
    return 1;
}

s32 UnkStruct_0213b30c::TryInitOnCreate() {
    mIsLeftwardRowAtOwnPos = mUnk_08 & 1;
    mUnk_5c.x = mUnk_5c.x + 0x8000;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mBounds.func_ov000_020ab81c(this, -0x8000, 0x10000, 0x10000, 0, (void *) FlagContacted,
                                (Unk020abcfcFn) func_ov013_0213b2d8, (Unk020abcfcFn) func_ov013_0213b2d4, 0, 0, 0);
    mBounds.func_ov000_020ab3b4();
    mIsContacted = 0;
    mTimerEndCount = 0;
    mKind = 0x3ffff;
    SetCurrentFunc(&UnkStruct_0213b30c::AdvanceReadKindUntilContact, 0);
    mUnk_3e6 = 1;
    mUnk_3b4 = 1;
    return 1;
}

s32 UnkStruct_0213b30c::DrawObject() {
    RotationCenter drawOffset;
    BOOL (UnkStruct_0213b30c::*clearHandler)(s32) = &UnkStruct_0213b30c::AdvanceClearTilesAndCameraByStep;
    if (func_ov013_0213a1f4_inline(&mCurrentFunc, &clearHandler) == 0) {
        UnkStruct_020391f8 angles = mUnk_9c;
        UnkStruct_020391e8 scalePair;
        scalePair.mUnk_04 = 0x1000;
        scalePair.mUnk_08 = 0x1000;
        drawOffset.mUnk_00 = 0;
        drawOffset.mCenterY = -8;
        AddMainOamEntriesScrolled(data_ov054_0216fda4[gDrawEntryIndices[mTimerEndCount]], mUnk_5c.x, mUnk_5c.y, 0, 0, 0,
                                  &scalePair, *(u16 *) &angles.mUnk_08, &drawOffset, 0);
    }
    return 1;
}

const u16 gDrawEntryIndices[3] = {9, 0xa, 0xb};

s32 UnkStruct_0213b30c::Release() {
    mBounds.func_ov000_020ab350();
    return 1;
}
