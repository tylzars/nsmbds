#pragma once

#include "types.h"

struct ProcessKind;

extern ProcessKind gEntryPickScreenRecord;

class Process;

class EntryPickScreen;

Process *CreateEntryPickScreen(void);
