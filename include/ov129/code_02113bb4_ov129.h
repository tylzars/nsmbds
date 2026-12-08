#pragma once

#include "types.h"

class MultiFallOutScene;

extern s32 gIsFrameStartBlockedByFade;
extern const u16 gMultiDrawingBgColors[];
extern u32 gMultiPixelRowScratch;
extern void *data_ov127_020b38d0;

BOOL IsPlayerOnOtherSide(s32 player);
s32 GetPlayerSide(s32 player);
MultiFallOutScene *CreateMultiFallOutScene();
