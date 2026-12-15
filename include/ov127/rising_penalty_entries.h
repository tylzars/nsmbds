#pragma once

#include "types.h"

typedef struct RisingPenaltyEntries {
    /* 00 */ void *mRiseFirstEntries;
    /* 04 */ void *mRiseSecondEntries;
    /* 08 */ void *mRiseThirdEntries;
    /* 0c */ void *mRiseFourthEntries;
    /* 10 */ void *mPressedFirstEntries;
    /* 14 */ void *mPressedSecondEntries;
    /* 18 */ void *mPressedThirdEntries;
    /* 1c */ void *mPressedFourthEntries;
} RisingPenaltyEntries;

extern s32 gRisingPenaltyPressedFourthEntries[];
extern s32 gRisingPenaltyPressedThirdEntries[];
extern s32 gRisingPenaltyPressedSecondEntries[];
extern s32 gRisingPenaltyPressedFirstEntries[];
extern s32 gRisingPenaltyRiseFourthEntries[];
extern s32 gRisingPenaltyRiseThirdEntries[];
extern s32 gRisingPenaltyRiseSecondEntries[];
extern s32 gRisingPenaltyRiseFirstEntries[];
extern RisingPenaltyEntries gRisingPenaltyEntries;
