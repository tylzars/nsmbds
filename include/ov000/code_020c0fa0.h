#pragma once

#include "types.h"

extern void *data_ov000_020ca210[];
extern void *data_ov000_020ca218[];
extern void *data_ov000_020ca220[];
extern s32 data_ov000_020ca228[];
extern s32 data_ov000_020ca230[];
extern s32 data_ov000_020ca238[];
extern s32 data_ov000_020ca240[];
extern void *data_ov000_020ca24c[];
extern s32 data_ov000_020ca258[5][2];
extern u8 gSelectedRow;
extern s32 gFirstRowOffsetX;
extern s32 gThirdRowOffset;
extern s32 gFirstRowValue;
extern s32 gSecondRowValue;
extern s32 gThirdRowExtraOffsetY;
extern s32 gSecondRowExtraOffsetX;

void DrawSelectionRows(void);
