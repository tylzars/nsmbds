#pragma once

#include "types.h"
#include "ov130/mgvs_sound_ids.h"

struct Unk02010aa8;

extern Unk02010aa8 data_0203d0f4;
extern Unk02010aa8 data_0203d130;
extern Unk02010aa8 data_0203d16c;

void SetPlayableSeqCounts(void);
void StopSeqsAndClearCountsExceptOne(void);
void StartSound(s32 soundId);
void StopMusic(s32 frameCount);
void AdvanceSound(void);

void ShowTextScreenAndRestoreLcd(u32 a, u32 b, BOOL c);
void SetupTextScreenByMultiBootRole(void);
s32 AdvanceSoundAndHideScreensOnPressed(void);
void SetupScreensAndRenderText(u32 a, u32 b);
void LoadTextScreenBackgrounds(void);
void SuspendAndAdvanceSound(void);
void AddLinkLevelOamEntry(u32 tile, u32 palette);
BOOL func_02024684(void);
BOOL func_020246a8(void);
void func_020246d0(void);
void RegisterTextScreenCallbacks(void);
Unk02010aa8 *func_02024718(void);
u32 func_02024760(void);
