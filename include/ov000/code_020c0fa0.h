#pragma once

#include "types.h"

extern void *gRowPairOamEntries[];
extern void *gSecondRowValueOamEntries[];
extern void *gSecondRowValuePairOamEntries[];
extern s32 gSecondRowValuePosIndices[];
extern s32 gFirstRowPairPosIndices[];
extern s32 gSecondRowPairPosIndices[];
extern s32 gFirstRowValuePosIndices[];
extern void *gFirstRowValueOamEntries[];
extern s32 gSecondRowValuePairPosIndices[5][2];
extern u8 gSelectedRow;
extern s32 gFirstRowOffsetX;
extern s32 gThirdRowOffset;
extern s32 gFirstRowValue;
extern s32 gSecondRowValue;
extern s32 gThirdRowExtraOffsetY;
extern s32 gSecondRowExtraOffsetX;

void DrawSelectionRows(void);
