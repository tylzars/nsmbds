#pragma once

#include "types.h"

struct CapKindRow;

extern const u32 gCapModelFileIdByCharacter[];

extern const u16 gCapPaletteOffsetByRow[];

extern const CapKindRow gCapKindRows[];

extern u32 gMatTexImageParam;

BOOL LoadTwoMatTextureParams();

extern u16 gMatTexPlttBase;

BOOL LoadOneMatTextureParams();
