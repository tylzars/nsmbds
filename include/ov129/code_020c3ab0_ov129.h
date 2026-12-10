#pragma once

#include "types.h"
#include "main/code_0200a234.h"
#include "autoload_2/code_02043fe0.h"

class MultiRibbon;

#define MULTI_RIBBON_STATUS_FREE 0
#define MULTI_RIBBON_STATUS_NO_CROSSING 1
#define MULTI_RIBBON_STATUS_CROSSING_APPLIED 3
typedef void (MultiRibbon::*MultiRibbonFn)();

// MultiRibbon: a 4x4 grid of vertices between two touch points; a target that crosses its line is written a contact
// kind, and once the crossing is used up or the timer runs out the slot fades and frees itself.
class MultiRibbon {
public:
    MultiRibbon();
    ~MultiRibbon();
    void RefreshGridOffsets(Vector *hitPoint, Vector *hitVector);
    void UpdateGridNormals();
    void DrawVertexGrid();
    void AdvanceHandlerFunc();
    void AdvanceAlphaFadeAndGrowScale();
    void SetAlphaFadeAndGrowHandlerFunc();
    void AdvanceAlphaFadeAndMoveGrid();
    void SetAlphaFadeHandlerFunc();
    void SetApplyTargetsAndMoveHandlerFunc();
    void AdvanceApplyTargetsAndMoveGrid();
    BOOL ApplyCrossedTargets();
    void SetupFromPoints(TouchPoint *firstPoint, TouchPoint *secondPoint, s32 isMirrored);

    /* 00 */ MultiRibbonFn mHandlerFunc;
    /* 08 */ Vector mCenter;
    /* 18 */ Vector mCrossDirection;
    /* 28 */ Vector mDirection;
    /* 38 */ Vector mScale;
    /* 48 */ Vector mCrossedPos;
    /* 58 */ Vector mCrossedVelocity;
    /* 68 */ TouchPoint mFirstPoint;
    /* 6c */ TouchPoint mSecondPoint;
    /* 70 */ s32 mHalfLength;
    /* 74 */ Vec3 mGridPoints[16];
    /* 134 */ Vec3 mInitialGridPoints[16];
    /* 1f4 */ Vec3 mGridNormals[16];
    /* 2b4 */ s32 mGridOffsets[16];
    /* 2f4 */ u32 mGridPackedNormals[16];
// MultiRibbon.mIsMirrored: TRUE when the allocator's flag was set (the points were mirrored); it flips the cross
// direction, picks the live count, the sign of the light vector's y and the contact kind tests.
    /* 334 */ s32 mIsMirrored;
    /* 338 */ s16 mTimer;
    /* 33a */ s16 mPolygonId;
    /* 33c */ u16 mAngle;
    /* 33e */ u16 mAngleStep;
    /* 340 */ u16 mCrossesRemaining;
    /* 342 */ u16 mColorIndex;
// MultiRibbon.mStatus: 0 slot free, 1 setup found no crossing, 3 a crossing was applied.
    /* 344 */ u8 mStatus;
// MultiRibbon.mDoubledAlpha: twice the polygon alpha; set to 62, stepped toward 1, stored shifted right by 1 into
// the alpha bits.
    /* 345 */ u8 mDoubledAlpha;
};

extern MultiRibbon *gMultiRibbonSlots[];
