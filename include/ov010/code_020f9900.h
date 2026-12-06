#pragma once

#include "ov010/unk_types.h"
#include "ov010/code_020f8464.h"
#include "ov000/code_020ac7bc.h"
#include "ov000/code_020b2408.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020af0cc.h"
#include "main/code_0201e64c.h"
#include "main/code_02005eb0.h"
#include "autoload_2/code_02043380.h"

struct Path {
    s32 GetNearestPointIndex(UnkStruct_02039208 *b);
    s32 ComputeSegmentLength(s32 b);
    s32 ComputeLengthToPoint(s32 b);
    s32 ComputeLength();
    /* 00 */ u8 mId;
    /* 01 */ u8 pad_01;
    /* 02 */ u16 mFirstPointIndex;
    /* 04 */ u16 mPointCount;
    /* 06 */ u16 mBits;
};

class PathProgressTracker {
public:
    void RefreshSegment();
    s32 ComputeProgress(u8 a);
    void RefreshProgressFromPosition();
    void ClearProgressMarker();
    void RefreshProgressMarker(s32 a);
    void AddProgressMarker(s32 a);
    void RefreshSlotProgress();
    void InitForOwner(UnkStruct_020986e0 *a);

    /* 00 */ UnkStruct_020986e0 *mOwner;
    /* 04 */ Path *mPath;
    /* 08 */ s32 mPathStartOffset;
    /* 0c */ s32 mSegmentStartOffset;
    /* 10 */ s32 mSegmentLength;
    /* 14 */ s32 mProgress;
    /* 18 */ s16 mSegmentAngle;
    /* 1a */ u8 mRectId;
    /* 1b */ u8 mSegmentIndex;
    /* 1c */ u8 mPointCount;
};

struct DirectionFactors {
    /* 00 */ s32 mFactorX;
    /* 04 */ s32 mFactorY;
};

extern DirectionFactors gShakeDirections[];
extern PathEntry gPathEntries[];
extern u8 gUseZoomClamp[];
extern u8 data_ov010_0212ae40[];
extern u8 gFollowLatch[];
extern s32 gZoomFrameCount[];
extern s32 gFollowX[];
extern u8 gZoomFactorCounts[][4];
extern s32 gZoomBeforeFactor[];
extern s32 gZoomPerCall[];
extern s32 gTargetZoom[];
extern s32 gZoomFactor[];
extern s32 gEdgeZoomRequestXs[];

void func_ov010_020f9a38(void);
Path *FindProgressPathById(u32 pathId);
void RequestEdgeZoom(s32 requestedX);
void ResetFollowXAndHoldTimer(void);
void ClearZoomFactorCounts(s32 slot);
void ResetSlotZoom(s32 zoom, s32 slot);
void SetSlotZoom(s32 zoom, s32 slot);
