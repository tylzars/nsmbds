#pragma once

#include "types.h"

class TileMapViewProcess;
class SubScreen;

extern u32 gTenPaletteSize;

void DrawSelectionRows(void);

void func_ov000_020c153c(void);
void AdvanceSelectionInput(void);
void func_ov000_020c15e8(void);
void func_ov000_020c164c(void);
void func_ov000_020c1cd4(void);
void func_ov000_020c1dac(void);
void func_ov000_020c189c(void);
void func_ov000_020c1850(void);
void func_ov000_020c17e4(void);
void func_ov000_020c1708(void);

TileMapViewProcess *CreateTileMapViewProcess(void);
void UploadSubObjGraphicsAndPalette(void);
void UploadMenuOptionSubObjGraphics(void);
void LoadSubObjGraphicsFiles(void);
void LoadMenuOptionFiles(void);
void Load1PGameInFiles(void);
void LoadSubObjAndMenuOptionFiles(void);
void Load1PGameInAndMenuOptionFiles(void);
void Load1PGameInTenPalette(void);
void LoadMenuCommonSubObjGraphics(void);
void LoadSubBg2Graphics(void);
