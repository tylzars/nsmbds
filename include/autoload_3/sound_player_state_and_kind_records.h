#pragma once

#include "types.h"

typedef struct NNSSndArc NNSSndArc;
typedef struct NNSSndHeap NNSSndHeap;

extern s32 gSeqArcSlotCursor;
extern s32 gCurrentSeqPlayerIndex;
extern s32 gPlayerVolume;
extern s32 gTempoRaised;
extern s32 data_0208fbec;
extern s32 data_0208fbe8;
extern s32 data_0208fbe4;
extern s32 data_0208fbe0;
extern s32 gSeqArcStartVolume;
extern s32 gCurrentSeqNo;
extern s32 gBaseSoundHeapState;
extern s32 gCurrentSoundHeapState;
extern s32 gSeqStartDelayCount;
extern s32 gCaptureOutputEffect;
extern s32 gSoundCharacterIndex;
extern s32 gTrackMuteFlag;
extern s32 gFileSoundInitDone;
extern struct NNSSndHeap *gSndHeap;
extern s32 gUnreadSetByFileSoundInit;
extern struct NNSSndArc *gCurrentSoundArchive;
extern s32 gPreviousPositionOffset;
extern s32 gSoundSetupDone;
extern s32 gSoundUpdateEnabled;
extern s32 gSeqStartBlockFlag;
extern s32 gLoadedSoundGroup;
extern s16 gSeqVariableValues[4];
extern struct KindTableRecord **gKindRecordsByNumber;
