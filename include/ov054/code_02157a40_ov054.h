#pragma once

#include "ov054/unk_types.h"
#include "types.h"

class Process;

struct ProcessKindRecord;

extern BoundsRecord gRouletteBlockBoundsRecord;
extern Unk0216d774Fn gRouletteBlockBumpUpFuncEntry;
extern Unk0216d774Fn gRouletteBlockCycleIconFuncEntry;
extern Unk0216d774Fn gRouletteBlockBumpDownFuncEntry;
extern Unk0216d9f4Fn gRotatingBlockRotateFuncEntry;

Process *CreateRouletteBlock(void);

extern const u16 gRouletteBlockImageIndices[8];
extern const s32 gRouletteBlockContentKinds[8];

extern ProcessKindRecord gRouletteBlockRecord;
