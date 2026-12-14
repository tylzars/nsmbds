#pragma once

#include "code_02056c7c.h"
#include "main/code_0200b8c8.h"
#include "main/code_02016268.h"
#include "types.h"

struct TileRecord {
    /* 00 */ u16 mColumn;
    /* 02 */ u16 mRow;
    /* 04 */ u16 mTileIndex;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u32 mShapeSizeBits;
};

struct GlyphWidth {
    /* 00 */ u8 mLeftOffset;
    /* 01 */ u8 mUnk_01;
    /* 02 */ s8 mAdvance;
};

struct GlyphSource {
    /* 00 */ GlyphWidth *mWidths;
    /* 04 */ u8 *mBitmap;
};

class TextMeasurer;
class TextRenderer;

struct GlyphBitmapInfo {
    /* 00 */ u8 mCellWidth;
    /* 01 */ u8 mCellHeight;
    /* 02 */ u16 mGlyphByteSize;
};

typedef void (TextRenderer::*TextRendererFn)(TextCommand *command);

struct RendererCommandEntry {
    /* 00 */ u32 mCommandType;
    /* 04 */ u32 mCommandId;
    /* 08 */ TextRendererFn mHandlerFunc;
};

typedef void (TextMeasurer::*TextMeasurerFn)(TextCommand *command);

struct MeasurerCommandEntry {
    /* 00 */ u32 mCommandType;
    /* 04 */ u32 mCommandId;
    /* 08 */ TextMeasurerFn mHandlerFunc;
};

class TextMeasurer : public TextReader {
public:
    TextMeasurer(TextRenderer *b);
    virtual ~TextMeasurer();
    virtual void ProcessCharacter(DecodedCharacter *decodedCharacter);
    virtual void ProcessCommand(TextCommand *command);

    /* 18 */ TextRenderer *mRenderer;
    /* 1c */ u32 mResult;
    /* 20 */ NNSG2dFont *mFont;
    /* 24 */ u8 mLetterSpacing;
    /* 28 */ u32 mLineIndex;
    /* 2c */ u32 mLinesSeen;
    /* 30 */ s32 mMeasureKind;

    void InsertFourthArgumentText(TextCommand *);
    void InsertThirdArgumentText(TextCommand *);
    void InsertSecondArgumentText(TextCommand *);
    void InsertFirstArgumentText(TextCommand *);
    void InsertNumberText(TextCommand *);
    void InsertNicknameText(TextCommand *);
    u32 GetCharacterAdvance(u32 characterCode);
    u32 CountLines(u8 *text);
    s32 MeasureLineWidth(u8 *text, NNSG2dFont *font, u32 letterSpacing, u32 lineIndex);
    u32 MeasureCurrentLineWidth(TextRenderer *renderer, NNSG2dFont *font, u32 letterSpacing);
    static TextMeasurerFn InsertNicknameTextFunc();
    static TextMeasurerFn InsertFourthArgumentTextFunc();
    static TextMeasurerFn InsertThirdArgumentTextFunc();
    static TextMeasurerFn InsertSecondArgumentTextFunc();
    static TextMeasurerFn InsertNumberTextFunc();
    static TextMeasurerFn InsertFirstArgumentTextFunc();
};

class TextRenderCanvas {
public:
    TextRenderCanvas();
    virtual ~TextRenderCanvas();
    void FillBackground();
    void CloseCanvas();
    /* 004 */ TextMeasurer *mMeasurer;
    /* 008 */ u8 *mPixelBuffer;
    /* 00c */ u8 *mTileBuffer;
    /* 010 */ s32 mBufferSize;
    /* 014 */ void *mDestination;
    /* 018 */ u32 mWidthInTiles;
    /* 01c */ u32 mHeightInTiles;
    /* 020 */ CanvasText mText;
    /* 144 */ NNSG2dFont *mFont;
    /* 148 */ u32 mAlignment;
    /* 14c */ u8 mColorPaletteIndices[4];
    /* 150 */ u8 mLetterSpacing;
    /* 151 */ u8 mLineSpacing;
    /* 152 */ u8 mFirstLineRow;
    /* 153 */ u8 mHasShadow;
    /* 154 */ const TileRecord *mTileRecords;
    /* 158 */ u32 mTileRecordCount;
};

class TextRenderer : public TextReader {
public:
    TextRenderer();
    virtual ~TextRenderer();
    virtual void ResetForNewText();
    virtual void FinishText();
    virtual void ProcessCharacter(DecodedCharacter *decodedCharacter);
    virtual void ProcessCommand(TextCommand *command);
    /* 0018 */ TextRenderCanvas mCanvases[16];
    /* 15d8 */ TextRenderCanvas *mCurrentCanvas;
    /* 15dc */ u32 mCursorColumn;
    /* 15e0 */ u32 mCursorRow;
    /* 15e4 */ u8 mPassColumnOffset;
    /* 15e5 */ u8 mPassRowOffset;
    /* 15e6 */ u8 mPassPixelValue;
    /* 15e7 */ u8 mUnk_15e7;
    /* 15e8 */ u32 mColorIndex;
    /* 15ec */ NicknameText mNicknameText;
    /* 1628 */ HalfwordTextBuffer mNumberText;
    /* 1664 */ ArgumentText mArgumentTexts[4];
    /* 17f4 */ TextMeasurer mMeasurer;

    void SetColorIndex(TextCommand *command);
    void InsertFourthArgumentText(TextCommand *);
    void InsertThirdArgumentText(TextCommand *);
    void InsertSecondArgumentText(TextCommand *);
    void InsertFirstArgumentText(TextCommand *);
    void InsertNumberText(TextCommand *);
    void InsertNicknameText(TextCommand *);
    void RenderCanvas(TextRenderCanvas *canvas);
    void RefreshCursorColumn();
    void ConvertRecordToTiles(const TileRecord *record);
    void BlitGlyph(GlyphSource *glyph);
    void DrawCharacter(DecodedCharacter *decodedCharacter);
    TextRenderCanvas *FindFreeCanvas();
    void FlushCanvasesToDestination();
    void RenderBusyCanvases();
    void ResetTextSources();
    void ClearArgumentTexts(s32 argumentIndex);
    static TextRendererFn InsertNicknameTextFunc();
    static TextRendererFn InsertThirdArgumentTextFunc();
    static TextRendererFn InsertNumberTextFunc();
    static TextRendererFn InsertFourthArgumentTextFunc();
    static TextRendererFn InsertFirstArgumentTextFunc();
    static TextRendererFn SetColorIndexFunc();
    static TextRendererFn InsertSecondArgumentTextFunc();
};

class TextSystem {
public:
    TextSystem() {}
    ~TextSystem();

    /* 00 */ NNSG2dFont mFonts[2];
    /* 18 */ EntryParser mEntryParser;
    /* 70 */ TextRenderer mTextRenderer;
};

extern TextSystem gTextSystem;
extern TileRecord gOptionTileRecords[2];
extern TileRecord gLineTileRecords[8];

void WriteMainOamSourceEntries(const TileRecord *tileRecords, s32 recordCount, OamSourceEntry *entries, u32 tileBase,
                               u16 lhValue, u16 phValue);
void FlushTextCanvases(void);
void RenderTextCanvases(void);
void LoadFontsAndResetTextSources(void);
TextRenderer *GetTextRenderer(void);
EntryParser *GetEntryParser(void);
NNSG2dFont *GetSecondFont(void);
NNSG2dFont *GetFirstFont(void);
void GetBlockDimensions(u32 *widthOut, u32 *heightOut, u32 shapeSizeBits);
