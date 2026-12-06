#pragma once

#include "types.h"

struct OSThreadQueue;

typedef struct UnkStruct_020859b8 {
    /* 0x00 */ u32 mUnk_00[4];
    /* 0x10 */ u32 mUnk_10[4];
    /* 0x20 */ u8 mUnk_20[4];
} UnkStruct_020859b8;

extern u8 gSuspendedUntilIrqCount;
extern s32 gIrqCount;
extern u8 data_02085998;
extern void (*gIrqCountCallback)(void);
extern OSThreadQueue data_020859a8;
extern OSThreadQueue data_020859b0;
extern UnkStruct_020859b8 data_020859b8;
