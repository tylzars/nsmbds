#pragma once

#include "types.h"

class Process;

class NetNokonoko;
class ModelRenderAnimation;

BOOL LoadNetNokonokoFiles(void);
void LoadNetNokonokoNsbmdAndTexPlttBase(void);
Process *CreateNetNokonoko(void);
void SetNetNokonokoTexPlttBase(ModelRenderAnimation *model, u32 materialIndex, u32 paletteIndex);
