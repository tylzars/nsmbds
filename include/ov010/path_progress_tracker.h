#pragma once

#include "types.h"
#include "main/unk_types.h"

struct Path;

class ReactiveObject;

class PathProgressTracker {
public:
    void RefreshSegment();
    s32 ComputeProgress(u8 rectId);
    void RefreshProgressFromPosition();
    void ClearProgressMarker();
    void RefreshProgressMarker(s32 recompute);
    void AddProgressMarker(s32 recompute);
    void RefreshSlotProgress();
    void InitForOwner(ReactiveObject *owner);

    /* 00 */ ReactiveObject *mOwner;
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

extern PathEntry gPathEntries[];

Path *FindProgressPathById(u32 pathId);
