#pragma once

#include "types.h"
#include "code_0206f53c.h"

typedef struct TPCalibrateParam {
    /* 00 */ s16 mX0;
    /* 02 */ s16 mY0;
    /* 04 */ s16 mXDotSize;
    /* 06 */ s16 mYDotSize;
} TPCalibrateParam;

BOOL TP_GetUserInfo(TPCalibrateParam *calibrate);
