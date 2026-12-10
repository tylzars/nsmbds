#pragma once

#include "types.h"

typedef struct HeightByRow {
    /* 00 */ s32 mFirstRowHeight;
    /* 04 */ s32 mSecondRowHeight;
} HeightByRow;
extern const HeightByRow gInitialHeightByRow;

extern const s32 gInitialLaunchSpeedY;
extern const s32 gInitialGravity;
extern const s32 gInitialVelocityYLimit;
extern const s32 gInitialMaxSpeedY;
extern const s32 gInitialLaunchSpeedX;
