#pragma once

#include "main/code_02013c00.h"
#include "main/code_0200a234.h"
#include "types.h"

class UnkStruct_02127840;

struct Unk02107e44B {
    /* 00 */ BoundsRect mUnk_00[16];
};

struct PowerRow {
    /* 00 */ const PowerRecord *mRecord;
    /* 04 */ const Unk02107e44B *mUnk_04;
    /* 08 */ const BoundsRect *mBoundsRect;
    /* 0c */ s8 mModelIndex;
    /* 0d */ s8 mUnk_0d;
    /* 0e */ u8 pad_0e[2];
};

extern const PowerRow gPowerTable[7];
extern const BoundsRect data_ov010_0212271c;
extern const BoundsRect data_ov010_0212272c;
extern const BoundsRect data_ov010_0212273c;
extern const BoundsRect data_ov010_021227cc;
extern const u32 gSoundIdByPower[8];

void HideAllWinMarks(void);

UnkStruct_02127840 *func_ov010_020fc95c(void);
Vector ComputeHalfHeightOffset(s32 power);
