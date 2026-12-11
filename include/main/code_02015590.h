#pragma once

#include "types.h"

struct TileRecord;
class TextRenderCanvas;
class TextRenderer;
class TextBuffer;
class EntryParser;
struct NNSG2dFont;

u32 ReadEntryIntoBuffer(EntryParser *entryParser, TextBuffer *textBuffer, void *fileData, s32 *entryIndexPtr);
void SetCanvasTileRecords(TextRenderCanvas *canvas, const TileRecord *tileRecords, s32 recordCount);
s32 MeasureCanvasLineWidth(TextRenderCanvas *canvas, s32 lineIndex);
u32 CountCanvasLines(TextRenderCanvas *canvas);
void ResetCanvas(TextRenderCanvas *canvas, void *destination, s32 widthInTiles, s32 heightInTiles, NNSG2dFont *font);
u32 TryInitCanvasBuffers(TextRenderCanvas *canvas);
void FreeCanvasBuffers(TextRenderCanvas *canvas);
TextRenderCanvas *CreateCanvasFromEntry(TextRenderer *renderer, void *destination, s32 widthInTiles, s32 heightInTiles,
                                        void *fileData, s32 *entryIndexPtr);
TextRenderCanvas *CreateCanvasFromText(TextRenderer *renderer, void *destination, s32 widthInTiles, s32 heightInTiles,
                                       TextBuffer *sourceBuffer, NNSG2dFont *font);
u32 ReadEntryToArgumentText(TextRenderer *renderer, s32 argumentIndex, void *fileData, s32 *entryIndexPtr);
u32 CopyToArgumentText(TextRenderer *renderer, s32 argumentIndex, TextBuffer *sourceBuffer);
