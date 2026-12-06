#include "ov042/code_02146c60_ov042.h"
#include "main/code_020119e8.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "ov042/code_0214753c.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020af0cc.h"
#include "ov042/code_02147af0_ov042.h"
#include "ov042/code_02148544.h"
#include "ov042/code_02147fec.h"
#include "ov042/code_02148c00.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02009560.h"
#include "main/code_0200da60.h"
#include "main/code_02022a50.h"
#include "ov000/code_020b2408.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"
#include "code_0205a094.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}
inline UnkStruct_020030a4::~UnkStruct_020030a4() {}

const s32 gHeapSizeByKind[2] = {0x60, 0x40};
const s32 gCreateVerticalOffsetByKind[2] = {0x30000, 0x18000};
Unk0204c9a4W data_ov042_02151d68 = {{func_ov042_021491f8, 0xf9, 0x25}, func_ov042_02148a20};
const s32 gPartVelocityXPairs[8] = {-0x7000, 0x7000, -0x6000, 0x6000, -0x6800, 0x6800, -0x7800, 0x7800};
const s32 gVelocityXPerCallBySide[2] = {0x100, -0x100};
Unk02151d88Fn gAdvanceCreateOrBreakApartFunc = &UnkStruct_02151d88::AdvanceCreateOrBreakApart;
Unk0204c9a4W data_ov042_02151d74 = {{func_ov042_02149228, 0xf8, 0x24}, func_ov042_02148a68};
Unk02151d88Fn data_ov042_02152818 = &UnkStruct_02151d88::AdvanceDefeatedFlightState;
const s32 gPartVelocityYTable[4] = {0x4000, 0x3800, 0x3000, 0x4800};

UnkStruct_0201325c *func_ov042_02149228() {
    return new UnkStruct_02151d88();
}

UnkStruct_0201325c *func_ov042_021491f8() {
    return new UnkStruct_02149254();
}

UnkStruct_02151d88::UnkStruct_02151d88() {}

UnkStruct_02151d88::~UnkStruct_02151d88() {}

void FlagStrikeOrResetTimerUnlessBlocked(UnkStruct_02151d88 *cannon, UnkStruct_021284e8 *other) {
    BOOL isTypeOne = other->mUnk_11c == 1;
    if (isTypeOne == 0) {
        return;
    }
    if ((u8) (data_ov000_020ca850 & 4) != 0) {
        return;
    }
    if ((data_ov000_020ca8d0 & 1) != 0) {
        return;
    }
    BOOL isGiant = other->mPower == 3;
    if (isGiant != 0 && cannon->mKind != 0) {
        s8 slotIndex = other->mUnk_11e;
        cannon->mIsStruck = 1;
        cannon->mStruckSlots[slotIndex] = slotIndex;
        cannon->mIsRightOfPlayer = cannon->func_ov000_020a0444((UnkStruct_020986e0 *) other);
    } else {
        cannon->mTimer = 192;
    }
}

void FlagStrikeUnlessBlockedOrResetTimer(UnkStruct_02151d88 *cannon, UnkStruct_021284e8 *other) {
    BOOL isTypeOne = other->mUnk_11c == 1;
    if (isTypeOne == 0) {
        return;
    }
    BOOL isGiant = other->mPower == 3;
    if (isGiant != 0 && cannon->mKind != 0) {
        if ((u8) (data_ov000_020ca850 & 4) != 0) {
            return;
        }
        if ((data_ov000_020ca8d0 & 1) != 0) {
            return;
        }
        s8 slotIndex = other->mUnk_11e;
        cannon->mStruckSlots[slotIndex] = slotIndex;
        cannon->mIsStruck = 1;
        cannon->mIsRightOfPlayer = cannon->func_ov000_020a0444((UnkStruct_020986e0 *) other);
    } else {
        cannon->mTimer = 192;
    }
}

BOOL func_ov042_02148a68(void) {
    func_02009c64(0xc705052f, 0);
    func_02009c64(0xc7060530, 0);
    func_02009c64(0xc7070531, 0);
    LoadKillerNsbmd();
    return 1;
}

BOOL func_ov042_02148a20(void) {
    func_02009c64(0x58d, 0);
    func_02009c64(0x58e, 0);
    func_02009c64(0x58c, 0);
    LoadMagKillerNsbmd();
    return 1;
}

BOOL UnkStruct_02151d88::SetCurrentFunc(Unk02151d88Fn *newFuncEntry) {
    if (mCurrentFuncEntry != newFuncEntry) {
        if (mCurrentFuncEntry != 0) {
            mCurrentFuncStep = -1;
            (this->**mCurrentFuncEntry)();
        }
        mCurrentFuncEntry = newFuncEntry;
        mCurrentFuncStep = 0;
        (this->**mCurrentFuncEntry)();
    }
    return TRUE;
}

void UnkStruct_02151d88::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&gAdvanceCreateOrBreakApartFunc);
    }
    (this->**mCurrentFuncEntry)();
}

void UnkStruct_02151d88::AdvancePulseScale() {
    u8 pulseState = mPulseState;
    if (pulseState == 0) {
        return;
    }
    if (pulseState == 1) {
        if (mPulseToggle == 0) {
            mPulseScale.y = mPulseScale.y + mScalePerCall;
            if (mPulseScale.y >= mMaxScale) {
                mPulseScale.y = mMaxScale;
                mPulseToggle = mPulseToggle ^ 1;
            }
        } else {
            mPulseScale.y = mPulseScale.y - mScalePerCall;
            if (mPulseScale.y <= mMinScale) {
                mPulseScale.y = mMinScale;
                mPulseToggle = 0;
                mPulseState = 2;
                mFlickerCount = 0;
            }
        }
        mPulseScale.x = mPulseScale.y;
    } else {
        if (mPulseToggle != 0) {
            mPulseScale.x = mMinScale + 1024;
            mPulseToggle = mPulseToggle ^ 1;
        } else {
            mPulseScale.x = mMinScale;
            mPulseToggle = mPulseToggle ^ 1;
            mFlickerCount = mFlickerCount + 1;
            if (mFlickerCount >= 4) {
                u8 zero = 0;
                mPulseToggle = zero;
                mPulseState = zero;
                mFlickerCount = zero;
            }
        }
    }
}

BOOL UnkStruct_02151d88::TryCreateWhenTimerEnds() {
    s32 isDue = 0;
    if (mUnk_2cc != 0) {
        return 0;
    }
    if (mTimer != 0) {
        mTimer = mTimer - 1;
    } else {
        isDue = 1;
    }
    if (isDue != 0) {
        u32 maxCount;
        if (mKind != 0) {
            if (GetSlotCount() == 2) {
                maxCount = 4;
            } else {
                maxCount = 10;
            }
        }
        mTimer = 192;
        s32 createVertical = mUnk_5c.y + gCreateVerticalOffsetByKind[mKind];
        s32 createHorizontal = mUnk_5c.x;
        UnkStruct_02039208 createPos;
        createPos.x = createHorizontal;
        createPos.y = createVertical;
        createPos.z = 0;
        if (mSegmentCount != 0) {
            createPos.y = mScale.y * (mSegmentCount << 4) + createPos.y;
        }
        u32 createParam;
        u32 isLeftward;
        if (mDirectionKind == 0) {
            createParam = 0;
            isLeftward = func_ov000_0209acd4(this, &mUnk_5c);
        } else if (mDirectionKind == 1) {
            createParam = 17;
            isLeftward = 1;
        } else {
            createParam = 1;
            isLeftward = 0;
        }
        if (mKind == 0) {
            CreateBigShot(&createPos, createParam);
        } else {
            if (TryCreateSmallShotBelowCount(&createPos, createParam, maxCount) == 0) {
                return 0;
            }
        }
        createPos.z = 0x100000;
        if (mKind == 0) {
            if (isLeftward != 0) {
                createPos.x = mUnk_5c.x - 0x20000;
            } else {
                createPos.x = mUnk_5c.x + 0x20000;
            }
            CreateEmitterAt(222, &createPos);
            if (isLeftward != 0) {
                createPos.x = createPos.x - 0x8000;
            } else {
                createPos.x = createPos.x + 0x8000;
            }
            CreateEmitterAt(223, &createPos);
            CreateEmitterAt(224, &createPos);
            mIsAnmRunning = 1;
            mMagnumBatteryNsbmdAndNsbca.mUnk_90.mUnk_04 = 0;
        } else {
            if (isLeftward != 0) {
                createPos.x = mUnk_5c.x - 0x8000;
            } else {
                createPos.x = mUnk_5c.x + 0x8000;
            }
            CreateEmitterAt(208, &createPos);
            CreateEmitterAt(209, &createPos);
            mPulseToggle = 0;
            mPulseState = 1;
        }
        return 1;
    }
    return 0;
}

BOOL UnkStruct_02151d88::AdvanceCreateOrBreakApart() {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
        mTimer = 48;
        mUnk_a3d = 0;
    } else if (step != -1) {
        if (mIsStruck != 0 && mKind != 0) {
            s32 struckSlot;
            if (mStruckSlots[0] != -1) {
                struckSlot = mStruckSlots[0];
            }
            if (mStruckSlots[1] != -1) {
                struckSlot = mStruckSlots[1];
            }
            func_020200d4(struckSlot, 100);
            SetCurrentFunc(&data_ov042_02152818);
        } else {
            if (TryCreateWhenTimerEnds() != 0) {
                mUnk_2cc = 32;
            }
        }
        if (mKind == 0 && mIsAnmRunning != 0) {
            if (mMagnumBatteryNsbmdAndNsbca.mUnk_90.func_0201fe34() != 0) {
                mIsAnmRunning = 0;
            }
            mMagnumBatteryNsbmdAndNsbca.mUnk_90.func_0201feb8();
        }
    }
    return 1;
}

BOOL UnkStruct_02151d88::AdvanceDefeatedFlightState() {
    s32 tileRow;
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        UnkStruct_02039208 partPos(mUnk_5c);
        mMiddlePartPos.x = partPos.x;
        mTopPartPos.x = partPos.x;
        u16 tileColumn = mUnk_5c.x - 0x8000 >> 12 & 0xfff0;
        partPos.y = partPos.y + (mScale.y << 3);
        if (mSegmentCount != 0) {
            for (u8 i = 0; i < mSegmentCount; i++) {
                s32 segmentPairOffset = ((AdvanceRandomAndSetCaller() & 0x7fff) * 4 >> 15) * 2;
                mSegmentPos[i].x = partPos.x;
                mSegmentPos[i].y = partPos.y;
                mSegmentVelocity[i].x = gPartVelocityXPairs[mIsRightOfPlayer + (u8) segmentPairOffset];
                mSegmentVelocity[i].y = gPartVelocityYTable[(AdvanceRandomAndSetCaller() & 0x7fff) * 4 >> 15];
                data_ov000_020cad40->WriteTileValueFromTable(tileColumn, -(partPos.y + 0x10000 >> 12 & 0xfff0), 0, 0);
                partPos.y = partPos.y + (mScale.y << 4);
            }
        }
        mMiddlePartPos.y = partPos.y;
        tileRow = partPos.y + 0x10000 >> 12 & 0xfff0;
        tileRow = -tileRow;
        data_ov000_020cad40->WriteTileValueFromTable(tileColumn, tileRow, 0, 0);
        partPos.y = partPos.y + (mScale.y << 4);
        data_ov000_020cad40->WriteTileValueFromTable(tileColumn, -(partPos.y + 0x10000 >> 12 & 0xfff0), 0, 0);
        mTopPartPos.y = partPos.y;
        u8 topPairOffset = ((AdvanceRandomAndSetCaller() & 0x7fff) * 4 >> 15) * 2;
        mTopPartVelocity.x = gPartVelocityXPairs[mIsRightOfPlayer + topPairOffset];
        u8 middlePairOffset = ((AdvanceRandomAndSetCaller() & 0x7fff) * 4 >> 15) * 2;
        mMiddlePartVelocity.x = gPartVelocityXPairs[mIsRightOfPlayer + middlePairOffset];
        mTopPartVelocity.y = gPartVelocityYTable[(AdvanceRandomAndSetCaller() & 0x7fff) * 4 >> 15];
        mMiddlePartVelocity.y = gPartVelocityYTable[(AdvanceRandomAndSetCaller() & 0x7fff) * 4 >> 15];
        mVelocityXPerCall = gVelocityXPerCallBySide[mIsRightOfPlayer];
        StartSoundId(0x171, &partPos);
        mIsBrokenApart = 1;
        mEndTimer = 600;
        mBounds.func_ov000_020ab350();
        mUnk_3e4 = 1;
    } else if (mCurrentFuncStep != -1) {
        mTopPartAngle.mUnk_08 = mTopPartAngle.mUnk_08 + 0x1000;
        mMiddlePartAngle.mUnk_08 = mMiddlePartAngle.mUnk_08 + 0x1000;
        mTopPartVelocity.x = mTopPartVelocity.x + mVelocityXPerCall;
        if (mIsRightOfPlayer != 0) {
            if (mTopPartVelocity.x <= 0) {
                mTopPartVelocity.x = 0;
            }
        } else {
            if (mTopPartVelocity.x >= 0) {
                mTopPartVelocity.x = 0;
            }
        }
        mMiddlePartVelocity.x = mMiddlePartVelocity.x + mVelocityXPerCall;
        if (mIsRightOfPlayer != 0) {
            if (mMiddlePartVelocity.x <= 0) {
                mMiddlePartVelocity.x = 0;
            }
        } else {
            if (mMiddlePartVelocity.x >= 0) {
                mMiddlePartVelocity.x = 0;
            }
        }
        mTopPartVelocity.y = mTopPartVelocity.y - 0x380;
        mMiddlePartVelocity.y = mMiddlePartVelocity.y - 0x380;
        if (mTopPartVelocity.y <= -0x4000) {
            mTopPartVelocity.y = -0x4000;
        }
        if (mMiddlePartVelocity.y <= -0x4000) {
            mMiddlePartVelocity.y = -0x4000;
        }
        mTopPartPos.func_ov000_020a0aac_inline(mTopPartVelocity);
        mMiddlePartPos.func_ov000_020a0aac_inline(mMiddlePartVelocity);
        mUnk_5c.x = mTopPartPos.x;
        mUnk_5c.y = mTopPartPos.y;
        if (mSegmentCount != 0) {
            for (u8 i = 0; i < mSegmentCount; i++) {
                mSegmentAngle[i].mAngleZ = mSegmentAngle[i].mAngleZ + 0x1000;
                mSegmentVelocity[i].x = mSegmentVelocity[i].x + mVelocityXPerCall;
                if (mIsRightOfPlayer != 0) {
                    if (mSegmentVelocity[i].x <= 0) {
                        mSegmentVelocity[i].x = 0;
                    }
                } else {
                    if (mSegmentVelocity[i].x >= 0) {
                        mSegmentVelocity[i].x = 0;
                    }
                }
                mSegmentVelocity[i].y = mSegmentVelocity[i].y - 0x380;
                if (mSegmentVelocity[i].y <= -0x4000) {
                    mSegmentVelocity[i].y = -0x4000;
                }
                mSegmentPos[i].func_ov000_020a0aac_inline(mSegmentVelocity[i]);
            }
        }
        if (mEndTimer != 0) {
            mEndTimer = mEndTimer - 1;
        }
        if (mEndTimer == 0) {
            RequestEndAndAdjustEntry(mUnk_3e4);
        }
    }
    return 1;
}

s32 UnkStruct_02151d88::TryCreateModelsOrLocateTex() {
    if (mKind == 0) {
        void *modelFile = FindSlotFileData(0x58d);
        void *nsbcaFile = FindSlotFileData(0x58c);
        if (mMagnumBatteryNsbmdAndNsbca.TryInitModelAndAnm((NNSG3dResFileHeader *) modelFile, nsbcaFile, 0, 0, 0) ==
            0) {
            return 0;
        }
        if (mUnk_514.InitModelRenderObject(FindSlotFileData(0x58e), 0, 0) == 0) {
            return 0;
        }
    } else {
        if (mIKillerHoudaiNsbmd.InitModelRenderObject(FindSlotFileData(0xc7070531), 0, 0) == 0) {
            return 0;
        }
        if (mIKillerAshibaNsbmd.InitModelRenderObject(FindSlotFileData(0xc705052f), 0, 0) == 0) {
            return 0;
        }
        if (mUnk_514.InitModelRenderObject(FindSlotFileData(0xc7060530), 0, 0) == 0) {
            return 0;
        }
    }
    return 1;
}

s32 UnkStruct_02151d88::TryInitOnCreate() {
    if (mUnk_0c == 248) {
        mKind = 1;
    } else {
        mKind = 0;
    }
    if (func_v13(gHeapSizeByKind[mKind], data_0208b720) == 0) {
        return 0;
    }
    mUnk_3b4 = mUnk_3b4 & ~6;
    mUnk_5c.y = mUnk_5c.y - 0x1000;
    func_0205a2d8(mUnk_514.mUnk_58, 1, 128);
    func_0205a2d8(mUnk_514.mUnk_58, 1, 1024);
    if (mKind != 0) {
        func_0205a2d8(mIKillerHoudaiNsbmd.mUnk_58, 1, 128);
        func_0205a2d8(mIKillerHoudaiNsbmd.mUnk_58, 1, 1024);
        func_0205a2d8(mIKillerAshibaNsbmd.mUnk_58, 1, 128);
        func_0205a2d8(mIKillerAshibaNsbmd.mUnk_58, 1, 1024);
    } else {
        func_0205a2d8(mMagnumBatteryNsbmdAndNsbca.mUnk_58, 1, 128);
        func_0205a2d8(mMagnumBatteryNsbmdAndNsbca.mUnk_58, 1, 1024);
        mMagnumBatteryNsbmdAndNsbca.func_02019440(0, 0x40000000, 0x1000, 0);
    }
    u32 param = mUnk_08;
    u8 i = 0;
    mUnk_a20 = param & 0xf;
    mSegmentCount = (param >> 4) & 0xf;
    mDirectionKind = (param >> 8) & 0xf;
    mUnk_9c.mUnk_04 = 0;
    mUnk_9c.mUnk_06 = 0;
    mUnk_9c.mUnk_08 = 0;
    mTopPartAngle.mUnk_04 = 0;
    mTopPartAngle.mUnk_06 = 0;
    mTopPartAngle.mUnk_08 = 0;
    mMiddlePartAngle.mUnk_04 = 0;
    mMiddlePartAngle.mUnk_06 = 0;
    mMiddlePartAngle.mUnk_08 = 0;
    for (i = 0; i < 16; i++) {
        mSegmentAngle[i].mAngleX = 0;
        mSegmentAngle[i].mAngleY = 0;
        mSegmentAngle[i].mAngleZ = 0;
    }
    mIsBrokenApart = 0;
    mIsStruck = 0;
    s32 extraHeight = 0;
    if (mKind == 0) {
        mSegmentCount = 0;
        mUnk_5c.x = mUnk_5c.x - 0x8000;
        mScale.x = 0x1000;
        mScale.y = 0x1000;
        mScale.z = 0x1000;
        mScalePerCall = 256;
        mMaxScale = mScale.x * 20 / 16;
    } else {
        mScale.x = 0x1000;
        mScale.y = 0x1000;
        mScale.z = 0x1000;
        if (mSegmentCount != 0) {
            extraHeight = mSegmentCount << 16;
        }
        mScalePerCall = 256;
        mMaxScale = mScale.x * 24 / 16;
    }
    s32 scaleValue = mScale.x;
    mPulseScale.x = scaleValue;
    mPulseScale.y = scaleValue;
    mPulseScale.z = scaleValue;
    mMinScale = mPulseScale.x;
    mPulseToggle = 0;
    mPulseState = 0;
    if (mKind == 0) {
        mBoundsRecord.mUnk_00 = -0x20000;
        mBoundsRecord.mUnk_04 = 0x4e000;
        mBoundsRecord.mUnk_08 = 0x20000;
        mBoundsRecord.mUnk_0c = 0;
    } else {
        mBoundsRecord.mUnk_00 = -0x8000;
        mBoundsRecord.mUnk_04 = extraHeight + 0x21000;
        mBoundsRecord.mUnk_08 = 0x8000;
        mBoundsRecord.mUnk_0c = 0;
    }
    mBoundsRecord.mUnk_10 = (void *) FlagStrikeOrResetTimerUnlessBlocked;
    mBoundsRecord.mUnk_14 = 0;
    mBoundsRecord.mUnk_18 = (Unk020abcfcFn) FlagStrikeUnlessBlockedOrResetTimer;
    mBoundsScale.x = mScale.x;
    mBoundsScale.y = mScale.y;
    mBoundsScale.z = mScale.z;
    mBounds.func_ov000_020ab7b8(this, &mBoundsRecord, 0, 0, &mBoundsScale);
    if (mKind != 0) {
        mBounds.mUnk_60 = 0x80000;
        mBounds.mUnk_6b = 16;
    }
    mBounds.func_ov000_020ab3b4();
    SetCurrentFunc(&gAdvanceCreateOrBreakApartFunc);
    return 1;
}

s32 UnkStruct_02151d88::AdvanceOnExecute() {
    AdvanceCurrentFuncOrDefault();
    AdvancePulseScale();
    mBounds.func_ov000_020ab2cc();
    if (mIsBrokenApart == 0) {
        RequestEndIfOutOfBounds(0);
    }
    mIsStruck = 0;
    mStruckSlots[0] = -1;
    mStruckSlots[1] = -1;
    return 1;
}

s32 UnkStruct_02151d88::DrawObject() {
    UnkStruct_020391f8 angles = mUnk_9c;
    UnkStruct_02039208 drawPos(mUnk_5c);
    UnkStruct_02039208 drawScale(mScale);
    func_ov000_020a04c0(&drawPos, &angles, 1);
    if (mKind == 0) {
        drawPos.z = drawPos.z - 0x1000;
        func_02044814(&data_0208b6e8, drawPos.x, drawPos.y, drawPos.z);
        ConcatRotationsYXZ(&data_0208b6e8, mUnk_9c.mUnk_04, mUnk_9c.mUnk_06, mUnk_9c.mUnk_08);
        mUnk_514.mUnk_60 = data_0208b6e8;
        mUnk_514.DrawWithScale((Vec3 *) &drawScale.x);
        drawScale.x = mPulseScale.x;
        drawScale.y = mPulseScale.y;
        drawScale.z = mPulseScale.z;
        func_02044814(&data_0208b6e8, drawPos.x, drawPos.y, drawPos.z);
        ConcatRotationsYXZ(&data_0208b6e8, mUnk_9c.mUnk_04, mUnk_9c.mUnk_06, mUnk_9c.mUnk_08);
        mMagnumBatteryNsbmdAndNsbca.mUnk_60 = data_0208b6e8;
        mMagnumBatteryNsbmdAndNsbca.DrawWithScale((Vec3 *) &drawScale.x);
        return 1;
    } else if (mIsBrokenApart != 0) {
        if (mSegmentCount != 0) {
            for (u8 i = 0; i < mSegmentCount; i++) {
                drawPos.x = mSegmentPos[i].x;
                drawPos.y = mSegmentPos[i].y;
                angles.mUnk_04 = mSegmentAngle[i].mAngleX;
                angles.mUnk_06 = mSegmentAngle[i].mAngleY;
                angles.mUnk_08 = mSegmentAngle[i].mAngleZ;
                func_ov000_020a04c0(&drawPos, &angles, 1);
                func_02044814(&data_0208b6e8, drawPos.x, drawPos.y, drawPos.z);
                ConcatRotationsYXZ(&data_0208b6e8, angles.mUnk_04, angles.mUnk_06, angles.mUnk_08);
                mUnk_514.mUnk_60 = data_0208b6e8;
                mUnk_514.DrawWithScale(&drawScale);
            }
        }
        drawPos.x = mMiddlePartPos.x;
        drawPos.y = mMiddlePartPos.y;
        angles.mUnk_04 = mMiddlePartAngle.mUnk_04;
        angles.mUnk_06 = mMiddlePartAngle.mUnk_06;
        angles.mUnk_08 = mMiddlePartAngle.mUnk_08;
        func_ov000_020a04c0(&drawPos, &angles, 1);
        func_02044814(&data_0208b6e8, drawPos.x, drawPos.y, drawPos.z);
        ConcatRotationsYXZ(&data_0208b6e8, angles.mUnk_04, angles.mUnk_06, angles.mUnk_08);
        mIKillerAshibaNsbmd.mUnk_60 = data_0208b6e8;
        mIKillerAshibaNsbmd.DrawWithScale(&drawScale);
        drawPos.x = mTopPartPos.x;
        drawPos.y = mTopPartPos.y;
        angles.mUnk_04 = mTopPartAngle.mUnk_04;
        angles.mUnk_06 = mTopPartAngle.mUnk_06;
        angles.mUnk_08 = mTopPartAngle.mUnk_08;
        func_ov000_020a04c0(&drawPos, &angles, 1);
        func_02044814(&data_0208b6e8, drawPos.x, drawPos.y, drawPos.z);
        ConcatRotationsYXZ(&data_0208b6e8, angles.mUnk_04, angles.mUnk_06, angles.mUnk_08);
        mIKillerHoudaiNsbmd.mUnk_60 = data_0208b6e8;
        mIKillerHoudaiNsbmd.DrawWithScale(&drawScale);
    } else {
        drawPos.y = drawPos.y + (drawScale.y << 3);
        if (mSegmentCount != 0) {
            for (u8 i = 0; i < mSegmentCount; i++) {
                func_02044814(&data_0208b6e8, drawPos.x, drawPos.y, drawPos.z);
                ConcatRotationsYXZ(&data_0208b6e8, mUnk_9c.mUnk_04, mUnk_9c.mUnk_06, mUnk_9c.mUnk_08);
                mUnk_514.mUnk_60 = data_0208b6e8;
                mUnk_514.DrawWithScale((Vec3 *) &drawScale.x);
                drawPos.y = drawPos.y + (drawScale.y << 4);
            }
        }
        func_02044814(&data_0208b6e8, drawPos.x, drawPos.y, drawPos.z);
        ConcatRotationsYXZ(&data_0208b6e8, mUnk_9c.mUnk_04, mUnk_9c.mUnk_06, mUnk_9c.mUnk_08);
        mIKillerAshibaNsbmd.mUnk_60 = data_0208b6e8;
        mIKillerAshibaNsbmd.DrawWithScale((Vec3 *) &mScale.x);
        drawScale.x = mPulseScale.x;
        drawScale.y = mPulseScale.y;
        drawScale.z = mPulseScale.z;
        drawPos.z = drawPos.z - 0x1000;
        drawPos.y = drawPos.y + (mScale.y << 4);
        func_02044814(&data_0208b6e8, drawPos.x, drawPos.y, drawPos.z);
        ConcatRotationsYXZ(&data_0208b6e8, mUnk_9c.mUnk_04, mUnk_9c.mUnk_06, mUnk_9c.mUnk_08);
        mIKillerHoudaiNsbmd.mUnk_60 = data_0208b6e8;
        mIKillerHoudaiNsbmd.DrawWithScale(&drawScale);
    }
    return 1;
}

void UnkStruct_02151d88::NotifyEndRequested() {}

s32 UnkStruct_02151d88::Release() {
    mBounds.func_ov000_020ab350();
    return 1;
}
