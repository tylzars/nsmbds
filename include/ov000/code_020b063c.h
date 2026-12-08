#pragma once

#include "types.h"
#include "autoload_2/code_0204d23c.h"

struct Unk020b063cB {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct RegionPartEntry {
    /* 00 */ s32 mNegatedVerticalMin;
    /* 04 */ s32 mNegatedVerticalMax;
    /* 08 */ s32 mHorizontalMin;
    /* 0c */ s32 mHorizontalMax;
    /* 10 */ u8 mIsPassed;
    /* 11 */ u8 pad_11[3];
};

struct RegionPart {
    /* 00 */ s32 mDestinationPosX;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ Unk020b063cB mBounds;
    /* 18 */ u8 pad_18[4];
    /* 1c */ RegionPartEntry mEntries[8];
    /* bc */ u8 mExtendsLeft;
    /* bd */ u8 mEntryCount;
    /* be */ u8 pad_be[2];
};

struct RegionRecord {
    /* 000 */ RegionPart mParts[4];
    /* 300 */ u8 mPartCount;
    /* 301 */ u8 pad_301[3];
};

struct Unk020b063cH {
    /* 0000 */ u8 pad_0000[0x7824];
    /* 7824 */ RegionPart mUnk_7824;
};

struct Unk020b063cA : public Process {
    /* 5c */ u8 pad_5c[4];
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
};

extern u8 gRegionEntryPassCount[];
extern u32 data_ov000_020ca8d0;
extern s32 gCurrentSlot;
extern s32 data_02085a84;
extern u16 data_ov000_020c7d7c[];
extern u16 data_ov000_020c7e14[];
