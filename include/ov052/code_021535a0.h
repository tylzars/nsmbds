#pragma once

#include "types.h"
#include "main/code_020018ec.h"

struct ProcessKind;

struct Unk02022cb4;
class Heap;

extern "C" {
void InitMainScreenLoadOverlaysAndFiles(void);
}
u8 GetGoalWinCount(void);
u8 GetEntryArchiveIndex(void);
u8 GetGoalCount(void);

void CreateArchiveHeap(void);
Heap *GetArchiveHeap(void);
void InitMainScreenVram(void);

extern Unk02022cb4 *data_ov000_020ca8d4;
extern void *data_ov052_0215b7c4[5];
extern void *data_ov052_0215b7d8[5];
extern void *data_ov052_0215b7a0[3];
extern s32 data_ov052_0215b7ac[3];
extern void *data_ov052_0215b7b8[3];
extern s32 data_ov052_0215b618[2];
extern void *data_ov052_0215b628[2];
extern s32 data_ov052_0215b788[3];
extern void *data_ov052_0215b794[3];
extern s32 data_ov052_0215b6a0[2];
extern void *data_ov052_0215b6b0[2];
extern s32 data_ov052_0215b7ec[8];
extern void *data_ov052_0215b728[2];

extern ProcessKind data_ov052_0215b6c0;
