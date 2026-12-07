#pragma once

#include "types.h"
#include "main/code_020018ec.h"

struct Unk02022cb4;
class Heap;

extern "C" {
void InitMainScreenLoadOverlaysAndFiles(void);
}
u8 func_ov052_02153a64(void);
u8 func_ov052_02153a80(void);
u8 func_ov052_02153a9c(void);

void func_ov053_0215cc9c(void);
Heap *func_ov053_0215cc60(void);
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
