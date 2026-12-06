#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/code_020c3ab0_ov129.h"
#include "ov129/code_020bcfc4_ov129.h"
#include "main/code_020030d8.h"
#include "main/code_0202509c.h"
#include "main/code_0200da60.h"
#include "main/code_02022a50.h"
#include "main/code_02007f70.h"
#include "main/code_0201b518.h"
#include "main/code_0200e73c.h"
#include "main/code_02021108.h"
#include "code_01ff9010.h"
#include "code_02044cc8.h"
#include "code_02063b4c.h"
#include "autoload_2/code_02045760.h"
#include "code_02066e64.h"

extern u16 data_ov129_021189fc[512];
extern u16 data_ov129_021189dc[16];

class UnkStruct_020c5f08 : public UnkStruct_020b9698 {
public:
    UnkStruct_020c5f08() {}
    virtual ~UnkStruct_020c5f08();
    virtual s32 func_v0();
    virtual void func_v5(s32 a);
    virtual s32 func_v6();
    virtual s32 func_v9();
    virtual void func_v18(s32 a, s32 b, s32 c, s32 d);
    virtual void func_v19(s32 a);
    virtual void func_v32();
    virtual s32 func_v33();
    void SetupLayout();
    void DrawLanesAndTokens();
    void AdvanceBridgeDrawing();
    void AdvanceToken(s32 a);
    void ShuffleCorrectLanesOfEnd(s32 a, s32 b);
    s32 ComputeLaneFromX(s32 a);
    void SetupCorrectLanes(s32 a);
    void CancelStroke();
    void RefreshSpeedUpFromTouch();
    BOOL DoesLineTouchInk(UnkStruct_020391e8 *a, UnkStruct_020391e8 *b);
    BOOL TryStepToken(s32 a, s32 b);
    void RestoreMainBg0Chars();
    void RestoreSubBg0Chars();
    void RestoreBg0CharsOfCurrentPlayer();
    void SaveMainBg0Chars();
    void SaveSubBg0Chars();
    void SaveBg0CharsOfCurrentPlayer();
    void ShuffleLanesAndResetTokens();

    /* c0 */ UnkStruct_020030d8 mTokens[4];
    /* f0 */ u8 mTokenInkIds[4];
    /* f4 */ s32 mTokenDirections[4];
    /* 104 */ s32 mTokenLanes[4];
    /* 114 */ s32 mTokenStartTimers[4];
    /* 124 */ u8 mIsTokenMovingUp[4];
    /* 128 */ s32 mTokenCount;
    /* 12c */ s32 mState;
    /* 130 */ u8 mIsFailureAtViewTop;
    /* 131 */ u8 mFailed;
    /* 132 */ u8 pad_132[0x2];
    /* 134 */ UnkStruct_020030d8 mBridgeFirstPoints[4];
    /* 164 */ UnkStruct_020030d8 mBridgeSecondPoints[4];
    /* 194 */ UnkStruct_020030d8 mStrokeStarts[4];
    /* 1c4 */ UnkStruct_020030d8 mLastTouchPoints[4];
    /* 1f4 */ UnkStruct_020391e8 mLastProbePoint;
    /* 200 */ s32 mBottomY;
    /* 204 */ s32 mTopY;
    /* 208 */ u8 mHasBridgeFirstByPlayer[4];
    /* 20c */ u8 mHasBridgeSecondByPlayer[4];
    /* 210 */ u8 mIsWritingInk;
    /* 211 */ u8 mIsDrawingLayout;
    /* 212 */ u8 mIsProbingLine;
    /* 213 */ u8 mProbeTouchedInk;
    /* 214 */ u8 mInkId;
    /* 215 */ u8 pad_215[0x3];
    /* 218 */ u8 *mStrokeMap;
    /* 21c */ u8 *mInkMap;
    /* 220 */ s32 mCorrectLanesByEnd[4][2];
    /* 240 */ UnkStruct_020030d8 mFigurePositions[4][2];
    /* 2a0 */ s32 mCurrentPlayer;
    /* 2a4 */ s32 mTokenSpeedPerCall[4];
    /* 2b4 */ s32 mTokenSpeedRemainders[4];
    /* 2c4 */ s32 mUnk_2c4;
    /* 2c8 */ s32 mWrongFigureShownFrames[4][2];
    /* 2e8 */ s32 mWrongFigureFrameIndex[4][2];
    /* 308 */ u8 mLaneMissed[4][2];
    /* 310 */ s32 mCorrectFigureShownFrames;
    /* 314 */ s32 mCorrectFigureFrameIndex;
    /* 318 */ s16 mUnk_318;
    /* 31a */ u8 pad_31a[0x2];
    /* 31c */ s32 mEndTimer;
    /* 320 */ s32 mUnk_320;
    /* 324 */ u8 mIsTouchStillByPlayer[4];
    /* 328 */ s32 mUnk_328;
    /* 32c */ s32 mUnk_32c;
    /* 330 */ s32 mUnk_330;
    /* 334 */ s32 mSpeedUpHoldFramesByPlayer[4];
    /* 344 */ u8 mIsTokenSpeedUp[4];
    /* 348 */ u8 mIsTouchInSpeedZoneByPlayer[4];
    /* 34c */ u8 mIsMirroredByPlayer[4];
    /* 350 */ s32 mUnk_350;
    /* 354 */ s32 mUnk_354;
    /* 358 */ s32 mUnk_358;
    /* 35c */ u8 pad_35c[0x10];
    /* 36c */ PenMarkers mPenMarkers;
};

void func_ov129_020c5748(void);
void func_ov129_020c58e4(void);
void func_ov129_020c5930(s32 a);
void func_ov129_020c598c(UnkStruct_020c3ab0 *a, s32 b);
UnkStruct_020c3ab0 *func_ov129_020c5a38(Unk02044280 *a, Unk02044280 *b, s32 c);
