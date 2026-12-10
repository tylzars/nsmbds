#pragma once

#include "types.h"
#include "ov022/unk_types.h"

struct ProcessKindRecord;

extern const u16 gGoombaOrBombheiCreatorTimers[4];
extern const s32 data_ov022_0213c4c8[4];
extern const s32 data_ov022_0213c4d8[4];
extern const s32 data_ov022_0213c4e8[4];
extern const s32 data_ov022_0213c4f8[4];
extern GoombaOrBombheiCreatorFn gGoombaOrBombheiCreatorHandler;

BOOL LoadGoombaOrBombheiCreatorFiles(void);
Process *CreateGoombaOrBombheiCreator(void);

extern ProcessKindRecord gGoombaOrBombheiCreatorRecord;
