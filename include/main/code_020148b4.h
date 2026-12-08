#pragma once

#include "main/code_02016268.h"
#include "types.h"
struct Unk02057268;

struct Unk020148b4C {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u32 mUnk_08;
};

struct Unk020148b4B {
    /* 00 */ u16 mUnk_00_0 : 8;
    /* 00 */ u16 mUnk_00_8 : 2;
    /* 00 */ u16 mUnk_00_a : 2;
    /* 00 */ u16 mUnk_00_c : 1;
    /* 00 */ u16 mUnk_00_d : 1;
    /* 00 */ u16 mUnk_00_e : 2;
    /* 02 */ u16 mUnk_02_0 : 9;
    /* 02 */ u16 mUnk_02_9 : 5;
    /* 02 */ u16 mUnk_02_e : 2;
    /* 04 */ u16 mUnk_04_0 : 10;
    /* 04 */ u16 mUnk_04_a : 2;
    /* 04 */ u16 mUnk_04_c : 4;
    /* 06 */ u16 mUnk_06;
};

struct UnkVt {
    virtual void func_v0();
    virtual void func_v1();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual s32 func_v5();
    virtual u32 func_v6();
    virtual u8 *func_v7();
};

struct Unk02014dbcA {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ s8 mUnk_02;
};

struct Unk02014dbcB {
    /* 00 */ Unk02014dbcA *mUnk_00;
    /* 04 */ u8 *mUnk_04;
};

class TextMeasurer;
class TextRenderer;

struct Unk02015258A {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u16 mUnk_02;
};

struct Unk02089524 {
    /* 00 */ u8 mUnk_00[12];
};

typedef void (TextRenderer::*Unk020148b4A)(Unk02016b34 *a);

struct Unk0203c244 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ Unk020148b4A mUnk_08;
};

typedef void (TextMeasurer::*Unk02015ec0Fn)(Unk02016b34 *a);

struct Unk0203c184 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ Unk02015ec0Fn mUnk_08;
};

class TextMeasurer : public UnkStruct_020167f4 {
public:
    TextMeasurer(TextRenderer *b);
    virtual ~TextMeasurer();
    virtual void ProcessCharacter(Unk02016c7c *a);
    virtual void ProcessCommand(Unk02016b34 *a);

    /* 18 */ TextRenderer *mRenderer;
    /* 1c */ u32 mResult;
    /* 20 */ Unk02057268 *mFont;
    /* 24 */ u8 mLetterSpacing;
    /* 28 */ u32 mLineIndex;
    /* 2c */ u32 mLinesSeen;
    /* 30 */ s32 mMeasureKind;

    void InsertFourthArgumentText(Unk02016b34 *);
    void InsertThirdArgumentText(Unk02016b34 *);
    void InsertSecondArgumentText(Unk02016b34 *);
    void InsertFirstArgumentText(Unk02016b34 *);
    void InsertNumberText(Unk02016b34 *);
    void InsertNicknameText(Unk02016b34 *);
    u32 GetCharacterAdvance(u32 a);
    u32 CountLines(u8 *a);
    s32 MeasureLineWidth(u8 *a, Unk02057268 *b, u32 c, u32 d);
    u32 MeasureCurrentLineWidth(TextRenderer *b, Unk02057268 *c, u32 d);
};

class Unk02015258 {
public:
    Unk02015258();
    virtual ~Unk02015258();
    void FillBackground();
    void CloseCanvas();
    /* 004 */ TextMeasurer *mMeasurer;
    /* 008 */ u8 *mPixelBuffer;
    /* 00c */ u8 *mTileBuffer;
    /* 010 */ s32 mBufferSize;
    /* 014 */ u32 mDestination;
    /* 018 */ u32 mWidthInTiles;
    /* 01c */ u32 mHeightInTiles;
    /* 020 */ UnkStruct_0201659c mText;
    /* 144 */ Unk02057268 *mFont;
    /* 148 */ u32 mAlignment;
    /* 14c */ u8 mUnk_14c[4];
    /* 150 */ u8 mLetterSpacing;
    /* 151 */ u8 mLineSpacing;
    /* 152 */ u8 mFirstLineRow;
    /* 153 */ u8 mHasShadow;
    /* 154 */ const Unk020148b4C *mTileRecords;
    /* 158 */ u32 mTileRecordCount;
};

class TextRenderer : public UnkStruct_020167f4 {
public:
    TextRenderer();
    virtual ~TextRenderer();
    virtual void ResetForNewText();
    virtual void FinishText();
    virtual void ProcessCharacter(Unk02016c7c *a);
    virtual void ProcessCommand(Unk02016b34 *a);
    /* 0018 */ Unk02015258 mCanvases[16];
    /* 15d8 */ Unk02015258 *mCurrentCanvas;
    /* 15dc */ u32 mCursorColumn;
    /* 15e0 */ u32 mCursorRow;
    /* 15e4 */ u8 mPassColumnOffset;
    /* 15e5 */ u8 mPassRowOffset;
    /* 15e6 */ u8 mPassPixelValue;
    /* 15e7 */ u8 mUnk_15e7;
    /* 15e8 */ u32 mColorIndex;
    /* 15ec */ UnkStruct_02016428 mNicknameText;
    /* 1628 */ UnkStruct_02016258 mUnk_1628;
    /* 1664 */ UnkStruct_020163b0 mArgumentTexts[4];
    /* 17f4 */ TextMeasurer mMeasurer;

    void SetColorIndex(Unk02016b34 *a);
    void InsertFourthArgumentText(Unk02016b34 *);
    void InsertThirdArgumentText(Unk02016b34 *);
    void InsertSecondArgumentText(Unk02016b34 *);
    void InsertFirstArgumentText(Unk02016b34 *);
    void InsertNumberText(Unk02016b34 *);
    void InsertNicknameText(Unk02016b34 *);
    void RenderCanvas(Unk02015258 *a);
    void RefreshCursorColumn();
    void ConvertRecordToTiles(const Unk020148b4C *a);
    void BlitGlyph(Unk02014dbcB *a);
    void DrawCharacter(Unk02016c7c *a);
    Unk02015258 *FindFreeCanvas();
    void FlushCanvasesToDestination();
    void RenderBusyCanvases();
    void ResetTextSources();
    void ClearArgumentTexts(s32 a);
};

class UnkStruct_02017254 {
public:
    UnkStruct_02017254() {}
    ~UnkStruct_02017254();

    /* 00 */ Unk02089524 mUnk_00[2];
    /* 18 */ UnkStruct_020170ac mUnk_18;
    /* 70 */ TextRenderer mUnk_70;
};

extern UnkStruct_02017254 data_02089524;
extern Unk020148b4C gOptionTileRecords[2];
extern Unk020148b4C gLineTileRecords[8];

void WriteMainOamSourceEntries(const Unk020148b4C *a, s32 b, Unk020148b4B *c, u32 d, u16 e, u16 f);
void FlushTextCanvases(void);
void RenderTextCanvases(void);
void func_02014a58(void);
TextRenderer *GetTextRenderer(void);
UnkStruct_020170ac *GetEntryParser(void);
Unk02089524 *GetSecondFont(void);
Unk02089524 *GetFirstFont(void);
void GetBlockDimensions(u32 *a, u32 *b, u32 c);
