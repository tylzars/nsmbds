#pragma once

#include "types.h"
#include "main/code_020132a0.h"
#include "main/code_0201fb30.h"

class UnkStruct_020a1d3c;
struct OamSourceEntry;

struct Unk020c6d44 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

typedef void (UnkStruct_020a1d3c::*Unk020a1d3cFn)();

extern Unk020c6d44 data_ov000_020c6d44[];
extern Unk020c6d44 data_ov000_020c6e0c[];
extern OamSourceEntry *data_ov000_020c6db4[];
extern Unk020a1d3cFn data_ov000_020ca948[];
extern Unk020a1d3cFn data_ov000_020ca968[];
extern UnkStruct_02039208 data_ov000_020ca918;
extern u16 data_ov000_020ca8b0;
extern u8 data_ov000_020ca874;
extern u8 data_ov000_020ca88c;

void DrawProjectilePool(void);
void DrawModelProjectilePool(void);
void ReleaseKindModelsInPool(void);
BOOL func_ov010_020e65b4(void);
void ResetPointValues(void);
void func_ov052_02152c7c(void);
void func_ov054_0215e3a4(void);
extern "C" {
void ResetPathProgress(void);
void RefreshPathLengths(void);
void RefreshPathOffsetsAndTotal(void);
}
void func_02018b1c(void);

void func_ov000_020a2eec(void);
void func_ov000_020a3114(void);
void InitMainScreenVram(void);
UnkStruct_020a1d3c *func_ov000_020a3a0c(void);
