#pragma once

#include "types.h"
#include "main/second_startup_screen.h"
#include "ov130/mgvs_sound_ids.h"
#include "ov130/sound_engine.h"

extern u8 gIsVolumeMuted;

void SetPlayableSeqCounts(void);
void ClearPlayableSeqCounts(void);
void SetupSoundGroupWithOne(s32 groupId);
void StartSound(s32 soundId);
void AdvanceSound(void);
void InitSoundEngineWithZero(void);

BOOL IsOverlay130Loaded(void);
extern "C" {
void LoadOverlayAndSetHandlers(u32 isMultiBootChild);
}
void InitAndRunMainLoop(void);
void KeyHistoryMainLoop(void);
void InitSystemBeforeMainLoop(void);
s32 AdvanceSoundIfReady(void);
s32 UnmuteAndSetSeqCounts(void);
s32 StartSleepOutSoundFrameCountChild(void);
s32 StartSleepInSoundFrameCountChild(void);
s32 StartSoundUnlessState9(s32 soundId, s32 returnValue);
s32 MuteAndClearSeqCounts(void);

extern u8 gBackupString[8];
