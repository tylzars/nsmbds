#pragma once

#include "types.h"
#include "main/code_020030d8.h"

#define TILE_POINT_RECORD_TEST_TOP_BOUND 0x8000
#define TILE_POINT_RECORD_TEST_BOTTOM_BOUND 0x4000
#define TILE_POINT_RECORD_TEST_LEFT_BOUND 0x2000
#define TILE_POINT_RECORD_TEST_RIGHT_BOUND 0x1000
#define TILE_POINT_RECORD_TEST_BOUND_MASK                                                                              \
    (TILE_POINT_RECORD_TEST_TOP_BOUND | TILE_POINT_RECORD_TEST_BOTTOM_BOUND | TILE_POINT_RECORD_TEST_LEFT_BOUND |      \
     TILE_POINT_RECORD_TEST_RIGHT_BOUND)
#define TILE_POINT_RECORD_VERTICAL_BOUND_MASK (TILE_POINT_RECORD_TEST_TOP_BOUND | TILE_POINT_RECORD_TEST_BOTTOM_BOUND)
#define TILE_ATTRIBUTE_FLAG_BOUND_GATED 0x80
#define TILE_ATTRIBUTE_FLAG_VERTICAL_SCROLL_BOUND 0x800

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
