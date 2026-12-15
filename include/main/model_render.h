#pragma once

#include "types.h"
#include "main/code_02018fb8.h"
#include "code_0205a70c.h"
#include "main/code_0201fe74.h"

struct NNSG3dResFileHeader;

extern const u32 gArchiveSlotByEntryArchiveIndex[];

BOOL TryReadTexturePaletteBase(NNSG3dResTex *texture, u32 paletteIndex, u32 *paletteBaseOut);
BOOL TryReadTextureImageParam(NNSG3dResTex *texture, u32 textureIndex, u32 *imageParamOut);
void InitG3d(void);

extern "C" {}
