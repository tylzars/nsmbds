#pragma once

#include "types.h"
#include "ov054/unk_types.h"

struct ProcessKindRecord;

extern const u16 gViewTopObjectKinds[2];

extern const u16 gViewTopOnceObjectKinds[2];

extern const s32 gViewTopOffsetXByIndex[3];

extern const s32 gViewTopOffsetXByCount[5];

extern ProcessKindRecord gViewTopObjectCreatorRecord;

class Process;

extern ViewTopObjectCreatorFn gViewTopOnceFuncEntry;

extern ViewTopObjectCreatorFn gViewTopInRectFuncEntry;

Process *CreateViewTopObjectCreator(void);
