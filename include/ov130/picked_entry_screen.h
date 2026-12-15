#pragma once

#include "types.h"

struct ProcessKind;

extern ProcessKind gPickedEntryScreenRecord;

class Process;

u8 LookupRemainingCountForRank(s32 rank);

Process *CreatePickedEntryScreen(void);
