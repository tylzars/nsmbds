#pragma once

#include "types.h"

struct TileRecord;
class Unk02015258;
class TextRenderer;
class TextBuffer;
class EntryParser;
struct NNSG2dFont;

u32 ReadEntryIntoBuffer(EntryParser *entryParser, TextBuffer *textBuffer, void *fileData, s32 *entryIndexPtr);
void SetCanvasTileRecords(Unk02015258 *canvas, const TileRecord *tileRecords, s32 recordCount);
s32 MeasureCanvasLineWidth(Unk02015258 *canvas, s32 lineIndex);
u32 CountCanvasLines(Unk02015258 *canvas);
void ResetCanvas(Unk02015258 *canvas, void *destination, s32 widthInTiles, s32 heightInTiles, NNSG2dFont *font);
u32 TryInitCanvasBuffers(Unk02015258 *canvas);
void FreeCanvasBuffers(Unk02015258 *canvas);
Unk02015258 *CreateCanvasFromEntry(TextRenderer *renderer, void *destination, s32 widthInTiles, s32 heightInTiles,
                                   void *fileData, s32 *entryIndexPtr);
Unk02015258 *CreateCanvasFromText(TextRenderer *renderer, void *destination, s32 widthInTiles, s32 heightInTiles,
                                  TextBuffer *sourceBuffer, NNSG2dFont *font);
u32 ReadEntryToArgumentText(TextRenderer *renderer, s32 argumentIndex, void *fileData, s32 *entryIndexPtr);
u32 CopyToArgumentText(TextRenderer *renderer, s32 argumentIndex, TextBuffer *sourceBuffer);
