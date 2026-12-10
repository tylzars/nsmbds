#pragma once

#include "types.h"

class Process;

extern const s16 gTileFollowerPlatformSpeeds[2][4];
extern s32 gIsGoalPoleRunDone;

BOOL LoadYajirusiFiles(void);
Process *CreateYajirusi(void);
Process *CreateTileFollowerPlatform(void);
BOOL TryCreateSFlag(void);
BOOL LoadSFlagFiles(void);
Process *CreateSFlag(void);
