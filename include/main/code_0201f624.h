#pragma once

#include "types.h"

class Vector;

#define OBJECT_ENTRY_KIND_INDEX_LIST_END 0xffff
#define OBJECT_ENTRY_KIND_INDEX_COIN 0xd2

struct ObjectEntry {
    /* 00 */ u16 mKindIndex;
    /* 02 */ u16 mTileX;
    /* 04 */ u16 mTileY;
    /* 06 */ u16 mCreationFlagHandles;
    /* 08 */ u32 mCreationParam;
};

struct Path {
    s32 GetNearestPointIndex(Vector *position);
    s32 ComputeSegmentLength(s32 pointIndex);
    s32 ComputeLengthToPoint(s32 pointIndex);
    s32 ComputeLength();
    /* 00 */ u8 mId;
    /* 01 */ u8 pad_01;
    /* 02 */ u16 mFirstPointIndex;
    /* 04 */ u16 mPointCount;
    /* 06 */ u16 mBits;
};

struct CoinPosition {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ u16 mSortKey;
};

#define OBJECT_KIND_INDEX_FIRST_WITH_ROW_DATA 10
#define OBJECT_KIND_ROW_EXTRA_FLAG_SKIP_IN_LINK_SESSION 1
#define OBJECT_KIND_ROW_EXTRA_FLAG_SKIP_OUTSIDE_LINK_SESSION 2
#define OBJECT_KIND_ROW_EXTRA_FLAG_COUNTS_AS_HIT 4
#define OBJECT_KIND_ROW_EXTRA_FLAG_SKIP_RECT_LOOKUP 8

struct ObjectKindRow {
    /* 00 */ s16 mPosOffsetX;
    /* 02 */ s16 mPosOffsetY;
    /* 04 */ u16 mEndBoundsSizeX;
    /* 06 */ u16 mEndBoundsSizeY;
    /* 08 */ s16 mRectOffsetX;
    /* 0a */ s16 mRectOffsetY;
    /* 0c */ s16 mBoundsOffsetX;
    /* 0e */ s16 mBoundsOffsetY;
    /* 10 */ u16 mFlags;
    /* 12 */ u16 mExtraFlags;
};

extern u16 gCourseTablesRoamingValues[];
extern CoinPosition gCoinPositions[];
extern ObjectKindRow gKindIndexRows[326];

void LoadAndSetupCourseTables(s32 flatIndex, s32 doEntryAndPathWork);
