#pragma once

#include "types.h"
#include "ov128/unk_types.h"
#include "main/code_020030d8.h"
#include "main/code_0200da60.h"
#include "main/code_02021108.h"
#include "main/code_02023f04.h"
#include "main/code_0202509c.h"

class UnkStruct_020c4ad8 {
public:
    UnkStruct_020c4ad8();
    ~UnkStruct_020c4ad8();

    /* 00 */ UnkStruct_020391e8 mPos;
    /* 0c */ UnkStruct_020391e8 mVelocity;
    /* 18 */ s32 mAgeFrames;
    /* 1c */ u8 mIsActive;
    /* 1d */ u8 pad_1d[0x3];
};

class UnkStruct_020c8224 : public UnkStruct_020bb3b4 {
public:
    UnkStruct_020c8224() {}
    virtual ~UnkStruct_020c8224();
    virtual s32 func_v0();
    virtual void func_v5(s32 a);
    virtual s32 func_v6();
    virtual s32 func_v9();
    virtual void func_v18(s32 a, s32 b, s32 c, s32 d);
    virtual void func_v19(s32 a);
    virtual void func_v34();
    virtual BOOL func_v37();
    void SetupLayout();
    void SetupCorrectLanes(s32 a);
    void CancelStroke();
    void RefreshSpeedUpFromTouch();
    void AdvanceBridgeDrawing();
    void AdvanceTokens();
    BOOL DoesLineTouchInk(UnkStruct_020391e8 *a, UnkStruct_020391e8 *b);
    BOOL TryStepToken(s32 a, s32 b);
    void RestoreBg0Chars();
    void SaveBg0Chars();
    void ShuffleLanesAndResetTokens();
    void DrawLanesAndTokens();

    /* 2520 */ UnkStruct_020030d8 mTokens[4];
    /* 2550 */ u8 mTokenInkIds[4];
    /* 2554 */ s32 mTokenDirections[4];
    /* 2564 */ s32 mTokenLanes[4];
    /* 2574 */ u8 pad_2574[0x10];
    /* 2584 */ u8 mTokenArrived[4];
    /* 2588 */ s32 mTokenStartTimers[4];
    /* 2598 */ s32 mTokenCount;
    /* 259c */ s32 mArrivedCount;
    /* 25a0 */ s32 mState;
    /* 25a4 */ u8 mAllSolved;
    /* 25a5 */ u8 mFailed;
    /* 25a6 */ u8 pad_25a6[0x2];
    /* 25a8 */ UnkStruct_020391e8 mBridgeFirstPoint;
    /* 25b4 */ UnkStruct_020391e8 mBridgeSecondPoint;
    /* 25c0 */ UnkStruct_020391e8 mStrokeStart;
    /* 25cc */ UnkStruct_020391e8 mLastTouchPoint;
    /* 25d8 */ UnkStruct_020391e8 mLastProbePoint;
    /* 25e4 */ s32 mBottomY;
    /* 25e8 */ u8 mHasBridgeFirst;
    /* 25e9 */ u8 mHasBridgeSecond;
    /* 25ea */ u8 mIsWritingInk;
    /* 25eb */ u8 mIsDrawingLayout;
    /* 25ec */ u8 mIsProbingLine;
    /* 25ed */ u8 mProbeTouchedInk;
    /* 25ee */ u8 mInkId;
    /* 25ef */ u8 pad_25ef[0x1];
    /* 25f0 */ u8 (*mStrokeMap)[344];
    /* 25f4 */ u8 (*mInkMap)[344];
    /* 25f8 */ s32 mCorrectLanes[4];
    /* 2608 */ UnkStruct_020030d8 mFigurePositions[4];
    /* 2638 */ UnkStruct_020030d8 mFigureVelocities[4];
    /* 2668 */ s32 mUnk_2668;
    /* 266c */ UnkStruct_020c4ad8 mParticles[128];
    /* 366c */ s32 mSpeedPerFrame;
    /* 3670 */ s32 mSpeedRemainder;
    /* 3674 */ s32 mUnk_3674;
    /* 3678 */ s32 mSolvedCount;
    /* 367c */ s32 mWrongFigureShownFrames[4];
    /* 368c */ s32 mWrongFigureFrameIndex[4];
    /* 369c */ u8 mLaneMissed[4];
    /* 36a0 */ s32 mCorrectFigureShownFrames[4];
    /* 36b0 */ s32 mCorrectFigureFrameIndex[4];
    /* 36c0 */ u16 mUnk_36c0;
    /* 36c2 */ u8 pad_36c2[0x2];
    /* 36c4 */ s32 mEndTimer;
    /* 36c8 */ s32 mStartTimer;
    /* 36cc */ u8 mIsTouchStill;
    /* 36cd */ u8 pad_36cd[0x3];
    /* 36d0 */ s32 mUnk_36d0;
    /* 36d4 */ s32 mResultTimer;
    /* 36d8 */ s32 mLayoutIndex;
    /* 36dc */ s32 mSpeedUpHoldFrames;
    /* 36e0 */ u8 mIsSpeedUp;
    /* 36e1 */ u8 mUnk_36e1;
    /* 36e2 */ u8 mIsTouchInSpeedZone;
    /* 36e3 */ u8 pad_36e3[0x1];
    /* 36e4 */ s32 mUnk_36e4;
    /* 36e8 */ s32 mUnk_36e8;
    /* 36ec */ s32 mCurrentValue;
    /* 36f0 */ u8 pad_36f0[0x10];
};
