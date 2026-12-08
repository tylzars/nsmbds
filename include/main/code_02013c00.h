#pragma once

#include "main/code_0200bed4.h"
#include "types.h"

struct MtxFx43;
class Unk02015258;
class PlaneVector;
class Vector;

class UnkStruct_020a0edc;

class SlotPlayer;

struct Unk02020608B {
    /* 00 */ SlotPlayer *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct PowerRecord {
    /* 00 */ s32 mScale;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mHeight;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

struct Unk02020608D {
    /* 00 */ u8 pad_00[4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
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

// Source entries of the lines canvas: eight, starting here.
    /* 00 */ OamSourceEntry mLineEntries;
    /* 08 */ u8 pad_08[0x38];
// Source entries of the left option canvas: two, starting here.
    /* 40 */ OamSourceEntry mLeftOptionEntries;
    /* 48 */ u8 pad_48[8];
// Source entries of the right option canvas: two, starting here.
    /* 50 */ OamSourceEntry mRightOptionEntries;
    /* 58 */ u8 pad_58[8];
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
extern UnkStruct_020a0edc *data_ov000_020caa38;
extern s32 data_ov000_020caa3c;
extern MtxFx43 data_ov000_020caa54;
extern MtxFx43 data_0208b6e8;
extern s32 gViewWidth[];

extern "C" {
Vector *func_ov008_020e0528(void);
}

Unk02015258 *CreateOptionCanvas(void *a, void *b, s32 *c, u32 d, OamSourceEntry *e);
s32 GetOptionEdgeY(void);
void func_02014824(s32 a, s32 b);
void func_0201486c(s32 a, s32 b, PlaneVector *c);
