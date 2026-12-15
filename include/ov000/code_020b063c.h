#pragma once

#include "types.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "autoload_2/code_0204d428.h"
#include "itcm/irq_wake.h"

struct RegionPartBounds {
    /* 00 */ s32 mNegatedVerticalMin;
    /* 04 */ s32 mNegatedVerticalMax;
    /* 08 */ s32 mHorizontalMin;
    /* 0c */ s32 mHorizontalMax;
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
    /* 04 */ u16 mColumnOffsetFromFilledLeft;
    /* 06 */ u16 mRowOffsetFromFilledTop;
    /* 08 */ RegionPartBounds mBounds;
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

struct TileMapViewRegionView {
    /* 0000 */ u8 pad_0000[0x7824];
    /* 7824 */ RegionPart mUnk_7824;
};

extern u8 gRegionEntryPassCount[];
extern s32 gCurrentSlot;
extern u16 gBg1LineScrollRowListIndices[];
extern u16 gBg3LineScrollRowListIndices[];
