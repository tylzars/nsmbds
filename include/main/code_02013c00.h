#pragma once

#include "main/sub_oam_entries.h"
#include "types.h"

struct MtxFx43;
class TextRenderCanvas;
class PlaneVector;
class Vector;

class WorldObject;

class SlotPlayer;

struct HeavyKnockBackParams {
    /* 00 */ PlaneVector *mKnockBackVector;
    /* 04 */ s32 mLosesUpToThreeCoins;
    /* 08 */ s32 mUnk_08;
};

struct PowerRecord {
    /* 00 */ s32 mScale;
    /* 04 */ s32 mNoRunSpeed;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mRunSpeed;
    /* 10 */ s32 mInvincibleRunSpeed;
    /* 14 */ s32 mNoRunSpeedTableOne;
    /* 18 */ s32 mRunSpeedTableOne;
    /* 1c */ s32 mSpeedLimit;
    /* 20 */ s32 mJumpSpeed;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mJumpSpeedFlagClear;
    /* 2c */ s32 mJumpSpeedFlagSet;
    /* 30 */ s32 mWallJumpMoveSpeed;
    /* 34 */ s32 mHeight;
    /* 38 */ s32 mDrawScaleXZFactor;
    /* 3c */ s32 mDrawScaleYFactor;
};

typedef void (SlotPlayer::*SlotPlayerVoidNoArgFn)();
typedef BOOL (SlotPlayer::*SlotPlayerFn)(s32);

// CHOICE_PANEL_DRAW_*: HIDDEN: DrawLinesAndOptions and DrawSelectedEdges draw nothing; SKIP_ONCE: DrawLinesAndOptions
// skips its next call; NORMAL: both draw.
#define CHOICE_PANEL_DRAW_NORMAL 0
#define CHOICE_PANEL_DRAW_SKIP_ONCE 1
#define CHOICE_PANEL_DRAW_HIDDEN 2

class ChoicePanel {
public:
    ChoicePanel();
    ~ChoicePanel();
    u32 GetLineCount();
    void RefreshLineOffsetY(u32 lineCount);
    u8 GetLineRightX(s32 lineIndex);
    u8 GetLineLeftX(s32 lineIndex);
    s32 GetLineEdgeY(s32 lineIndex);
    u8 GetOptionRightX(s32 optionIndex);
    u8 GetOptionLeftX(s32 optionIndex);
    void SetupOptionsLayout();
    void SetupLinesLayout();
    void CreateRightOptionText(void *fileData, s32 *entryIndexPtr, u32 destinationOffset);
    void CreateLeftOptionText(void *fileData, s32 *entryIndexPtr, u32 destinationOffset);
    void CreateAlternateOptionTexts();
    void CreateOptionTexts();
    void HidePanel();
    void DrawSelectedEdges(s32 itemIndex, s32 columnShift, s32 rowShift);
    void DrawLinesAndOptions(s32 columnShift, s32 rowShift);
    TextRenderCanvas *CreateLinesCanvas(void *fileData, s32 *entryIndexPtr);
    TextRenderCanvas *CreateLinesCanvasAt(void *fileData, s32 *entryIndexPtr, u32 destinationOffset);

// Source entries of the lines canvas: eight.
    /* 00 */ OamSourceEntry mLineEntries[8];
// Source entries of the left option canvas: two.
    /* 40 */ OamSourceEntry mLeftOptionEntries[2];
// Source entries of the right option canvas: two.
    /* 50 */ OamSourceEntry mRightOptionEntries[2];
    /* 60 */ u32 mLineCount;
    /* 64 */ u8 mLineLeftX[6];
    /* 6a */ u8 mLineRightX[6];
    /* 70 */ u8 mOptionLeftX[2];
    /* 72 */ u8 mOptionRightX[2];
// Added to the y of the lines and of the edges around them; recomputed from the line count.
    /* 74 */ u8 mLineOffsetY;
// 1: the two option texts are drawn and the edges go around options; 0: the edges go around lines.
    /* 75 */ u8 mOptionsVisible;
    /* 76 */ u8 mDrawState;
};

extern const u32 gModelIndices[10];
extern MtxFx43 gCameraRotationMatrix;
extern s32 gViewWidth[];

extern "C" {
Vector *GetEndKpjrPos(void);
}

TextRenderCanvas *CreateOptionCanvas(void *choicePanel, void *fileData, s32 *entryIndexPtr, u32 destinationOffset,
                                     OamSourceEntry *entries);
s32 GetOptionEdgeY(void);
void AddShiftedOamEntry(s32 columnShift, s32 rowShift);
void AddShiftedOamTableWithScale(s32 columnShift, s32 rowShift, PlaneVector *scale);
