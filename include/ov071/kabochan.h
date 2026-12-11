#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;
class ModelRenderAnimation;

BOOL LoadKabochanFilesAndTexPlttBase(void);
Process *CreateKabochan(void);
void SetKabochanTexPlttBase(ModelRenderAnimation *model, u32 materialIndex, s32 paletteIndex);

extern ProcessKindRecord gKabochanRecord;
