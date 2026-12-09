#pragma once

#include "main/code_0200bed4.h"
#include "types.h"

struct MtxFx43;
class Unk02015258;
class PlaneVector;
class Vector;

class WorldObject;

class SlotPlayer;

struct Unk02020608B {
    /* 00 */ SlotPlayer *mKnockBackVector;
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
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mWallJumpMoveSpeed;
    /* 34 */ s32 mHeight;
    /* 38 */ s32 mDrawScaleXZFactor;
    /* 3c */ s32 mDrawScaleYFactor;
};

struct Unk02020608D {
    /* 00 */ u8 pad_00[4];
    /* 04 */ s32 mX;
    /* 08 */ s32 mY;
};

typedef void (SlotPlayer::*Unk02020608Fn0)();
typedef BOOL (SlotPlayer::*Unk02020608Fn1)(s32);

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
    void RefreshLineOffsetY(u32 a);
    u8 GetLineRightX(s32 a);
    u8 GetLineLeftX(s32 a);
    s32 GetLineEdgeY(s32 a);
    u8 GetOptionRightX(s32 a);
    u8 GetOptionLeftX(s32 a);
    void SetupOptionsLayout();
    void SetupLinesLayout();
    void CreateRightOptionText(void *a, s32 *b, u32 c);
    void CreateLeftOptionText(void *a, s32 *b, u32 c);
    void CreateAlternateOptionTexts();
    void CreateOptionTexts();
    void func_020144a8();
    void DrawSelectedEdges(s32 a, s32 b, s32 c);
    void DrawLinesAndOptions(s32 a, s32 b);
    Unk02015258 *CreateLinesCanvas(void *a, s32 *b);
    Unk02015258 *CreateLinesCanvasAt(void *a, s32 *b, u32 c);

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
extern WorldObject *data_ov000_020caa38;
extern s32 data_ov000_020caa3c;
extern MtxFx43 data_ov000_020caa54;
extern MtxFx43 data_0208b6e8;
extern s32 gViewWidth[];

extern "C" {
Vector *GetEndKpjrPos(void);
}

Unk02015258 *CreateOptionCanvas(void *a, void *b, s32 *c, u32 d, OamSourceEntry *e);
s32 GetOptionEdgeY(void);
void func_02014824(s32 a, s32 b);
void func_0201486c(s32 a, s32 b, PlaneVector *c);
