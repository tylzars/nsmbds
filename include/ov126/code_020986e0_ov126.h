#pragma once

#include "types.h"

struct ProcessKind;

class Process;

void NopPickedPlainRecord(s32 a);
Process *CreatePlainEntryPickScreen(void);

extern ProcessKind gPlainEntryPickScreenRecord;
