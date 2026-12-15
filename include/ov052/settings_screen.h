#pragma once

#include "types.h"

struct ProcessKind;

struct LoadedFile;

class Heap;

u8 GetGoalWinCount(void);

u8 GetEntryArchiveIndex(void);

u8 GetGoalCount(void);

void CreateArchiveHeap(void);

Heap *GetArchiveHeap(void);

void InitMainScreenVram(void);

extern void *gDecidedRoundCountOamEntries[5];

extern void *gEntryOamEntries[5];

extern void *gFirstRowLevelOamEntries[3];

extern s32 gSecondRowLevelOamIndex[3];

extern void *gSecondRowLevelOamEntries[3];

extern s32 gOwnTableAnchorIndices[2];

extern void *gOwnTableOamEntries[2];

extern s32 gLivesLevelOamIndex[3];

extern void *gLivesLevelOamEntries[3];

extern s32 gManualSelectionOamIndex[2];

extern void *gManualSelectionOamEntries[2];

extern s32 gButtonAnchorIndices[8];

extern void *gButtonOamEntries[2];

extern ProcessKind gKindRecord5;

class Process;

Process *CreateSettingsScreen(void);
