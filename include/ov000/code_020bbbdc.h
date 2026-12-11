#pragma once

#include "types.h"
#include "fixed12.h"

class TileMapView;

struct VerticalFollow {
    /* 00 */ s32 mMinVerticalTarget;
    /* 04 */ s32 mSuspendedMinVerticalTarget;
    /* 08 */ s32 mTopFollowTarget;
    /* 0c */ s32 mBottomFollowTarget;
    /* 10 */ s32 mTopAlternateFollowTarget;
    /* 14 */ s32 mBottomAlternateFollowTarget;
    /* 18 */ s32 mTopFollowOffset;
    /* 1c */ s32 mBottomFollowOffset;
    /* 20 */ s32 mTopFollowY;
    /* 24 */ s32 mBottomFollowY;
// Value of ScrollCatchUp.mVerticalState while AdvanceVerticalCatchUp shrinks mVerticalGap by 0x1000 per call until it
// reaches 0.
#define SCROLL_CATCH_UP_STATE_CLOSING_GAP 2
};

struct ViewTransform {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ s16 mCenterX;
    /* 06 */ s16 mCenterY;
    /* 08 */ s32 mMatrixTopLeft;
    /* 0c */ s32 mMatrixTopRight;
    /* 10 */ s32 mMatrixBottomLeft;
    /* 14 */ s32 mMatrixBottomRight;
};

struct SlotView {
// ScrollCatchUp.mVerticalState: no catch-up running.
#define SCROLL_CATCH_UP_STATE_IDLE 0
// ScrollCatchUp.mVerticalState: holds the saved scroll while the slot player's actions are blocked, then measures the
// gap.
#define SCROLL_CATCH_UP_STATE_WAIT_ACTIONS 1
// ScrollCatchUp.mVerticalState: moves the vertical gap toward 0 by 0x1000 per call.
#define SCROLL_CATCH_UP_STATE_CLOSE_GAP 2
    /* 00 */ ViewTransform mViews[2];
};

struct ScrollCatchUp {
    /* 00 */ s32 mSavedHorizontalScroll;
    /* 04 */ s32 mSavedVerticalScroll;
    /* 08 */ s32 mHorizontalGap;
    /* 0c */ s32 mVerticalGap;
    /* 10 */ u8 mHorizontalState;
    /* 11 */ u8 mVerticalState;
    /* 12 */ u8 pad_12[2];
};

struct ScrollLimits {
    /* 00 */ s32 mTopLimit;
    /* 04 */ s32 mBottomLimit;
    /* 08 */ s32 mLeftLimit;
    /* 0c */ s32 mRightLimit;
    /* 10 */ s32 mScrollPerCall;
};

struct ImageStep {
    /* 00 */ u16 mStepIndex;
    /* 02 */ u16 mStepFrames;
};

struct TileMapViewShake {
    /* 00 */ s32 mTargetAmplitude;
    /* 04 */ s32 mAmplitude;
    /* 08 */ s32 mDecayFraction;
    /* 0c */ s32 mMaxDecayPerCall;
    /* 10 */ s32 mMinDecayPerCall;
};

struct TileWriteRecord {
    /* 00 */ u16 mX;
    /* 02 */ u16 mY;
    /* 04 */ u16 mWriteDelayTimer;
    /* 06 */ u16 mTileValueIndex;
};

typedef void (TileMapView::*TileMapViewVoidU32ArgFn)(u32);

extern s32 gBottomBoundOverrides[];
extern s32 gScrollEdgeX[];
extern s32 gScrollEdgeY[];
extern u16 gQuadGridCreateCount;
extern u8 gIsAlternateFollowActive[];
extern s32 gScrollTargetX;
extern s32 gHorizontalScrollOffset;
extern u8 gIsAutoScrollActive[];
extern s32 gDisplayLayerMask;
extern s32 gParallaxFactors[];
