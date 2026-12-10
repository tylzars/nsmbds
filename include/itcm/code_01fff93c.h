#pragma once

#include "types.h"
#include "main/code_020030d8.h"

struct TilePointRecord {
    /* 00 */ PlaneVector mUnk_00;
    /* 0c */ s16 mTop;
    /* 0e */ s16 mBottom;
    /* 10 */ s16 mLeft;
    /* 12 */ s16 mRight;
    /* 14 */ s16 mPointX;
    /* 16 */ s16 mPointY;
    /* 18 */ u16 mTestMask;
    /* 1a */ u16 mAttributeValue;
    /* 1c */ u16 mAttributePageIndex;
};

extern s32 gCurrentSlot;
