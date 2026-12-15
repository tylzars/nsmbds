#pragma once

#include "types.h"
#include "code_02072498.h"
#include "sub_bg2_control.h"
#include "main/unk_types.h"
#include "ov127/dealer.h"
#include "code_0205d4b0.h"
#include "main/end_fade_process.h"
#include "main/emitter_managers.h"
#include "main/textured_strip.h"
#include "code_0204f4e0.h"
#include "code_0204e924.h"
#include "main/scene_hooks.h"
#include "main/screen_oam.h"
#include "main/brightness_fade.h"
#include "main/kind_overlays.h"
#include "main/main_oam_entries.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"

struct NNSSndHandle;

struct SoundEntryPool;

void RemoveAllSoundEntries(SoundEntryPool *soundEntryPool);

BOOL SetLowMusicTargetSmallStepFlagOff(void);

BOOL SetLowMusicTargetBigStepFlagOn(void);

s32 CountPlayingSeqsOfPlayerOne(void);

void StopAndStartOutputEffect(void);
void ResetMusicAndJingleState(void);
void SetPlayableSeqCounts(void);
void StopSeqsAndClearCountsExceptOne(void);
void ClearPlayableSeqCounts(void);

s32 StartArcPlayerSeq(void *handle, u32 sequenceIndex);
s32 StartSeqArcGated(void *handle, u32 archiveIndex, s32 index);

void ClearUnreadSoundEngineByte(void);
void SetupSoundGroupWithOne(s32 groupId);
void SetupSoundGroup(s32 groupId, u8 b);

s32 StartOrRenewSoundEntryId(s32 entryId, s32 index, s16 frameCount);

s32 StartOrRenewEntryIdAndSetupTracks(s32 entryId, s32 archiveIndex, s32 c, s32 flags, s32 volume, s32 pitch, s32 pan,
                                      s16 frameCount);

s32 StartOrRenewEntryId(s32 entryId, s32 archiveIndex, s32 index, s16 frameCount);

void StartSoundAndSetupTracks(s32 soundId, s32 flags, s32 volume, s32 pitch, s32 pan);

s32 ComputeSoundPanFromFixedX(s32 positionX);

void StartSoundWithVolumeAndFixedXPan(s32 soundId, s32 positionX, s32 volume);
void StartSoundWithPanFromFixedX(s32 soundId, s32 positionX);
void StartSound2(s32 soundId);
void StartSound(s32 soundId);
void StartSoundSeqArcAndSetTrackPan(s32 archiveIndex, s32 index, s32 tracks, s32 pan);
void StartSoundSeqArcAndSetupTracks(s32 archiveIndex, s32 index, s32 flags, s32 volume, s32 pitch, s32 pan);

s32 StartSoundSeqArc(s32 archiveIndex, s32 index);

void SetupTrackVolumePitchAndPan(NNSSndHandle *handle, s32 flags, s32 volume, s32 pitch, s32 pan);

BOOL TryStartJingleAndSetVolumeTargets(s32 jingleId, s32 musicVolumeTarget, s32 jingleVolumeTarget, s32 amount,
                                       s32 overrideCurrentJingle);

BOOL SetMusicVolumeTargetAndIsReached(s32 volume, s32 amount);

void AdvanceMusicVolume(void);
void StopSeqsOfFivePlayers(s32 frameCount);
void RestoreSavedVolumeTargets(void);
void SaveAndEqualizeVolumeTargets(void);
void StopMusic(s32 frameCount);
void StartMusicOrStopIfNegative(s32 musicId);
void AdvanceSound(void);
void InitSoundEngine(s32 a);
void InitSoundEngineWithZero(void);

s32 LoadArcGroup(u32 groupId, void *heap);

void MoveVolumeUnlessMuted(NNSSndHandle *handle, s32 targetVolume, s32 c);

struct NNSSndHeap;

struct NNSSndArc;

typedef struct PlayableSeqCountRow {
    /* 00 */ s32 mPlayerNo;
    /* 04 */ s32 mPlayableSeqCount;
} PlayableSeqCountRow;

extern PlayableSeqCountRow gPlayableSeqCounts[];
extern s32 gJingleId;
extern u8 gUnreadSoundEngine;
extern s32 gMusicVolume;
extern s32 gJingleVolume;
extern s32 gUnreadLowMusicStepFlag;
extern s32 gMusicId;
extern s32 gVolumeStep;
extern NNSSndHeap *gSoundHeap;
extern s8 gSavedJingleVolumeTarget;
extern s8 gSavedMusicVolumeTarget;
extern u8 data_ov130_02138598;
extern s8 gMusicVolumeTarget;
extern s32 data_ov130_021385a0;
extern s32 gLastStartedMusicId;
extern s32 data_ov130_021385ac;
extern s8 gJingleVolumeTarget;
extern u8 gIsVolumeMuted;
extern u8 gLoadedGroupId;
extern s32 data_ov130_02139644;
extern NNSSndHandle gMusicHandle;
extern NNSSndHandle gSoundHandle;
extern s32 gSavedHeapState;
extern NNSSndHandle gJingleHandle;
extern s32 gLaterGroupHeapState;
extern NNSSndArc gSoundArc;
extern u8 gCaptureBuffer[];
