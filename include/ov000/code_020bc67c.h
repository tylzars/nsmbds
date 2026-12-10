#pragma once

#include "types.h"
#include "main/code_0201da28.h"

class TileMapView;

typedef void (TileMapView::*Unk020bc67cFn)(s32);

extern u32 data_ov000_020c9914[];
extern u32 data_ov000_020c97e4[];
extern u32 data_ov000_020c9a44[];
extern u32 data_ov000_020c9b74[];
extern u32 data_ov000_020c9ca4[];
extern u32 data_ov000_020c9584[];
extern u32 data_ov000_020c9454[];
extern u32 data_ov000_020c96b4[];
extern u16 data_ov000_020c9120[];
extern u16 data_ov000_020c9104[];
extern u32 data_ov000_020c93ac[];
extern u16 data_ov000_020c9118[];
extern u16 data_ov000_020c910c[];
extern u32 data_ov000_020c93a0[];
extern u16 data_ov000_020c9110[];
extern u16 data_ov000_020c9108[];
extern u32 data_ov000_020c9394[];

BOOL LoadWYouganNsbmdAndObjVramFiles(void);

void LoadSecondPaletteTable(void *a, u16 paletteIndex);
void LoadFirstPaletteTable(void *a, u16 paletteIndex);
