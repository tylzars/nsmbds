#pragma once

#include "types.h"
#include "ov130/mgvs_sound_ids.h"

struct Unk02010aa8;

extern Unk02010aa8 gMinigamesParentInfoRegion45;
extern Unk02010aa8 gMinigamesParentInfoRegion4a;
extern Unk02010aa8 gMinigamesParentInfoOtherRegion;

void SetPlayableSeqCounts(void);
void StopSeqsAndClearCountsExceptOne(void);
void StartSound(s32 soundId);
void StopMusic(s32 frameCount);
void AdvanceSound(void);

void ShowTextScreenAndRestoreLcd(u32 a, u32 subBg1ScrollY, BOOL useFullSetup);
void SetupTextScreenByMultiBootRole(void);
s32 AdvanceSoundAndHideScreensOnPressed(void);
void SetupScreensAndRenderText(u32 a, u32 subBg1ScrollY);
void LoadTextScreenBackgrounds(void);
void SuspendAndAdvanceSound(void);
void AddLinkLevelOamEntry(u32 tile, u32 palette);
BOOL SetMinigamesGgidAndTryStartFakeScan(void);
BOOL SetMinigamesGgidAndTryStartParent(void);
void SetMinigamesGgidAndTryParentEntry(void);
void RegisterTextScreenCallbacks(void);
Unk02010aa8 *GetMinigamesParentInfoForRegionCode(void);
u32 GetMinigamesGgidForRegionCode(void);
