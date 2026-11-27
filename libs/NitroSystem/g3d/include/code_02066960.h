#pragma once

#include "registers.h"
#include "types.h"
#include "code_0206f53c.h"
#include "code_02055adc.h"

#ifdef __cplusplus
extern "C" {
#endif

// Filled by OS_GetLowEntropyData.
typedef struct LowEntropyData {
    /* 00 */ u32 mTickAndVcount;
    /* 04 */ u32 mMacAddressAndTickOverflow;
    /* 08 */ u32 mTickOverflowMacAddressVblankAndGxStat;
    /* 0c */ u32 mRealTimeClockFirstWord;
    /* 10 */ u32 mClockSecond;
    /* 14 */ u32 mMicrophone;
    /* 18 */ u32 mTouchPanel;
    /* 1c */ u32 mWmRssiPoolAndButtons;
} LowEntropyData;

void OS_GetLowEntropyData(LowEntropyData *buffer);

#ifdef __cplusplus
}
#endif
