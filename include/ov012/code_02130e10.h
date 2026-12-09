#pragma once

#include "types.h"

class Process;

extern const s16 gTileFollowerPlatformSpeeds[2][4];
extern s32 data_ov012_02132548;

BOOL LoadYajirusiFiles(void);
Process *func_ov012_02130ed0(void);
Process *CreateTileFollowerPlatform(void);
BOOL TryCreateSFlag(void);
BOOL LoadSFlagFiles(void);
Process *func_ov012_02131e78(void);
