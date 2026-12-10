#pragma once

#include "types.h"
#include "main/code_0201da28.h"

class TileMapView;

typedef void (TileMapView::*Unk020bc67cFn)(s32);

extern u32 data_ov000_020c9914[];
extern u32 data_ov000_020c97e4[];
extern u32 gFirstPaletteFileIds[];
extern u32 gCyclePaletteFileIds[];
extern u32 gSecondPaletteFileIds[];
extern u32 gBg2CharFileIds[];
extern u32 gBg1CharFileIds[];
extern u32 gBg3CharFileIds[];
extern u16 gSecondPaletteIndices[];
extern u16 gSecondPaletteSizes[];
extern u32 gSecondPaletteTableFileIds[];
extern u16 gPaletteCycleIndices[];
extern u16 gPaletteCycleSizes[];
extern u32 gPaletteCycleTableFileIds[];
extern u16 gFirstPaletteIndices[];
extern u16 gFirstPaletteSizes[];
extern u32 gFirstPaletteTableFileIds[];

BOOL LoadWYouganNsbmdAndObjVramFiles(void);

void LoadSecondPaletteTable(void *a, u16 paletteIndex);
void LoadFirstPaletteTable(void *a, u16 paletteIndex);
