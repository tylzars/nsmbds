#pragma once

#include "types.h"

typedef struct BurstCircle {
    /* 00 */ s32 mViewLeftOffset;
    /* 04 */ s32 mViewTopOffset;
    /* 08 */ s32 mRadius;
} BurstCircle;

extern const BurstCircle gTimerDigitBurstCircles1;
extern const BurstCircle gTimerDigitBurstCircles2[2];
extern const BurstCircle gTimerDigitBurstCircles3[3];
extern const BurstCircle gTimerDigitBurstCircles4[4];
extern const BurstCircle gTimerDigitBurstCircles5[5];
extern const BurstCircle gTimerDigitBurstCircles6[6];
extern const BurstCircle gTimerDigitBurstCircles7[7];
extern const BurstCircle gTimerDigitBurstCircles8[8];
extern const BurstCircle gTimerDigitBurstCircles9[9];
