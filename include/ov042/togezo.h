#pragma once

#include "types.h"
#include "ov042/unk_types.h"

struct ProcessKindRecord;

struct CarrierThrowNodeView {
    /* 000 */ u8 pad_000[0x4c8];
    /* 4c8 */ Vector mUnk_4c8;
    /* 4d8 */ u8 pad_4d8[0x59c - 0x4d8];
    /* 59c */ Vector mUnk_59c;
};

Process *CreateWithMaskedParam(Vector *pos, u32 param);
BOOL LoadTogezoPaipoAndShellFiles(void);

extern ProcessKindRecord gTogezoRecord;
extern ProcessKindRecord gCeilingTogezoRecord;
