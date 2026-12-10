#pragma once

#include "types.h"

struct NNSG3dRS;

void HideNodesNotInMaskCallback(NNSG3dRS *renderState);

extern const s16 gLightPatternFrameCounts[];
extern const char gBoardMaterialName[];
extern const char gLightMaterialName[];
extern const char gSlotMaterialName[];
extern const char gDrawBoardMaterialName[];
extern const char gDrawLightMaterialName[];
extern const char gDrawSlotMaterialName[];
