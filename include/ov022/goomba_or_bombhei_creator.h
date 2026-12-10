#pragma once

#include "types.h"
#include "ov022/unk_types.h"

struct ProcessKindRecord;

extern const u16 gGoombaOrBombheiCreatorTimers[4];
extern const s32 gGoombaCreateOffsetXByFacing[4];
extern const s32 gBombheiCreateOffsetYByFacing[4];
extern const s32 gGoombaCreateOffsetYByFacing[4];
extern const s32 gBombheiCreateOffsetXByFacing[4];
extern GoombaOrBombheiCreatorFn gGoombaOrBombheiCreatorHandler;

BOOL LoadGoombaOrBombheiCreatorFiles(void);
Process *CreateGoombaOrBombheiCreator(void);

extern ProcessKindRecord gGoombaOrBombheiCreatorRecord;
