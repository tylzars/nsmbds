#pragma once

#include "types.h"

typedef struct CellOneEntries {
    /* 00 */ void *mStillEntries;
    /* 04 */ void *mSecondFrameEntries;
    /* 08 */ void *mThirdFrameEntries;
} CellOneEntries;

extern s32 gCellOneStillEntries[];
extern s32 gCellOneThirdFrameEntries[];
extern CellOneEntries gCellOneEntries;
extern s32 gCellOneSecondFrameEntries[];
extern s32 gTouchesRemaining3Entries[];
extern s32 gTouchesRemaining4Entries[];
extern s32 gTouchesRemaining2Entries[];
extern s32 gTouchesRemaining0Entries[];
extern s32 gTouchesRemaining1Entries[];
extern void *gTouchesRemainingEntries[];
