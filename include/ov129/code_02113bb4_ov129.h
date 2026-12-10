#pragma once

#include "types.h"
#include "ov127/data_ov127.h"

class Process;

class MultiFallOutScene;

extern s32 gIsFrameStartBlockedByFade;
extern const u16 gMultiDrawingBgColors[];
extern u32 gMultiPixelRowScratch;

BOOL IsPlayerOnOtherSide(s32 player);
s32 GetPlayerSide(s32 player);
Process *CreateMultiFallOutScene();
