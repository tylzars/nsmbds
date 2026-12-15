#pragma once

#include "types.h"

typedef struct RisingGainEntries {
    /* 00 */ void *mRiseFirstEntries;
    /* 04 */ void *mRiseSecondEntries;
    /* 08 */ void *mPressedFirstEntries;
    /* 0c */ void *mPressedSecondEntries;
} RisingGainEntries;

extern s32 gEntryOfKind3[];
extern s32 gEntryOfKind2[];
extern s32 gEntryOfKind1[];
extern s32 gEntryOfKind0[];
extern void *gEntriesByKind[];
extern s32 gRisingGainPressedFirstEntries[];
extern s32 gRisingGainPressedSecondEntries[];
extern s32 gRisingGainRiseSecondEntries[];
extern s32 gRisingGainRiseFirstEntries[];
extern RisingGainEntries gRisingGainEntries;
