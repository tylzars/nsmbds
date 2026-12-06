#include "autoload_3/data_0208b320.h"
#include "itcm/code_01ffd0b0.h"
#include "main/code_020076ac.h"
#include "main/code_02009560.h"
#include "main/code_0200ce10.h"
#include "main/code_020119e8.h"
#include "main/code_020204d0.h"
#include "ov000/code_020a25ac.h"
#include "ov010/code_020fad9c.h"
#include "ov010/code_020fc2b4.h"
#include "ov010/code_02108bec.h"
#include "ov054/code_0216f6c4_ov054.h"

extern u8 data_ov010_021277bc[12];
extern u8 data_ov010_021277c8[12];

static inline BOOL func_ov010_020fc2b4_inline(void) {
    return data_02085a84 != 0;
}

UnkStruct_02127840 *func_ov010_020fc95c(void) {
    return new UnkStruct_02127840();
}

u8 data_ov010_021277c8[12] = {14, 14, 14, 14, 15, 15, 15, 15, 1, 1, 0, 0};

u8 *data_ov010_0212771c[2] = {data_ov010_021277c8, data_ov010_021277bc};
OamSourceEntry *data_ov010_021276e4[2] = {data_ov052_0215c84c, data_ov052_0215c84c};
OamSourceEntry *data_ov010_02127764[2] = {data_ov054_0216f6c8, data_ov054_0216f6c8};
static inline Unk02127840Fn func_ov010_021276ec_inline() {
    return &UnkStruct_02127840::func_ov010_020fc54c;
}
static inline Unk02127840Fn func_ov010_021276f4_inline() {
    return &UnkStruct_02127840::InitDropIn;
}
static inline Unk02127840Fn func_ov010_02127774_inline() {
    return &UnkStruct_02127840::InitScaleIn;
}
static inline Unk02127840Fn func_ov010_021276dc_inline() {
    return &UnkStruct_02127840::InitSlideInWithHold;
}

static inline Unk02127840Fn func_ov010_021277b4_inline() {
    return &UnkStruct_02127840::InitDropInWithHold;
}

static inline Unk02127840Fn func_ov010_021277ac_inline() {
    return &UnkStruct_02127840::AdvanceHoldThenSlide;
}

static inline Unk02127840Fn func_ov010_021277a4_inline() {
    return &UnkStruct_02127840::InitRecordAndY;
}

static inline Unk02127840Fn func_ov010_0212779c_inline() {
    return &UnkStruct_02127840::NopDraw;
}

static inline Unk02127840Fn func_ov010_02127794_inline() {
    return &UnkStruct_02127840::DrawAtPosition;
}

static inline Unk02127840Fn func_ov010_0212778c_inline() {
    return &UnkStruct_02127840::DrawWithStretch;
}

static inline Unk02127840Fn func_ov010_02127784_inline() {
    return &UnkStruct_02127840::DrawAtScreenCenter;
}

static inline Unk02127840Fn func_ov010_0212777c_inline() {
    return &UnkStruct_02127840::DrawAtCenterX;
}

static inline Unk02127840Fn func_ov010_02127714_inline() {
    return &UnkStruct_02127840::DrawAtPosition;
}

static inline Unk02127840Fn func_ov010_0212776c_inline() {
    return &UnkStruct_02127840::DrawWithStretch;
}

u32 data_ov010_0212770c[2] = {0x692, 0x68e};

static inline Unk02127840Fn func_ov010_0212775c_inline() {
    return &UnkStruct_02127840::InitSlideIn;
}

u32 data_ov010_02127704[2] = {0xc5060693, 0xc504068f};

u32 data_ov010_0212774c[2] = {0xc5080696, 0xc5050691};

static inline Unk02127840Fn func_ov010_02127744_inline() {
    return &UnkStruct_02127840::AdvanceDropInAndOut;
}

static inline Unk02127840Fn func_ov010_02127734_inline() {
    return &UnkStruct_02127840::AdvanceScaleOrRequestEnd;
}

static inline Unk02127840Fn func_ov010_0212773c_inline() {
    return &UnkStruct_02127840::AdvanceScaleInThenCompare;
}

static inline Unk02127840Fn func_ov010_0212772c_inline() {
    return &UnkStruct_02127840::AdvanceSlideInAndOut;
}

static inline Unk02127840Fn func_ov010_02127724_inline() {
    return &UnkStruct_02127840::AdvanceHoldThenDrop;
}

s32 UnkStruct_02127840::TryInitOnCreate() {
    u32 argument = mUnk_08;
    mState = argument & 0xf;
    mVariant = (argument >> 4) & 1;
    mInitialState = mState;
    if (mVariant != 0) {
        mUnk_168 = 3;
    } else {
        mUnk_168 = 1;
    }
    mUnk_11f = 0x80;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    if (argument == 0) {
        if (func_ov010_020fc2b4_inline() == 0) {
            data_02088b78 = 0;
        }
    }
    static Unk02127840Fn handlers[7] = {func_ov010_021276ec_inline(), func_ov010_0212775c_inline(),
                                        func_ov010_021276f4_inline(), func_ov010_02127774_inline(),
                                        func_ov010_021277a4_inline(), func_ov010_021276dc_inline(),
                                        func_ov010_021277b4_inline()};
    (this->*handlers[mState])();
    return 1;
}

s32 UnkStruct_02127840::Release() {
    if (func_ov010_020fc2b4_inline() != 0) {
        func_ov052_021594c4();
    }
    return 1;
}

void UnkStruct_02127840::NotifyEndRequested() {}

s32 UnkStruct_02127840::DrawObject() {
    static Unk02127840Fn handlers[7] = {func_ov010_0212779c_inline(), func_ov010_02127794_inline(),
                                        func_ov010_0212778c_inline(), func_ov010_02127784_inline(),
                                        func_ov010_0212777c_inline(), func_ov010_02127714_inline(),
                                        func_ov010_0212776c_inline()};
    (this->*handlers[mState])();
    return 1;
}

static inline Unk02127840Fn func_ov010_021276fc_inline() {
    return &UnkStruct_02127840::func_ov010_020fc2b4;
}

Unk021277d4 data_ov010_021277d4 = {func_ov010_020fc95c, 0x190012, 0};

u8 data_ov010_021277bc[12] = {14, 14, 14, 14, 15, 15, 15, 15, 3, 3, 0, 0};

s32 UnkStruct_02127840::AdvanceOnExecute() {
    static Unk02127840Fn handlers[7] = {func_ov010_021276fc_inline(), func_ov010_0212772c_inline(),
                                        func_ov010_02127744_inline(), func_ov010_02127734_inline(),
                                        func_ov010_0212773c_inline(), func_ov010_021277ac_inline(),
                                        func_ov010_02127724_inline()};
    (this->*handlers[mState])();
    return 1;
}

OamSourceEntry *data_ov010_02127754[2] = {data_ov052_0215c828, data_ov052_0215c828};

s32 gOvershootScales[11] = {2048, 2432, 2816, 3200, 3584, 3968, 4352, 4736, 4352, 4096, 0};

s32 gPulseScales[11] = {4096, 4352, 4608, 4864, 4915, 4915, 4864, 4608, 4352, 4096, 0};

void UnkStruct_02127840::func_ov010_020fc54c() {
    mStep = 0;
    mScaleTableIndex = 0;
    mUnk_138 = 3;
    mTimer = 30;
    mScale.x = 0;
    mScale.y = 0;
    mScale.z = 0;
}

void UnkStruct_02127840::NopDraw() {}

void UnkStruct_02127840::func_ov010_020fc2b4() {
    if (mStep == 0) {
        if (data_02088f48.mUnk_00.func_02007cb0() == 0) {
            return;
        }
        mTimer = mTimer - 1;
        if (mTimer != 0) {
            return;
        }
        if (func_ov010_020fc2b4_inline() == 0) {
            mStep = 1;
            mTimer = 10;
        } else {
            mStep = 2;
        }
        return;
    }
    if (mStep == 1) {
        mTimer = mTimer - 1;
        if (mTimer == 0) {
            mStep = 3;
        }
        return;
    }
    if (mStep == 2) {
        if (data_ov000_020cad40->TryCompleteHandshake() != 0) {
            mStep = 3;
        }
        return;
    }
    if (mStep == 3) {
        if (func_ov010_020fc2b4_inline() == 0) {
            data_02088b78 = 1;
            StartSeqRememberingId(func_0201e020(gCurrentSlot));
            SlotPlayer *v1 = GetObjectBySlot(gCurrentSlot);
            if (func_02020178(gCurrentSlot) > 60) {
                v1->RequestSoundForCurrentSlot(2);
            } else if (func_0202013c(gCurrentSlot) != 0) {
                v1->RequestSoundForCurrentSlot(3);
            }
        }
        mStep = 4;
        return;
    }
    if (mStep == 4) {
        if ((data_ov000_020ca8d0 & 0x4000) != 0 || func_ov010_020fc2b4_inline() != 0) {
            data_ov000_020ca850 = 0;
        } else {
            data_ov000_020ca850 &= ~2;
            data_ov000_020ca8d0 |= 0x2000;
        }
        data_ov000_020ca898 &= ~1;
        mStep = 6;
        mTimer = 1;
        return;
    }
    if (mStep != 6) {
        return;
    }
    data_ov000_020cad40->func_ov000_020ae454(gCurrentSlot);
    mTimer = mTimer - 1;
    if (mTimer != 0) {
        return;
    }
    data_ov000_020ca880 &= ~8;
    ((UnkStruct_0201325c *) this)->RequestEnd();
}

static inline BOOL IsEndBitClear(void) {
    return (data_02088f48.mUnk_00.mUnk_5be[gCurrentSlot] & 8) == 0;
}

static inline BOOL func_ov010_020fc214_inline(void) {
    return data_02085a84 != 0;
}

void UnkStruct_02127840::InitSlideIn() {
    mUnk_5c.x = 0x180000;
    mStep = 0;
    mScaleTableIndex = 0;
    if (func_ov010_020fc214_inline() != 0) {
        mOamSourceEntry = data_ov010_02127754[mVariant];
        func_02009a98(data_ov010_0212774c[mVariant], 0);
    } else {
        mOamSourceEntry = data_ov010_02127764[mVariant];
        func_02009a98(data_ov010_0212770c[mVariant], 0);
    }
}

void UnkStruct_02127840::DrawAtPosition() {
    AddMainOamEntriesWithScale(mOamSourceEntry, mUnk_5c.x >> 12, mUnk_5c.y, 0, mUnk_168, 0,
                               (UnkStruct_020391e8 *) &mScale, 0, 0, 0);
    DrawSlotValues();
}

void UnkStruct_02127840::AdvanceSlideInAndOut() {
    if (mStep == 0) {
        mUnk_5c.x = mUnk_5c.x - 0xc000;
        if (mUnk_5c.x > 0x80000) {
            return;
        }
        mUnk_5c.x = 0x80000;
        mTimer = 20;
        mStep = 1;
        return;
    }
    if (mStep == 1) {
        mTimer = mTimer - 1;
        if (mTimer == 0) {
            mStep = 2;
        }
        return;
    }
    if (mStep == 2) {
        if (AdvanceScaleTable(gPulseScales, data_ov010_0212771c[mVariant]) == 0) {
            return;
        }
        if (mVariant != 0) {
            mUnk_168 = 3;
        } else {
            mUnk_168 = 1;
        }
        if (mInitialState == 4) {
            mValuesVisible = 1;
            mStep = 5;
        } else {
            mStep = 3;
        }
        return;
    }
    if (mStep == 3) {
        if ((data_ov000_020ca8c0 & 0x4000) != 0) {
            mStep = 4;
        }
        return;
    }
    if (mStep == 4) {
        mUnk_5c.x = mUnk_5c.x - 0xc000;
        if (mUnk_5c.x <= -0x80000) {
            mStep = mStep + 1;
        }
        return;
    }
    if (mStep != 5) {
        return;
    }
    if (IsEndBitClear() != 0) {
        return;
    }
    ((UnkStruct_0201325c *) this)->RequestEnd();
}

void UnkStruct_02127840::InitDropIn() {
    mUnk_140 = (mUnk_5c.y + 16) << 12;
    mUnk_5c.x = 0x80000;
    mUnk_5c.y = -0x14000;
    mUnk_b4 = 0;
    mStep = 0;
    mScaleTableIndex = 0;
    mTimer = 20;
    mOamSourceEntry = data_ov010_021276e4[mVariant];
    func_02009a98(data_ov010_02127704[mVariant], 0);
}

void UnkStruct_02127840::DrawWithStretch() {
    RotationCenter v1;
    s32 fixedHorizontal = mUnk_5c.x;
    s32 fixedVertical = mUnk_5c.y;
    v1.mUnk_00 = 0;
    v1.mCenterY = 16;
    mScale.x = ((0x1000 - mScale.y) >> 2) + 0x1000;
    AddMainOamEntriesWithScale(mOamSourceEntry, fixedHorizontal >> 12, fixedVertical >> 12, 0, mUnk_168, 0,
                               (UnkStruct_020391e8 *) &mScale, 0, &v1, 0);
    DrawSlotValues();
}

void UnkStruct_02127840::AdvanceDropInAndOut() {
    if (mStep == 0) {
        mTimer = mTimer - 1;
        if (mTimer != 0) {
            return;
        }
        mStep = 1;
        func_020210dc(8);
        return;
    }
    if (mStep == 1) {
        mUnk_b4 = mUnk_b4 + 0x900;
        if (mUnk_b4 > 0x10000) {
            mUnk_b4 = 0x10000;
        }
        mUnk_5c.y = mUnk_5c.y + mUnk_b4;
        if (mUnk_5c.y < mUnk_140) {
            return;
        }
        mUnk_5c.y = mUnk_140;
        mTimer = 20;
        mStep = 2;
        return;
    }
    if (mStep == 2) {
        if (ApproachTargetValueByFraction(&mScale.y, 0x800, 0x400, 0x800, 0x40) != 0) {
            return;
        }
        mUnk_148.func_0201dbcc(0x400, 0x180, 0x8000, 0x7fffffff);
        mStep = 3;
        return;
    }
    if (mStep == 3) {
        mScale.y = mUnk_148.func_0201da70(0x10000, 0) >> 4;
        if (mUnk_148.mUnk_1f == 0) {
            return;
        }
        if (mInitialState == 4) {
            mValuesVisible = 1;
            mStep = 8;
        } else {
            mStep = 6;
        }
        return;
    }
    if (mStep == 6) {
        if ((data_ov000_020ca8c0 & 0x4000) != 0) {
            mUnk_b4 = 0;
            mStep = 7;
        }
        return;
    }
    if (mStep == 7) {
        mUnk_b4 = mUnk_b4 + 0x900;
        if (mUnk_b4 > 0x10000) {
            mUnk_b4 = 0x10000;
        }
        mUnk_5c.y = mUnk_5c.y + mUnk_b4;
        if (mUnk_5c.y >= 0x100000) {
            mStep = mStep + 1;
        }
        return;
    }
    if (mStep != 8) {
        return;
    }
    if (IsEndBitClear() != 0) {
        return;
    }
    ((UnkStruct_0201325c *) this)->RequestEnd();
}

void UnkStruct_02127840::InitScaleIn() {
    mScaleTableIndex = 0;
    s32 scale = gOvershootScales[mScaleTableIndex];
    mScale.x = scale;
    mScale.y = scale;
    mScale.z = scale;
    func_02009a98(0x697, 0);
}

void UnkStruct_02127840::DrawAtScreenCenter() {
    AddMainOamEntriesWithScale(&data_ov054_0216f6ec, 0x80, 0x60, 0, 0, 0, (UnkStruct_020391e8 *) &mScale, 0, 0, 0);
}

void UnkStruct_02127840::AdvanceScaleOrRequestEnd() {
    if (IsEndBitClear() != 0) {
        AdvanceScaleTable(gOvershootScales, 0);
    } else {
        this->RequestEnd();
    }
}

void UnkStruct_02127840::InitRecordAndY() {
    mOamSourceEntry = &data_ov054_0216f6ec;
    mUnk_140 = 0x5c;
    mValuesVisible = 0;
    func_02009a98(0x697, 0);
}

void UnkStruct_02127840::DrawAtCenterX() {
    AddMainOamEntriesWithScale(mOamSourceEntry, 0x80, mUnk_140, 0, 0, 0, (UnkStruct_020391e8 *) &mScale, 0, 0, 0);
    DrawSlotValues();
}

void UnkStruct_02127840::AdvanceScaleInThenCompare() {
    if (mStep == 0) {
        if (AdvanceScaleTable(gOvershootScales, 0) != 0) {
            mStep = 1;
            mTimer = 0x3c;
        }
        return;
    }
    if (mStep == 1) {
        mTimer = mTimer - 1;
        if (mTimer != 0) {
            return;
        }
        mStep = 2;
        s32 slot = gCurrentSlot;
        s32 otherSlot = slot ^ 1;
        if (func_020204c0(slot) == func_020204c0(otherSlot)) {
            mScaleTableIndex = 0;
            s32 v3 = gOvershootScales[mScaleTableIndex];
            mScale.x = v3;
            mScale.y = v3;
            mScale.z = v3;
            mUnk_140 = 0x44;
            StartSeqUnlessCurrent(8, 0);
        } else if ((s32) func_020204c0(slot) < (s32) func_020204c0(otherSlot)) {
            mState = 1;
            InitSlideIn();
            mUnk_5c.y = 0x44;
            StartSeqUnlessCurrent(4, 0);
        } else {
            mState = 2;
            InitDropIn();
            mUnk_140 = 0x44000;
            StartSeqUnlessCurrent(8, 0);
        }
        func_0204e52c(0x100);
        return;
    }
    if (mStep != 2) {
        return;
    }
    if (IsEndBitClear() == 0) {
        this->RequestEnd();
        return;
    }
    if (mValuesVisible != 0) {
        return;
    }
    if (AdvanceScaleTable(gOvershootScales, 0) != 0) {
        mValuesVisible = 1;
    }
}

void UnkStruct_02127840::InitSlideInWithHold() {
    mTimer = 0x3c;
    InitSlideIn();
    mUnk_5c.y = 0x44;
}

void UnkStruct_02127840::InitDropInWithHold() {
    InitDropIn();
    mUnk_140 = 0x44000;
    mTimer = 0x3c;
}

void UnkStruct_02127840::AdvanceHoldThenSlide() {
    if (mTimer != 0) {
        mTimer = mTimer - 1;
        return;
    }
    mState = 1;
    StartSeqUnlessCurrent(4, 0);
    func_0204e52c(0x100);
    func_ov052_02159508();
}

void UnkStruct_02127840::AdvanceHoldThenDrop() {
    if (mTimer != 0) {
        mTimer = mTimer - 1;
        return;
    }
    mTimer = 20;
    mState = 2;
    StartSeqUnlessCurrent(8, 0);
    func_0204e52c(0x100);
    func_ov052_02159508();
}

BOOL UnkStruct_02127840::AdvanceScaleTable(s32 *table, u8 *drawArguments) {
    s32 value = table[mScaleTableIndex];
    if (value != 0) {
        mScale.x = value;
        mScale.y = value;
        mScale.z = value;
        if (drawArguments != 0) {
            mUnk_168 = drawArguments[mScaleTableIndex];
        }
        mScaleTableIndex = mScaleTableIndex + 1;
        return 0;
    }
    return 1;
}

void UnkStruct_02127840::DrawSlotValues() {
    if (mValuesVisible == 0) {
        return;
    }
    s32 firstSlot = 0;
    if (func_02020260(0) == 1) {
        firstSlot = 1;
    }
    s32 firstValue = func_020204c0(firstSlot);
    s32 secondValue = func_020204c0(firstSlot ^ 1);
    s32 firstX;
    s32 firstTens = (firstValue / 10) % 10;
    firstX = firstTens != 0 ? 50 : 56;
    AddMainOamEntriesWithScale(data_ov052_0215c4c0[0], firstX, 0x78, 0, 0, 0, 0, 0, 0, 0);
    AddMainOamEntriesWithScale(data_ov052_0215c4c0[2], firstX + 16, 0x78, 0, 0, 0, 0, 0, 0, 0);
    firstX += 29;
    if (firstTens != 0) {
        AddMainOamEntriesWithScale(data_ov052_0215c54c[firstTens], firstX, 0x78, 0, 0, 0, 0, 0, 0, 0);
        firstX += 14;
    }
    AddMainOamEntriesWithScale(data_ov052_0215c54c[firstValue % 10], firstX, 0x78, 0, 0, 0, 0, 0, 0, 0);
    AddMainOamEntriesWithScale(&data_ov052_0215c4ec, 0x2c, 0x64, 0, 0, 0, 0, 0, 0, 0);
    s32 secondX = firstTens != 0 ? 0x90 : 0x98;
    AddMainOamEntriesWithScale(data_ov052_0215c4c0[1], secondX, 0x78, 0, 0, 0, 0, 0, 0, 0);
    AddMainOamEntriesWithScale(data_ov052_0215c4c0[2], secondX + 16, 0x78, 0, 0, 0, 0, 0, 0, 0);
    secondX += 29;
    s32 secondTens = (secondValue / 10) % 10;
    if (secondTens != 0) {
        AddMainOamEntriesWithScale(data_ov052_0215c54c[secondTens], secondX, 0x78, 0, 0, 0, 0, 0, 0, 0);
        secondX += 14;
    }
    AddMainOamEntriesWithScale(data_ov052_0215c54c[secondValue % 10], secondX, 0x78, 0, 0, 0, 0, 0, 0, 0);
    AddMainOamEntriesWithScale(&data_ov052_0215c50c, 0x90, 0x64, 0, 0, 0, 0, 0, 0, 0);
}

u32 ComputeCreateArgument(u32 state, u32 variantFlag, u32 highFlag) {
    return (state & 0xf) | ((variantFlag & 1) << 4) | ((highFlag & 1) << 15);
}
