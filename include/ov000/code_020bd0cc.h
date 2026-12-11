#pragma once

#include "types.h"

class TileMapViewProcess;
class Process;
class SubScreen;

extern u32 gTenPaletteSize;

void DrawSelectionRows(void);

void UploadGameShowBgsStartShrink(void);
void AdvanceSelectionInput(void);
void InitSelectionRows(void);
void AdvanceScrollShrinkUntilZero(void);
void AdvanceRowOffsetsToZero(void);
void AdvanceScrollGrowHideBgsSetOffsets(void);
void AdvanceThirdRowOffsetGrow(void);
void AdvanceThirdRowOffsetShrink(void);
void AdvanceTimerThenZeroProgressOffsets(void);
void AdvanceRowOffsetsGrowThenWrite(void);

Process *CreateTileMapViewProcess(void);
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
