#pragma once

#include "types.h"
#include "ov054/unk_types.h"

struct ProcessKindRecord;

struct ColliderParams;

extern const ColliderParams gEntranceColliderParams;

extern ProcessKindRecord gEntranceColliderRecord;

class Process;

extern EntranceColliderFn gEntranceColliderFuncEntry;

Process *CreateEntranceCollider(void);
