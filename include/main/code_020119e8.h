#pragma once

#include "types.h"

class UnkStruct_02039208;

extern s32 data_02085a90;
extern s32 data_02085a84;
extern s32 gCurrentSlot;
extern u8 data_02088f34;
class UnkStruct_020b2408;
extern UnkStruct_020b2408 *data_ov000_020cad40;
extern s32 data_ov000_020cadb4[];
extern s32 data_ov000_020cae1c[];
extern s32 data_ov000_020cad94[];
extern u32 gSoundSeqArcTable[451][2];
extern u8 data_02037450[];

extern "C" {
BOOL StartSoundId(u32 a, UnkStruct_02039208 *b);
}

s32 func_0201e020(s32 a);

void CreatePlayerHeapOrLoadSequences(void);
void func_02011acc(void);
void ResetHeapAndLoadGroupOne(void);
void LoadGroupWhenIdDiffers(void);
void ResetHeapLoadSeqListAndGroupZero(u32 *a);
void ResetHeapAndLoadSeqAndGroupZero(s32 a);
void LoadGroupSixAndSetPlayableCountTwo(void);
void ResetHeapAndLoadSeqAndGroupLists(const u32 *a, const u32 *b);
void ResetHeapAndLoadSeqAndGroup(s32 a, s32 b);
void ResetHeapAndLoadGroup(s32 a);
void func_02011d40(void);
s32 TrySetTempoRatio(u16 a);
void func_02011d94(s32 a);
void SetSoundRequest(s32 a);
BOOL IsCurrentSeqSlotEmpty(void);
void func_02011df4(s32 a);
void StopSeqAndClearRequest(s32 a);
s32 StartSeqUnlessCurrent(s32 a, s32 b);
s32 StartSeqRememberingId(s32 a);
void RefreshSoundBounds(void);
BOOL StartSeqArcIfWithinBounds(u32 a, u32 b, UnkStruct_02039208 *c, s32 d, s32 e);
void StopSoundId(u32 a);
void func_0201220c(u32 a, UnkStruct_02039208 *b);
void StartSoundIdStackedWithVolume(u32 a, UnkStruct_02039208 *b, s32 c);
void StartSoundIdStacked(u32 a, UnkStruct_02039208 *b);
void StartSoundIdUnlessRunningWithVolume(u32 a, UnkStruct_02039208 *b, s32 c);
void StartSoundIdUnlessRunning(u32 a, UnkStruct_02039208 *b);
void StartSoundIdWithVolume(u32 a, UnkStruct_02039208 *b, s32 c);
void UpdateSoundRequest(void);
void SetCurrentSoundArchiveToZero(void);
void InitSoundArchiveOnMemory(void);
void InitSoundHeapAndCapture(void);
void func_02012624(void);
