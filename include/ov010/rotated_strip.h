#pragma once

#include "types.h"

class TextureHolder;

struct TextureParams;

void SetTexImageParamAndPlttBase(TextureParams *textureParams);

void WriteTextureParams(TextureHolder *holder, TextureParams *record, u32 flags, u32 textureIndex, u32 plttIndex);

struct ProcessKindRecord;

extern ProcessKindRecord gHiddenBlockRecord;

void LoadIDokanNsbtx(void);
