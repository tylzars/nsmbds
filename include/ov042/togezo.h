#pragma once

#include "types.h"
#include "ov042/unk_types.h"

struct ProcessKindRecord;

Togezo *CreateWithMaskedParam(Vector *pos, u32 param);
BOOL LoadTogezoPaipoAndShellFiles(void);

extern ProcessKindRecord gTogezoRecord;
extern ProcessKindRecord gCeilingTogezoRecord;
