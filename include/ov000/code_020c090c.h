#pragma once

#include "types.h"

struct Unk020c090cB {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    union {
        /* 8 */ s32 mUnk_08;
        s16 mUnk_08H[2];
    };
};

struct Unk020c090cC {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mFirstScale;
    /* 08 */ s32 mSecondScale;
    /* 0c */ u16 mAngle;
    /* 0e */ u8 mPrevMarkerPresent;
    /* 0f */ u8 mPulsesRemaining;
};

#define SUB_SCREEN_PANEL_BUTTON_STATE_MOVE_BUTTON_AFTER_TIMER 1
#define SUB_SCREEN_PANEL_BUTTON_STATE_MOVE_BUTTON_IN 2
#define SUB_SCREEN_PANEL_BUTTON_STATE_START_IF_TOUCHED_OR_PRESSED 3
#define SUB_SCREEN_PANEL_BUTTON_STATE_GROW_BUTTON_SCALE 4
#define SUB_SCREEN_PANEL_BUTTON_STATE_SHRINK_BUTTON_SCALE 5
#define SUB_SCREEN_PANEL_BUTTON_STATE_FADE_OUT_AFTER_TIMER 6
#define SUB_SCREEN_PANEL_BUTTON_STATE_CURRENT_SLOT_FADE_OUT_AFTER_TIMER 7

struct SubScreenPanel {
    void AdvanceMarkerPulse();
    void ResetMarkerPulse();
    void CycleSubBg1ScreenAndPalette();
    u32 IsBoxActive(s32 b);
    void LoadSubBg3Screen();
    void ShrinkMosaic();
    void ReloadBg3ScreenAtFullMosaic();
    void GrowMosaic();
    void AdvanceMosaicTransition();
    void DrawButton(s32 b);
    void DrawProgressMarker(s32 b, s32 c);
    void DrawPlayerProgressMarker(s32 b, s32 c, s32 d);
    void DrawProgressBar(s32 b, s32 c);
    void DrawBoxAndProgressBar(s32 b);
    void DrawBoxAndContent(s32 b);
    void DrawCollectiblesAndStartPulses();
    void DrawScoreDigits();
    void DrawLivesDigits();
    void DrawAndAdvanceProgressMarkers();
    void DrawWorldAndNodeKindEntries();
    void DrawPanel(s32 b);
    void RefreshDigitsAndCollectibleScales(s32 b);
    void EnterBoxShrinkToNormalState(s32 b);
    void CreateObjectAndResetBox(s32 b);
    void EnterBoxFallState(s32 b);
    void EnterBoxResetScaleState(s32 b);
    void EnterBoxGrowToNormalState(s32 b);
    void ResetBoxState(s32 b);
    void StartHintAndEnterNextBoxState(s32 b);
    void EnterNextBoxState(s32 b);
    void ShrinkBoxScaleToNormal(s32 b);
    void GrowBoxScaleFromZero(s32 b);
    void AdvanceBoxFall(s32 b);
    void ResetBoxScale(s32 b);
    void GrowBoxScaleToNormal(s32 b);
    void ShrinkBoxScaleFromNormal(s32 b);
    void RefreshBoxScaleFromTable(s32 b);
    void AdvanceBoxState(s32 b);
    u8 ComputeDigitCount(u32 b);
    u32 ComputePackedDigits(u32 b);
    void DrawBoxAndProgressBarWrapper(s32 b);
    void DrawBoxProgressAndButtonForFadeOut(s32 b);
    void DrawBoxProgressAndButtonForShrink(s32 b);
    void DrawBoxProgressAndButtonForGrow(s32 b);
    void DrawBoxProgressAndButtonForStart(s32 b);
    void DrawBoxProgressAndButton(s32 b);
    void DrawBoxProgressAndScrollSubBgs(s32 b);
    void DrawPanelOrBoxAndProgressBar(s32 b);
    void DrawByButtonState(s32 b);
    void AdvanceCurrentSlotFadeOutAfterTimer(s32 b);
    void AdvanceFadeOutAfterTimer(s32 b);
    void ShrinkButtonScale(s32 b);
    void GrowButtonScale(s32 b);
    void StartIfTouchedOrPressed(s32 b);
    void MoveButtonIn(s32 b);
    void MoveButtonAfterTimer(s32 b);
    void RefreshSlotPanel(s32 b);
    void AdvanceButtonState(s32 b);
    void LoadSubScreenGraphics(s32 b);
    /* 00 */ u8 pad_00[4];
    /* 04 */ s32 mRememberedMarkerPrevOffsetYFixed;
// One per call of the function that steps the remembered marker offset, not per frame; zero when the marker motion
// starts and at each step of the coefficient index.
    /* 08 */ s32 mRememberedMarkerFrames;
    /* 0c */ s32 mRememberedMarkerOffsetY;
    /* 10 */ s32 mCreateX[2];
    /* 18 */ s32 mCreateY[2];
    /* 20 */ s32 mHintTimer[3];
    /* 2c */ u8 pad_2c[4];
    /* 30 */ s32 mFallRate[2];
    /* 38 */ u16 mCreateKind[2];
    /* 3c */ s32 mCreateParam[2];
    /* 44 */ s32 mLivesDigits[2];
    /* 4c */ u8 pad_4c[0x5c - 0x4c];
    /* 5c */ s32 mScoreDigits[2];
    /* 64 */ u8 mLivesDigitCount[2];
    /* 66 */ u8 pad_66[4];
    /* 6a */ u8 mScoreDigitCount[2];
    /* 6c */ u8 mMosaicState;
    /* 6d */ u8 mMosaicTimer;
    /* 6e */ u8 mMosaicLevel;
    /* 6f */ u8 mTileFrameIndex;
    /* 70 */ u8 mTileFrameTimer;
    /* 71 */ u8 mPaletteIndex;
    /* 72 */ u8 mPaletteTimer;
    /* 73 */ u8 mRememberedMarkerState;
    /* 74 */ u8 mRememberedMarkerCoefficientIndex;
    /* 75 */ u8 pad_75[0x7c - 0x75];
    /* 7c */ Unk020c090cB mPanelOffset[2];
    /* 94 */ Unk020c090cB mButtonOffset[2];
    /* ac */ u8 mButtonState[2];
    /* ae */ u8 mInitialWins[2];
    /* b0 */ u8 mIsContentShown[2];
    /* b2 */ u8 mUnk_b2[2];
    /* b4 */ Unk020c090cC mMarkerPulse;
    /* c4 */ Unk020c090cB mCollectibleScales[3];
    /* e8 */ s32 mCollectiblePulseIndex[3];
    /* f4 */ u8 mCollectiblePulseCount[3];
};

extern s32 gCurrentSlot;
extern u8 gSubBg3ScreenIndex;
extern u8 gStarCoinPulseFlags;
extern u32 gIsCheckpointFlagDefeated;
extern u16 gBoxAngles[];
extern u32 gBoxYOffsets[];
extern u32 gBoxStates[];
extern u32 gBoxStateTimers[];
