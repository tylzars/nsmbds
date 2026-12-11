#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;

Process *CreateChildBlockParent(void);
BOOL LoadKinojiFilesAndObjVramFiles(void);

extern ProcessKindRecord data_ov123_0218f3e8;
