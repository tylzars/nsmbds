#pragma once

#include "types.h"
#include "ov130/mgvs_sound_ids.h"

struct NNSSndHandle;
struct SoundEntryPool;

u8 GetRecordTableIndex(s32 recordIndex);
s32 GetStartPressedBit(s32 entryIndex);
void SetupSoundGroup5Callback(s32 a);
s32 QueueNextObjectArchiveLoad(void);
void LoadNextObjectArchivesAndSoundGroup(s32 a);
void SetupSoundGroupByCode(s32 musicId);
BOOL TryEndWirelessResetAndRequestTitle(void);
void ResetMenuArchivesAndSound(void);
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
void PackRecordDefaultValues(void);
extern u8 gPickedLevelImageGroupPlusOne;
extern u16 gObjectIdToRequest;
extern u8 gIsValueTableWriteRequested;
