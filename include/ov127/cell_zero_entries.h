#pragma once

#include "types.h"

typedef struct CellZeroEntries {
    /* 00 */ void *mStillEntries;
    /* 04 */ void *mSecondFrameEntries;
    /* 08 */ void *mThirdFrameEntries;
} CellZeroEntries;

extern s32 gCellZeroStillEntries[];
extern s32 gCellZeroThirdFrameEntries[];
extern CellZeroEntries gCellZeroEntries;
extern s32 gCellZeroSecondFrameEntries[];
