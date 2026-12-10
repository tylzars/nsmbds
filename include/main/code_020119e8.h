#pragma once

#include "types.h"
#include "main/sound_ids.h"

class Vector;

extern s32 gCurrentSlot;
class TileMapView;
extern TileMapView *gTileMapView;
extern s32 gZoom[];
extern s32 gViewLeft[];
extern s32 gViewTop[];
extern u32 gSoundSeqArcTable[451][2];
extern u8 data_02037450[];

extern "C" {
BOOL StartSoundId(u32 a, Vector *b);
}

s32 GetSlotSeqId(s32 slot);

void CreatePlayerHeapOrLoadSequences(void);
void LoadSlotSeqIfPending(void);
void ResetHeapAndLoadGroupOne(void);
void LoadGroupWhenIdDiffers(void);
void ResetHeapLoadSeqListAndGroupZero(u32 *sequenceIds);
void ResetHeapAndLoadSeqAndGroupZero(s32 sequenceId);
void LoadGroupSixAndSetPlayableCountTwo(void);
void ResetHeapAndLoadSeqAndGroupLists(const u32 *sequenceIds, const u32 *groupIds);
void ResetHeapAndLoadSeqAndGroup(s32 sequenceId, s32 groupId);
void ResetHeapAndLoadGroup(s32 a);
void StopSeqAndAllSeqArcSlots(void);
s32 TrySetTempoRatio(u16 a);
void RequestSoundEndIfLastRequest(s32 requestId);
void SetSoundRequest(s32 a);
BOOL IsCurrentSeqSlotEmpty(void);
void StopSeqIfNoRequestAndSetLoadPending(s32 fadeFrames);
void StopSeqAndClearRequest(s32 a);
s32 StartSeqUnlessCurrent(s32 a, s32 b);
s32 StartSeqRememberingId(s32 sequenceIdAndFlag);
void RefreshSoundBounds(void);
BOOL StartSeqArcIfWithinBounds(u32 a, u32 b, Vector *c, s32 d, s32 e);
void StopSoundId(u32 a);
void func_0201220c(u32 soundId, Vector *position);
void StartSoundIdStackedWithVolume(u32 a, Vector *b, s32 c);
void StartSoundIdStacked(u32 a, Vector *b);
void StartSoundIdUnlessRunningWithVolume(u32 a, Vector *b, s32 c);
void StartSoundIdUnlessRunning(u32 a, Vector *b);
void StartSoundIdWithVolume(u32 a, Vector *b, s32 c);
void UpdateSoundRequest(void);
void SetCurrentSoundArchiveToZero(void);
void InitSoundArchiveOnMemory(void);
void InitSoundHeapAndCapture(void);
void func_02012624(void);
