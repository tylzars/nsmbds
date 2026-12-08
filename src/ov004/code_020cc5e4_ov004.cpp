#include "ov004/code_020cc2e0_ov004.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_02085880.h"
#include "autoload_3/data_02087630.h"
#include "main/code_02016e98.h"
#include "ov054/code_0216f614_ov054.h"
#include "autoload_3/data_02087650.h"
#include "main/code_02003bf8.h"
#include "main/code_02007f70.h"
#include "main/code_02009560.h"
#include "main/code_0200ce10.h"
#include "main/code_020119e8.h"
#include "main/code_02012638.h"
#include "ov004/unk_types.h"

void (UnkStruct_020ccaf4::*data_ov004_020ccdc0[3])() = {&UnkStruct_020ccaf4::func_ov004_020cc6a8,
                                                        &UnkStruct_020ccaf4::func_ov004_020cc5e8,
                                                        &UnkStruct_020ccaf4::func_ov004_020cc5e4};

const s32 data_ov004_020ccc18[4] = {0, 0x2a4, 0x168, 0x10a};
const s32 data_ov004_020ccc28[4] = {3, 0x34, 0x34, 0x34};
const s32 gSlotStartY[8] = {-100, -120, -140, -160, -40, -60, -80, -100};

Process *func_ov004_020ccbf0(void) {
    return new UnkStruct_020ccb0c();
}

ProcessKindRecord data_ov004_020ccd30 = {{func_ov004_020ccbf0, 0x13b, 0x132}, NULL};

OamSourceEntry *data_ov004_020ccd3c[8] = {
    &data_ov054_0216f614, &data_ov054_0216f654, &data_ov054_0216f64c, &data_ov054_0216f644,
    &data_ov054_0216f63c, &data_ov054_0216f634, &data_ov054_0216f644, &data_ov054_0216f62c,
};

UnkStruct_020ccb0c::UnkStruct_020ccb0c() {}

UnkStruct_020ccb0c::~UnkStruct_020ccb0c() {}

UnkStruct_020ccaf4::UnkStruct_020ccaf4() {
    mState = 0;
    mUnk_01 = 0;
    mUnk_04 = 0;
}

UnkStruct_020ccaf4::~UnkStruct_020ccaf4() {}

s32 UnkStruct_020ccb0c::TryInitOnCreate() {
    data_0208588c[0] = (Unk02003bf8E *) func_02009c64(0x78b, 0);
    for (s32 i = 0; i < 8; i++) {
        mSlots[i].mSlotIndex = i;
    }
    mUnk_2a4 = 20;
    mState = 0;
    mStateTimer = 300;
    mSelectedIndex = 0;
    mUnk_220.func_020144a8();
    mUnk_220.CreateOptionTexts();
    void *p = LoadFileToHeapAndStoreCache(GetMessageFileId(3));
    mUnk_220.SetupLinesLayout();
    s32 v = 12;
    mUnk_220.CreateLinesCanvas(p, &v);
    FreeBlockIfNotNull(p);
    return 1;
}

s32 UnkStruct_020ccb0c::Release() {
    return 1;
}

s32 UnkStruct_020ccb0c::DrawObject() {
    switch (mState) {
        case 0:
            for (s32 i = 0; i < 8; i++) {
                mSlots[i].func_ov004_020cc90c();
            }
            break;
        case 1:
        case 2:
            mUnk_220.DrawSelectedEdges(mSelectedIndex, 0, 0);
            mUnk_220.DrawLinesAndOptions(0, 0);
            func_0201486c(0, 0, 0);
            break;
    }
    return 1;
}

void UnkStruct_020ccaf4::func_ov004_020cc90c() {
    if (mState == 1) {
        AddMainOamEntriesWithScale(data_ov004_020ccd3c[mSlotIndex], mX, mY, 0, 0, 0, 0, 0, 0, 0);
    } else if (mState == 2) {
        func_0200421c(mSlotIndex, data_ov004_020ccd3c[mSlotIndex], 0, 0, 0, 0, 0, 0, 0, 0, 0);
    }
}

void UnkStruct_020ccb0c::AdvanceState0() {
    if (mUnk_2a4 != 0) {
        mUnk_2a4 = mUnk_2a4 - 1;
        if (mUnk_2a4 == 0) {
            StartSeqUnlessCurrent(20, 0);
        }
    }
    for (s32 i = 0; i < 8; i++) {
        mSlots[i].AdvanceState();
    }
    if (mStateTimer > 0) {
        mStateTimer = mStateTimer - 1;
    } else {
        mState = 1;
    }
}

void UnkStruct_020ccb0c::AdvanceState1() {
    u16 a = data_02087650[data_02087634].mPressedBits;
    if ((a & 1) != 0) {
        StartSoundId(0xe9, 0);
        if (mSelectedIndex == 0) {
            if (TryReadSlotSaveBlockIntoCounters(data_02088bdc.mUnk_33c.mUnk_10, 5, &data_02088bdc) != 0) {
                func_020131fc(9, data_02088bdc.mUnk_20 | 0x200);
            }
        } else {
            func_020131fc(4, 0);
        }
        mState = 2;
    } else if ((a & 0x40) != 0) {
        if (mSelectedIndex > 0) {
            StartSoundId(0xe5, 0);
            mSelectedIndex = mSelectedIndex - 1;
        }
    } else if ((a & 0x80) != 0) {
        if (mSelectedIndex < 1) {
            StartSoundId(0xe5, 0);
            mSelectedIndex = mSelectedIndex + 1;
        }
    }
}

s32 UnkStruct_020ccb0c::AdvanceOnExecute() {
    switch (mState) {
        case 0:
            AdvanceState0();
            break;
        case 1:
            AdvanceState1();
            break;
    }
    return 1;
}

void UnkStruct_020ccaf4::AdvanceState() {
    if (data_ov004_020ccdc0[mState] != 0) {
        (this->*data_ov004_020ccdc0[mState])();
    }
}

void UnkStruct_020ccaf4::func_ov004_020cc6a8() {
    u8 slotIndex = mSlotIndex;
    Unk02003bf8B *entries = data_0208588c[0]->mEntries;
    mX = entries[slotIndex].mX;
    mTargetY = entries[slotIndex].mY;
    mY = gSlotStartY[mSlotIndex];
    mYFixed = gSlotStartY[mSlotIndex] << 12;
    mUnk_01 = 0;
    mUnk_04 = 0;
    mState = 1;
}

void UnkStruct_020ccaf4::func_ov004_020cc5e8() {
    s32 frames;
    s32 b;
    s32 c;
    s32 d;
    s32 linearCoefficient;
    u32 frameSquare;
    linearCoefficient = data_ov004_020ccc18[mUnk_01];
    frames = mUnk_04;
    d = linearCoefficient;
    frameSquare = frames * frames;
    c = frames * d - frameSquare * data_ov004_020ccc28[mUnk_01];
    b = c >> 1;
    mYFixed = mYFixed - b * 5;
    mY = mYFixed >> 12;
    if (mYFixed > mTargetY << 12 && mPrevYFixed < mYFixed) {
        mUnk_04 = 0;
        mUnk_01 = mUnk_01 + 1;
        if (mUnk_01 >= 4) {
            mState = 2;
            return;
        }
    }
    mPrevYFixed = mYFixed;
    mUnk_04 = mUnk_04 + 1;
}

void UnkStruct_020ccaf4::func_ov004_020cc5e4() {}
