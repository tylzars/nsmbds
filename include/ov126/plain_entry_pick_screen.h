#pragma once

#include "types.h"

struct ProcessKind;

class Process;

void NopPickedPlainRecord(s32 recordIndex);
Process *CreatePlainEntryPickScreen(void);

extern ProcessKind gPlainEntryPickScreenRecord;
