#pragma once

#include "types.h"

extern s8 gSelectionStateTimer;

void UploadShowBgsStartShrink(void);
void UploadGameShowBgsStartShrink(void);
void InitSelectionRows(void);
void AdvanceScrollShrinkUntilZero(void);
void AdvanceRowOffsetsGrowThenWrite(void);
void AdvanceTimerThenZeroProgressOffsets(void);
void AdvanceThirdRowOffsetShrink(void);
void AdvanceThirdRowOffsetGrow(void);
void AdvanceSelectionInput(void);
void AdvanceRowOffsetsToZero(void);
void AdvanceScrollGrowHideBgsSetOffsets(void);
void StartScrollGrow(void);
