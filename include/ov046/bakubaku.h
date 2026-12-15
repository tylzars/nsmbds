#pragma once

#include "types.h"

struct ProcessKindRecord;

class SlotPlayer;

extern ProcessKindRecord gBakubakuRecord;

class Process;

BOOL LoadBakubakuFiles(void);

Process *CreateBakubaku(void);
