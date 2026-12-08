#pragma once

#include "types.h"

struct Unk020148b4C;
class Unk02015258;
class TextRenderer;
class UnkStruct_02016614;
class UnkStruct_020170ac;
struct Unk02057268;

u32 ReadEntryIntoBuffer(UnkStruct_020170ac *a, UnkStruct_02016614 *b, void *c, s32 *d);
void SetCanvasTileRecords(Unk02015258 *a, const Unk020148b4C *b, s32 c);
s32 MeasureCanvasLineWidth(Unk02015258 *a, s32 b);
u32 CountCanvasLines(Unk02015258 *a);
void ResetCanvas(Unk02015258 *a, u32 b, s32 c, s32 d, Unk02057268 *e);
u32 TryInitCanvasBuffers(Unk02015258 *a);
void FreeCanvasBuffers(Unk02015258 *a);
Unk02015258 *CreateCanvasFromEntry(TextRenderer *a, u32 b, s32 c, s32 d, void *e, s32 *f);
Unk02015258 *CreateCanvasFromText(TextRenderer *a, u32 b, s32 c, s32 d, UnkStruct_02016614 *e, Unk02057268 *f);
u32 ReadEntryToArgumentText(TextRenderer *a, s32 b, void *c, s32 *d);
u32 CopyToArgumentText(TextRenderer *a, s32 b, UnkStruct_02016614 *c);
