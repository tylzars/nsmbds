#pragma once

#include "main/code_02013c00.h"
#include "main/code_0200a234.h"
#include "types.h"

class RoundBanner;

struct PowerBoundsSet {
    /* 00 */ BoundsRect mRects[16];
};

struct PowerRow {
    /* 00 */ const PowerRecord *mRecord;
    /* 04 */ const PowerBoundsSet *mBoundsSet;
    /* 08 */ const BoundsRect *mBoundsRect;
    /* 0c */ s8 mModelIndex;
    /* 0d */ s8 mPaletteRow;
    /* 0e */ u8 pad_0e[2];
};

extern const PowerRow gPowerTable[7];
extern const BoundsRect data_ov010_0212271c;
extern const BoundsRect data_ov010_0212272c;
extern const BoundsRect data_ov010_0212273c;
extern const BoundsRect data_ov010_021227cc;
extern const u32 gSoundIdByPower[8];

void HideAllWinMarks(void);

Process *CreateRoundBanner(void);
Vector ComputeHalfHeightOffset(s32 power);
