#pragma once

#include "types.h"

struct ParticipantInfo;

struct ConvertedText {
    /* 00 */ u16 mGlyphIndices[10];
    /* 14 */ u8 mGlyphCount;
    /* 15 */ u8 mPixelWidth;
};

extern u8 gGlyphWidthTable[];
extern const u8 gCommandGlyphIndices[8];
extern const u32 gGlyphMasks[2];
extern const u16 gObjVramOffsetBySlot[4];
extern const u16 gGlyphCodes[388];
extern u8 gGlyphMaskSelect;
extern u8 gCommandRecordIndex;
extern u8 gLineWidthTiles;
extern u8 gLineCount;
extern u8 gPixelOffset;
extern u16 gFirstTextTileIndex;
extern u16 gBlankTileIndex;
extern u16 gMapEntryBits;
extern u16 gTileCursor;
extern u32 gBufferIndex;
extern u8 *gGlyphWidths;
extern u32 *gBottomLineBuffer;
extern u16 *gScreenMap;
extern u16 *gScreenMapAtOffset;
extern u16 *gTextPos;
extern u8 *gTileData;
extern void *gTextData;
extern void *gFontData;
extern u32 *gTopLineBuffer;

void InitTextRendering(void);
void FreeAndSetTextData(void *a);
void FreeAndSetFontData(void *a);
void SetupTextTargetsAndClearMap(u8 *a, u16 b, u32 c, u16 *d, u16 e, u8 f, u8 g);
void SetTextTargets(u8 *a, u16 b, u32 c, u16 *d, u16 e, u8 f, u8 g);
void SetTileTarget(u8 *a, u16 b);
void SetScreenMapTarget(u16 *a, u32 b, u8 c, u8 d);
void ClearScreenMapRows(u16 *a, u8 b, s32 c);
u16 GetFallbackGlyphIndex(void);
void ConvertTextToGlyphs(ParticipantInfo *a, ConvertedText *b);
void ResetGlyphBuffers(u8 a);
u32 GetTextWidth(u16 *a);
u32 GetCommandWidth(u16 *command);
u32 AppendLineGlyphs(u8 a);
void AppendCommandGlyphs(u16 *command);
void AppendGlyph(u32 a, u32 b);
void RenderTextToScreenMap(u32 a, u16 b, u16 c, u32 d, u8 e);
void RenderEntryTextToScreenMap(u32 a, u16 b, s32 c, u32 d, u8 e);
